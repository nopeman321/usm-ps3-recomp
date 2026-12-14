#include "recomp.h"
#include "leaves.h"

void f_671090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15840);
  /* 671090 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671094 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671095 mov esi, ecx */ esi = ecx;
  /* 671097 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67109b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67109c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67109d mov ecx, esi */ ecx = esi;
  /* 67109f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6710a4u); f_58ede0(c); RC_CHECKRET(0x6710a4u, 0x58ede0u, 0x6710a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6710a4 mov dword ptr [esi], 0x89b8b8 */ ST32((uint32_t)(esi), 0x89b8b8u);
  /* 6710aa mov eax, esi */ eax = esi;
  /* 6710ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6710ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671090u); RC_RETCHK(ebp, 0x671090u); RC_RETCHK(esi, 0x671090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6710b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15841);
  /* 6710b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6710b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6710b5 mov esi, ecx */ esi = ecx;
  /* 6710b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6710bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6710bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6710bd mov ecx, esi */ ecx = esi;
  /* 6710bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6710c4u); f_58ede0(c); RC_CHECKRET(0x6710c4u, 0x58ede0u, 0x6710c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6710c4 mov dword ptr [esi], 0x89b8c0 */ ST32((uint32_t)(esi), 0x89b8c0u);
  /* 6710ca mov eax, esi */ eax = esi;
  /* 6710cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6710cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6710b0u); RC_RETCHK(ebp, 0x6710b0u); RC_RETCHK(esi, 0x6710b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6710d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15842);
  /* 6710d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6710d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6710d5 mov esi, ecx */ esi = ecx;
  /* 6710d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6710db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6710dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6710dd mov ecx, esi */ ecx = esi;
  /* 6710df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6710e4u); f_58ede0(c); RC_CHECKRET(0x6710e4u, 0x58ede0u, 0x6710e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6710e4 mov dword ptr [esi], 0x89b8c8 */ ST32((uint32_t)(esi), 0x89b8c8u);
  /* 6710ea mov eax, esi */ eax = esi;
  /* 6710ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6710ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6710d0u); RC_RETCHK(ebp, 0x6710d0u); RC_RETCHK(esi, 0x6710d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6710f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15843);
  /* 6710f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6710f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6710f5 mov esi, ecx */ esi = ecx;
  /* 6710f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6710fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6710fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6710fd mov ecx, esi */ ecx = esi;
  /* 6710ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671104u); f_58ede0(c); RC_CHECKRET(0x671104u, 0x58ede0u, 0x671104u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671104 mov dword ptr [esi], 0x89b8dc */ ST32((uint32_t)(esi), 0x89b8dcu);
  /* 67110a mov eax, esi */ eax = esi;
  /* 67110c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67110d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6710f0u); RC_RETCHK(ebp, 0x6710f0u); RC_RETCHK(esi, 0x6710f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671110(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15844);
  /* 671110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671111 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 671115 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67111b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67111e mov ecx, edx */ ecx = edx;
  /* 671120 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 671126 call 0x6022c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13455)) { c->esp -= 4; ST32(c->esp, 0x67112bu); f_6022c0(c); RC_CHECKRET(0x67112bu, 0x6022c0u, 0x67112bu); } else rc_native(c, 0x6022c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x671126u); }
  /* 67112b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67112d jne 0x671141 */ if (!zf) { goto L_671141; }
  /* 67112f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 671133 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 671139 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67113d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 67113f jmp 0x671157 */ goto L_671157;
L_671141:
  /* 671141 fild dword ptr [eax + 0xc8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(eax + 0xc8u)));
  /* 671147 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67114d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 671151 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671155 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_671157:
  /* 671157 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67115e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671160 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671161 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671110u); RC_RETCHK(ebp, 0x671110u); RC_RETCHK(esi, 0x671110u); RC_RETCHK(edi, 0x671110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15845);
  /* 671170 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671175 mov esi, ecx */ esi = ecx;
  /* 671177 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67117b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67117c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67117d mov ecx, esi */ ecx = esi;
  /* 67117f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671184u); f_58ede0(c); RC_CHECKRET(0x671184u, 0x58ede0u, 0x671184u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671184 mov dword ptr [esi], 0x89b8ec */ ST32((uint32_t)(esi), 0x89b8ecu);
  /* 67118a mov eax, esi */ eax = esi;
  /* 67118c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67118d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671170u); RC_RETCHK(ebp, 0x671170u); RC_RETCHK(esi, 0x671170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15846);
  /* 671190 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671194 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671195 mov esi, ecx */ esi = ecx;
  /* 671197 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67119b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67119c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67119d mov ecx, esi */ ecx = esi;
  /* 67119f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6711a4u); f_58ede0(c); RC_CHECKRET(0x6711a4u, 0x58ede0u, 0x6711a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6711a4 mov dword ptr [esi], 0x89b8f4 */ ST32((uint32_t)(esi), 0x89b8f4u);
  /* 6711aa mov eax, esi */ eax = esi;
  /* 6711ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6711ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671190u); RC_RETCHK(ebp, 0x671190u); RC_RETCHK(esi, 0x671190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6711b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15847);
  /* 6711b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6711b4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6711ba add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6711bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6711be mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6711c4 mov esi, ecx */ esi = ecx;
  /* 6711c6 call 0x6022c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13455)) { c->esp -= 4; ST32(c->esp, 0x6711cbu); f_6022c0(c); RC_CHECKRET(0x6711cbu, 0x6022c0u, 0x6711cbu); } else rc_native(c, 0x6022c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6711c6u); }
  /* 6711cb mov ecx, eax */ ecx = eax;
  /* 6711cd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6711cf je 0x6711fd */ if (zf) { goto L_6711fd; }
  /* 6711d1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6711d7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6711da fucompp  */ FCMP(s1, s0); ; ;
  /* 6711dc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6711de test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6711e1 jnp 0x6711f3 */ if (!pf) { goto L_6711f3; }
  /* 6711e3 mov dword ptr [ecx + 0xc8], 1 */ ST32((uint32_t)(ecx + 0xc8u), 0x1u);
  /* 6711ed mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6711ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6711f0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6711b0u); RC_RETCHK(ebp, 0x6711b0u); RC_RETCHK(esi, 0x6711b0u); RC_RETCHK(edi, 0x6711b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6711f3:
  /* 6711f3 mov dword ptr [ecx + 0xc8], 0 */ ST32((uint32_t)(ecx + 0xc8u), 0x0u);
L_6711fd:
  /* 6711fd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6711ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671200 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6711b0u); RC_RETCHK(ebp, 0x6711b0u); RC_RETCHK(esi, 0x6711b0u); RC_RETCHK(edi, 0x6711b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15848);
  /* 671210 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671215 mov esi, ecx */ esi = ecx;
  /* 671217 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67121b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67121c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67121d mov ecx, esi */ ecx = esi;
  /* 67121f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671224u); f_58ede0(c); RC_CHECKRET(0x671224u, 0x58ede0u, 0x671224u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671224 mov dword ptr [esi], 0x89b8fc */ ST32((uint32_t)(esi), 0x89b8fcu);
  /* 67122a mov eax, esi */ eax = esi;
  /* 67122c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67122d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671210u); RC_RETCHK(ebp, 0x671210u); RC_RETCHK(esi, 0x671210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671230(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15849);
  /* 671230 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671234 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67123a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67123d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67123e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 671244 mov esi, ecx */ esi = ecx;
  /* 671246 call 0x6022c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13455)) { c->esp -= 4; ST32(c->esp, 0x67124bu); f_6022c0(c); RC_CHECKRET(0x67124bu, 0x6022c0u, 0x67124bu); } else rc_native(c, 0x6022c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x671246u); }
  /* 67124b mov ecx, eax */ ecx = eax;
  /* 67124d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67124f je 0x671277 */ if (zf) { goto L_671277; }
  /* 671251 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 671257 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67125a fucompp  */ FCMP(s1, s0); ; ;
  /* 67125c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67125e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671261 jnp 0x671270 */ if (!pf) { goto L_671270; }
  /* 671263 mov byte ptr [ecx + 0xd5], 0 */ ST8((uint32_t)(ecx + 0xd5u), 0x0u);
  /* 67126a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67126c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67126d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671230u); RC_RETCHK(ebp, 0x671230u); RC_RETCHK(esi, 0x671230u); RC_RETCHK(edi, 0x671230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_671270:
  /* 671270 mov byte ptr [ecx + 0xd5], 1 */ ST8((uint32_t)(ecx + 0xd5u), 0x1u);
L_671277:
  /* 671277 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671279 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67127a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671230u); RC_RETCHK(ebp, 0x671230u); RC_RETCHK(esi, 0x671230u); RC_RETCHK(edi, 0x671230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15850);
  /* 671280 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671284 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671285 mov esi, ecx */ esi = ecx;
  /* 671287 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67128b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67128c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67128d mov ecx, esi */ ecx = esi;
  /* 67128f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671294u); f_58ede0(c); RC_CHECKRET(0x671294u, 0x58ede0u, 0x671294u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671294 mov dword ptr [esi], 0x89b904 */ ST32((uint32_t)(esi), 0x89b904u);
  /* 67129a mov eax, esi */ eax = esi;
  /* 67129c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67129d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671280u); RC_RETCHK(ebp, 0x671280u); RC_RETCHK(esi, 0x671280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6712a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15851);
  /* 6712a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6712a4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6712aa add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6712ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6712ae mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6712b4 mov esi, ecx */ esi = ecx;
  /* 6712b6 call 0x6022c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13455)) { c->esp -= 4; ST32(c->esp, 0x6712bbu); f_6022c0(c); RC_CHECKRET(0x6712bbu, 0x6022c0u, 0x6712bbu); } else rc_native(c, 0x6022c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6712b6u); }
  /* 6712bb mov ecx, eax */ ecx = eax;
  /* 6712bd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6712bf je 0x6712e7 */ if (zf) { goto L_6712e7; }
  /* 6712c1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6712c7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6712ca fucompp  */ FCMP(s1, s0); ; ;
  /* 6712cc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6712ce test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6712d1 jnp 0x6712e0 */ if (!pf) { goto L_6712e0; }
  /* 6712d3 mov byte ptr [ecx + 0xd4], 1 */ ST8((uint32_t)(ecx + 0xd4u), 0x1u);
  /* 6712da mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6712dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6712dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6712a0u); RC_RETCHK(ebp, 0x6712a0u); RC_RETCHK(esi, 0x6712a0u); RC_RETCHK(edi, 0x6712a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6712e0:
  /* 6712e0 mov byte ptr [ecx + 0xd4], 0 */ ST8((uint32_t)(ecx + 0xd4u), 0x0u);
L_6712e7:
  /* 6712e7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6712e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6712ea ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6712a0u); RC_RETCHK(ebp, 0x6712a0u); RC_RETCHK(esi, 0x6712a0u); RC_RETCHK(edi, 0x6712a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6712f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15852);
  /* 6712f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6712f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6712f5 mov esi, ecx */ esi = ecx;
  /* 6712f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6712fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6712fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6712fd mov ecx, esi */ ecx = esi;
  /* 6712ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671304u); f_58ede0(c); RC_CHECKRET(0x671304u, 0x58ede0u, 0x671304u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671304 mov dword ptr [esi], 0x89b90c */ ST32((uint32_t)(esi), 0x89b90cu);
  /* 67130a mov eax, esi */ eax = esi;
  /* 67130c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67130d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6712f0u); RC_RETCHK(ebp, 0x6712f0u); RC_RETCHK(esi, 0x6712f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671310(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15853);
  /* 671310 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671314 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67131a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67131d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67131e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 671324 mov esi, ecx */ esi = ecx;
  /* 671326 call 0x6022c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13455)) { c->esp -= 4; ST32(c->esp, 0x67132bu); f_6022c0(c); RC_CHECKRET(0x67132bu, 0x6022c0u, 0x67132bu); } else rc_native(c, 0x6022c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x671326u); }
  /* 67132b mov ecx, eax */ ecx = eax;
  /* 67132d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67132f je 0x671357 */ if (zf) { goto L_671357; }
  /* 671331 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 671337 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67133a fucompp  */ FCMP(s1, s0); ; ;
  /* 67133c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67133e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671341 jnp 0x671350 */ if (!pf) { goto L_671350; }
  /* 671343 mov byte ptr [ecx + 0xd6], 1 */ ST8((uint32_t)(ecx + 0xd6u), 0x1u);
  /* 67134a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67134c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67134d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671310u); RC_RETCHK(ebp, 0x671310u); RC_RETCHK(esi, 0x671310u); RC_RETCHK(edi, 0x671310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_671350:
  /* 671350 mov byte ptr [ecx + 0xd6], 0 */ ST8((uint32_t)(ecx + 0xd6u), 0x0u);
L_671357:
  /* 671357 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671359 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67135a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671310u); RC_RETCHK(ebp, 0x671310u); RC_RETCHK(esi, 0x671310u); RC_RETCHK(edi, 0x671310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15854);
  /* 671360 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671364 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671365 mov esi, ecx */ esi = ecx;
  /* 671367 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67136b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67136c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67136d mov ecx, esi */ ecx = esi;
  /* 67136f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671374u); f_58ede0(c); RC_CHECKRET(0x671374u, 0x58ede0u, 0x671374u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671374 mov dword ptr [esi], 0x89b920 */ ST32((uint32_t)(esi), 0x89b920u);
  /* 67137a mov eax, esi */ eax = esi;
  /* 67137c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67137d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671360u); RC_RETCHK(ebp, 0x671360u); RC_RETCHK(esi, 0x671360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15855);
  /* 671380 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671383 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671384 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 671388 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 67138e add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 671391 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 671392 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 671398 call 0x6023e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x67139du); f_6023e0(c); RC_CHECKRET(0x67139du, 0x6023e0u, 0x67139du); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67139d mov edi, eax */ edi = eax;
  /* 67139f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6713a1 jne 0x6713c3 */ if (!zf) { goto L_6713c3; }
  /* 6713a3 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6713a7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6713ab mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6713af mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6713b5 mov ecx, edi */ ecx = edi;
  /* 6713b7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6713b9 mov edx, edi */ edx = edi;
  /* 6713bb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6713be mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6713c1 jmp 0x6713f5 */ goto L_6713f5;
L_6713c3:
  /* 6713c3 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6713c6 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6713c9 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6713cc je 0x6713d7 */ if (zf) { goto L_6713d7; }
  /* 6713ce push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6713d0 mov ecx, edi */ ecx = edi;
  /* 6713d2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6713d7u); f_4db590(c); RC_CHECKRET(0x6713d7u, 0x4db590u, 0x6713d7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6713d7:
  /* 6713d7 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6713da mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 6713e0 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6713e3 mov edx, eax */ edx = eax;
  /* 6713e5 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6713e7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6713ea mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6713ed mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 6713ef mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6713f2 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
L_6713f5:
  /* 6713f5 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6713fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6713fd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6713ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671400 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671403 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x671380u); RC_RETCHK(edi, 0x671380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_671410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15856);
  /* 671410 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671414 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671415 mov esi, ecx */ esi = ecx;
  /* 671417 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67141b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67141c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67141d mov ecx, esi */ ecx = esi;
  /* 67141f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671424u); f_58ede0(c); RC_CHECKRET(0x671424u, 0x58ede0u, 0x671424u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671424 mov dword ptr [esi], 0x89b928 */ ST32((uint32_t)(esi), 0x89b928u);
  /* 67142a mov eax, esi */ eax = esi;
  /* 67142c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67142d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671410u); RC_RETCHK(ebp, 0x671410u); RC_RETCHK(esi, 0x671410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15857);
  /* 671430 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671434 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671435 mov esi, ecx */ esi = ecx;
  /* 671437 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67143b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67143c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67143d mov ecx, esi */ ecx = esi;
  /* 67143f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671444u); f_58ede0(c); RC_CHECKRET(0x671444u, 0x58ede0u, 0x671444u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671444 mov dword ptr [esi], 0x89b930 */ ST32((uint32_t)(esi), 0x89b930u);
  /* 67144a mov eax, esi */ eax = esi;
  /* 67144c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67144d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671430u); RC_RETCHK(ebp, 0x671430u); RC_RETCHK(esi, 0x671430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15858);
  /* 671450 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671454 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671455 mov esi, ecx */ esi = ecx;
  /* 671457 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67145b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67145c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67145d mov ecx, esi */ ecx = esi;
  /* 67145f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671464u); f_58ede0(c); RC_CHECKRET(0x671464u, 0x58ede0u, 0x671464u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671464 mov dword ptr [esi], 0x89b938 */ ST32((uint32_t)(esi), 0x89b938u);
  /* 67146a mov eax, esi */ eax = esi;
  /* 67146c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67146d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671450u); RC_RETCHK(ebp, 0x671450u); RC_RETCHK(esi, 0x671450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671470(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15859);
  /* 671470 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 671471 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671472 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 671476 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 67147c add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67147f mov ebx, ecx */ ebx = ecx;
  /* 671481 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 671487 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 671488 lea ecx, [ebx + 4] */ ecx = (uint32_t)(ebx + 0x4u);
  /* 67148b call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x671490u); f_601580(c); RC_CHECKRET(0x671490u, 0x601580u, 0x671490u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67148bu); }
  /* 671490 mov ecx, ebx */ ecx = ebx;
  /* 671492 mov edi, eax */ edi = eax;
  /* 671494 call 0x6023e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x671499u); f_6023e0(c); RC_CHECKRET(0x671499u, 0x6023e0u, 0x671499u); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x671494u); }
  /* 671499 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67149b mov ebx, eax */ ebx = eax;
  /* 67149d je 0x671506 */ if (zf) { goto L_671506; }
  /* 67149f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6714a1 je 0x671506 */ if (zf) { goto L_671506; }
  /* 6714a3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6714a5 mov ecx, edi */ ecx = edi;
  /* 6714a7 call dword ptr [eax + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6714aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6714a7u); }
  /* 6714aa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6714ac je 0x6714f0 */ if (zf) { goto L_6714f0; }
  /* 6714ae mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6714b1 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6714b4 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6714b7 je 0x6714c2 */ if (zf) { goto L_6714c2; }
  /* 6714b9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6714bb mov ecx, edi */ ecx = edi;
  /* 6714bd call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6714c2u); f_4db590(c); RC_CHECKRET(0x6714c2u, 0x4db590u, 0x6714c2u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6714bdu); }
L_6714c2:
  /* 6714c2 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6714c5 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 6714c7 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6714ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6714cb mov ecx, ebx */ ecx = ebx;
  /* 6714cd call dword ptr [edx + 0x16c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6714d3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6714cdu); }
  /* 6714d3 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6714d9 movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 6714dc mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6714e0 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 6714e4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6714e8 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6714ec mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6714ee jmp 0x67151a */ goto L_67151a;
L_6714f0:
  /* 6714f0 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6714f6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6714fe mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 671502 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 671504 jmp 0x67151a */ goto L_67151a;
L_671506:
  /* 671506 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 67150c mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 671514 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 671518 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_67151a;
L_67151a:
  /* 67151a mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 671520 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 671523 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 671524 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 67152a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67152b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67152d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 67152e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671470u); RC_RETCHK(esi, 0x671470u); RC_RETCHK(edi, 0x671470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_671540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15860);
  /* 671540 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671545 mov esi, ecx */ esi = ecx;
  /* 671547 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67154b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67154c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67154d mov ecx, esi */ ecx = esi;
  /* 67154f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671554u); f_58ede0(c); RC_CHECKRET(0x671554u, 0x58ede0u, 0x671554u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671554 mov dword ptr [esi], 0x89b940 */ ST32((uint32_t)(esi), 0x89b940u);
  /* 67155a mov eax, esi */ eax = esi;
  /* 67155c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67155d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671540u); RC_RETCHK(ebp, 0x671540u); RC_RETCHK(esi, 0x671540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671560(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15861);
  /* 671560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671564 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67156a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67156d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67156e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 671574 mov esi, ecx */ esi = ecx;
  /* 671576 call 0x6023e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x67157bu); f_6023e0(c); RC_CHECKRET(0x67157bu, 0x6023e0u, 0x67157bu); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x671576u); }
  /* 67157b mov ecx, eax */ ecx = eax;
  /* 67157d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67157f je 0x6715a9 */ if (zf) { goto L_6715a9; }
  /* 671581 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 671587 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67158a fucompp  */ FCMP(s1, s0); ; ;
  /* 67158c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67158e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671591 jnp 0x6715a1 */ if (!pf) { goto L_6715a1; }
  /* 671593 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 671595 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671597 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671598 call dword ptr [edx + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67159bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x671598u); }
  /* 67159b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67159d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67159e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671560u); RC_RETCHK(ebp, 0x671560u); RC_RETCHK(esi, 0x671560u); RC_RETCHK(edi, 0x671560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6715a1:
  /* 6715a1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6715a3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6715a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6715a6 call dword ptr [edx + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6715a9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6715a6u); }
L_6715a9:
  /* 6715a9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6715ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6715ac ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671560u); RC_RETCHK(ebp, 0x671560u); RC_RETCHK(esi, 0x671560u); RC_RETCHK(edi, 0x671560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6715b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15862);
  /* 6715b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6715b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6715b5 mov esi, ecx */ esi = ecx;
  /* 6715b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6715bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6715bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6715bd mov ecx, esi */ ecx = esi;
  /* 6715bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6715c4u); f_58ede0(c); RC_CHECKRET(0x6715c4u, 0x58ede0u, 0x6715c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6715c4 mov dword ptr [esi], 0x89b980 */ ST32((uint32_t)(esi), 0x89b980u);
  /* 6715ca mov eax, esi */ eax = esi;
  /* 6715cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6715cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6715b0u); RC_RETCHK(ebp, 0x6715b0u); RC_RETCHK(esi, 0x6715b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6715d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15863);
  /* 6715d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6715d4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6715da add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6715dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6715de mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6715e4 mov esi, ecx */ esi = ecx;
  /* 6715e6 call 0x6023e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x6715ebu); f_6023e0(c); RC_CHECKRET(0x6715ebu, 0x6023e0u, 0x6715ebu); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6715e6u); }
  /* 6715eb mov ecx, eax */ ecx = eax;
  /* 6715ed test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6715ef je 0x671619 */ if (zf) { goto L_671619; }
  /* 6715f1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6715f7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6715fa fucompp  */ FCMP(s1, s0); ; ;
  /* 6715fc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6715fe test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671601 jnp 0x671611 */ if (!pf) { goto L_671611; }
  /* 671603 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671605 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671606 call 0x50cc10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7475)) { c->esp -= 4; ST32(c->esp, 0x67160bu); fi_50cc10(c); RC_CHECKRET(0x67160bu, 0x50cc10u, 0x67160bu); } else rc_native(c, 0x50cc10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x671606u); }
  /* 67160b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67160d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67160e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6715d0u); RC_RETCHK(ebp, 0x6715d0u); RC_RETCHK(esi, 0x6715d0u); RC_RETCHK(edi, 0x6715d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_671611:
  /* 671611 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 671613 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671614 call 0x50cc10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7475)) { c->esp -= 4; ST32(c->esp, 0x671619u); fi_50cc10(c); RC_CHECKRET(0x671619u, 0x50cc10u, 0x671619u); } else rc_native(c, 0x50cc10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x671614u); }
L_671619:
  /* 671619 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67161b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67161c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6715d0u); RC_RETCHK(ebp, 0x6715d0u); RC_RETCHK(esi, 0x6715d0u); RC_RETCHK(edi, 0x6715d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15864);
  /* 671620 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671624 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671625 mov esi, ecx */ esi = ecx;
  /* 671627 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67162b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67162c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67162d mov ecx, esi */ ecx = esi;
  /* 67162f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671634u); f_58ede0(c); RC_CHECKRET(0x671634u, 0x58ede0u, 0x671634u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671634 mov dword ptr [esi], 0x89b988 */ ST32((uint32_t)(esi), 0x89b988u);
  /* 67163a mov eax, esi */ eax = esi;
  /* 67163c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67163d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671620u); RC_RETCHK(ebp, 0x671620u); RC_RETCHK(esi, 0x671620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15865);
  /* 671640 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671644 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67164a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67164d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67164e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 671654 mov esi, ecx */ esi = ecx;
  /* 671656 call 0x6023e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x67165bu); f_6023e0(c); RC_CHECKRET(0x67165bu, 0x6023e0u, 0x67165bu); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x671656u); }
  /* 67165b mov ecx, eax */ ecx = eax;
  /* 67165d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67165f je 0x671689 */ if (zf) { goto L_671689; }
  /* 671661 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 671667 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67166a fucompp  */ FCMP(s1, s0); ; ;
  /* 67166c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67166e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671671 jnp 0x671681 */ if (!pf) { goto L_671681; }
  /* 671673 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671675 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671676 call 0x53c390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8936)) { c->esp -= 4; ST32(c->esp, 0x67167bu); f_53c390(c); RC_CHECKRET(0x67167bu, 0x53c390u, 0x67167bu); } else rc_native(c, 0x53c390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x671676u); }
  /* 67167b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67167d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67167e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671640u); RC_RETCHK(esi, 0x671640u); RC_RETCHK(edi, 0x671640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_671681:
  /* 671681 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 671683 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671684 call 0x53c390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8936)) { c->esp -= 4; ST32(c->esp, 0x671689u); f_53c390(c); RC_CHECKRET(0x671689u, 0x53c390u, 0x671689u); } else rc_native(c, 0x53c390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x671684u); }
L_671689:
  /* 671689 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67168b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67168c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671640u); RC_RETCHK(esi, 0x671640u); RC_RETCHK(edi, 0x671640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_671690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15866);
  /* 671690 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671694 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671695 mov esi, ecx */ esi = ecx;
  /* 671697 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67169b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67169c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67169d mov ecx, esi */ ecx = esi;
  /* 67169f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6716a4u); f_58ede0(c); RC_CHECKRET(0x6716a4u, 0x58ede0u, 0x6716a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6716a4 mov dword ptr [esi], 0x89b990 */ ST32((uint32_t)(esi), 0x89b990u);
  /* 6716aa mov eax, esi */ eax = esi;
  /* 6716ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6716ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671690u); RC_RETCHK(ebp, 0x671690u); RC_RETCHK(esi, 0x671690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6716b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15867);
  /* 6716b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6716b4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6716ba add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6716bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6716be mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6716c4 mov esi, ecx */ esi = ecx;
  /* 6716c6 call 0x6023e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x6716cbu); f_6023e0(c); RC_CHECKRET(0x6716cbu, 0x6023e0u, 0x6716cbu); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6716c6u); }
  /* 6716cb mov ecx, eax */ ecx = eax;
  /* 6716cd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6716cf je 0x6716f9 */ if (zf) { goto L_6716f9; }
  /* 6716d1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6716d7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6716da fucompp  */ FCMP(s1, s0); ; ;
  /* 6716dc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6716de test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6716e1 jnp 0x6716f1 */ if (!pf) { goto L_6716f1; }
  /* 6716e3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6716e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6716e6 call 0x50cc30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7476)) { c->esp -= 4; ST32(c->esp, 0x6716ebu); fi_50cc30(c); RC_CHECKRET(0x6716ebu, 0x50cc30u, 0x6716ebu); } else rc_native(c, 0x50cc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6716e6u); }
  /* 6716eb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6716ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6716ee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6716b0u); RC_RETCHK(ebp, 0x6716b0u); RC_RETCHK(esi, 0x6716b0u); RC_RETCHK(edi, 0x6716b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6716f1:
  /* 6716f1 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6716f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6716f4 call 0x50cc30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7476)) { c->esp -= 4; ST32(c->esp, 0x6716f9u); fi_50cc30(c); RC_CHECKRET(0x6716f9u, 0x50cc30u, 0x6716f9u); } else rc_native(c, 0x50cc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6716f4u); }
L_6716f9:
  /* 6716f9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6716fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6716fc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6716b0u); RC_RETCHK(ebp, 0x6716b0u); RC_RETCHK(esi, 0x6716b0u); RC_RETCHK(edi, 0x6716b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15868);
  /* 671700 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671704 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671705 mov esi, ecx */ esi = ecx;
  /* 671707 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67170b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67170c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67170d mov ecx, esi */ ecx = esi;
  /* 67170f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671714u); f_58ede0(c); RC_CHECKRET(0x671714u, 0x58ede0u, 0x671714u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671714 mov dword ptr [esi], 0x89b998 */ ST32((uint32_t)(esi), 0x89b998u);
  /* 67171a mov eax, esi */ eax = esi;
  /* 67171c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67171d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671700u); RC_RETCHK(ebp, 0x671700u); RC_RETCHK(esi, 0x671700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15869);
  /* 671720 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671724 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67172a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67172b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67172e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67172f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 671735 mov edi, ecx */ edi = ecx;
  /* 671737 call 0x6023e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x67173cu); f_6023e0(c); RC_CHECKRET(0x67173cu, 0x6023e0u, 0x67173cu); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67173c mov esi, eax */ esi = eax;
  /* 67173e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 671740 je 0x671771 */ if (zf) { goto L_671771; }
  /* 671742 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 671744 mov ecx, esi */ ecx = esi;
  /* 671746 call dword ptr [eax + 0x170] */ { uint32_t t = LD32((uint32_t)(eax + 0x170u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67174cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 67174c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67174e je 0x67175d */ if (zf) { goto L_67175d; }
  /* 671750 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 671753 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 671754 mov dword ptr [esi + 0x48], ecx */ ST32((uint32_t)(esi + 0x48u), ecx);
  /* 671757 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671759 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67175a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671720u); RC_RETCHK(ebp, 0x671720u); RC_RETCHK(esi, 0x671720u); RC_RETCHK(edi, 0x671720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_67175d:
  /* 67175d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 67175f mov ecx, esi */ ecx = esi;
  /* 671761 call dword ptr [edx + 0x178] */ { uint32_t t = LD32((uint32_t)(edx + 0x178u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x671767u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 671767 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671769 je 0x671771 */ if (zf) { goto L_671771; }
  /* 67176b mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 67176e mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
L_671771:
  /* 671771 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 671772 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671774 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671775 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671720u); RC_RETCHK(ebp, 0x671720u); RC_RETCHK(esi, 0x671720u); RC_RETCHK(edi, 0x671720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15870);
  /* 671780 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671784 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671785 mov esi, ecx */ esi = ecx;
  /* 671787 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67178b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67178c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67178d mov ecx, esi */ ecx = esi;
  /* 67178f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671794u); f_58ede0(c); RC_CHECKRET(0x671794u, 0x58ede0u, 0x671794u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671794 mov dword ptr [esi], 0x89b9a0 */ ST32((uint32_t)(esi), 0x89b9a0u);
  /* 67179a mov eax, esi */ eax = esi;
  /* 67179c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67179d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671780u); RC_RETCHK(ebp, 0x671780u); RC_RETCHK(esi, 0x671780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6717a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15871);
  /* 6717a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6717a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6717a5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6717ab add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6717ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6717af mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6717b5 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6717bd call 0x6023e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x6717c2u); f_6023e0(c); RC_CHECKRET(0x6717c2u, 0x6023e0u, 0x6717c2u); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6717c2 mov edi, eax */ edi = eax;
  /* 6717c4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6717c6 jne 0x6717d6 */ if (!zf) { goto L_6717d6; }
  /* 6717c8 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6717ce mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6717d2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6717d4 jmp 0x6717f7 */ goto L_6717f7;
L_6717d6:
  /* 6717d6 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6717d8 mov ecx, edi */ ecx = edi;
  /* 6717da call dword ptr [edx + 0x170] */ { uint32_t t = LD32((uint32_t)(edx + 0x170u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6717e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6717e0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6717e2 je 0x6717eb */ if (zf) { goto L_6717eb; }
  /* 6717e4 mov eax, dword ptr [edi + 0x48] */ eax = LD32((uint32_t)(edi + 0x48u));
  /* 6717e7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
L_6717eb:
  /* 6717eb mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6717f1 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6717f5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_6717f7:
  /* 6717f7 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6717fe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6717ff mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671801 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671802 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6717a0u); RC_RETCHK(ebp, 0x6717a0u); RC_RETCHK(esi, 0x6717a0u); RC_RETCHK(edi, 0x6717a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15872);
  /* 671810 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671814 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671815 mov esi, ecx */ esi = ecx;
  /* 671817 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67181b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67181c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67181d mov ecx, esi */ ecx = esi;
  /* 67181f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671824u); f_58ede0(c); RC_CHECKRET(0x671824u, 0x58ede0u, 0x671824u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671824 mov dword ptr [esi], 0x89b9a8 */ ST32((uint32_t)(esi), 0x89b9a8u);
  /* 67182a mov eax, esi */ eax = esi;
  /* 67182c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67182d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671810u); RC_RETCHK(ebp, 0x671810u); RC_RETCHK(esi, 0x671810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15873);
  /* 671830 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671834 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67183a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67183b add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67183e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67183f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 671845 mov edi, ecx */ edi = ecx;
  /* 671847 call 0x6023e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x67184cu); f_6023e0(c); RC_CHECKRET(0x67184cu, 0x6023e0u, 0x67184cu); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67184c mov esi, eax */ esi = eax;
  /* 67184e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 671850 je 0x671876 */ if (zf) { goto L_671876; }
  /* 671852 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 671854 mov ecx, esi */ ecx = esi;
  /* 671856 call dword ptr [eax + 0x170] */ { uint32_t t = LD32((uint32_t)(eax + 0x170u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67185cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 67185c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67185e je 0x671876 */ if (zf) { goto L_671876; }
  /* 671860 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 671863 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 671865 add esi, 0x58 */ { uint32_t a = esi, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 671868 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 67186a mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 67186d mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 671870 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 671873 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
L_671876:
  /* 671876 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 671877 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671879 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67187a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671830u); RC_RETCHK(ebp, 0x671830u); RC_RETCHK(esi, 0x671830u); RC_RETCHK(edi, 0x671830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15874);
  /* 671880 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671884 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671885 mov esi, ecx */ esi = ecx;
  /* 671887 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67188b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67188c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67188d mov ecx, esi */ ecx = esi;
  /* 67188f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671894u); f_58ede0(c); RC_CHECKRET(0x671894u, 0x58ede0u, 0x671894u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671894 mov dword ptr [esi], 0x89b9b0 */ ST32((uint32_t)(esi), 0x89b9b0u);
  /* 67189a mov eax, esi */ eax = esi;
  /* 67189c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67189d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671880u); RC_RETCHK(ebp, 0x671880u); RC_RETCHK(esi, 0x671880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6718a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15875);
  /* 6718a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6718a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6718a5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6718ab add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6718ae mov ecx, edx */ ecx = edx;
  /* 6718b0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6718b6 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6718be call 0x6023e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x6718c3u); f_6023e0(c); RC_CHECKRET(0x6718c3u, 0x6023e0u, 0x6718c3u); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6718c3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6718c5 je 0x6718e5 */ if (zf) { goto L_6718e5; }
  /* 6718c7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6718c9 mov ecx, eax */ ecx = eax;
  /* 6718cb call dword ptr [edx + 0x170] */ { uint32_t t = LD32((uint32_t)(edx + 0x170u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6718d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6718d1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6718d3 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 6718db jne 0x6718e5 */ if (!zf) { goto L_6718e5; }
  /* 6718dd mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_6718e5:
  /* 6718e5 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6718eb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6718ef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6718f1 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6718f8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6718fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6718fb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6718a0u); RC_RETCHK(ebp, 0x6718a0u); RC_RETCHK(esi, 0x6718a0u); RC_RETCHK(edi, 0x6718a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15876);
  /* 671900 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671901 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 671905 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67190b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67190e mov ecx, edx */ ecx = edx;
  /* 671910 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 671916 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 67191e call 0x6023e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13461)) { c->esp -= 4; ST32(c->esp, 0x671923u); f_6023e0(c); RC_CHECKRET(0x671923u, 0x6023e0u, 0x671923u); } else rc_native(c, 0x6023e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 671923 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 671925 je 0x67192f */ if (zf) { goto L_67192f; }
  /* 671927 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
L_67192f:
  /* 67192f mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 671935 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671939 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 67193b add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671942 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671944 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671945 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671900u); RC_RETCHK(ebp, 0x671900u); RC_RETCHK(esi, 0x671900u); RC_RETCHK(edi, 0x671900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15877);
  /* 671950 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671954 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671955 mov esi, ecx */ esi = ecx;
  /* 671957 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67195b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67195c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67195d mov ecx, esi */ ecx = esi;
  /* 67195f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671964u); f_58ede0(c); RC_CHECKRET(0x671964u, 0x58ede0u, 0x671964u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671964 mov dword ptr [esi], 0x89b9c0 */ ST32((uint32_t)(esi), 0x89b9c0u);
  /* 67196a mov eax, esi */ eax = esi;
  /* 67196c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67196d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671950u); RC_RETCHK(ebp, 0x671950u); RC_RETCHK(esi, 0x671950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15878);
  /* 671970 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671975 mov esi, ecx */ esi = ecx;
  /* 671977 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67197b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67197c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67197d mov ecx, esi */ ecx = esi;
  /* 67197f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671984u); f_58ede0(c); RC_CHECKRET(0x671984u, 0x58ede0u, 0x671984u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671984 mov dword ptr [esi], 0x89b9c8 */ ST32((uint32_t)(esi), 0x89b9c8u);
  /* 67198a mov eax, esi */ eax = esi;
  /* 67198c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67198d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671970u); RC_RETCHK(ebp, 0x671970u); RC_RETCHK(esi, 0x671970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671990(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15879);
  /* 671990 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671993 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 671997 mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 67199d add edx, -0x18 */ { uint32_t a = edx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6719a0 mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 6719a6 mov eax, edx */ eax = edx;
  /* 6719a8 fld dword ptr [eax + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 6719ab fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6719ad fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6719b0 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6719b3 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 6719b6 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6719b9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6719bd fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 6719c0 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6719c3 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6719c5 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6719c9 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6719cc fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6719d0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6719d4 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6719d7 add dword ptr [ecx + 0x184], 0xc */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6719de mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6719e0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6719e3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671990u); RC_RETCHK(ebp, 0x671990u); RC_RETCHK(esi, 0x671990u); RC_RETCHK(edi, 0x671990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6719f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15880);
  /* 6719f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6719f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6719f5 mov esi, ecx */ esi = ecx;
  /* 6719f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6719fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6719fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6719fd mov ecx, esi */ ecx = esi;
  /* 6719ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671a04u); f_58ede0(c); RC_CHECKRET(0x671a04u, 0x58ede0u, 0x671a04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671a04 mov dword ptr [esi], 0x89b9d0 */ ST32((uint32_t)(esi), 0x89b9d0u);
  /* 671a0a mov eax, esi */ eax = esi;
  /* 671a0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671a0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6719f0u); RC_RETCHK(ebp, 0x6719f0u); RC_RETCHK(esi, 0x6719f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671a10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15881);
  /* 671a10 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671a13 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 671a17 mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 671a1d add edx, -0x18 */ { uint32_t a = edx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671a20 mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 671a26 mov eax, edx */ eax = edx;
  /* 671a28 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 671a2a fsub dword ptr [eax + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 671a2d fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 671a30 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 671a33 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 671a36 fsub dword ptr [eax + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 671a39 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 671a3d fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 671a40 fsub dword ptr [eax + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 671a43 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 671a45 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671a49 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 671a4c fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 671a50 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 671a54 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 671a57 add dword ptr [ecx + 0x184], 0xc */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671a5e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671a60 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671a63 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671a10u); RC_RETCHK(ebp, 0x671a10u); RC_RETCHK(esi, 0x671a10u); RC_RETCHK(edi, 0x671a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15882);
  /* 671a70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671a74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671a75 mov esi, ecx */ esi = ecx;
  /* 671a77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671a7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671a7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671a7d mov ecx, esi */ ecx = esi;
  /* 671a7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671a84u); f_58ede0(c); RC_CHECKRET(0x671a84u, 0x58ede0u, 0x671a84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671a84 mov dword ptr [esi], 0x89b9d8 */ ST32((uint32_t)(esi), 0x89b9d8u);
  /* 671a8a mov eax, esi */ eax = esi;
  /* 671a8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671a8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671a70u); RC_RETCHK(ebp, 0x671a70u); RC_RETCHK(esi, 0x671a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671a90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15883);
  /* 671a90 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671a93 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 671a97 mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 671a9d add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671aa0 mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 671aa6 mov eax, edx */ eax = edx;
  /* 671aa8 fld dword ptr [eax + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 671aab fld st(0) */ s1 = (s0);
  /* 671aad fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 671aaf fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 671ab2 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 671ab5 fld st(0) */ s1 = (s0);
  /* 671ab7 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 671aba fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 671abe fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 671ac1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 671ac3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671ac7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 671aca fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 671ace mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 671ad2 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 671ad5 add dword ptr [ecx + 0x184], 0xc */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671adc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671ade add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671ae1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671a90u); RC_RETCHK(ebp, 0x671a90u); RC_RETCHK(esi, 0x671a90u); RC_RETCHK(edi, 0x671a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15884);
  /* 671af0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671af4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671af5 mov esi, ecx */ esi = ecx;
  /* 671af7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671afb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671afc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671afd mov ecx, esi */ ecx = esi;
  /* 671aff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671b04u); f_58ede0(c); RC_CHECKRET(0x671b04u, 0x58ede0u, 0x671b04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671b04 mov dword ptr [esi], 0x89b9e0 */ ST32((uint32_t)(esi), 0x89b9e0u);
  /* 671b0a mov eax, esi */ eax = esi;
  /* 671b0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671b0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671af0u); RC_RETCHK(ebp, 0x671af0u); RC_RETCHK(esi, 0x671af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671b10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15885);
  /* 671b10 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671b13 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 671b17 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 671b1d mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 671b23 add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671b26 mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 671b2c mov eax, edx */ eax = edx;
  /* 671b2e fdiv dword ptr [eax + 0xc] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 671b31 fld st(0) */ s1 = (s0);
  /* 671b33 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 671b35 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 671b38 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 671b3b fld st(0) */ s1 = (s0);
  /* 671b3d fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 671b40 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 671b44 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 671b47 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 671b49 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671b4d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 671b50 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 671b54 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 671b58 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 671b5b add dword ptr [ecx + 0x184], 0xc */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671b62 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671b64 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671b67 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671b10u); RC_RETCHK(ebp, 0x671b10u); RC_RETCHK(esi, 0x671b10u); RC_RETCHK(edi, 0x671b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15886);
  /* 671b70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671b74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671b75 mov esi, ecx */ esi = ecx;
  /* 671b77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671b7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671b7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671b7d mov ecx, esi */ ecx = esi;
  /* 671b7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671b84u); f_58ede0(c); RC_CHECKRET(0x671b84u, 0x58ede0u, 0x671b84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671b84 mov dword ptr [esi], 0x89b9e8 */ ST32((uint32_t)(esi), 0x89b9e8u);
  /* 671b8a mov eax, esi */ eax = esi;
  /* 671b8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671b8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671b70u); RC_RETCHK(ebp, 0x671b70u); RC_RETCHK(esi, 0x671b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671b90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15887);
  /* 671b90 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671b94 mov eax, dword ptr [edx + 0x184] */ eax = LD32((uint32_t)(edx + 0x184u));
  /* 671b9a add eax, -0x18 */ { uint32_t a = eax, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 671b9d mov ecx, eax */ ecx = eax;
  /* 671b9f mov dword ptr [edx + 0x184], eax */ ST32((uint32_t)(edx + 0x184u), eax);
  /* 671ba5 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 671ba8 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 671baa fucompp  */ FCMP(s1, s0); ; ;
  /* 671bac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 671bae test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671bb1 jp 0x671bd8 */ if (pf) { goto L_671bd8; }
  /* 671bb3 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 671bb6 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 671bb9 fucompp  */ FCMP(s1, s0); ; ;
  /* 671bbb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 671bbd test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671bc0 jp 0x671bd8 */ if (pf) { goto L_671bd8; }
  /* 671bc2 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 671bc5 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 671bc8 fucompp  */ FCMP(s1, s0); ; ;
  /* 671bca fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 671bcc test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671bcf jp 0x671bd8 */ if (pf) { goto L_671bd8; }
  /* 671bd1 mov eax, 1 */ eax = 0x1u;
  /* 671bd6 jmp 0x671bda */ goto L_671bda;
L_671bd8:
  /* 671bd8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_671bda;
L_671bda:
  /* 671bda movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 671bdd mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 671be1 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 671be5 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 671be9 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671bed mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 671bef add dword ptr [edx + 0x184], 4 */ { uint32_t A = (uint32_t)(edx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671bf6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671bf8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671b90u); RC_RETCHK(ebp, 0x671b90u); RC_RETCHK(esi, 0x671b90u); RC_RETCHK(edi, 0x671b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15888);
  /* 671c00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671c04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671c05 mov esi, ecx */ esi = ecx;
  /* 671c07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671c0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671c0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671c0d mov ecx, esi */ ecx = esi;
  /* 671c0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671c14u); f_58ede0(c); RC_CHECKRET(0x671c14u, 0x58ede0u, 0x671c14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671c14 mov dword ptr [esi], 0x89b9f0 */ ST32((uint32_t)(esi), 0x89b9f0u);
  /* 671c1a mov eax, esi */ eax = esi;
  /* 671c1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671c1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671c00u); RC_RETCHK(ebp, 0x671c00u); RC_RETCHK(esi, 0x671c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_671c20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15889);
  /* 671c20 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671c24 mov eax, dword ptr [edx + 0x184] */ eax = LD32((uint32_t)(edx + 0x184u));
  /* 671c2a add eax, -0x18 */ { uint32_t a = eax, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 671c2d mov ecx, eax */ ecx = eax;
  /* 671c2f mov dword ptr [edx + 0x184], eax */ ST32((uint32_t)(edx + 0x184u), eax);
  /* 671c35 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 671c38 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 671c3a fucompp  */ FCMP(s1, s0); ; ;
  /* 671c3c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 671c3e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671c41 jp 0x671c65 */ if (pf) { goto L_671c65; }
  /* 671c43 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 671c46 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 671c49 fucompp  */ FCMP(s1, s0); ; ;
  /* 671c4b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 671c4d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671c50 jp 0x671c65 */ if (pf) { goto L_671c65; }
  /* 671c52 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 671c55 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 671c58 fucompp  */ FCMP(s1, s0); ; ;
  /* 671c5a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 671c5c test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 671c5f jp 0x671c65 */ if (pf) { goto L_671c65; }
  /* 671c61 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 671c63 jmp 0x671c6a */ goto L_671c6a;
L_671c65:
  /* 671c65 mov eax, 1 */ eax = 0x1u;
  goto L_671c6a;
L_671c6a:
  /* 671c6a movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 671c6d mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 671c71 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 671c75 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 671c79 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671c7d mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 671c7f add dword ptr [edx + 0x184], 4 */ { uint32_t A = (uint32_t)(edx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671c86 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671c88 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671c20u); RC_RETCHK(ebp, 0x671c20u); RC_RETCHK(esi, 0x671c20u); RC_RETCHK(edi, 0x671c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15890);
  /* 671c90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671c94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671c95 mov esi, ecx */ esi = ecx;
  /* 671c97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671c9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671c9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671c9d mov ecx, esi */ ecx = esi;
  /* 671c9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671ca4u); f_58ede0(c); RC_CHECKRET(0x671ca4u, 0x58ede0u, 0x671ca4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671ca4 mov dword ptr [esi], 0x89b9f8 */ ST32((uint32_t)(esi), 0x89b9f8u);
  /* 671caa mov eax, esi */ eax = esi;
  /* 671cac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671cad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671c90u); RC_RETCHK(ebp, 0x671c90u); RC_RETCHK(esi, 0x671c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671cb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15891);
  /* 671cb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671cb4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 671cba add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671cbd mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 671cc3 mov ecx, edx */ ecx = edx;
  /* 671cc5 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 671cc8 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 671ccb fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 671ccd fld st(0) */ s3 = (s2);
  /* 671ccf fmul st(1) */ s3 = s3 * s2;
  /* 671cd1 fld st(2) */ s4 = (s1);
  /* 671cd3 fmul st(3) */ s4 = s4 * s1;
  /* 671cd5 faddp st(1) */ s3 = s3 + s4; ;
  /* 671cd7 fld st(3) */ s4 = (s0);
  /* 671cd9 fmul st(4) */ s4 = s4 * s0;
  /* 671cdb faddp st(1) */ s3 = s3 + s4; ;
  /* 671cdd fsqrt  */ s3 = rc_fsqrt(s3);
  /* 671cdf fstp st(3) */ s0 = s3; ;
  /* 671ce1 fstp st(0) */ s2 = s2; ;
  /* 671ce3 fstp st(0) */ s1 = s1; ;
  /* 671ce5 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 671ce9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671ced mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 671cef add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671cf6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671cf8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671cb0u); RC_RETCHK(ebp, 0x671cb0u); RC_RETCHK(esi, 0x671cb0u); RC_RETCHK(edi, 0x671cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15892);
  /* 671d00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671d04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671d05 mov esi, ecx */ esi = ecx;
  /* 671d07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671d0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671d0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671d0d mov ecx, esi */ ecx = esi;
  /* 671d0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671d14u); f_58ede0(c); RC_CHECKRET(0x671d14u, 0x58ede0u, 0x671d14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671d14 mov dword ptr [esi], 0x89ba00 */ ST32((uint32_t)(esi), 0x89ba00u);
  /* 671d1a mov eax, esi */ eax = esi;
  /* 671d1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671d1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671d00u); RC_RETCHK(ebp, 0x671d00u); RC_RETCHK(esi, 0x671d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671d20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15893);
  /* 671d20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671d24 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 671d2a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671d2d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 671d33 mov ecx, edx */ ecx = edx;
  /* 671d35 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 671d38 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 671d3b fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 671d3d fld st(0) */ s3 = (s2);
  /* 671d3f fmul st(1) */ s3 = s3 * s2;
  /* 671d41 fld st(2) */ s4 = (s1);
  /* 671d43 fmul st(3) */ s4 = s4 * s1;
  /* 671d45 faddp st(1) */ s3 = s3 + s4; ;
  /* 671d47 fld st(3) */ s4 = (s0);
  /* 671d49 fmul st(4) */ s4 = s4 * s0;
  /* 671d4b faddp st(1) */ s3 = s3 + s4; ;
  /* 671d4d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s3); ;
  /* 671d51 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671d55 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 671d57 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 671d5d fstp st(0) */ s2 = s2; ;
  /* 671d5f add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 671d62 fstp st(0) */ s1 = s1; ;
  /* 671d64 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 671d6a fstp st(0) */ s0 = s0; ;
  /* 671d6c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671d6e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671d20u); RC_RETCHK(ebp, 0x671d20u); RC_RETCHK(esi, 0x671d20u); RC_RETCHK(edi, 0x671d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15894);
  /* 671d80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671d84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671d85 mov esi, ecx */ esi = ecx;
  /* 671d87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671d8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671d8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671d8d mov ecx, esi */ ecx = esi;
  /* 671d8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671d94u); f_58ede0(c); RC_CHECKRET(0x671d94u, 0x58ede0u, 0x671d94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671d94 mov dword ptr [esi], 0x89ba08 */ ST32((uint32_t)(esi), 0x89ba08u);
  /* 671d9a mov eax, esi */ eax = esi;
  /* 671d9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671d9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671d80u); RC_RETCHK(ebp, 0x671d80u); RC_RETCHK(esi, 0x671d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671da0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15895);
  /* 671da0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671da4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 671daa add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671dad mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 671db3 mov ecx, edx */ ecx = edx;
  /* 671db5 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 671db8 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 671dba fld st(0) */ s2 = (s1);
  /* 671dbc fmul st(1) */ s2 = s2 * s1;
  /* 671dbe fld st(2) */ s3 = (s0);
  /* 671dc0 fmul st(3) */ s3 = s3 * s0;
  /* 671dc2 faddp st(1) */ s2 = s2 + s3; ;
  /* 671dc4 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 671dc6 fstp st(2) */ s0 = s2; ;
  /* 671dc8 fstp st(0) */ s1 = s1; ;
  /* 671dca fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 671dce mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671dd2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 671dd4 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671ddb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671ddd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671da0u); RC_RETCHK(ebp, 0x671da0u); RC_RETCHK(esi, 0x671da0u); RC_RETCHK(edi, 0x671da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15896);
  /* 671de0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671de4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671de5 mov esi, ecx */ esi = ecx;
  /* 671de7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671dec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671ded mov ecx, esi */ ecx = esi;
  /* 671def call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671df4u); f_58ede0(c); RC_CHECKRET(0x671df4u, 0x58ede0u, 0x671df4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671df4 mov dword ptr [esi], 0x89ba10 */ ST32((uint32_t)(esi), 0x89ba10u);
  /* 671dfa mov eax, esi */ eax = esi;
  /* 671dfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671dfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671de0u); RC_RETCHK(ebp, 0x671de0u); RC_RETCHK(esi, 0x671de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671e00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15897);
  /* 671e00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671e04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 671e0a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671e0d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 671e13 mov ecx, edx */ ecx = edx;
  /* 671e15 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 671e18 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 671e1a fld st(0) */ s2 = (s1);
  /* 671e1c fmul st(1) */ s2 = s2 * s1;
  /* 671e1e fld st(2) */ s3 = (s0);
  /* 671e20 fmul st(3) */ s3 = s3 * s0;
  /* 671e22 faddp st(1) */ s2 = s2 + s3; ;
  /* 671e24 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 671e26 fstp st(2) */ s0 = s2; ;
  /* 671e28 fstp st(0) */ s1 = s1; ;
  /* 671e2a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 671e2e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671e32 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 671e34 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671e3b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671e3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671e00u); RC_RETCHK(ebp, 0x671e00u); RC_RETCHK(esi, 0x671e00u); RC_RETCHK(edi, 0x671e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15898);
  /* 671e40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671e44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671e45 mov esi, ecx */ esi = ecx;
  /* 671e47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671e4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671e4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671e4d mov ecx, esi */ ecx = esi;
  /* 671e4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671e54u); f_58ede0(c); RC_CHECKRET(0x671e54u, 0x58ede0u, 0x671e54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671e54 mov dword ptr [esi], 0x89ba18 */ ST32((uint32_t)(esi), 0x89ba18u);
  /* 671e5a mov eax, esi */ eax = esi;
  /* 671e5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671e5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671e40u); RC_RETCHK(ebp, 0x671e40u); RC_RETCHK(esi, 0x671e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15899);
  /* 671e60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671e64 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 671e6a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671e6d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 671e73 mov ecx, edx */ ecx = edx;
  /* 671e75 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 671e77 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 671e79 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671e80 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 671e84 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671e86 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671e60u); RC_RETCHK(ebp, 0x671e60u); RC_RETCHK(esi, 0x671e60u); RC_RETCHK(edi, 0x671e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15900);
  /* 671e90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671e94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671e95 mov esi, ecx */ esi = ecx;
  /* 671e97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671e9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671e9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671e9d mov ecx, esi */ ecx = esi;
  /* 671e9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671ea4u); f_58ede0(c); RC_CHECKRET(0x671ea4u, 0x58ede0u, 0x671ea4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671ea4 mov dword ptr [esi], 0x89ba20 */ ST32((uint32_t)(esi), 0x89ba20u);
  /* 671eaa mov eax, esi */ eax = esi;
  /* 671eac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671ead ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671e90u); RC_RETCHK(ebp, 0x671e90u); RC_RETCHK(esi, 0x671e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15901);
  /* 671eb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671eb4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 671eba add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671ebd mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 671ec3 mov ecx, edx */ ecx = edx;
  /* 671ec5 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 671ec8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 671eca add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671ed1 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 671ed5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671ed7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671eb0u); RC_RETCHK(ebp, 0x671eb0u); RC_RETCHK(esi, 0x671eb0u); RC_RETCHK(edi, 0x671eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15902);
  /* 671ee0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671ee4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671ee5 mov esi, ecx */ esi = ecx;
  /* 671ee7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 671eeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671eec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671eed mov ecx, esi */ ecx = esi;
  /* 671eef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671ef4u); f_58ede0(c); RC_CHECKRET(0x671ef4u, 0x58ede0u, 0x671ef4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671ef4 mov dword ptr [esi], 0x89ba28 */ ST32((uint32_t)(esi), 0x89ba28u);
  /* 671efa mov eax, esi */ eax = esi;
  /* 671efc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671efd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671ee0u); RC_RETCHK(ebp, 0x671ee0u); RC_RETCHK(esi, 0x671ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15903);
  /* 671f00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 671f04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 671f0a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671f0d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 671f13 mov ecx, edx */ ecx = edx;
  /* 671f15 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 671f18 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 671f1a add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671f21 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 671f25 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671f27 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671f00u); RC_RETCHK(ebp, 0x671f00u); RC_RETCHK(esi, 0x671f00u); RC_RETCHK(edi, 0x671f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671f30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15904);
  /* 671f30 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 671f34 mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 671f3a add edx, -0x18 */ { uint32_t a = edx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 671f3d mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 671f43 mov eax, edx */ eax = edx;
  /* 671f45 fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 671f48 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 671f4b fld dword ptr [eax + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 671f4e fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 671f51 faddp st(1) */ s0 = s0 + s1; ;
  /* 671f53 fld dword ptr [eax + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 671f56 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 671f58 faddp st(1) */ s0 = s0 + s1; ;
  /* 671f5a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 671f5e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 671f62 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 671f64 add dword ptr [ecx + 0x184], 4 */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 671f6b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671f6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671f30u); RC_RETCHK(ebp, 0x671f30u); RC_RETCHK(esi, 0x671f30u); RC_RETCHK(edi, 0x671f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_671f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15905);
  /* 671f70 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671f73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671f74 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 671f78 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 671f7e add eax, -0x18 */ { uint32_t a = eax, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 671f81 lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 671f84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 671f85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 671f86 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 671f8a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 671f8b mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 671f91 call 0x401870 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(45)) { c->esp -= 4; ST32(c->esp, 0x671f96u); f_401870(c); RC_CHECKRET(0x671f96u, 0x401870u, 0x671f96u); } else rc_native(c, 0x401870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 671f96 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 671f9c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 671fa0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 671fa2 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 671fa6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 671fa9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 671fad mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 671fb0 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 671fb6 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671fb9 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 671fbc mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 671fc2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 671fc4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 671fc5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 671fc8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671f70u); RC_RETCHK(ebp, 0x671f70u); RC_RETCHK(esi, 0x671f70u); RC_RETCHK(edi, 0x671f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_671fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15906);
  /* 671fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671fd1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 671fd5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 671fdb add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 671fde push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 671fdf mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 671fe5 call 0x4016c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x671feau); f_4016c0(c); RC_CHECKRET(0x671feau, 0x4016c0u, 0x671feau); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 671fea mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 671fec mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 671fef mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 671ff2 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 671ff8 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 671ffa mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 671ffd mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 672000 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 672007 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 672008 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67200a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67200b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671fd0u); RC_RETCHK(ebp, 0x671fd0u); RC_RETCHK(esi, 0x671fd0u); RC_RETCHK(edi, 0x671fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_672010(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15907);
  /* 672010 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 672014 mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 67201a add edx, -0x18 */ { uint32_t a = edx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67201d mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 672023 mov eax, edx */ eax = edx;
  /* 672025 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 672027 fsub dword ptr [eax + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 67202a fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 67202d fsub dword ptr [eax + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 672030 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 672033 fsub dword ptr [eax + 0x14] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 672036 fld st(0) */ s3 = (s2);
  /* 672038 fmul st(1) */ s3 = s3 * s2;
  /* 67203a fld st(2) */ s4 = (s1);
  /* 67203c fmul st(3) */ s4 = s4 * s1;
  /* 67203e faddp st(1) */ s3 = s3 + s4; ;
  /* 672040 fld st(3) */ s4 = (s0);
  /* 672042 fmul st(4) */ s4 = s4 * s0;
  /* 672044 faddp st(1) */ s3 = s3 + s4; ;
  /* 672046 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 672048 fstp st(3) */ s0 = s3; ;
  /* 67204a fstp st(0) */ s2 = s2; ;
  /* 67204c fstp st(0) */ s1 = s1; ;
  /* 67204e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 672052 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 672056 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 672058 add dword ptr [ecx + 0x184], 4 */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67205f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672061 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672010u); RC_RETCHK(ebp, 0x672010u); RC_RETCHK(esi, 0x672010u); RC_RETCHK(edi, 0x672010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672070(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15908);
  /* 672070 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672071 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 672075 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67207b add eax, -0x18 */ { uint32_t a = eax, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67207e lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 672081 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 672082 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672083 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 672089 call 0x5e1e90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(12396)) { c->esp -= 4; ST32(c->esp, 0x67208eu); f_5e1e90(c); RC_CHECKRET(0x67208eu, 0x5e1e90u, 0x67208eu); } else rc_native(c, 0x5e1e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x672089u); s0 = ST(0); FPOP(); }
  /* 67208e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 672092 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 672098 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 67209c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 67209e mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6720a4 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6720a7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6720aa mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6720b0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6720b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6720b3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x672070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6720c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15909);
  /* 6720c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6720c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6720c5 mov esi, ecx */ esi = ecx;
  /* 6720c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6720cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6720cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6720cd mov ecx, esi */ ecx = esi;
  /* 6720cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6720d4u); f_58ede0(c); RC_CHECKRET(0x6720d4u, 0x58ede0u, 0x6720d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6720d4 mov dword ptr [esi], 0x89ba58 */ ST32((uint32_t)(esi), 0x89ba58u);
  /* 6720da mov eax, esi */ eax = esi;
  /* 6720dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6720dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6720c0u); RC_RETCHK(ebp, 0x6720c0u); RC_RETCHK(esi, 0x6720c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6720e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15910);
  /* 6720e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6720e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6720e5 mov esi, ecx */ esi = ecx;
  /* 6720e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6720eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6720ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6720ed mov ecx, esi */ ecx = esi;
  /* 6720ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6720f4u); f_58ede0(c); RC_CHECKRET(0x6720f4u, 0x58ede0u, 0x6720f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6720f4 mov dword ptr [esi], 0x89ba60 */ ST32((uint32_t)(esi), 0x89ba60u);
  /* 6720fa mov eax, esi */ eax = esi;
  /* 6720fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6720fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6720e0u); RC_RETCHK(ebp, 0x6720e0u); RC_RETCHK(esi, 0x6720e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15911);
  /* 672100 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672104 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67210a add edx, -0x18 */ { uint32_t a = edx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67210d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 672113 mov ecx, edx */ ecx = edx;
  /* 672115 lea edx, [ecx + 0xc] */ edx = (uint32_t)(ecx + 0xcu);
  /* 672118 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672119 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67211a mov esi, edx */ esi = edx;
  /* 67211c mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 67211e mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 672120 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 672123 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 672126 mov dword ptr [ecx + 4], edi */ ST32((uint32_t)(ecx + 0x4u), edi);
  /* 672129 mov dword ptr [ecx + 8], esi */ ST32((uint32_t)(ecx + 0x8u), esi);
  /* 67212c mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 67212e mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 672131 mov edi, dword ptr [eax + 0x184] */ edi = LD32((uint32_t)(eax + 0x184u));
  /* 672137 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 67213a mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 67213c mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
  /* 67213f mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 672142 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 672148 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67214b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67214c mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 672152 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672154 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 672155 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672100u); RC_RETCHK(ebp, 0x672100u); RC_RETCHK(esi, 0x672100u); RC_RETCHK(edi, 0x672100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15912);
  /* 672160 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672164 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672165 mov esi, ecx */ esi = ecx;
  /* 672167 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67216b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67216c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67216d mov ecx, esi */ ecx = esi;
  /* 67216f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x672174u); f_58ede0(c); RC_CHECKRET(0x672174u, 0x58ede0u, 0x672174u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672174 mov dword ptr [esi], 0x89ba68 */ ST32((uint32_t)(esi), 0x89ba68u);
  /* 67217a mov eax, esi */ eax = esi;
  /* 67217c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67217d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672160u); RC_RETCHK(ebp, 0x672160u); RC_RETCHK(esi, 0x672160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15913);
  /* 672180 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672185 mov esi, ecx */ esi = ecx;
  /* 672187 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67218b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67218c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67218d mov ecx, esi */ ecx = esi;
  /* 67218f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x672194u); f_58ede0(c); RC_CHECKRET(0x672194u, 0x58ede0u, 0x672194u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672194 mov dword ptr [esi], 0x89ba70 */ ST32((uint32_t)(esi), 0x89ba70u);
  /* 67219a mov eax, esi */ eax = esi;
  /* 67219c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67219d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672180u); RC_RETCHK(ebp, 0x672180u); RC_RETCHK(esi, 0x672180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6721a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15914);
  /* 6721a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6721a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6721a5 mov esi, ecx */ esi = ecx;
  /* 6721a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6721ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6721ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6721ad mov ecx, esi */ ecx = esi;
  /* 6721af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6721b4u); f_58ede0(c); RC_CHECKRET(0x6721b4u, 0x58ede0u, 0x6721b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6721b4 mov dword ptr [esi], 0x89ba78 */ ST32((uint32_t)(esi), 0x89ba78u);
  /* 6721ba mov eax, esi */ eax = esi;
  /* 6721bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6721bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6721a0u); RC_RETCHK(ebp, 0x6721a0u); RC_RETCHK(esi, 0x6721a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6721c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15915);
  /* 6721c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6721c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6721c5 mov esi, ecx */ esi = ecx;
  /* 6721c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6721cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6721cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6721cd mov ecx, esi */ ecx = esi;
  /* 6721cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6721d4u); f_58ede0(c); RC_CHECKRET(0x6721d4u, 0x58ede0u, 0x6721d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6721d4 mov dword ptr [esi], 0x89ba80 */ ST32((uint32_t)(esi), 0x89ba80u);
  /* 6721da mov eax, esi */ eax = esi;
  /* 6721dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6721dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6721c0u); RC_RETCHK(ebp, 0x6721c0u); RC_RETCHK(esi, 0x6721c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6721e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15916);
  /* 6721e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6721e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6721e5 mov esi, ecx */ esi = ecx;
  /* 6721e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6721eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6721ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6721ed mov ecx, esi */ ecx = esi;
  /* 6721ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6721f4u); f_58ede0(c); RC_CHECKRET(0x6721f4u, 0x58ede0u, 0x6721f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6721f4 mov dword ptr [esi], 0x89ba88 */ ST32((uint32_t)(esi), 0x89ba88u);
  /* 6721fa mov eax, esi */ eax = esi;
  /* 6721fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6721fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6721e0u); RC_RETCHK(ebp, 0x6721e0u); RC_RETCHK(esi, 0x6721e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15917);
  /* 672200 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672203 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672204 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 672208 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67220e add eax, -0x20 */ { uint32_t a = eax, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 672211 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 672214 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 672215 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672216 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 67221a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67221b mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 672221 call 0x401110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11)) { c->esp -= 4; ST32(c->esp, 0x672226u); f_401110(c); RC_CHECKRET(0x672226u, 0x401110u, 0x672226u); } else rc_native(c, 0x401110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 672226 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67222c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 672230 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 672232 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 672236 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 672239 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 67223d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 672240 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 672244 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 672247 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67224d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672250 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 672253 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 672259 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67225b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67225c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67225f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x672200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15918);
  /* 672270 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672274 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672275 mov esi, ecx */ esi = ecx;
  /* 672277 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67227b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67227c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67227d mov ecx, esi */ ecx = esi;
  /* 67227f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x672284u); f_58ede0(c); RC_CHECKRET(0x672284u, 0x58ede0u, 0x672284u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672284 mov dword ptr [esi], 0x89ba90 */ ST32((uint32_t)(esi), 0x89ba90u);
  /* 67228a mov eax, esi */ eax = esi;
  /* 67228c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67228d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672270u); RC_RETCHK(ebp, 0x672270u); RC_RETCHK(esi, 0x672270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15919);
  /* 672290 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672293 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672294 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 672298 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67229e add eax, -0x20 */ { uint32_t a = eax, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6722a1 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 6722a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6722a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6722a6 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6722aa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6722ab mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6722b1 call 0x401140 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12)) { c->esp -= 4; ST32(c->esp, 0x6722b6u); f_401140(c); RC_CHECKRET(0x6722b6u, 0x401140u, 0x6722b6u); } else rc_native(c, 0x401140u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6722b6 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6722bc mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6722c0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6722c2 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6722c6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6722c9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6722cd mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6722d0 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6722d4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6722d7 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6722dd add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6722e0 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6722e3 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6722e9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6722eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6722ec add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6722ef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672290u); RC_RETCHK(ebp, 0x672290u); RC_RETCHK(esi, 0x672290u); RC_RETCHK(edi, 0x672290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_672300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15920);
  /* 672300 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672304 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672305 mov esi, ecx */ esi = ecx;
  /* 672307 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67230b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67230c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67230d mov ecx, esi */ ecx = esi;
  /* 67230f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x672314u); f_58ede0(c); RC_CHECKRET(0x672314u, 0x58ede0u, 0x672314u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672314 mov dword ptr [esi], 0x89ba98 */ ST32((uint32_t)(esi), 0x89ba98u);
  /* 67231a mov eax, esi */ eax = esi;
  /* 67231c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67231d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672300u); RC_RETCHK(ebp, 0x672300u); RC_RETCHK(esi, 0x672300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15921);
  /* 672320 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672324 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672325 mov esi, ecx */ esi = ecx;
  /* 672327 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67232b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67232c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67232d mov ecx, esi */ ecx = esi;
  /* 67232f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x672334u); f_58ede0(c); RC_CHECKRET(0x672334u, 0x58ede0u, 0x672334u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672334 mov dword ptr [esi], 0x89baa0 */ ST32((uint32_t)(esi), 0x89baa0u);
  /* 67233a mov eax, esi */ eax = esi;
  /* 67233c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67233d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672320u); RC_RETCHK(ebp, 0x672320u); RC_RETCHK(esi, 0x672320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15922);
  /* 672340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672344 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67234a add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67234d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 672353 mov ecx, edx */ ecx = edx;
  /* 672355 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 672358 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 67235a add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 672361 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 672365 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672367 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672340u); RC_RETCHK(ebp, 0x672340u); RC_RETCHK(esi, 0x672340u); RC_RETCHK(edi, 0x672340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15923);
  /* 672370 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672374 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672375 mov esi, ecx */ esi = ecx;
  /* 672377 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67237b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67237c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67237d mov ecx, esi */ ecx = esi;
  /* 67237f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x672384u); f_58ede0(c); RC_CHECKRET(0x672384u, 0x58ede0u, 0x672384u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672384 mov dword ptr [esi], 0x89baa8 */ ST32((uint32_t)(esi), 0x89baa8u);
  /* 67238a mov eax, esi */ eax = esi;
  /* 67238c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67238d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672370u); RC_RETCHK(ebp, 0x672370u); RC_RETCHK(esi, 0x672370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15924);
  /* 672390 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672393 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 672397 mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 67239d add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6723a0 mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 6723a6 mov eax, edx */ eax = edx;
  /* 6723a8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6723aa mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 6723ad mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6723b0 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 6723b4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6723b7 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6723bb mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6723be mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6723c0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6723c4 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6723c7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6723cb mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6723ce add dword ptr [ecx + 0x184], 0xc */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6723d5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6723d7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6723da ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672390u); RC_RETCHK(ebp, 0x672390u); RC_RETCHK(esi, 0x672390u); RC_RETCHK(edi, 0x672390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6723e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15925);
  /* 6723e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6723e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6723e5 mov esi, ecx */ esi = ecx;
  /* 6723e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6723eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6723ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6723ed mov ecx, esi */ ecx = esi;
  /* 6723ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6723f4u); f_58ede0(c); RC_CHECKRET(0x6723f4u, 0x58ede0u, 0x6723f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6723f4 mov dword ptr [esi], 0x89bab0 */ ST32((uint32_t)(esi), 0x89bab0u);
  /* 6723fa mov eax, esi */ eax = esi;
  /* 6723fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6723fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6723e0u); RC_RETCHK(ebp, 0x6723e0u); RC_RETCHK(esi, 0x6723e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15926);
  /* 672400 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 672404 mov eax, dword ptr [edx + 0x184] */ eax = LD32((uint32_t)(edx + 0x184u));
  /* 67240a add eax, -0x20 */ { uint32_t a = eax, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67240d mov ecx, eax */ ecx = eax;
  /* 67240f mov dword ptr [edx + 0x184], eax */ ST32((uint32_t)(edx + 0x184u), eax);
  /* 672415 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 672418 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 67241a fucompp  */ FCMP(s1, s0); ; ;
  /* 67241c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67241e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672421 jp 0x672457 */ if (pf) { goto L_672457; }
  /* 672423 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 672426 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 672429 fucompp  */ FCMP(s1, s0); ; ;
  /* 67242b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67242d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672430 jp 0x672457 */ if (pf) { goto L_672457; }
  /* 672432 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 672435 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 672438 fucompp  */ FCMP(s1, s0); ; ;
  /* 67243a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67243c test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67243f jp 0x672457 */ if (pf) { goto L_672457; }
  /* 672441 fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 672444 fld dword ptr [ecx + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 672447 fucompp  */ FCMP(s1, s0); ; ;
  /* 672449 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67244b test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67244e jp 0x672457 */ if (pf) { goto L_672457; }
  /* 672450 mov eax, 1 */ eax = 0x1u;
  /* 672455 jmp 0x672459 */ goto L_672459;
L_672457:
  /* 672457 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_672459;
L_672459:
  /* 672459 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 67245c mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 672460 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 672464 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 672468 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 67246c mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 67246e add dword ptr [edx + 0x184], 4 */ { uint32_t A = (uint32_t)(edx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 672475 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672477 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672400u); RC_RETCHK(ebp, 0x672400u); RC_RETCHK(esi, 0x672400u); RC_RETCHK(edi, 0x672400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15927);
  /* 672480 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672484 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672485 mov esi, ecx */ esi = ecx;
  /* 672487 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67248b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67248c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67248d mov ecx, esi */ ecx = esi;
  /* 67248f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x672494u); f_58ede0(c); RC_CHECKRET(0x672494u, 0x58ede0u, 0x672494u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672494 mov dword ptr [esi], 0x89bab8 */ ST32((uint32_t)(esi), 0x89bab8u);
  /* 67249a mov eax, esi */ eax = esi;
  /* 67249c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67249d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672480u); RC_RETCHK(ebp, 0x672480u); RC_RETCHK(esi, 0x672480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6724a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15928);
  /* 6724a0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6724a4 mov eax, dword ptr [edx + 0x184] */ eax = LD32((uint32_t)(edx + 0x184u));
  /* 6724aa add eax, -0x20 */ { uint32_t a = eax, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6724ad mov ecx, eax */ ecx = eax;
  /* 6724af mov dword ptr [edx + 0x184], eax */ ST32((uint32_t)(edx + 0x184u), eax);
  /* 6724b5 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 6724b8 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6724ba fucompp  */ FCMP(s1, s0); ; ;
  /* 6724bc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6724be test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6724c1 jp 0x6724f4 */ if (pf) { goto L_6724f4; }
  /* 6724c3 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 6724c6 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6724c9 fucompp  */ FCMP(s1, s0); ; ;
  /* 6724cb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6724cd test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6724d0 jp 0x6724f4 */ if (pf) { goto L_6724f4; }
  /* 6724d2 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 6724d5 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6724d8 fucompp  */ FCMP(s1, s0); ; ;
  /* 6724da fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6724dc test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6724df jp 0x6724f4 */ if (pf) { goto L_6724f4; }
  /* 6724e1 fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 6724e4 fld dword ptr [ecx + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 6724e7 fucompp  */ FCMP(s1, s0); ; ;
  /* 6724e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6724eb test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6724ee jp 0x6724f4 */ if (pf) { goto L_6724f4; }
  /* 6724f0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6724f2 jmp 0x6724f9 */ goto L_6724f9;
L_6724f4:
  /* 6724f4 mov eax, 1 */ eax = 0x1u;
  goto L_6724f9;
L_6724f9:
  /* 6724f9 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 6724fc mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 672500 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 672504 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 672508 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 67250c mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 67250e add dword ptr [edx + 0x184], 4 */ { uint32_t A = (uint32_t)(edx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 672515 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672517 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6724a0u); RC_RETCHK(ebp, 0x6724a0u); RC_RETCHK(esi, 0x6724a0u); RC_RETCHK(edi, 0x6724a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672520(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15929);
  /* 672520 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672524 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 67252a mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 672530 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 672533 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 672539 mov eax, ecx */ eax = ecx;
  /* 67253b fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 67253d fucompp  */ FCMP(s1, s0); ; ;
  /* 67253f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 672541 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672544 jnp 0x67255b */ if (!pf) { goto L_67255b; }
  /* 672546 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672548 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672549 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 67254e mov ecx, dword ptr [eax + 0x50] */ ecx = LD32((uint32_t)(eax + 0x50u));
  /* 672551 call 0x6283d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14330)) { c->esp -= 4; ST32(c->esp, 0x672556u); f_6283d0(c); RC_CHECKRET(0x672556u, 0x6283d0u, 0x672556u); } else rc_native(c, 0x6283d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x672551u); }
  /* 672556 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672558 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672520u); RC_RETCHK(ebp, 0x672520u); RC_RETCHK(esi, 0x672520u); RC_RETCHK(edi, 0x672520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_67255b:
  /* 67255b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 67255d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67255e mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672563 mov ecx, dword ptr [eax + 0x50] */ ecx = LD32((uint32_t)(eax + 0x50u));
  /* 672566 call 0x6283d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14330)) { c->esp -= 4; ST32(c->esp, 0x67256bu); f_6283d0(c); RC_CHECKRET(0x67256bu, 0x6283d0u, 0x67256bu); } else rc_native(c, 0x6283d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x672566u); }
  /* 67256b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67256d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672520u); RC_RETCHK(ebp, 0x672520u); RC_RETCHK(esi, 0x672520u); RC_RETCHK(edi, 0x672520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15930);
  /* 672570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672574 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67257a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67257d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 672583 mov eax, edx */ eax = edx;
  /* 672585 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 672587 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67258cu); f_822160(c); RC_CHECKRET(0x67258cu, 0x822160u, 0x67258cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672587u); }
  /* 67258c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67258d mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672592 mov ecx, dword ptr [eax + 0x50] */ ecx = LD32((uint32_t)(eax + 0x50u));
  /* 672595 call 0x615cf0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14034)) { c->esp -= 4; ST32(c->esp, 0x67259au); f_615cf0(c); RC_CHECKRET(0x67259au, 0x615cf0u, 0x67259au); } else rc_native(c, 0x615cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x672595u); }
  /* 67259a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67259c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672570u); RC_RETCHK(ebp, 0x672570u); RC_RETCHK(esi, 0x672570u); RC_RETCHK(edi, 0x672570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6725a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15931);
  /* 6725a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6725a4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6725aa mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6725b0 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6725b3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6725b9 mov eax, ecx */ eax = ecx;
  /* 6725bb fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6725bd fucompp  */ FCMP(s1, s0); ; ;
  /* 6725bf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6725c1 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6725c4 jnp 0x6725db */ if (!pf) { goto L_6725db; }
  /* 6725c6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6725c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6725c9 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6725ce mov ecx, dword ptr [eax + 0x4c] */ ecx = LD32((uint32_t)(eax + 0x4cu));
  /* 6725d1 call 0x6282a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14328)) { c->esp -= 4; ST32(c->esp, 0x6725d6u); f_6282a0(c); RC_CHECKRET(0x6725d6u, 0x6282a0u, 0x6725d6u); } else rc_native(c, 0x6282a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6725d1u); }
  /* 6725d6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6725d8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6725a0u); RC_RETCHK(ebp, 0x6725a0u); RC_RETCHK(esi, 0x6725a0u); RC_RETCHK(edi, 0x6725a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6725db:
  /* 6725db xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6725dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6725de mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6725e3 mov ecx, dword ptr [eax + 0x4c] */ ecx = LD32((uint32_t)(eax + 0x4cu));
  /* 6725e6 call 0x6282a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14328)) { c->esp -= 4; ST32(c->esp, 0x6725ebu); f_6282a0(c); RC_CHECKRET(0x6725ebu, 0x6282a0u, 0x6725ebu); } else rc_native(c, 0x6282a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6725e6u); }
  /* 6725eb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6725ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6725a0u); RC_RETCHK(ebp, 0x6725a0u); RC_RETCHK(esi, 0x6725a0u); RC_RETCHK(edi, 0x6725a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6725f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15932);
  /* 6725f0 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6725f5 mov ecx, dword ptr [eax + 0x4c] */ ecx = LD32((uint32_t)(eax + 0x4cu));
  /* 6725f8 call 0x615c90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14030)) { c->esp -= 4; ST32(c->esp, 0x6725fdu); fi_615c90(c); RC_CHECKRET(0x6725fdu, 0x615c90u, 0x6725fdu); } else rc_native(c, 0x615c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6725fd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6725ff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6725f0u); RC_RETCHK(ebx, 0x6725f0u); RC_RETCHK(ebp, 0x6725f0u); RC_RETCHK(esi, 0x6725f0u); RC_RETCHK(edi, 0x6725f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_672610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15933);
  /* 672610 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672615 mov ecx, dword ptr [eax + 0x4c] */ ecx = LD32((uint32_t)(eax + 0x4cu));
  /* 672618 call 0x615cb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14031)) { c->esp -= 4; ST32(c->esp, 0x67261du); fi_615cb0(c); RC_CHECKRET(0x67261du, 0x615cb0u, 0x67261du); } else rc_native(c, 0x615cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 67261d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67261f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x672610u); RC_RETCHK(ebx, 0x672610u); RC_RETCHK(ebp, 0x672610u); RC_RETCHK(esi, 0x672610u); RC_RETCHK(edi, 0x672610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_672630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15934);
  /* 672630 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672635 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 672638 call 0x615a20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14012)) { c->esp -= 4; ST32(c->esp, 0x67263du); fi_615a20(c); RC_CHECKRET(0x67263du, 0x615a20u, 0x67263du); } else rc_native(c, 0x615a20u); SYNC_IN_SEL(esp = c->esp);
  /* 67263d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67263f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x672630u); RC_RETCHK(ebx, 0x672630u); RC_RETCHK(ebp, 0x672630u); RC_RETCHK(esi, 0x672630u); RC_RETCHK(edi, 0x672630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_672650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15935);
  /* 672650 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672655 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 672658 call 0x615a30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14013)) { c->esp -= 4; ST32(c->esp, 0x67265du); fi_615a30(c); RC_CHECKRET(0x67265du, 0x615a30u, 0x67265du); } else rc_native(c, 0x615a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 67265d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67265f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672650u); RC_RETCHK(ebp, 0x672650u); RC_RETCHK(esi, 0x672650u); RC_RETCHK(edi, 0x672650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15936);
  /* 672670 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672675 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 672678 call 0x62df80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(14406)) { c->esp -= 4; ST32(c->esp, 0x67267du); f_62df80(c); RC_CHECKRET(0x67267du, 0x62df80u, 0x67267du); } else rc_native(c, 0x62df80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 67267d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67267f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672670u); RC_RETCHK(esi, 0x672670u); RC_RETCHK(edi, 0x672670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15937);
  /* 672690 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672695 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 672698 call 0x615a40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14014)) { c->esp -= 4; ST32(c->esp, 0x67269du); f_615a40(c); RC_CHECKRET(0x67269du, 0x615a40u, 0x67269du); } else rc_native(c, 0x615a40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 67269d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67269f ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6726b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15938);
  /* 6726b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6726b4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6726b6 jne 0x6726ca */ if (!zf) { goto L_6726ca; }
  /* 6726b8 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6726bd mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 6726c0 call 0x622a50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(14247)) { c->esp -= 4; ST32(c->esp, 0x6726c5u); f_622a50(c); RC_CHECKRET(0x6726c5u, 0x622a50u, 0x6726c5u); } else rc_native(c, 0x622a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 6726c5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6726c7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6726b0u); RC_RETCHK(ebp, 0x6726b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6726ca:
  /* 6726ca mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 6726d0 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 6726d3 mov al, byte ptr [edx + 0x19] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x19u))) & 0xffu) << 0);
  /* 6726d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6726d8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6726db ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6726b0u); RC_RETCHK(ebp, 0x6726b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6726e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15939);
  /* 6726e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6726e4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6726ea mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6726ee add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6726f1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6726f3 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6726f9 mov eax, edx */ eax = edx;
  /* 6726fb jne 0x672717 */ if (!zf) { goto L_672717; }
  /* 6726fd fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6726ff call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x672704u); f_822160(c); RC_CHECKRET(0x672704u, 0x822160u, 0x672704u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6726ffu); }
  /* 672704 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672705 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 67270a mov ecx, dword ptr [eax + 0x34] */ ecx = LD32((uint32_t)(eax + 0x34u));
  /* 67270d call 0x622730 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14244)) { c->esp -= 4; ST32(c->esp, 0x672712u); f_622730(c); RC_CHECKRET(0x672712u, 0x622730u, 0x672712u); } else rc_native(c, 0x622730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67270du); }
  /* 672712 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 672714 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6726e0u); RC_RETCHK(ebp, 0x6726e0u); RC_RETCHK(esi, 0x6726e0u); RC_RETCHK(edi, 0x6726e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_672717:
  /* 672717 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 67271d mov edx, dword ptr [ecx + 0x34] */ edx = LD32((uint32_t)(ecx + 0x34u));
  /* 672720 mov al, byte ptr [edx + 0x3c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3cu))) & 0xffu) << 0);
  /* 672723 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672725 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 672728 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6726e0u); RC_RETCHK(ebp, 0x6726e0u); RC_RETCHK(esi, 0x6726e0u); RC_RETCHK(edi, 0x6726e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15940);
  /* 672730 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672735 mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 672738 call 0x6128b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(13891)) { c->esp -= 4; ST32(c->esp, 0x67273du); f_6128b0(c); RC_CHECKRET(0x67273du, 0x6128b0u, 0x67273du); } else rc_native(c, 0x6128b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 67273d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67273f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672730u); RC_RETCHK(ebp, 0x672730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_672750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15941);
  /* 672750 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672755 mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 672758 call 0x6223b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(14239)) { c->esp -= 4; ST32(c->esp, 0x67275du); f_6223b0(c); RC_CHECKRET(0x67275du, 0x6223b0u, 0x67275du); } else rc_native(c, 0x6223b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 67275d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67275f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672750u); RC_RETCHK(ebp, 0x672750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15942);
  /* 672770 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672774 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67277a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67277d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 672783 mov eax, edx */ eax = edx;
  /* 672785 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 672787 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67278cu); f_822160(c); RC_CHECKRET(0x67278cu, 0x822160u, 0x67278cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672787u); }
  /* 67278c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67278d mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672792 mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 672795 call 0x622490 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(14240)) { c->esp -= 4; ST32(c->esp, 0x67279au); f_622490(c); RC_CHECKRET(0x67279au, 0x622490u, 0x67279au); } else rc_native(c, 0x622490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672795u); }
  /* 67279a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67279c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x672770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6727a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15943);
  /* 6727a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6727a4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6727aa mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6727b0 add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6727b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6727b4 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6727ba mov esi, ecx */ esi = ecx;
  /* 6727bc fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6727bf fucompp  */ FCMP(s1, s0); ; ;
  /* 6727c1 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6727c4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6727c6 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6727c9 jp 0x6727ec */ if (pf) { goto L_6727ec; }
  /* 6727cb call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6727d0u); f_822160(c); RC_CHECKRET(0x6727d0u, 0x822160u, 0x6727d0u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6727cbu); }
  /* 6727d0 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6727d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6727d3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6727d8u); f_822160(c); RC_CHECKRET(0x6727d8u, 0x822160u, 0x6727d8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6727d3u); }
  /* 6727d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6727d9 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6727de mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 6727e1 call 0x622570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14241)) { c->esp -= 4; ST32(c->esp, 0x6727e6u); f_622570(c); RC_CHECKRET(0x6727e6u, 0x622570u, 0x6727e6u); } else rc_native(c, 0x622570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6727e1u); }
  /* 6727e6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6727e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6727e9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6727a0u); RC_RETCHK(esi, 0x6727a0u); RC_RETCHK(edi, 0x6727a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6727ec:
  /* 6727ec call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6727f1u); f_822160(c); RC_CHECKRET(0x6727f1u, 0x822160u, 0x6727f1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6727ecu); }
  /* 6727f1 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6727f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6727f4 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6727f9u); f_822160(c); RC_CHECKRET(0x6727f9u, 0x822160u, 0x6727f9u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6727f4u); }
  /* 6727f9 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 6727ff mov ecx, dword ptr [ecx + 0x30] */ ecx = LD32((uint32_t)(ecx + 0x30u));
  /* 672802 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672803 call 0x6226f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14242)) { c->esp -= 4; ST32(c->esp, 0x672808u); f_6226f0(c); RC_CHECKRET(0x672808u, 0x6226f0u, 0x672808u); } else rc_native(c, 0x6226f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x672803u); }
  /* 672808 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67280a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67280b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6727a0u); RC_RETCHK(esi, 0x6727a0u); RC_RETCHK(edi, 0x6727a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15944);
  /* 672810 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672815 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 672817 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 672819 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 67281b call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67281eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 67281e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672820 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672810u); RC_RETCHK(ebp, 0x672810u); RC_RETCHK(esi, 0x672810u); RC_RETCHK(edi, 0x672810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15945);
  /* 672830 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672835 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 672837 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 672839 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 67283b call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67283eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 67283e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672840 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672830u); RC_RETCHK(ebp, 0x672830u); RC_RETCHK(esi, 0x672830u); RC_RETCHK(edi, 0x672830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15946);
  /* 672850 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672855 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 672857 call 0x615c30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14024)) { c->esp -= 4; ST32(c->esp, 0x67285cu); fi_615c30(c); RC_CHECKRET(0x67285cu, 0x615c30u, 0x67285cu); } else rc_native(c, 0x615c30u); SYNC_IN_SEL(esp = c->esp);
  /* 67285c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67285e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x672850u); RC_RETCHK(ebx, 0x672850u); RC_RETCHK(ebp, 0x672850u); RC_RETCHK(esi, 0x672850u); RC_RETCHK(edi, 0x672850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_672870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15947);
  /* 672870 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672875 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 672877 call 0x615c40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14025)) { c->esp -= 4; ST32(c->esp, 0x67287cu); fi_615c40(c); RC_CHECKRET(0x67287cu, 0x615c40u, 0x67287cu); } else rc_native(c, 0x615c40u); SYNC_IN_SEL(esp = c->esp);
  /* 67287c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67287e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x672870u); RC_RETCHK(ebx, 0x672870u); RC_RETCHK(ebp, 0x672870u); RC_RETCHK(esi, 0x672870u); RC_RETCHK(edi, 0x672870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_672890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15948);
  /* 672890 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672894 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67289a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67289d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6728a3 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 6728a9 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 6728ab mov eax, edx */ eax = edx;
  /* 6728ad mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6728af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6728b0 call 0x615bf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14023)) { c->esp -= 4; ST32(c->esp, 0x6728b5u); f_615bf0(c); RC_CHECKRET(0x6728b5u, 0x615bf0u, 0x6728b5u); } else rc_native(c, 0x615bf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6728b5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6728b7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672890u); RC_RETCHK(ebp, 0x672890u); RC_RETCHK(esi, 0x672890u); RC_RETCHK(edi, 0x672890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6728c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15949);
  /* 6728c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6728c1 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6728c6 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6728c8 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 6728cb mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6728cf mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6728d5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6728d7 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6728de mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 6728e1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6728e3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6728e4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6728c0u); RC_RETCHK(ebp, 0x6728c0u); RC_RETCHK(esi, 0x6728c0u); RC_RETCHK(edi, 0x6728c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6728f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15950);
  /* 6728f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6728f4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6728fa mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 672900 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 672903 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 672909 mov eax, ecx */ eax = ecx;
  /* 67290b fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 67290d fucompp  */ FCMP(s1, s0); ; ;
  /* 67290f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 672911 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672914 jnp 0x67292a */ if (!pf) { goto L_67292a; }
  /* 672916 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672918 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672919 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 67291e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 672920 call 0x615c50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14026)) { c->esp -= 4; ST32(c->esp, 0x672925u); fi_615c50(c); RC_CHECKRET(0x672925u, 0x615c50u, 0x672925u); } else rc_native(c, 0x615c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x672920u); }
  /* 672925 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672927 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6728f0u); RC_RETCHK(ebx, 0x6728f0u); RC_RETCHK(ebp, 0x6728f0u); RC_RETCHK(esi, 0x6728f0u); RC_RETCHK(edi, 0x6728f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_67292a:
  /* 67292a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 67292c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67292d mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672932 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 672934 call 0x615c50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14026)) { c->esp -= 4; ST32(c->esp, 0x672939u); fi_615c50(c); RC_CHECKRET(0x672939u, 0x615c50u, 0x672939u); } else rc_native(c, 0x615c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x672934u); }
  /* 672939 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67293b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6728f0u); RC_RETCHK(ebx, 0x6728f0u); RC_RETCHK(ebp, 0x6728f0u); RC_RETCHK(esi, 0x6728f0u); RC_RETCHK(edi, 0x6728f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_672940(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15951);
  /* 672940 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 672941 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672946 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 672948 call 0x615c60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14027)) { c->esp -= 4; ST32(c->esp, 0x67294du); fi_615c60(c); RC_CHECKRET(0x67294du, 0x615c60u, 0x67294du); } else rc_native(c, 0x615c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x672948u); }
  /* 67294d movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 672950 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 672954 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67295a mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 67295d fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 672960 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 672963 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 672966 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 672968 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67296f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672971 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 672972 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672940u); RC_RETCHK(ebp, 0x672940u); RC_RETCHK(esi, 0x672940u); RC_RETCHK(edi, 0x672940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672980(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15952);
  /* 672980 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672984 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672985 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 67298b add esi, -8 */ { uint32_t a = esi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 67298e mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 672994 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 672997 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67299cu); f_822160(c); RC_CHECKRET(0x67299cu, 0x822160u, 0x67299cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672997u); }
  /* 67299c fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 67299e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67299f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6729a4u); f_822160(c); RC_CHECKRET(0x6729a4u, 0x822160u, 0x6729a4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67299fu); }
  /* 6729a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6729a5 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6729aa mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 6729ad call 0x63b260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14563)) { c->esp -= 4; ST32(c->esp, 0x6729b2u); f_63b260(c); RC_CHECKRET(0x6729b2u, 0x63b260u, 0x6729b2u); } else rc_native(c, 0x63b260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6729adu); }
  /* 6729b2 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 6729b8 mov ecx, dword ptr [ecx + 0x18] */ ecx = LD32((uint32_t)(ecx + 0x18u));
  /* 6729bb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6729bd call 0x61a6b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14147)) { c->esp -= 4; ST32(c->esp, 0x6729c2u); f_61a6b0(c); RC_CHECKRET(0x6729c2u, 0x61a6b0u, 0x6729c2u); } else rc_native(c, 0x61a6b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6729bdu); }
  /* 6729c2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6729c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6729c5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672980u); RC_RETCHK(esi, 0x672980u); RC_RETCHK(edi, 0x672980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6729d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15953);
  /* 6729d0 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6729d5 mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 6729d8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6729da call 0x61a6b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14147)) { c->esp -= 4; ST32(c->esp, 0x6729dfu); f_61a6b0(c); RC_CHECKRET(0x6729dfu, 0x61a6b0u, 0x6729dfu); } else rc_native(c, 0x61a6b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6729df mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6729e1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6729d0u); RC_RETCHK(esi, 0x6729d0u); RC_RETCHK(edi, 0x6729d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6729f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15954);
  /* 6729f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6729f4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6729fa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6729fd mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 672a03 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 672a09 mov ecx, dword ptr [ecx + 0x18] */ ecx = LD32((uint32_t)(ecx + 0x18u));
  /* 672a0c mov eax, edx */ eax = edx;
  /* 672a0e mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 672a10 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672a11 call 0x60ce50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13722)) { c->esp -= 4; ST32(c->esp, 0x672a16u); f_60ce50(c); RC_CHECKRET(0x672a16u, 0x60ce50u, 0x672a16u); } else rc_native(c, 0x60ce50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 672a16 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672a18 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6729f0u); RC_RETCHK(ebp, 0x6729f0u); RC_RETCHK(esi, 0x6729f0u); RC_RETCHK(edi, 0x6729f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15955);
  /* 672a20 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672a25 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 672a28 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 672a2a call 0x61a850 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14148)) { c->esp -= 4; ST32(c->esp, 0x672a2fu); f_61a850(c); RC_CHECKRET(0x672a2fu, 0x61a850u, 0x672a2fu); } else rc_native(c, 0x61a850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 672a2f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672a31 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672a20u); RC_RETCHK(esi, 0x672a20u); RC_RETCHK(edi, 0x672a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15956);
  /* 672a40 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672a45 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 672a48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672a4a call 0x61a850 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14148)) { c->esp -= 4; ST32(c->esp, 0x672a4fu); f_61a850(c); RC_CHECKRET(0x672a4fu, 0x61a850u, 0x672a4fu); } else rc_native(c, 0x61a850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 672a4f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672a51 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672a40u); RC_RETCHK(esi, 0x672a40u); RC_RETCHK(edi, 0x672a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15957);
  /* 672a60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672a64 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 672a6a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 672a6d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 672a73 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 672a79 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 672a7c mov eax, edx */ eax = edx;
  /* 672a7e mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 672a80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672a81 call 0x60cff0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13727)) { c->esp -= 4; ST32(c->esp, 0x672a86u); f_60cff0(c); RC_CHECKRET(0x672a86u, 0x60cff0u, 0x672a86u); } else rc_native(c, 0x60cff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 672a86 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672a88 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672a60u); RC_RETCHK(ebp, 0x672a60u); RC_RETCHK(esi, 0x672a60u); RC_RETCHK(edi, 0x672a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15958);
  /* 672a90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672a94 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 672a9a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 672a9d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 672aa3 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 672aa9 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 672aac mov eax, edx */ eax = edx;
  /* 672aae mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 672ab0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672ab1 call 0x60d070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13728)) { c->esp -= 4; ST32(c->esp, 0x672ab6u); f_60d070(c); RC_CHECKRET(0x672ab6u, 0x60d070u, 0x672ab6u); } else rc_native(c, 0x60d070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 672ab6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672ab8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672a90u); RC_RETCHK(ebp, 0x672a90u); RC_RETCHK(esi, 0x672a90u); RC_RETCHK(edi, 0x672a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672ac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15959);
  /* 672ac0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672ac4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672ac5 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 672acb add esi, -8 */ { uint32_t a = esi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 672ace mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 672ad4 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 672ad7 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x672adcu); f_822160(c); RC_CHECKRET(0x672adcu, 0x822160u, 0x672adcu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672ad7u); }
  /* 672adc fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 672ade push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672adf call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x672ae4u); f_822160(c); RC_CHECKRET(0x672ae4u, 0x822160u, 0x672ae4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672adfu); }
  /* 672ae4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672ae5 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672aea mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 672aed call 0x60cfc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13726)) { c->esp -= 4; ST32(c->esp, 0x672af2u); f_60cfc0(c); RC_CHECKRET(0x672af2u, 0x60cfc0u, 0x672af2u); } else rc_native(c, 0x60cfc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x672aedu); }
  /* 672af2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672af4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 672af5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672ac0u); RC_RETCHK(ebp, 0x672ac0u); RC_RETCHK(esi, 0x672ac0u); RC_RETCHK(edi, 0x672ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_672b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15960);
  /* 672b00 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672b05 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 672b08 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672b0a call 0x61a3f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14144)) { c->esp -= 4; ST32(c->esp, 0x672b0fu); f_61a3f0(c); RC_CHECKRET(0x672b0fu, 0x61a3f0u, 0x672b0fu); } else rc_native(c, 0x61a3f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 672b0f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672b11 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672b00u); RC_RETCHK(esi, 0x672b00u); RC_RETCHK(edi, 0x672b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15961);
  /* 672b20 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672b25 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 672b28 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672b2a call 0x61a3f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14144)) { c->esp -= 4; ST32(c->esp, 0x672b2fu); f_61a3f0(c); RC_CHECKRET(0x672b2fu, 0x61a3f0u, 0x672b2fu); } else rc_native(c, 0x61a3f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 672b2f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672b31 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672b20u); RC_RETCHK(esi, 0x672b20u); RC_RETCHK(edi, 0x672b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15962);
  /* 672b40 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672b45 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 672b48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672b4a call 0x61a3f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14144)) { c->esp -= 4; ST32(c->esp, 0x672b4fu); f_61a3f0(c); RC_CHECKRET(0x672b4fu, 0x61a3f0u, 0x672b4fu); } else rc_native(c, 0x61a3f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 672b4f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672b51 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672b40u); RC_RETCHK(esi, 0x672b40u); RC_RETCHK(edi, 0x672b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672b60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15963);
  /* 672b60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672b64 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 672b6a mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 672b70 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 672b73 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 672b79 mov eax, ecx */ eax = ecx;
  /* 672b7b fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 672b7d fucompp  */ FCMP(s1, s0); ; ;
  /* 672b7f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 672b81 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672b84 jnp 0x672b9b */ if (!pf) { goto L_672b9b; }
  /* 672b86 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672b88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672b89 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672b8e mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 672b91 call 0x619800 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14137)) { c->esp -= 4; ST32(c->esp, 0x672b96u); f_619800(c); RC_CHECKRET(0x672b96u, 0x619800u, 0x672b96u); } else rc_native(c, 0x619800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x672b91u); }
  /* 672b96 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672b98 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672b60u); RC_RETCHK(ebp, 0x672b60u); RC_RETCHK(esi, 0x672b60u); RC_RETCHK(edi, 0x672b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_672b9b:
  /* 672b9b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 672b9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672b9e mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672ba3 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 672ba6 call 0x619800 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14137)) { c->esp -= 4; ST32(c->esp, 0x672babu); f_619800(c); RC_CHECKRET(0x672babu, 0x619800u, 0x672babu); } else rc_native(c, 0x619800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x672ba6u); }
  /* 672bab mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672bad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672b60u); RC_RETCHK(ebp, 0x672b60u); RC_RETCHK(esi, 0x672b60u); RC_RETCHK(edi, 0x672b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_672bb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15964);
  /* 672bb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 672bb4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 672bba mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 672bc0 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 672bc3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 672bc9 mov eax, ecx */ eax = ecx;
  /* 672bcb fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 672bcd fucompp  */ FCMP(s1, s0); ; ;
  /* 672bcf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 672bd1 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672bd4 jnp 0x672bda */ if (!pf) { goto L_672bda; }
  /* 672bd6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672bd8 jmp 0x672bdc */ goto L_672bdc;
L_672bda:
  /* 672bda xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_672bdc;
L_672bdc:
  /* 672bdc mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 672be2 mov edx, dword ptr [ecx + 0x44] */ edx = LD32((uint32_t)(ecx + 0x44u));
  /* 672be5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 672be7 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 672bea mov byte ptr [edx + 0x5c6], al */ ST8((uint32_t)(edx + 0x5c6u), (eax & 0xffu));
  /* 672bf0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 672bf2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672bb0u); RC_RETCHK(ebp, 0x672bb0u); RC_RETCHK(esi, 0x672bb0u); RC_RETCHK(edi, 0x672bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_672c00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15965);
  /* 672c00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 672c02 push 0x83d928 */ { uint32_t v = 0x83d928u; esp -= 4; ST32(esp, v); }
  /* 672c07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 672c0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672c0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 672c15 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672c18 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 672c19 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 672c1a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672c1b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 672c1c mov edi, dword ptr [esp + 0x70] */ edi = LD32((uint32_t)(esp + 0x70u));
  /* 672c20 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 672c26 add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 672c29 mov esi, edx */ esi = edx;
  /* 672c2b mov dword ptr [edi + 0x184], edx */ ST32((uint32_t)(edi + 0x184u), edx);
  /* 672c31 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 672c33 fmul dword ptr [0x871bdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 672c39 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x672c3eu); f_822160(c); RC_CHECKRET(0x672c3eu, 0x822160u, 0x672c3eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672c39u); }
  /* 672c3e mov ebp, esi */ ebp = esi;
  /* 672c40 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 672c42 sub ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 672c44 mov dword ptr [edi + 0x184], esi */ ST32((uint32_t)(edi + 0x184u), esi);
  /* 672c4a fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 672c4d mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 672c52 mov esi, dword ptr [eax + 0x7c] */ esi = LD32((uint32_t)(eax + 0x7cu));
  /* 672c55 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x672c5au); f_822160(c); RC_CHECKRET(0x672c5au, 0x822160u, 0x672c5au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672c55u); }
  /* 672c5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672c5b mov ecx, esi */ ecx = esi;
  /* 672c5d call 0x60bdd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13671)) { c->esp -= 4; ST32(c->esp, 0x672c62u); fi_60bdd0(c); RC_CHECKRET(0x672c62u, 0x60bdd0u, 0x672c62u); } else rc_native(c, 0x60bdd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x672c5du); }
  /* 672c62 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672c63 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 672c67 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x672c6cu); f_421100(c); RC_CHECKRET(0x672c6cu, 0x421100u, 0x672c6cu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672c67u); }
  /* 672c6c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 672c70 mov dword ptr [esp + 0x68], 0 */ ST32((uint32_t)(esp + 0x68u), 0x0u);
  /* 672c78 call 0x420f00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x672c7du); fi_420f00(c); RC_CHECKRET(0x672c7du, 0x420f00u, 0x672c7du); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x672c78u); }
  /* 672c7d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672c7f mov ebx, 1 */ ebx = 0x1u;
  /* 672c84 push 0x893c5c */ { uint32_t v = 0x893c5cu; esp -= 4; ST32(esp, v); }
  /* 672c89 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 672c8d mov byte ptr [esp + 0x70], bl */ ST8((uint32_t)(esp + 0x70u), (ebx & 0xffu));
  /* 672c91 call 0x41fc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(640)) { c->esp -= 4; ST32(c->esp, 0x672c96u); f_41fc70(c); RC_CHECKRET(0x672c96u, 0x41fc70u, 0x672c96u); } else rc_native(c, 0x41fc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672c91u); }
  /* 672c96 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 672c98 mov esi, eax */ esi = eax;
  /* 672c9a cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 672c9d sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 672ca0 add ecx, -2 */ { uint32_t a = ecx, b = 0xfffffffeu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 672ca3 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 672ca6 mov edi, ecx */ edi = ecx;
  /* 672ca8 je 0x672dfd */ if (zf) { goto L_672dfd; }
  /* 672cae add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_672cb1:
  /* 672cb1 mov edx, esi */ edx = esi;
  /* 672cb3 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 672cb5 sub edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 672cb8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 672cb9 add edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 672cbc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 672cbd lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 672cc1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672cc2 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 672cc6 call 0x421260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x672ccbu); f_421260(c); RC_CHECKRET(0x672ccbu, 0x421260u, 0x672ccbu); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672cc6u); }
  /* 672ccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672ccc lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672cd0 mov byte ptr [esp + 0x6c], 2 */ ST8((uint32_t)(esp + 0x6cu), 0x2u);
  /* 672cd5 call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x672cdau); f_41fbe0(c); RC_CHECKRET(0x672cdau, 0x41fbe0u, 0x672cdau); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672cd5u); }
  /* 672cda push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672cdc lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 672ce0 mov byte ptr [esp + 0x6c], 3 */ ST8((uint32_t)(esp + 0x6cu), 0x3u);
  /* 672ce5 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x672ceau); f_4209c0(c); RC_CHECKRET(0x672ceau, 0x4209c0u, 0x672ceau); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672ce5u); }
  /* 672cea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672cec lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 672cf0 mov byte ptr [esp + 0x6c], bl */ ST8((uint32_t)(esp + 0x6cu), (ebx & 0xffu));
  /* 672cf4 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x672cf9u); fi_41f890(c); RC_CHECKRET(0x672cf9u, 0x41f890u, 0x672cf9u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x672cf4u); }
  /* 672cf9 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 672cfd movsx eax, byte ptr [ecx + esi + 1] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + esi + 0x1u)) & 0xffffffffu);
  /* 672d02 add eax, -0x25 */ { uint32_t a = eax, b = 0xffffffdbu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 672d05 cmp eax, 0x55 */ { uint32_t a = eax, b = 0x55u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 672d08 ja 0x672dd6 */ if (!(cf|zf)) { goto L_672dd6; }
  /* 672d0e movzx edx, byte ptr [eax + 0x672f48] */ edx = (LD8((uint32_t)(eax + 0x672f48u)) & 0xffffffffu);
  /* 672d15 jmp dword ptr [edx*4 + 0x672f30] */ { uint32_t t = LD32((uint32_t)(edx*4 + 0x672f30u)); switch (t) { case 0x672d1cu: goto L_672d1c; case 0x672d56u: goto L_672d56; case 0x672d8eu: goto L_672d8e; case 0x672da0u: goto L_672da0; case 0x672dc8u: goto L_672dc8; case 0x672dd6u: goto L_672dd6; default: break; } SYNC_OUT; rc_jmp(c, t, 0x672d15u); return; }
L_672dd6:
  /* 672dd6 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 672dda lea eax, [esi + 2] */ eax = (uint32_t)(esi + 0x2u);
  /* 672ddd cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 672ddf mov edi, esi */ edi = esi;
  /* 672de1 jge 0x672dfd */ if ((sf==of)) { goto L_672dfd; }
  /* 672de3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672de4 push 0x893c5c */ { uint32_t v = 0x893c5cu; esp -= 4; ST32(esp, v); }
  /* 672de9 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 672ded call 0x41fc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(640)) { c->esp -= 4; ST32(c->esp, 0x672df2u); f_41fc70(c); RC_CHECKRET(0x672df2u, 0x41fc70u, 0x672df2u); } else rc_native(c, 0x41fc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672dedu); }
  /* 672df2 mov esi, eax */ esi = eax;
  /* 672df4 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 672df7 jne 0x672cb1 */ if (!zf) { BARRIER; goto L_672cb1; }
L_672dfd:
  /* 672dfd cmp edi, -1 */ { uint32_t a = edi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 672e00 jne 0x672e12 */ if (!zf) { goto L_672e12; }
  /* 672e02 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 672e06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 672e07 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672e0b call 0x41fe10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x672e10u); f_41fe10(c); RC_CHECKRET(0x672e10u, 0x41fe10u, 0x672e10u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e0bu); }
  /* 672e10 jmp 0x672e4a */ goto L_672e4a;
L_672e12:
  /* 672e12 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 672e16 lea eax, [edi + 2] */ eax = (uint32_t)(edi + 0x2u);
  /* 672e19 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 672e1b jge 0x672e4a */ if ((sf==of)) { goto L_672e4a; }
  /* 672e1d push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 672e1f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672e20 lea eax, [esp + 0x58] */ eax = (uint32_t)(esp + 0x58u);
  /* 672e24 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672e25 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 672e29 call 0x421260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x672e2eu); f_421260(c); RC_CHECKRET(0x672e2eu, 0x421260u, 0x672e2eu); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e29u); }
  /* 672e2e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672e2f lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672e33 mov byte ptr [esp + 0x6c], 6 */ ST8((uint32_t)(esp + 0x6cu), 0x6u);
  /* 672e38 call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x672e3du); f_41fbe0(c); RC_CHECKRET(0x672e3du, 0x41fbe0u, 0x672e3du); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e38u); }
  /* 672e3d lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 672e41 mov byte ptr [esp + 0x68], bl */ ST8((uint32_t)(esp + 0x68u), (ebx & 0xffu));
  /* 672e45 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x672e4au); f_4015c0(c); RC_CHECKRET(0x672e4au, 0x4015c0u, 0x672e4au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e45u); }
L_672e4a:
  /* 672e4a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 672e4e sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672e51 mov ecx, esp */ ecx = esp;
  /* 672e53 mov dword ptr [esp + 0x80], esp */ ST32((uint32_t)(esp + 0x80u), esp);
  /* 672e5a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 672e5b call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x672e60u); f_421100(c); RC_CHECKRET(0x672e60u, 0x421100u, 0x672e60u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e5bu); }
  /* 672e60 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 672e64 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672e65 call 0x60a3e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13604)) { c->esp -= 4; ST32(c->esp, 0x672e6au); f_60a3e0(c); RC_CHECKRET(0x672e6au, 0x60a3e0u, 0x672e6au); } else rc_native(c, 0x60a3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e65u); }
  /* 672e6a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672e6d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 672e70 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672e71 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672e75 mov byte ptr [esp + 0x6c], 7 */ ST8((uint32_t)(esp + 0x6cu), 0x7u);
  /* 672e7a call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x672e7fu); f_41fe30(c); RC_CHECKRET(0x672e7fu, 0x41fe30u, 0x672e7fu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e7au); }
  /* 672e7f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672e81 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 672e85 mov byte ptr [esp + 0x6c], 8 */ ST8((uint32_t)(esp + 0x6cu), 0x8u);
  /* 672e8a call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x672e8fu); f_4209c0(c); RC_CHECKRET(0x672e8fu, 0x4209c0u, 0x672e8fu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672e8au); }
  /* 672e8f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672e91 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 672e95 mov byte ptr [esp + 0x6c], bl */ ST8((uint32_t)(esp + 0x6cu), (ebx & 0xffu));
  /* 672e99 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x672e9eu); fi_41f890(c); RC_CHECKRET(0x672e9eu, 0x41f890u, 0x672e9eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x672e99u); }
  /* 672e9e mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 672ea2 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672ea5 mov ecx, esp */ ecx = esp;
  /* 672ea7 mov dword ptr [esp + 0x80], esp */ ST32((uint32_t)(esp + 0x80u), esp);
  /* 672eae push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 672eaf call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x672eb4u); f_421100(c); RC_CHECKRET(0x672eb4u, 0x421100u, 0x672eb4u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672eafu); }
  /* 672eb4 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 672eb9 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 672ebc call 0x60d440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13732)) { c->esp -= 4; ST32(c->esp, 0x672ec1u); f_60d440(c); RC_CHECKRET(0x672ec1u, 0x60d440u, 0x672ec1u); } else rc_native(c, 0x60d440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x672ebcu); }
  /* 672ec1 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 672ec7 mov ecx, dword ptr [ecx + 0x20] */ ecx = LD32((uint32_t)(ecx + 0x20u));
  /* 672eca push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 672ecb call 0x61aa00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14149)) { c->esp -= 4; ST32(c->esp, 0x672ed0u); f_61aa00(c); RC_CHECKRET(0x672ed0u, 0x61aa00u, 0x672ed0u); } else rc_native(c, 0x61aa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x672ecbu); }
  /* 672ed0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672ed2 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672ed6 mov byte ptr [esp + 0x6c], 9 */ ST8((uint32_t)(esp + 0x6cu), 0x9u);
  /* 672edb call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x672ee0u); f_4209c0(c); RC_CHECKRET(0x672ee0u, 0x4209c0u, 0x672ee0u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672edbu); }
  /* 672ee0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672ee2 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672ee6 mov byte ptr [esp + 0x6c], 0 */ ST8((uint32_t)(esp + 0x6cu), 0x0u);
  /* 672eeb call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x672ef0u); fi_41f890(c); RC_CHECKRET(0x672ef0u, 0x41f890u, 0x672ef0u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x672eebu); }
  /* 672ef0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672ef2 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 672ef6 mov dword ptr [esp + 0x6c], 0xa */ ST32((uint32_t)(esp + 0x6cu), 0xau);
  /* 672efe call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x672f03u); f_4209c0(c); RC_CHECKRET(0x672f03u, 0x4209c0u, 0x672f03u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672efeu); }
  /* 672f03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 672f05 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 672f09 mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 672f11 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x672f16u); fi_41f890(c); RC_CHECKRET(0x672f16u, 0x41f890u, 0x672f16u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x672f11u); }
  /* 672f16 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 672f1a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 672f1b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 672f1c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 672f1d mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 672f1f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 672f26 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 672f27 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672f2a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x672c00u); RC_RETCHK(ebp, 0x672c00u); RC_RETCHK(esi, 0x672c00u); RC_RETCHK(edi, 0x672c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_672d1c:
  /* 672d1c fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 672d1f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x672d24u); f_822160(c); RC_CHECKRET(0x672d24u, 0x822160u, 0x672d24u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672d1fu); }
  /* 672d24 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672d25 lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 672d29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672d2a call 0x55dad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9306)) { c->esp -= 4; ST32(c->esp, 0x672d2fu); f_55dad0(c); RC_CHECKRET(0x672d2fu, 0x55dad0u, 0x672d2fu); } else rc_native(c, 0x55dad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672d2au); }
  /* 672d2f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672d32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672d33 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672d37 mov byte ptr [esp + 0x6c], 4 */ ST8((uint32_t)(esp + 0x6cu), 0x4u);
  /* 672d3c call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x672d41u); f_41fbe0(c); RC_CHECKRET(0x672d41u, 0x41fbe0u, 0x672d41u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672d3cu); }
  /* 672d41 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 672d45 mov byte ptr [esp + 0x68], bl */ ST8((uint32_t)(esp + 0x68u), (ebx & 0xffu));
  /* 672d49 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x672d4eu); f_4015c0(c); RC_CHECKRET(0x672d4eu, 0x4015c0u, 0x672d4eu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672d49u); }
  /* 672d4e add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 672d51 jmp 0x672dd6 */ goto L_672dd6;
L_672d56:
  /* 672d56 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 672d59 mov edx, ecx */ edx = ecx;
  /* 672d5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 672d5c lea eax, [esp + 0x54] */ eax = (uint32_t)(esp + 0x54u);
  /* 672d60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672d61 mov dword ptr [esp + 0x78], ecx */ ST32((uint32_t)(esp + 0x78u), ecx);
  /* 672d65 call 0x55dab0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9305)) { c->esp -= 4; ST32(c->esp, 0x672d6au); f_55dab0(c); RC_CHECKRET(0x672d6au, 0x55dab0u, 0x672d6au); } else rc_native(c, 0x55dab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672d65u); }
  /* 672d6a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672d6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672d6e lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672d72 mov byte ptr [esp + 0x6c], 5 */ ST8((uint32_t)(esp + 0x6cu), 0x5u);
  /* 672d77 call 0x41fbe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x672d7cu); f_41fbe0(c); RC_CHECKRET(0x672d7cu, 0x41fbe0u, 0x672d7cu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672d77u); }
  /* 672d7c lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 672d80 mov byte ptr [esp + 0x68], bl */ ST8((uint32_t)(esp + 0x68u), (ebx & 0xffu));
  /* 672d84 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x672d89u); f_4015c0(c); RC_CHECKRET(0x672d89u, 0x4015c0u, 0x672d89u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672d84u); }
  /* 672d89 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 672d8c jmp 0x672dd6 */ goto L_672dd6;
L_672d8e:
  /* 672d8e mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 672d91 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672d92 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672d96 call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x672d9bu); f_41fc00(c); RC_CHECKRET(0x672d9bu, 0x41fc00u, 0x672d9bu); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672d96u); }
  /* 672d9b add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 672d9e jmp 0x672dd6 */ goto L_672dd6;
L_672da0:
  /* 672da0 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 672da6 fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 672da9 mov edi, dword ptr [ecx + 0x7c] */ edi = LD32((uint32_t)(ecx + 0x7cu));
  /* 672dac call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x672db1u); f_822160(c); RC_CHECKRET(0x672db1u, 0x822160u, 0x672db1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x672dacu); }
  /* 672db1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672db2 mov ecx, edi */ ecx = edi;
  /* 672db4 call 0x60bdd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13671)) { c->esp -= 4; ST32(c->esp, 0x672db9u); fi_60bdd0(c); RC_CHECKRET(0x672db9u, 0x60bdd0u, 0x672db9u); } else rc_native(c, 0x60bdd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x672db4u); }
  /* 672db9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672dba lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672dbe call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x672dc3u); f_41fc00(c); RC_CHECKRET(0x672dc3u, 0x41fc00u, 0x672dc3u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672dbeu); }
  /* 672dc3 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 672dc6 jmp 0x672dd6 */ goto L_672dd6;
L_672dc8:
  /* 672dc8 push 0x893c5c */ { uint32_t v = 0x893c5cu; esp -= 4; ST32(esp, v); }
  /* 672dcd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 672dd1 call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x672dd6u); f_41fc00(c); RC_CHECKRET(0x672dd6u, 0x41fc00u, 0x672dd6u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x672dd1u); }
  goto L_672dd6;
}

void f_672fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15966);
  /* 672fa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 672fa2 push 0x83dc70 */ { uint32_t v = 0x83dc70u; esp -= 4; ST32(esp, v); }
  /* 672fa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 672fad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672fae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 672fb5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672fb8 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 672fbc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 672fbd mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 672fc3 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 672fc6 push 0x89bc08 */ { uint32_t v = 0x89bc08u; esp -= 4; ST32(esp, v); }
  /* 672fcb lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 672fcf mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 672fd5 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x672fdau); f_421100(c); RC_CHECKRET(0x672fdau, 0x421100u, 0x672fdau); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 672fda mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 672fdc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 672fdd lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 672fe1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 672fe9 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x672feeu); f_41fc00(c); RC_CHECKRET(0x672feeu, 0x41fc00u, 0x672feeu); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 672fee sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 672ff1 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 672ff5 mov ecx, esp */ ecx = esp;
  /* 672ff7 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 672ffb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 672ffc call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x673001u); f_421220(c); RC_CHECKRET(0x673001u, 0x421220u, 0x673001u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673001 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 673006 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 673009 call 0x60d440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13732)) { c->esp -= 4; ST32(c->esp, 0x67300eu); f_60d440(c); RC_CHECKRET(0x67300eu, 0x60d440u, 0x67300eu); } else rc_native(c, 0x60d440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 67300e mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 673014 mov ecx, dword ptr [ecx + 0x20] */ ecx = LD32((uint32_t)(ecx + 0x20u));
  /* 673017 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 673019 call 0x61aa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14149)) { c->esp -= 4; ST32(c->esp, 0x67301eu); f_61aa00(c); RC_CHECKRET(0x67301eu, 0x61aa00u, 0x67301eu); } else rc_native(c, 0x61aa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67301e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 673020 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 673024 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 67302c call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x673031u); f_4209c0(c); RC_CHECKRET(0x673031u, 0x4209c0u, 0x673031u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 673031 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 673033 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 673037 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 67303f call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x673044u); fi_41f890(c); RC_CHECKRET(0x673044u, 0x41f890u, 0x673044u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 673044 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 673048 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67304a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 673051 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673052 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673055 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x672fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15967);
  /* 673060 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 673065 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 673068 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 67306a call 0x61aa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14149)) { c->esp -= 4; ST32(c->esp, 0x67306fu); f_61aa00(c); RC_CHECKRET(0x67306fu, 0x61aa00u, 0x67306fu); } else rc_native(c, 0x61aa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67306f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673071 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673060u); RC_RETCHK(ebp, 0x673060u); RC_RETCHK(esi, 0x673060u); RC_RETCHK(edi, 0x673060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673080(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15968);
  /* 673080 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 673086 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 673088 push 0x83dcc0 */ { uint32_t v = 0x83dcc0u; esp -= 4; ST32(esp, v); }
  /* 67308d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67308e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 673095 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673098 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 673099 mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 67309d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67309e mov esi, dword ptr [ebp + 0x184] */ esi = LD32((uint32_t)(ebp + 0x184u));
  /* 6730a4 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6730a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6730a8 mov edi, esi */ edi = esi;
  /* 6730aa mov dword ptr [ebp + 0x184], esi */ ST32((uint32_t)(ebp + 0x184u), esi);
  /* 6730b0 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6730b2 fmul dword ptr [0x871bdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 6730b8 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6730bdu); f_822160(c); RC_CHECKRET(0x6730bdu, 0x822160u, 0x6730bdu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6730b8u); }
  /* 6730bd sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6730bf sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6730c1 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6730c5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6730c7 mov dword ptr [ebp + 0x184], edi */ ST32((uint32_t)(ebp + 0x184u), edi);
  /* 6730cd jne 0x6731df */ if (!zf) { goto L_6731df; }
  /* 6730d3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6730d6 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6730d8 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 6730de mov edi, dword ptr [ecx + 0x7c] */ edi = LD32((uint32_t)(ecx + 0x7cu));
  /* 6730e1 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 6730e5 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6730eau); f_822160(c); RC_CHECKRET(0x6730eau, 0x822160u, 0x6730eau); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6730e5u); }
  /* 6730ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6730eb mov ecx, edi */ ecx = edi;
  /* 6730ed call 0x60bdd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13671)) { c->esp -= 4; ST32(c->esp, 0x6730f2u); fi_60bdd0(c); RC_CHECKRET(0x6730f2u, 0x60bdd0u, 0x6730f2u); } else rc_native(c, 0x60bdd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6730edu); }
  /* 6730f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6730f3 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6730f7 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6730fcu); f_421100(c); RC_CHECKRET(0x6730fcu, 0x421100u, 0x6730fcu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6730f7u); }
  /* 6730fc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6730fd push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 6730ff sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673102 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 673106 mov ecx, esp */ ecx = esp;
  /* 673108 mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 67310c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67310d mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 673115 call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x67311au); f_421220(c); RC_CHECKRET(0x67311au, 0x421220u, 0x67311au); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673115u); }
  /* 67311a lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 67311e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67311f call 0x64df30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(14914)) { c->esp -= 4; ST32(c->esp, 0x673124u); f_64df30(c); RC_CHECKRET(0x673124u, 0x64df30u, 0x673124u); } else rc_native(c, 0x64df30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67311fu); }
  /* 673124 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673127 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 67312d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 67312f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 673131 mov byte ptr [esp + 0x3c], 1 */ ST8((uint32_t)(esp + 0x3cu), 0x1u);
  /* 673136 call 0x60be90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13673)) { c->esp -= 4; ST32(c->esp, 0x67313bu); f_60be90(c); RC_CHECKRET(0x67313bu, 0x60be90u, 0x67313bu); } else rc_native(c, 0x60be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673136u); }
  /* 67313b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 67313f sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673142 mov ecx, esp */ ecx = esp;
  /* 673144 mov dword ptr [esp + 0x50], esp */ ST32((uint32_t)(esp + 0x50u), esp);
  /* 673148 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 673149 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x67314eu); f_421100(c); RC_CHECKRET(0x67314eu, 0x421100u, 0x67314eu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673149u); }
  /* 67314e mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 673153 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 673156 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 673158 call 0x60d960 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13740)) { c->esp -= 4; ST32(c->esp, 0x67315du); f_60d960(c); RC_CHECKRET(0x67315du, 0x60d960u, 0x67315du); } else rc_native(c, 0x60d960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x673158u); }
  /* 67315d sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673160 mov ecx, esp */ ecx = esp;
  /* 673162 mov dword ptr [esp + 0x50], esp */ ST32((uint32_t)(esp + 0x50u), esp);
  /* 673166 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 67316b call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x673170u); f_421100(c); RC_CHECKRET(0x673170u, 0x421100u, 0x673170u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67316bu); }
  /* 673170 mov edx, dword ptr [0x937b1c] */ edx = LD32((uint32_t)(0x937b1cu));
  /* 673176 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 673179 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 67317b call 0x60db30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(13741)) { c->esp -= 4; ST32(c->esp, 0x673180u); f_60db30(c); RC_CHECKRET(0x673180u, 0x60db30u, 0x673180u); } else rc_native(c, 0x60db30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67317bu); }
  /* 673180 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 673186 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 67318a fucompp  */ FCMP(s1, s0); ; ;
  /* 67318c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67318e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 673191 jp 0x673197 */ if (pf) { goto L_673197; }
  /* 673193 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673195 jmp 0x673199 */ goto L_673199;
L_673197:
  /* 673197 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_673199;
L_673199:
  /* 673199 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 67319f mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 6731a2 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6731a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6731a5 call 0x60dbb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13742)) { c->esp -= 4; ST32(c->esp, 0x6731aau); fi_60dbb0(c); RC_CHECKRET(0x6731aau, 0x60dbb0u, 0x6731aau); } else rc_native(c, 0x60dbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6731a5u); }
  /* 6731aa lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6731ae mov byte ptr [esp + 0x34], 0 */ ST8((uint32_t)(esp + 0x34u), 0x0u);
  /* 6731b3 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6731b8u); f_4015c0(c); RC_CHECKRET(0x6731b8u, 0x4015c0u, 0x6731b8u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6731b3u); }
  /* 6731b8 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6731bc mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 6731c4 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6731c9u); f_4015c0(c); RC_CHECKRET(0x6731c9u, 0x4015c0u, 0x6731c9u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6731c4u); }
L_6731c9:
  /* 6731c9 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6731cb mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6731cf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6731d6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6731d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6731d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6731d9 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6731dc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x673080u); RC_RETCHK(esi, 0x673080u); RC_RETCHK(edi, 0x673080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6731df:
  /* 6731df mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 6731e5 call 0x60c160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13677)) { c->esp -= 4; ST32(c->esp, 0x6731eau); fi_60c160(c); RC_CHECKRET(0x6731eau, 0x60c160u, 0x6731eau); } else rc_native(c, 0x60c160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6731e5u); }
  /* 6731ea test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6731ec jne 0x6731c9 */ if (!zf) { BARRIER; goto L_6731c9; }
  /* 6731ee mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 6731f3 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6731f6 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 6731f8 call 0x60dc20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13745)) { c->esp -= 4; ST32(c->esp, 0x6731fdu); fi_60dc20(c); RC_CHECKRET(0x6731fdu, 0x60dc20u, 0x6731fdu); } else rc_native(c, 0x60dc20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6731f8u); }
  /* 6731fd mov edx, dword ptr [ebp + 0x184] */ edx = LD32((uint32_t)(ebp + 0x184u));
  /* 673203 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 673207 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 67320b fild dword ptr [esp + 0x3c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x3cu)));
  /* 67320f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 673210 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673211 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 673215 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 673219 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 67321b add dword ptr [ebp + 0x184], 4 */ { uint32_t A = (uint32_t)(ebp + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 673222 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673224 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 67322b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 67322c add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67322f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x673080u); RC_RETCHK(esi, 0x673080u); RC_RETCHK(edi, 0x673080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673240(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15969);
  /* 673240 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 673246 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 673248 push 0x83dcc0 */ { uint32_t v = 0x83dcc0u; esp -= 4; ST32(esp, v); }
  /* 67324d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67324e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 673255 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673258 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 673259 mov ebp, dword ptr [esp + 0x38] */ ebp = LD32((uint32_t)(esp + 0x38u));
  /* 67325d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67325e mov esi, dword ptr [ebp + 0x184] */ esi = LD32((uint32_t)(ebp + 0x184u));
  /* 673264 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 673267 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 673268 mov edi, esi */ edi = esi;
  /* 67326a mov dword ptr [ebp + 0x184], esi */ ST32((uint32_t)(ebp + 0x184u), esi);
  /* 673270 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 673272 fmul dword ptr [0x871bdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 673278 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67327du); f_822160(c); RC_CHECKRET(0x67327du, 0x822160u, 0x67327du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x673278u); }
  /* 67327d sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 67327f sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 673281 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 673285 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 673287 mov dword ptr [ebp + 0x184], edi */ ST32((uint32_t)(ebp + 0x184u), edi);
  /* 67328d jne 0x673418 */ if (!zf) { goto L_673418; }
  /* 673293 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 673296 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 673298 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 67329b mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 6732a1 mov edi, dword ptr [edx + 0x7c] */ edi = LD32((uint32_t)(edx + 0x7cu));
  /* 6732a4 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 6732a8 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 6732ac call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6732b1u); f_822160(c); RC_CHECKRET(0x6732b1u, 0x822160u, 0x6732b1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6732acu); }
  /* 6732b1 mov ebp, eax */ ebp = eax;
  /* 6732b3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6732b4 mov ecx, edi */ ecx = edi;
  /* 6732b6 call 0x60bdd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13671)) { c->esp -= 4; ST32(c->esp, 0x6732bbu); fi_60bdd0(c); RC_CHECKRET(0x6732bbu, 0x60bdd0u, 0x6732bbu); } else rc_native(c, 0x60bdd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6732b6u); }
  /* 6732bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6732bc lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6732c0 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6732c5u); f_421100(c); RC_CHECKRET(0x6732c5u, 0x421100u, 0x6732c5u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6732c0u); }
  /* 6732c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6732c6 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 6732c8 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6732cb lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 6732cf mov ecx, esp */ ecx = esp;
  /* 6732d1 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6732d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6732d6 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 6732de call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6732e3u); f_421220(c); RC_CHECKRET(0x6732e3u, 0x421220u, 0x6732e3u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6732deu); }
  /* 6732e3 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6732e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6732e8 call 0x64df30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(14914)) { c->esp -= 4; ST32(c->esp, 0x6732edu); f_64df30(c); RC_CHECKRET(0x6732edu, 0x64df30u, 0x6732edu); } else rc_native(c, 0x64df30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6732e8u); }
  /* 6732ed add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6732f0 lea edx, [ebp + 0x1de] */ edx = (uint32_t)(ebp + 0x1deu);
  /* 6732f6 cmp edx, 0x1f5 */ { uint32_t a = edx, b = 0x1f5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6732fc mov byte ptr [esp + 0x38], 1 */ ST8((uint32_t)(esp + 0x38u), 0x1u);
  /* 673301 jne 0x673312 */ if (!zf) { goto L_673312; }
  /* 673303 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 673308 mov ecx, dword ptr [eax + 0x7c] */ ecx = LD32((uint32_t)(eax + 0x7cu));
  /* 67330b push 0xaf */ { uint32_t v = 0xafu; esp -= 4; ST32(esp, v); }
  /* 673310 jmp 0x673327 */ goto L_673327;
L_673312:
  /* 673312 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 673318 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 67331c mov esi, dword ptr [ecx + 0x7c] */ esi = LD32((uint32_t)(ecx + 0x7cu));
  /* 67331f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x673324u); f_822160(c); RC_CHECKRET(0x673324u, 0x822160u, 0x673324u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67331fu); }
  /* 673324 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673325 mov ecx, esi */ ecx = esi;
  goto L_673327;
L_673327:
  /* 673327 call 0x60bdd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13671)) { c->esp -= 4; ST32(c->esp, 0x67332cu); fi_60bdd0(c); RC_CHECKRET(0x67332cu, 0x60bdd0u, 0x67332cu); } else rc_native(c, 0x60bdd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x673327u); }
  /* 67332c mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 673332 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 673334 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 673336 mov esi, eax */ esi = eax;
  /* 673338 call 0x60be90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13673)) { c->esp -= 4; ST32(c->esp, 0x67333du); f_60be90(c); RC_CHECKRET(0x67333du, 0x60be90u, 0x67333du); } else rc_native(c, 0x60be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673338u); }
  /* 67333d mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 673341 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673344 mov ecx, esp */ ecx = esp;
  /* 673346 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 67334a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67334b call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x673350u); f_421100(c); RC_CHECKRET(0x673350u, 0x421100u, 0x673350u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67334bu); }
  /* 673350 mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 673355 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 673358 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 67335a call 0x60d960 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13740)) { c->esp -= 4; ST32(c->esp, 0x67335fu); f_60d960(c); RC_CHECKRET(0x67335fu, 0x60d960u, 0x67335fu); } else rc_native(c, 0x60d960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67335au); }
  /* 67335f sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673362 mov ecx, esp */ ecx = esp;
  /* 673364 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 673368 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673369 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x67336eu); f_421100(c); RC_CHECKRET(0x67336eu, 0x421100u, 0x67336eu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673369u); }
  /* 67336e mov edx, dword ptr [0x937b1c] */ edx = LD32((uint32_t)(0x937b1cu));
  /* 673374 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 673377 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 673379 call 0x60db30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(13741)) { c->esp -= 4; ST32(c->esp, 0x67337eu); f_60db30(c); RC_CHECKRET(0x67337eu, 0x60db30u, 0x67337eu); } else rc_native(c, 0x60db30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673379u); }
  /* 67337e fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 673384 fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 673388 fucompp  */ FCMP(s1, s0); ; ;
  /* 67338a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67338c test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67338f jp 0x673395 */ if (pf) { goto L_673395; }
  /* 673391 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673393 jmp 0x673397 */ goto L_673397;
L_673395:
  /* 673395 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_673397;
L_673397:
  /* 673397 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 67339d mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 6733a0 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6733a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6733a3 call 0x60dbb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13742)) { c->esp -= 4; ST32(c->esp, 0x6733a8u); fi_60dbb0(c); RC_CHECKRET(0x6733a8u, 0x60dbb0u, 0x6733a8u); } else rc_native(c, 0x60dbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6733a3u); }
  /* 6733a8 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6733ae fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6733b2 fucompp  */ FCMP(s1, s0); ; ;
  /* 6733b4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6733b6 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6733b9 jp 0x6733e3 */ if (pf) { goto L_6733e3; }
  /* 6733bb mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 6733c0 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6733c3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6733c5 cmp dword ptr [ecx + 0x9c], 1 */ { uint32_t A = (uint32_t)(ecx + 0x9cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6733cc jne 0x6733e3 */ if (!zf) { goto L_6733e3; }
  /* 6733ce fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6733d2 mov esi, dword ptr [eax + 0x1c] */ esi = LD32((uint32_t)(eax + 0x1cu));
  /* 6733d5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6733d6 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6733dbu); f_822160(c); RC_CHECKRET(0x6733dbu, 0x822160u, 0x6733dbu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6733d6u); }
  /* 6733db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6733dc mov ecx, esi */ ecx = esi;
  /* 6733de call 0x620250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14222)) { c->esp -= 4; ST32(c->esp, 0x6733e3u); f_620250(c); RC_CHECKRET(0x6733e3u, 0x620250u, 0x6733e3u); } else rc_native(c, 0x620250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6733deu); }
L_6733e3:
  /* 6733e3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6733e7 mov byte ptr [esp + 0x38], 0 */ ST8((uint32_t)(esp + 0x38u), 0x0u);
  /* 6733ec call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6733f1u); f_4015c0(c); RC_CHECKRET(0x6733f1u, 0x4015c0u, 0x6733f1u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6733ecu); }
  /* 6733f1 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6733f5 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6733fd call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x673402u); f_4015c0(c); RC_CHECKRET(0x673402u, 0x4015c0u, 0x673402u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6733fdu); }
L_673402:
  /* 673402 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 673404 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 673408 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 67340f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 673410 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673411 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 673412 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673415 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x673240u); RC_RETCHK(esi, 0x673240u); RC_RETCHK(edi, 0x673240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_673418:
  /* 673418 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 67341e call 0x60c160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13677)) { c->esp -= 4; ST32(c->esp, 0x673423u); fi_60c160(c); RC_CHECKRET(0x673423u, 0x60c160u, 0x673423u); } else rc_native(c, 0x60c160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67341eu); }
  /* 673423 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 673425 jne 0x673402 */ if (!zf) { BARRIER; goto L_673402; }
  /* 673427 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 67342d mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 673430 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 673432 call 0x60dc20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13745)) { c->esp -= 4; ST32(c->esp, 0x673437u); fi_60dc20(c); RC_CHECKRET(0x673437u, 0x60dc20u, 0x673437u); } else rc_native(c, 0x60dc20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x673432u); }
  /* 673437 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 67343b fild dword ptr [esp + 0x40] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x40u)));
  /* 67343f mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 673444 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 673447 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 673449 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 67344d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 67344f call 0x60dbc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13743)) { c->esp -= 4; ST32(c->esp, 0x673454u); fi_60dbc0(c); RC_CHECKRET(0x673454u, 0x60dbc0u, 0x673454u); } else rc_native(c, 0x60dbc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x67344fu); }
  /* 673454 mov edx, dword ptr [ebp + 0x184] */ edx = LD32((uint32_t)(ebp + 0x184u));
  /* 67345a mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 67345e mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 673462 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 673464 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 67346a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67346b add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67346e mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 673474 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673475 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673477 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 67347e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 67347f add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673482 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x673240u); RC_RETCHK(esi, 0x673240u); RC_RETCHK(edi, 0x673240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673490(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15970);
  /* 673490 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 673496 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 673498 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 67349d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67349e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6734a2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6734a9 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6734ac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6734ad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6734ae mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6734b2 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6734b8 add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6734bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6734bd mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 6734c3 mov esi, ecx */ esi = ecx;
  /* 6734c5 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 6734cb jne 0x6735ab */ if (!zf) { goto L_6735ab; }
  /* 6734d1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6734d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6734d5 call 0x60be90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13673)) { c->esp -= 4; ST32(c->esp, 0x6734dau); f_60be90(c); RC_CHECKRET(0x6734dau, 0x60be90u, 0x6734dau); } else rc_native(c, 0x60be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6734d5u); }
  /* 6734da fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6734e0 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6734e3 fucompp  */ FCMP(s1, s0); ; ;
  /* 6734e5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6734e7 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6734ea jp 0x6734f0 */ if (pf) { goto L_6734f0; }
  /* 6734ec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6734ee jmp 0x6734f2 */ goto L_6734f2;
L_6734f0:
  /* 6734f0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_6734f2;
L_6734f2:
  /* 6734f2 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 6734f8 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 6734fb mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6734fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6734fe call 0x60dbb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13742)) { c->esp -= 4; ST32(c->esp, 0x673503u); fi_60dbb0(c); RC_CHECKRET(0x673503u, 0x60dbb0u, 0x673503u); } else rc_native(c, 0x60dbb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6734feu); }
  /* 673503 push 0x89bc48 */ { uint32_t v = 0x89bc48u; esp -= 4; ST32(esp, v); }
  /* 673508 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 67350c call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x673511u); f_421100(c); RC_CHECKRET(0x673511u, 0x421100u, 0x673511u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67350cu); }
  /* 673511 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 673513 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673514 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 673518 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 673520 call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x673525u); f_41fc00(c); RC_CHECKRET(0x673525u, 0x41fc00u, 0x673525u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673520u); }
  /* 673525 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673528 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 67352c mov ecx, esp */ ecx = esp;
  /* 67352e mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 673532 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 673533 call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x673538u); f_421220(c); RC_CHECKRET(0x673538u, 0x421220u, 0x673538u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673533u); }
  /* 673538 mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 67353d mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 673540 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 673542 call 0x60d960 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13740)) { c->esp -= 4; ST32(c->esp, 0x673547u); f_60d960(c); RC_CHECKRET(0x673547u, 0x60d960u, 0x673547u); } else rc_native(c, 0x60d960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x673542u); }
  /* 673547 push 0x89bc40 */ { uint32_t v = 0x89bc40u; esp -= 4; ST32(esp, v); }
  /* 67354c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 673550 call 0x41fe30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x673555u); f_41fe30(c); RC_CHECKRET(0x673555u, 0x41fe30u, 0x673555u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673550u); }
  /* 673555 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 673558 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 673559 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 67355d call 0x41fc00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x673562u); f_41fc00(c); RC_CHECKRET(0x673562u, 0x41fc00u, 0x673562u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67355du); }
  /* 673562 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673565 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 673569 mov ecx, esp */ ecx = esp;
  /* 67356b mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 67356f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673570 call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x673575u); f_421220(c); RC_CHECKRET(0x673575u, 0x421220u, 0x673575u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673570u); }
  /* 673575 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 67357b mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 67357e mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 673580 call 0x60db30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(13741)) { c->esp -= 4; ST32(c->esp, 0x673585u); f_60db30(c); RC_CHECKRET(0x673585u, 0x60db30u, 0x673585u); } else rc_native(c, 0x60db30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673580u); }
  /* 673585 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 673589 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 673591 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x673596u); f_4015c0(c); RC_CHECKRET(0x673596u, 0x4015c0u, 0x673596u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673591u); }
L_673596:
  /* 673596 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 673598 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 67359c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6735a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6735a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6735a5 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6735a8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x673490u); RC_RETCHK(edi, 0x673490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6735ab:
  /* 6735ab call 0x60c160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13677)) { c->esp -= 4; ST32(c->esp, 0x6735b0u); fi_60c160(c); RC_CHECKRET(0x6735b0u, 0x60c160u, 0x6735b0u); } else rc_native(c, 0x60c160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6735abu); }
  /* 6735b0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6735b2 jne 0x673596 */ if (!zf) { BARRIER; goto L_673596; }
  /* 6735b4 mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 6735b9 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6735bc mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 6735be call 0x60dc20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13745)) { c->esp -= 4; ST32(c->esp, 0x6735c3u); fi_60dc20(c); RC_CHECKRET(0x6735c3u, 0x60dc20u, 0x6735c3u); } else rc_native(c, 0x60dc20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6735beu); }
  /* 6735c3 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 6735c9 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6735cd mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6735d1 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 6735d5 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6735d9 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6735dd mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6735df add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6735e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6735e7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6735e9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6735f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6735f1 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6735f4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x673490u); RC_RETCHK(edi, 0x673490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673600(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15971);
  /* 673600 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673604 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67360a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67360d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 673613 mov eax, edx */ eax = edx;
  /* 673615 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 673617 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67361cu); f_822160(c); RC_CHECKRET(0x67361cu, 0x822160u, 0x67361cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x673617u); }
  /* 67361c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67361d mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 673622 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 673625 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 673627 call 0x60dbc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13743)) { c->esp -= 4; ST32(c->esp, 0x67362cu); fi_60dbc0(c); RC_CHECKRET(0x67362cu, 0x60dbc0u, 0x67362cu); } else rc_native(c, 0x60dbc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x673627u); }
  /* 67362c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67362e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673600u); RC_RETCHK(ebp, 0x673600u); RC_RETCHK(esi, 0x673600u); RC_RETCHK(edi, 0x673600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_673640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15972);
  /* 673640 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673644 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67364a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67364d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 673653 mov eax, edx */ eax = edx;
  /* 673655 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 673657 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67365cu); f_822160(c); RC_CHECKRET(0x67365cu, 0x822160u, 0x67365cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x673657u); }
  /* 67365c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67365d mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 673662 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 673665 call 0x60d560 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13733)) { c->esp -= 4; ST32(c->esp, 0x67366au); fi_60d560(c); RC_CHECKRET(0x67366au, 0x60d560u, 0x67366au); } else rc_native(c, 0x60d560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x673665u); }
  /* 67366a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67366c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673640u); RC_RETCHK(ebp, 0x673640u); RC_RETCHK(esi, 0x673640u); RC_RETCHK(edi, 0x673640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_673670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15973);
  /* 673670 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673674 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67367a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67367d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 673683 mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 673689 mov eax, edx */ eax = edx;
  /* 67368b mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 67368d mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 673690 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 673692 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673693 call 0x60dbd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13744)) { c->esp -= 4; ST32(c->esp, 0x673698u); f_60dbd0(c); RC_CHECKRET(0x673698u, 0x60dbd0u, 0x673698u); } else rc_native(c, 0x60dbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 673698 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67369a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673670u); RC_RETCHK(ebp, 0x673670u); RC_RETCHK(esi, 0x673670u); RC_RETCHK(edi, 0x673670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6736a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15974);
  /* 6736a0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6736a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6736a4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6736a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6736a6 mov esi, dword ptr [esp + 0x50] */ esi = LD32((uint32_t)(esp + 0x50u));
  /* 6736aa mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6736b0 add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6736b3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6736b4 mov edi, edx */ edi = edx;
  /* 6736b6 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6736bc fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6736be fmul dword ptr [0x89bc8c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x89bc8cu));
  /* 6736c4 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6736c9u); f_822160(c); RC_CHECKRET(0x6736c9u, 0x822160u, 0x6736c9u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6736c4u); }
  /* 6736c9 mov ebx, eax */ ebx = eax;
  /* 6736cb imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6736ce mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 6736d2 fild dword ptr [esp + 0x54] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 6736d6 fsubr dword ptr [edi] */ s0 = (rc_ff)LDF32((uint32_t)(edi)) - s0;
  /* 6736d8 fst dword ptr [edi] */ STF32((uint32_t)(edi), s0);
  /* 6736da fld st(0) */ s1 = (s0);
  /* 6736dc call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6736e1u); f_822160(c); RC_CHECKRET(0x6736e1u, 0x822160u, 0x6736e1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6736dcu); s0 = ST(0); FPOP(); }
  /* 6736e1 mov ebp, eax */ ebp = eax;
  /* 6736e3 mov dword ptr [esp + 0x54], ebp */ ST32((uint32_t)(esp + 0x54u), ebp);
  /* 6736e7 fisub dword ptr [esp + 0x54] */ s0 = s0 - (rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u));
  /* 6736eb fst dword ptr [edi] */ STF32((uint32_t)(edi), s0);
  /* 6736ed fmul dword ptr [0x87ea00] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ea00u));
  /* 6736f3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6736f8u); f_822160(c); RC_CHECKRET(0x6736f8u, 0x822160u, 0x6736f8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6736f3u); }
  /* 6736f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6736f9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6736fa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6736fb push 0x89bc7c */ { uint32_t v = 0x89bc7cu; esp -= 4; ST32(esp, v); }
  /* 673700 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 673704 push 0x40 */ { uint32_t v = 0x40u; esp -= 4; ST32(esp, v); }
  /* 673706 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673707 call dword ptr [0x86f32c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f32cu)); SYNC_OUT; rc_call(c, t, 0x67370du); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x673707u); }
  /* 67370d mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 673713 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673716 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 67371a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67371b call 0x5996c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x673720u); f_5996c0(c); RC_CHECKRET(0x673720u, 0x5996c0u, 0x673720u); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67371bu); }
  /* 673720 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 673726 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 673728 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67372e add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 673731 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 673732 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 673738 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673739 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 67373a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67373c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 67373d add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 673740 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6736a0u); RC_RETCHK(ebp, 0x6736a0u); RC_RETCHK(esi, 0x6736a0u); RC_RETCHK(edi, 0x6736a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673750(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15975);
  /* 673750 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 673751 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673752 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 673756 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 673757 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 67375d add edi, -8 */ { uint32_t a = edi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 673760 mov dword ptr [esi + 0x184], edi */ ST32((uint32_t)(esi + 0x184u), edi);
  /* 673766 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 673769 fmul dword ptr [0x87ea00] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ea00u));
  /* 67376f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x673774u); f_822160(c); RC_CHECKRET(0x673774u, 0x822160u, 0x673774u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67376fu); }
  /* 673774 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 673776 fmul dword ptr [0x87ea00] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ea00u));
  /* 67377c mov ebx, eax */ ebx = eax;
  /* 67377e call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x673783u); f_822160(c); RC_CHECKRET(0x673783u, 0x822160u, 0x673783u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67377eu); }
  /* 673783 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 673785 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 673787 setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 67378a mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 67378e fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 673792 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 673796 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 67379a mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 67379c mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6737a2 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6737a5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6737a6 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6737ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6737ad mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6737af pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6737b0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673750u); RC_RETCHK(ebp, 0x673750u); RC_RETCHK(esi, 0x673750u); RC_RETCHK(edi, 0x673750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6737c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15976);
  /* 6737c0 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 6737c6 call 0x54fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(9184)) { c->esp -= 4; ST32(c->esp, 0x6737cbu); f_54fbe0(c); RC_CHECKRET(0x6737cbu, 0x54fbe0u, 0x6737cbu); } else rc_native(c, 0x54fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6737cb mov ecx, dword ptr [0x937b1c] */ ecx = LD32((uint32_t)(0x937b1cu));
  /* 6737d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6737d3 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6737d5 call 0x60be90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13673)) { c->esp -= 4; ST32(c->esp, 0x6737dau); f_60be90(c); RC_CHECKRET(0x6737dau, 0x60be90u, 0x6737dau); } else rc_native(c, 0x60be90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6737da mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 6737df mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6737e2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6737e5 call 0x60e7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13769)) { c->esp -= 4; ST32(c->esp, 0x6737eau); fi_60e7c0(c); RC_CHECKRET(0x6737eau, 0x60e7c0u, 0x6737eau); } else rc_native(c, 0x60e7c0u); SYNC_IN_SEL(esp = c->esp);
  /* 6737ea mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6737f0 call 0x5bb5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11601)) { c->esp -= 4; ST32(c->esp, 0x6737f5u); fi_5bb5c0(c); RC_CHECKRET(0x6737f5u, 0x5bb5c0u, 0x6737f5u); } else rc_native(c, 0x5bb5c0u); SYNC_IN_SEL(esp = c->esp);
  /* 6737f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6737f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6737c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673800(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15977);
  /* 673800 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673804 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67380a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67380d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 673813 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 673815 fcomp dword ptr [0x89bca8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x89bca8u))); ;
  /* 67381b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67381d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 673820 jne 0x673835 */ if (!zf) { goto L_673835; }
  /* 673822 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 673824 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 67382a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67382b call 0x5baca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11564)) { c->esp -= 4; ST32(c->esp, 0x673830u); f_5baca0(c); RC_CHECKRET(0x673830u, 0x5baca0u, 0x673830u); } else rc_native(c, 0x5baca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67382bu); }
  /* 673830 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673832 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x673800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_673835:
  /* 673835 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 67383b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 67383d call 0x5baca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11564)) { c->esp -= 4; ST32(c->esp, 0x673842u); f_5baca0(c); RC_CHECKRET(0x673842u, 0x5baca0u, 0x673842u); } else rc_native(c, 0x5baca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67383du); }
  /* 673842 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673844 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x673800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15978);
  /* 673850 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673854 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67385a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67385d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 673863 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 673869 mov eax, edx */ eax = edx;
  /* 67386b mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 67386d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67386e call 0x5bad80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(11565)) { c->esp -= 4; ST32(c->esp, 0x673873u); f_5bad80(c); RC_CHECKRET(0x673873u, 0x5bad80u, 0x673873u); } else rc_native(c, 0x5bad80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 673873 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673875 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673880(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15979);
  /* 673880 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673884 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67388a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67388d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 673893 mov eax, edx */ eax = edx;
  /* 673895 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 673897 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67389cu); f_822160(c); RC_CHECKRET(0x67389cu, 0x822160u, 0x67389cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x673897u); }
  /* 67389c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67389d mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 6738a2 mov ecx, dword ptr [eax + 0xc0] */ ecx = LD32((uint32_t)(eax + 0xc0u));
  /* 6738a8 call 0x57c1b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(10173)) { c->esp -= 4; ST32(c->esp, 0x6738adu); f_57c1b0(c); RC_CHECKRET(0x6738adu, 0x57c1b0u, 0x6738adu); } else rc_native(c, 0x57c1b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6738a8u); }
  /* 6738ad mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6738af ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x673880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6738c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15980);
  /* 6738c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6738c4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6738ca add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6738cd mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6738d3 mov eax, edx */ eax = edx;
  /* 6738d5 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6738d7 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6738dcu); f_822160(c); RC_CHECKRET(0x6738dcu, 0x822160u, 0x6738dcu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6738d7u); }
  /* 6738dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6738dd mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 6738e2 mov ecx, dword ptr [eax + 0xc0] */ ecx = LD32((uint32_t)(eax + 0xc0u));
  /* 6738e8 call 0x57c1e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10174)) { c->esp -= 4; ST32(c->esp, 0x6738edu); f_57c1e0(c); RC_CHECKRET(0x6738edu, 0x57c1e0u, 0x6738edu); } else rc_native(c, 0x57c1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6738e8u); }
  /* 6738ed mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6738ef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6738c0u); RC_RETCHK(ebp, 0x6738c0u); RC_RETCHK(esi, 0x6738c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673900(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15981);
  /* 673900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673904 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67390a add edx, -0x18 */ { uint32_t a = edx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67390d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67390e mov esi, edx */ esi = edx;
  /* 673910 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 673916 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 673919 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 67391c mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 67391f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673920 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673921 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x673926u); f_822160(c); RC_CHECKRET(0x673926u, 0x822160u, 0x673926u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x673921u); }
  /* 673926 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 673928 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 67392b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67392c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 67392f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 673930 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673931 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x673936u); f_822160(c); RC_CHECKRET(0x673936u, 0x822160u, 0x673936u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x673931u); }
  /* 673936 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673937 call 0x5bc8b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(11664)) { c->esp -= 4; ST32(c->esp, 0x67393cu); f_5bc8b0(c); RC_CHECKRET(0x67393cu, 0x5bc8b0u, 0x67393cu); } else rc_native(c, 0x5bc8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x673937u); }
  /* 67393c add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67393f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673941 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673942 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x673900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15982);
  /* 673950 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673954 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673955 mov esi, ecx */ esi = ecx;
  /* 673957 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67395b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67395c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67395d mov ecx, esi */ ecx = esi;
  /* 67395f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673964u); f_58ede0(c); RC_CHECKRET(0x673964u, 0x58ede0u, 0x673964u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673964 mov dword ptr [esi], 0x89bcd8 */ ST32((uint32_t)(esi), 0x89bcd8u);
  /* 67396a mov eax, esi */ eax = esi;
  /* 67396c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67396d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673950u); RC_RETCHK(ebp, 0x673950u); RC_RETCHK(esi, 0x673950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15983);
  /* 673970 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673975 mov esi, ecx */ esi = ecx;
  /* 673977 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67397b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67397c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67397d mov ecx, esi */ ecx = esi;
  /* 67397f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673984u); f_58ede0(c); RC_CHECKRET(0x673984u, 0x58ede0u, 0x673984u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673984 mov dword ptr [esi], 0x89bce0 */ ST32((uint32_t)(esi), 0x89bce0u);
  /* 67398a mov eax, esi */ eax = esi;
  /* 67398c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67398d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673970u); RC_RETCHK(ebp, 0x673970u); RC_RETCHK(esi, 0x673970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15984);
  /* 673990 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673994 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673995 mov esi, ecx */ esi = ecx;
  /* 673997 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67399b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67399c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67399d mov ecx, esi */ ecx = esi;
  /* 67399f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6739a4u); f_58ede0(c); RC_CHECKRET(0x6739a4u, 0x58ede0u, 0x6739a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6739a4 mov dword ptr [esi], 0x89bce8 */ ST32((uint32_t)(esi), 0x89bce8u);
  /* 6739aa mov eax, esi */ eax = esi;
  /* 6739ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6739ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673990u); RC_RETCHK(ebp, 0x673990u); RC_RETCHK(esi, 0x673990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6739b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15985);
  /* 6739b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6739b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6739b5 mov esi, ecx */ esi = ecx;
  /* 6739b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6739bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6739bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6739bd mov ecx, esi */ ecx = esi;
  /* 6739bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6739c4u); f_58ede0(c); RC_CHECKRET(0x6739c4u, 0x58ede0u, 0x6739c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6739c4 mov dword ptr [esi], 0x89bcf0 */ ST32((uint32_t)(esi), 0x89bcf0u);
  /* 6739ca mov eax, esi */ eax = esi;
  /* 6739cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6739cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6739b0u); RC_RETCHK(ebp, 0x6739b0u); RC_RETCHK(esi, 0x6739b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6739d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15986);
  /* 6739d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6739d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6739d5 mov esi, ecx */ esi = ecx;
  /* 6739d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6739db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6739dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6739dd mov ecx, esi */ ecx = esi;
  /* 6739df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6739e4u); f_58ede0(c); RC_CHECKRET(0x6739e4u, 0x58ede0u, 0x6739e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6739e4 mov dword ptr [esi], 0x89bcf8 */ ST32((uint32_t)(esi), 0x89bcf8u);
  /* 6739ea mov eax, esi */ eax = esi;
  /* 6739ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6739ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6739d0u); RC_RETCHK(ebp, 0x6739d0u); RC_RETCHK(esi, 0x6739d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6739f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15987);
  /* 6739f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6739f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6739f5 mov esi, ecx */ esi = ecx;
  /* 6739f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6739fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6739fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6739fd mov ecx, esi */ ecx = esi;
  /* 6739ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673a04u); f_58ede0(c); RC_CHECKRET(0x673a04u, 0x58ede0u, 0x673a04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673a04 mov dword ptr [esi], 0x89bd00 */ ST32((uint32_t)(esi), 0x89bd00u);
  /* 673a0a mov eax, esi */ eax = esi;
  /* 673a0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673a0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6739f0u); RC_RETCHK(ebp, 0x6739f0u); RC_RETCHK(esi, 0x6739f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15988);
  /* 673a10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673a14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673a15 mov esi, ecx */ esi = ecx;
  /* 673a17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673a1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673a1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673a1d mov ecx, esi */ ecx = esi;
  /* 673a1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673a24u); f_58ede0(c); RC_CHECKRET(0x673a24u, 0x58ede0u, 0x673a24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673a24 mov dword ptr [esi], 0x89bd08 */ ST32((uint32_t)(esi), 0x89bd08u);
  /* 673a2a mov eax, esi */ eax = esi;
  /* 673a2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673a2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673a10u); RC_RETCHK(ebp, 0x673a10u); RC_RETCHK(esi, 0x673a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15989);
  /* 673a30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673a34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673a35 mov esi, ecx */ esi = ecx;
  /* 673a37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673a3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673a3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673a3d mov ecx, esi */ ecx = esi;
  /* 673a3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673a44u); f_58ede0(c); RC_CHECKRET(0x673a44u, 0x58ede0u, 0x673a44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673a44 mov dword ptr [esi], 0x89bd10 */ ST32((uint32_t)(esi), 0x89bd10u);
  /* 673a4a mov eax, esi */ eax = esi;
  /* 673a4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673a4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673a30u); RC_RETCHK(ebp, 0x673a30u); RC_RETCHK(esi, 0x673a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15990);
  /* 673a50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673a54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673a55 mov esi, ecx */ esi = ecx;
  /* 673a57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673a5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673a5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673a5d mov ecx, esi */ ecx = esi;
  /* 673a5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673a64u); f_58ede0(c); RC_CHECKRET(0x673a64u, 0x58ede0u, 0x673a64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673a64 mov dword ptr [esi], 0x89bd18 */ ST32((uint32_t)(esi), 0x89bd18u);
  /* 673a6a mov eax, esi */ eax = esi;
  /* 673a6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673a6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673a50u); RC_RETCHK(ebp, 0x673a50u); RC_RETCHK(esi, 0x673a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15991);
  /* 673a70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673a74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673a75 mov esi, ecx */ esi = ecx;
  /* 673a77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673a7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673a7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673a7d mov ecx, esi */ ecx = esi;
  /* 673a7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673a84u); f_58ede0(c); RC_CHECKRET(0x673a84u, 0x58ede0u, 0x673a84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673a84 mov dword ptr [esi], 0x89bd20 */ ST32((uint32_t)(esi), 0x89bd20u);
  /* 673a8a mov eax, esi */ eax = esi;
  /* 673a8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673a8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673a70u); RC_RETCHK(ebp, 0x673a70u); RC_RETCHK(esi, 0x673a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15992);
  /* 673a90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673a94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673a95 mov esi, ecx */ esi = ecx;
  /* 673a97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673a9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673a9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673a9d mov ecx, esi */ ecx = esi;
  /* 673a9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673aa4u); f_58ede0(c); RC_CHECKRET(0x673aa4u, 0x58ede0u, 0x673aa4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673aa4 mov dword ptr [esi], 0x89bd28 */ ST32((uint32_t)(esi), 0x89bd28u);
  /* 673aaa mov eax, esi */ eax = esi;
  /* 673aac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673aad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673a90u); RC_RETCHK(ebp, 0x673a90u); RC_RETCHK(esi, 0x673a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15993);
  /* 673ab0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ab4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ab5 mov esi, ecx */ esi = ecx;
  /* 673ab7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673abb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673abc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673abd mov ecx, esi */ ecx = esi;
  /* 673abf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673ac4u); f_58ede0(c); RC_CHECKRET(0x673ac4u, 0x58ede0u, 0x673ac4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673ac4 mov dword ptr [esi], 0x89bd30 */ ST32((uint32_t)(esi), 0x89bd30u);
  /* 673aca mov eax, esi */ eax = esi;
  /* 673acc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673acd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ab0u); RC_RETCHK(ebp, 0x673ab0u); RC_RETCHK(esi, 0x673ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15994);
  /* 673ad0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ad4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ad5 mov esi, ecx */ esi = ecx;
  /* 673ad7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673adb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673adc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673add mov ecx, esi */ ecx = esi;
  /* 673adf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673ae4u); f_58ede0(c); RC_CHECKRET(0x673ae4u, 0x58ede0u, 0x673ae4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673ae4 mov dword ptr [esi], 0x89bd38 */ ST32((uint32_t)(esi), 0x89bd38u);
  /* 673aea mov eax, esi */ eax = esi;
  /* 673aec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673aed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ad0u); RC_RETCHK(ebp, 0x673ad0u); RC_RETCHK(esi, 0x673ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673af0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15995);
  /* 673af0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 673af4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673af5 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 673afb add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 673afe mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 673b04 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 673b0a mov ecx, dword ptr [ecx + 0x230] */ ecx = LD32((uint32_t)(ecx + 0x230u));
  /* 673b10 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 673b12 mov eax, esi */ eax = esi;
  /* 673b14 je 0x673b5d */ if (zf) { goto L_673b5d; }
  /* 673b16 mov esi, dword ptr [ecx + 0x8c] */ esi = LD32((uint32_t)(ecx + 0x8cu));
  /* 673b1c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 673b1e je 0x673b5d */ if (zf) { goto L_673b5d; }
  /* 673b20 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 673b26 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 673b27 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 673b29 fucompp  */ FCMP(s1, s0); ; ;
  /* 673b2b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 673b2d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 673b30 jnp 0x673b36 */ if (!pf) { goto L_673b36; }
  /* 673b32 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673b34 jmp 0x673b38 */ goto L_673b38;
L_673b36:
  /* 673b36 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_673b38;
L_673b38:
  /* 673b38 mov ecx, esi */ ecx = esi;
  /* 673b3a call 0x449340 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2278)) { c->esp -= 4; ST32(c->esp, 0x673b3fu); fi_449340(c); RC_CHECKRET(0x673b3fu, 0x449340u, 0x673b3fu); } else rc_native(c, 0x449340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x673b3au); }
  /* 673b3f cmp bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 673b41 je 0x673b5c */ if (zf) { goto L_673b5c; }
  /* 673b43 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 673b45 mov ecx, esi */ ecx = esi;
  /* 673b47 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 673b49 je 0x673b57 */ if (zf) { goto L_673b57; }
  /* 673b4b call 0x449370 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2280)) { c->esp -= 4; ST32(c->esp, 0x673b50u); f_449370(c); RC_CHECKRET(0x673b50u, 0x449370u, 0x673b50u); } else rc_native(c, 0x449370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x673b4bu); }
  /* 673b50 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 673b51 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673b53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673b54 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x673af0u); RC_RETCHK(ebp, 0x673af0u); RC_RETCHK(esi, 0x673af0u); RC_RETCHK(edi, 0x673af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
L_673b57:
  /* 673b57 call 0x449350 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2279)) { c->esp -= 4; ST32(c->esp, 0x673b5cu); f_449350(c); RC_CHECKRET(0x673b5cu, 0x449350u, 0x673b5cu); } else rc_native(c, 0x449350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x673b57u); }
L_673b5c:
  /* 673b5c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_673b5d:
  /* 673b5d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673b5f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673b60 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x673af0u); RC_RETCHK(ebp, 0x673af0u); RC_RETCHK(esi, 0x673af0u); RC_RETCHK(edi, 0x673af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_673b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15996);
  /* 673b70 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 673b75 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 673b7b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 673b7d je 0x673b8e */ if (zf) { goto L_673b8e; }
  /* 673b7f mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 673b85 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 673b87 je 0x673b8e */ if (zf) { goto L_673b8e; }
  /* 673b89 call 0x4735c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(3458)) { c->esp -= 4; ST32(c->esp, 0x673b8eu); f_4735c0(c); RC_CHECKRET(0x673b8eu, 0x4735c0u, 0x673b8eu); } else rc_native(c, 0x4735c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
L_673b8e:
  /* 673b8e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 673b90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673b70u); RC_RETCHK(ebp, 0x673b70u); RC_RETCHK(edi, 0x673b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_673ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15997);
  /* 673ba0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ba5 mov esi, ecx */ esi = ecx;
  /* 673ba7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673bab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673bac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673bad mov ecx, esi */ ecx = esi;
  /* 673baf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673bb4u); f_58ede0(c); RC_CHECKRET(0x673bb4u, 0x58ede0u, 0x673bb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673bb4 mov dword ptr [esi], 0x89bee4 */ ST32((uint32_t)(esi), 0x89bee4u);
  /* 673bba mov eax, esi */ eax = esi;
  /* 673bbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673bbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ba0u); RC_RETCHK(ebp, 0x673ba0u); RC_RETCHK(esi, 0x673ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15998);
  /* 673bc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673bc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673bc5 mov esi, ecx */ esi = ecx;
  /* 673bc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673bcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673bcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673bcd mov ecx, esi */ ecx = esi;
  /* 673bcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673bd4u); f_58ede0(c); RC_CHECKRET(0x673bd4u, 0x58ede0u, 0x673bd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673bd4 mov dword ptr [esi], 0x89beec */ ST32((uint32_t)(esi), 0x89beecu);
  /* 673bda mov eax, esi */ eax = esi;
  /* 673bdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673bdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673bc0u); RC_RETCHK(ebp, 0x673bc0u); RC_RETCHK(esi, 0x673bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15999);
  /* 673be0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673be4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673be5 mov esi, ecx */ esi = ecx;
  /* 673be7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673beb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673bec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673bed mov ecx, esi */ ecx = esi;
  /* 673bef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673bf4u); f_58ede0(c); RC_CHECKRET(0x673bf4u, 0x58ede0u, 0x673bf4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673bf4 mov dword ptr [esi], 0x89bef4 */ ST32((uint32_t)(esi), 0x89bef4u);
  /* 673bfa mov eax, esi */ eax = esi;
  /* 673bfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673bfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673be0u); RC_RETCHK(ebp, 0x673be0u); RC_RETCHK(esi, 0x673be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16000);
  /* 673c00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673c04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673c05 mov esi, ecx */ esi = ecx;
  /* 673c07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673c0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673c0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673c0d mov ecx, esi */ ecx = esi;
  /* 673c0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673c14u); f_58ede0(c); RC_CHECKRET(0x673c14u, 0x58ede0u, 0x673c14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673c14 mov dword ptr [esi], 0x89befc */ ST32((uint32_t)(esi), 0x89befcu);
  /* 673c1a mov eax, esi */ eax = esi;
  /* 673c1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673c1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673c00u); RC_RETCHK(ebp, 0x673c00u); RC_RETCHK(esi, 0x673c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16001);
  /* 673c20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673c24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673c25 mov esi, ecx */ esi = ecx;
  /* 673c27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673c2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673c2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673c2d mov ecx, esi */ ecx = esi;
  /* 673c2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673c34u); f_58ede0(c); RC_CHECKRET(0x673c34u, 0x58ede0u, 0x673c34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673c34 mov dword ptr [esi], 0x89bf04 */ ST32((uint32_t)(esi), 0x89bf04u);
  /* 673c3a mov eax, esi */ eax = esi;
  /* 673c3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673c3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673c20u); RC_RETCHK(ebp, 0x673c20u); RC_RETCHK(esi, 0x673c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16002);
  /* 673c40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673c44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673c45 mov esi, ecx */ esi = ecx;
  /* 673c47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673c4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673c4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673c4d mov ecx, esi */ ecx = esi;
  /* 673c4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673c54u); f_58ede0(c); RC_CHECKRET(0x673c54u, 0x58ede0u, 0x673c54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673c54 mov dword ptr [esi], 0x89bf0c */ ST32((uint32_t)(esi), 0x89bf0cu);
  /* 673c5a mov eax, esi */ eax = esi;
  /* 673c5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673c5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673c40u); RC_RETCHK(ebp, 0x673c40u); RC_RETCHK(esi, 0x673c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16003);
  /* 673c60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673c64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673c65 mov esi, ecx */ esi = ecx;
  /* 673c67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673c6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673c6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673c6d mov ecx, esi */ ecx = esi;
  /* 673c6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673c74u); f_58ede0(c); RC_CHECKRET(0x673c74u, 0x58ede0u, 0x673c74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673c74 mov dword ptr [esi], 0x89bf14 */ ST32((uint32_t)(esi), 0x89bf14u);
  /* 673c7a mov eax, esi */ eax = esi;
  /* 673c7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673c7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673c60u); RC_RETCHK(ebp, 0x673c60u); RC_RETCHK(esi, 0x673c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16004);
  /* 673c80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673c84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673c85 mov esi, ecx */ esi = ecx;
  /* 673c87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673c8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673c8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673c8d mov ecx, esi */ ecx = esi;
  /* 673c8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673c94u); f_58ede0(c); RC_CHECKRET(0x673c94u, 0x58ede0u, 0x673c94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673c94 mov dword ptr [esi], 0x89bf1c */ ST32((uint32_t)(esi), 0x89bf1cu);
  /* 673c9a mov eax, esi */ eax = esi;
  /* 673c9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673c9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673c80u); RC_RETCHK(ebp, 0x673c80u); RC_RETCHK(esi, 0x673c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16005);
  /* 673ca0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ca4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ca5 mov esi, ecx */ esi = ecx;
  /* 673ca7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673cab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673cac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673cad mov ecx, esi */ ecx = esi;
  /* 673caf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673cb4u); f_58ede0(c); RC_CHECKRET(0x673cb4u, 0x58ede0u, 0x673cb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673cb4 mov dword ptr [esi], 0x89bf24 */ ST32((uint32_t)(esi), 0x89bf24u);
  /* 673cba mov eax, esi */ eax = esi;
  /* 673cbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673cbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ca0u); RC_RETCHK(ebp, 0x673ca0u); RC_RETCHK(esi, 0x673ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16006);
  /* 673cc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673cc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673cc5 mov esi, ecx */ esi = ecx;
  /* 673cc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673ccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673ccc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673ccd mov ecx, esi */ ecx = esi;
  /* 673ccf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673cd4u); f_58ede0(c); RC_CHECKRET(0x673cd4u, 0x58ede0u, 0x673cd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673cd4 mov dword ptr [esi], 0x89bf2c */ ST32((uint32_t)(esi), 0x89bf2cu);
  /* 673cda mov eax, esi */ eax = esi;
  /* 673cdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673cdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673cc0u); RC_RETCHK(ebp, 0x673cc0u); RC_RETCHK(esi, 0x673cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16007);
  /* 673ce0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ce4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ce5 mov esi, ecx */ esi = ecx;
  /* 673ce7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673ceb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673cec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673ced mov ecx, esi */ ecx = esi;
  /* 673cef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673cf4u); f_58ede0(c); RC_CHECKRET(0x673cf4u, 0x58ede0u, 0x673cf4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673cf4 mov dword ptr [esi], 0x89bf34 */ ST32((uint32_t)(esi), 0x89bf34u);
  /* 673cfa mov eax, esi */ eax = esi;
  /* 673cfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673cfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ce0u); RC_RETCHK(ebp, 0x673ce0u); RC_RETCHK(esi, 0x673ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16008);
  /* 673d00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673d04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673d05 mov esi, ecx */ esi = ecx;
  /* 673d07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673d0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673d0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673d0d mov ecx, esi */ ecx = esi;
  /* 673d0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673d14u); f_58ede0(c); RC_CHECKRET(0x673d14u, 0x58ede0u, 0x673d14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673d14 mov dword ptr [esi], 0x89bf3c */ ST32((uint32_t)(esi), 0x89bf3cu);
  /* 673d1a mov eax, esi */ eax = esi;
  /* 673d1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673d1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673d00u); RC_RETCHK(ebp, 0x673d00u); RC_RETCHK(esi, 0x673d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16009);
  /* 673d20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673d24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673d25 mov esi, ecx */ esi = ecx;
  /* 673d27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673d2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673d2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673d2d mov ecx, esi */ ecx = esi;
  /* 673d2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673d34u); f_58ede0(c); RC_CHECKRET(0x673d34u, 0x58ede0u, 0x673d34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673d34 mov dword ptr [esi], 0x89bf44 */ ST32((uint32_t)(esi), 0x89bf44u);
  /* 673d3a mov eax, esi */ eax = esi;
  /* 673d3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673d3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673d20u); RC_RETCHK(ebp, 0x673d20u); RC_RETCHK(esi, 0x673d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16010);
  /* 673d40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673d44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673d45 mov esi, ecx */ esi = ecx;
  /* 673d47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673d4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673d4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673d4d mov ecx, esi */ ecx = esi;
  /* 673d4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673d54u); f_58ede0(c); RC_CHECKRET(0x673d54u, 0x58ede0u, 0x673d54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673d54 mov dword ptr [esi], 0x89bf4c */ ST32((uint32_t)(esi), 0x89bf4cu);
  /* 673d5a mov eax, esi */ eax = esi;
  /* 673d5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673d5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673d40u); RC_RETCHK(ebp, 0x673d40u); RC_RETCHK(esi, 0x673d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16011);
  /* 673d60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673d64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673d65 mov esi, ecx */ esi = ecx;
  /* 673d67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673d6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673d6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673d6d mov ecx, esi */ ecx = esi;
  /* 673d6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673d74u); f_58ede0(c); RC_CHECKRET(0x673d74u, 0x58ede0u, 0x673d74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673d74 mov dword ptr [esi], 0x89bf64 */ ST32((uint32_t)(esi), 0x89bf64u);
  /* 673d7a mov eax, esi */ eax = esi;
  /* 673d7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673d7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673d60u); RC_RETCHK(ebp, 0x673d60u); RC_RETCHK(esi, 0x673d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16012);
  /* 673d80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673d84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673d85 mov esi, ecx */ esi = ecx;
  /* 673d87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673d8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673d8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673d8d mov ecx, esi */ ecx = esi;
  /* 673d8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673d94u); f_58ede0(c); RC_CHECKRET(0x673d94u, 0x58ede0u, 0x673d94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673d94 mov dword ptr [esi], 0x89bf6c */ ST32((uint32_t)(esi), 0x89bf6cu);
  /* 673d9a mov eax, esi */ eax = esi;
  /* 673d9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673d9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673d80u); RC_RETCHK(ebp, 0x673d80u); RC_RETCHK(esi, 0x673d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16013);
  /* 673da0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673da4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673da5 mov esi, ecx */ esi = ecx;
  /* 673da7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673dab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673dac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673dad mov ecx, esi */ ecx = esi;
  /* 673daf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673db4u); f_58ede0(c); RC_CHECKRET(0x673db4u, 0x58ede0u, 0x673db4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673db4 mov dword ptr [esi], 0x89bf74 */ ST32((uint32_t)(esi), 0x89bf74u);
  /* 673dba mov eax, esi */ eax = esi;
  /* 673dbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673dbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673da0u); RC_RETCHK(ebp, 0x673da0u); RC_RETCHK(esi, 0x673da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16014);
  /* 673dc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673dc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673dc5 mov esi, ecx */ esi = ecx;
  /* 673dc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673dcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673dcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673dcd mov ecx, esi */ ecx = esi;
  /* 673dcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673dd4u); f_58ede0(c); RC_CHECKRET(0x673dd4u, 0x58ede0u, 0x673dd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673dd4 mov dword ptr [esi], 0x89bf7c */ ST32((uint32_t)(esi), 0x89bf7cu);
  /* 673dda mov eax, esi */ eax = esi;
  /* 673ddc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673ddd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673dc0u); RC_RETCHK(ebp, 0x673dc0u); RC_RETCHK(esi, 0x673dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16015);
  /* 673de0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673de4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673de5 mov esi, ecx */ esi = ecx;
  /* 673de7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673dec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673ded mov ecx, esi */ ecx = esi;
  /* 673def call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673df4u); f_58ede0(c); RC_CHECKRET(0x673df4u, 0x58ede0u, 0x673df4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673df4 mov dword ptr [esi], 0x89bf84 */ ST32((uint32_t)(esi), 0x89bf84u);
  /* 673dfa mov eax, esi */ eax = esi;
  /* 673dfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673dfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673de0u); RC_RETCHK(ebp, 0x673de0u); RC_RETCHK(esi, 0x673de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16016);
  /* 673e00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673e04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673e05 mov esi, ecx */ esi = ecx;
  /* 673e07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673e0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673e0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673e0d mov ecx, esi */ ecx = esi;
  /* 673e0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673e14u); f_58ede0(c); RC_CHECKRET(0x673e14u, 0x58ede0u, 0x673e14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673e14 mov dword ptr [esi], 0x89bf8c */ ST32((uint32_t)(esi), 0x89bf8cu);
  /* 673e1a mov eax, esi */ eax = esi;
  /* 673e1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673e1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673e00u); RC_RETCHK(ebp, 0x673e00u); RC_RETCHK(esi, 0x673e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16017);
  /* 673e20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673e24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673e25 mov esi, ecx */ esi = ecx;
  /* 673e27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673e2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673e2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673e2d mov ecx, esi */ ecx = esi;
  /* 673e2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673e34u); f_58ede0(c); RC_CHECKRET(0x673e34u, 0x58ede0u, 0x673e34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673e34 mov dword ptr [esi], 0x89bf94 */ ST32((uint32_t)(esi), 0x89bf94u);
  /* 673e3a mov eax, esi */ eax = esi;
  /* 673e3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673e3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673e20u); RC_RETCHK(ebp, 0x673e20u); RC_RETCHK(esi, 0x673e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16018);
  /* 673e40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673e44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673e45 mov esi, ecx */ esi = ecx;
  /* 673e47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673e4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673e4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673e4d mov ecx, esi */ ecx = esi;
  /* 673e4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673e54u); f_58ede0(c); RC_CHECKRET(0x673e54u, 0x58ede0u, 0x673e54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673e54 mov dword ptr [esi], 0x89bf9c */ ST32((uint32_t)(esi), 0x89bf9cu);
  /* 673e5a mov eax, esi */ eax = esi;
  /* 673e5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673e5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673e40u); RC_RETCHK(ebp, 0x673e40u); RC_RETCHK(esi, 0x673e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16019);
  /* 673e60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673e64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673e65 mov esi, ecx */ esi = ecx;
  /* 673e67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673e6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673e6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673e6d mov ecx, esi */ ecx = esi;
  /* 673e6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673e74u); f_58ede0(c); RC_CHECKRET(0x673e74u, 0x58ede0u, 0x673e74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673e74 mov dword ptr [esi], 0x89bfa4 */ ST32((uint32_t)(esi), 0x89bfa4u);
  /* 673e7a mov eax, esi */ eax = esi;
  /* 673e7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673e7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673e60u); RC_RETCHK(ebp, 0x673e60u); RC_RETCHK(esi, 0x673e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16020);
  /* 673e80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673e84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673e85 mov esi, ecx */ esi = ecx;
  /* 673e87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673e8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673e8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673e8d mov ecx, esi */ ecx = esi;
  /* 673e8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673e94u); f_58ede0(c); RC_CHECKRET(0x673e94u, 0x58ede0u, 0x673e94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673e94 mov dword ptr [esi], 0x89bfac */ ST32((uint32_t)(esi), 0x89bfacu);
  /* 673e9a mov eax, esi */ eax = esi;
  /* 673e9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673e9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673e80u); RC_RETCHK(ebp, 0x673e80u); RC_RETCHK(esi, 0x673e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16021);
  /* 673ea0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ea4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ea5 mov esi, ecx */ esi = ecx;
  /* 673ea7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673eab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673eac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673ead mov ecx, esi */ ecx = esi;
  /* 673eaf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673eb4u); f_58ede0(c); RC_CHECKRET(0x673eb4u, 0x58ede0u, 0x673eb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673eb4 mov dword ptr [esi], 0x89bfb4 */ ST32((uint32_t)(esi), 0x89bfb4u);
  /* 673eba mov eax, esi */ eax = esi;
  /* 673ebc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673ebd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ea0u); RC_RETCHK(ebp, 0x673ea0u); RC_RETCHK(esi, 0x673ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16022);
  /* 673ec0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ec4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ec5 mov esi, ecx */ esi = ecx;
  /* 673ec7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673ecb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673ecc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673ecd mov ecx, esi */ ecx = esi;
  /* 673ecf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673ed4u); f_58ede0(c); RC_CHECKRET(0x673ed4u, 0x58ede0u, 0x673ed4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673ed4 mov dword ptr [esi], 0x89bfbc */ ST32((uint32_t)(esi), 0x89bfbcu);
  /* 673eda mov eax, esi */ eax = esi;
  /* 673edc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673edd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ec0u); RC_RETCHK(ebp, 0x673ec0u); RC_RETCHK(esi, 0x673ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16023);
  /* 673ee0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673ee4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673ee5 mov esi, ecx */ esi = ecx;
  /* 673ee7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673eeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673eec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673eed mov ecx, esi */ ecx = esi;
  /* 673eef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673ef4u); f_58ede0(c); RC_CHECKRET(0x673ef4u, 0x58ede0u, 0x673ef4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673ef4 mov dword ptr [esi], 0x89bfc4 */ ST32((uint32_t)(esi), 0x89bfc4u);
  /* 673efa mov eax, esi */ eax = esi;
  /* 673efc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673efd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673ee0u); RC_RETCHK(ebp, 0x673ee0u); RC_RETCHK(esi, 0x673ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16024);
  /* 673f00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673f04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673f05 mov esi, ecx */ esi = ecx;
  /* 673f07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673f0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673f0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673f0d mov ecx, esi */ ecx = esi;
  /* 673f0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673f14u); f_58ede0(c); RC_CHECKRET(0x673f14u, 0x58ede0u, 0x673f14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673f14 mov dword ptr [esi], 0x89bfdc */ ST32((uint32_t)(esi), 0x89bfdcu);
  /* 673f1a mov eax, esi */ eax = esi;
  /* 673f1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673f1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673f00u); RC_RETCHK(ebp, 0x673f00u); RC_RETCHK(esi, 0x673f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16025);
  /* 673f20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673f24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673f25 mov esi, ecx */ esi = ecx;
  /* 673f27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673f2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673f2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673f2d mov ecx, esi */ ecx = esi;
  /* 673f2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673f34u); f_58ede0(c); RC_CHECKRET(0x673f34u, 0x58ede0u, 0x673f34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673f34 mov dword ptr [esi], 0x89bfe4 */ ST32((uint32_t)(esi), 0x89bfe4u);
  /* 673f3a mov eax, esi */ eax = esi;
  /* 673f3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673f3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673f20u); RC_RETCHK(ebp, 0x673f20u); RC_RETCHK(esi, 0x673f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16026);
  /* 673f40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673f44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673f45 mov esi, ecx */ esi = ecx;
  /* 673f47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673f4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673f4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673f4d mov ecx, esi */ ecx = esi;
  /* 673f4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673f54u); f_58ede0(c); RC_CHECKRET(0x673f54u, 0x58ede0u, 0x673f54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673f54 mov dword ptr [esi], 0x89bfec */ ST32((uint32_t)(esi), 0x89bfecu);
  /* 673f5a mov eax, esi */ eax = esi;
  /* 673f5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673f5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673f40u); RC_RETCHK(ebp, 0x673f40u); RC_RETCHK(esi, 0x673f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16027);
  /* 673f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673f64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673f65 mov esi, ecx */ esi = ecx;
  /* 673f67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673f6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673f6d mov ecx, esi */ ecx = esi;
  /* 673f6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673f74u); f_58ede0(c); RC_CHECKRET(0x673f74u, 0x58ede0u, 0x673f74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673f74 mov dword ptr [esi], 0x89bff4 */ ST32((uint32_t)(esi), 0x89bff4u);
  /* 673f7a mov eax, esi */ eax = esi;
  /* 673f7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673f7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673f60u); RC_RETCHK(ebp, 0x673f60u); RC_RETCHK(esi, 0x673f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16028);
  /* 673f80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673f84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673f85 mov esi, ecx */ esi = ecx;
  /* 673f87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673f8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673f8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673f8d mov ecx, esi */ ecx = esi;
  /* 673f8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673f94u); f_58ede0(c); RC_CHECKRET(0x673f94u, 0x58ede0u, 0x673f94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673f94 mov dword ptr [esi], 0x89bffc */ ST32((uint32_t)(esi), 0x89bffcu);
  /* 673f9a mov eax, esi */ eax = esi;
  /* 673f9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673f9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673f80u); RC_RETCHK(ebp, 0x673f80u); RC_RETCHK(esi, 0x673f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16029);
  /* 673fa0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673fa4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673fa5 mov esi, ecx */ esi = ecx;
  /* 673fa7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673fab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673fac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673fad mov ecx, esi */ ecx = esi;
  /* 673faf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673fb4u); f_58ede0(c); RC_CHECKRET(0x673fb4u, 0x58ede0u, 0x673fb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673fb4 mov dword ptr [esi], 0x89c004 */ ST32((uint32_t)(esi), 0x89c004u);
  /* 673fba mov eax, esi */ eax = esi;
  /* 673fbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673fbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673fa0u); RC_RETCHK(ebp, 0x673fa0u); RC_RETCHK(esi, 0x673fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16030);
  /* 673fc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673fc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673fc5 mov esi, ecx */ esi = ecx;
  /* 673fc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673fcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673fcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673fcd mov ecx, esi */ ecx = esi;
  /* 673fcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673fd4u); f_58ede0(c); RC_CHECKRET(0x673fd4u, 0x58ede0u, 0x673fd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673fd4 mov dword ptr [esi], 0x89c00c */ ST32((uint32_t)(esi), 0x89c00cu);
  /* 673fda mov eax, esi */ eax = esi;
  /* 673fdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673fdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673fc0u); RC_RETCHK(ebp, 0x673fc0u); RC_RETCHK(esi, 0x673fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_673fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16031);
  /* 673fe0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 673fe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 673fe5 mov esi, ecx */ esi = ecx;
  /* 673fe7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 673feb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 673fec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 673fed mov ecx, esi */ ecx = esi;
  /* 673fef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x673ff4u); f_58ede0(c); RC_CHECKRET(0x673ff4u, 0x58ede0u, 0x673ff4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 673ff4 mov dword ptr [esi], 0x89c014 */ ST32((uint32_t)(esi), 0x89c014u);
  /* 673ffa mov eax, esi */ eax = esi;
  /* 673ffc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 673ffd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x673fe0u); RC_RETCHK(ebp, 0x673fe0u); RC_RETCHK(esi, 0x673fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16032);
  /* 674000 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674004 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674005 mov esi, ecx */ esi = ecx;
  /* 674007 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67400b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67400c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67400d mov ecx, esi */ ecx = esi;
  /* 67400f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674014u); f_58ede0(c); RC_CHECKRET(0x674014u, 0x58ede0u, 0x674014u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674014 mov dword ptr [esi], 0x89c01c */ ST32((uint32_t)(esi), 0x89c01cu);
  /* 67401a mov eax, esi */ eax = esi;
  /* 67401c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67401d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674000u); RC_RETCHK(ebp, 0x674000u); RC_RETCHK(esi, 0x674000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16033);
  /* 674020 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674024 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674025 mov esi, ecx */ esi = ecx;
  /* 674027 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67402b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67402c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67402d mov ecx, esi */ ecx = esi;
  /* 67402f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674034u); f_58ede0(c); RC_CHECKRET(0x674034u, 0x58ede0u, 0x674034u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674034 mov dword ptr [esi], 0x89c024 */ ST32((uint32_t)(esi), 0x89c024u);
  /* 67403a mov eax, esi */ eax = esi;
  /* 67403c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67403d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674020u); RC_RETCHK(ebp, 0x674020u); RC_RETCHK(esi, 0x674020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16034);
  /* 674040 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674044 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674045 mov esi, ecx */ esi = ecx;
  /* 674047 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67404b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67404c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67404d mov ecx, esi */ ecx = esi;
  /* 67404f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674054u); f_58ede0(c); RC_CHECKRET(0x674054u, 0x58ede0u, 0x674054u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674054 mov dword ptr [esi], 0x89c02c */ ST32((uint32_t)(esi), 0x89c02cu);
  /* 67405a mov eax, esi */ eax = esi;
  /* 67405c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67405d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674040u); RC_RETCHK(ebp, 0x674040u); RC_RETCHK(esi, 0x674040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16035);
  /* 674060 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674064 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674065 mov esi, ecx */ esi = ecx;
  /* 674067 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67406b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67406c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67406d mov ecx, esi */ ecx = esi;
  /* 67406f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674074u); f_58ede0(c); RC_CHECKRET(0x674074u, 0x58ede0u, 0x674074u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674074 mov dword ptr [esi], 0x89c034 */ ST32((uint32_t)(esi), 0x89c034u);
  /* 67407a mov eax, esi */ eax = esi;
  /* 67407c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67407d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674060u); RC_RETCHK(ebp, 0x674060u); RC_RETCHK(esi, 0x674060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16036);
  /* 674080 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674084 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674085 mov esi, ecx */ esi = ecx;
  /* 674087 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67408b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67408c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67408d mov ecx, esi */ ecx = esi;
  /* 67408f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674094u); f_58ede0(c); RC_CHECKRET(0x674094u, 0x58ede0u, 0x674094u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674094 mov dword ptr [esi], 0x89c03c */ ST32((uint32_t)(esi), 0x89c03cu);
  /* 67409a mov eax, esi */ eax = esi;
  /* 67409c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67409d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674080u); RC_RETCHK(ebp, 0x674080u); RC_RETCHK(esi, 0x674080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6740a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16037);
  /* 6740a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6740a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6740a5 mov esi, ecx */ esi = ecx;
  /* 6740a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6740ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6740ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6740ad mov ecx, esi */ ecx = esi;
  /* 6740af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6740b4u); f_58ede0(c); RC_CHECKRET(0x6740b4u, 0x58ede0u, 0x6740b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6740b4 mov dword ptr [esi], 0x89c054 */ ST32((uint32_t)(esi), 0x89c054u);
  /* 6740ba mov eax, esi */ eax = esi;
  /* 6740bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6740bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6740a0u); RC_RETCHK(ebp, 0x6740a0u); RC_RETCHK(esi, 0x6740a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6740c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16038);
  /* 6740c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6740c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6740c5 mov esi, ecx */ esi = ecx;
  /* 6740c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6740cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6740cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6740cd mov ecx, esi */ ecx = esi;
  /* 6740cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6740d4u); f_58ede0(c); RC_CHECKRET(0x6740d4u, 0x58ede0u, 0x6740d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6740d4 mov dword ptr [esi], 0x89c05c */ ST32((uint32_t)(esi), 0x89c05cu);
  /* 6740da mov eax, esi */ eax = esi;
  /* 6740dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6740dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6740c0u); RC_RETCHK(ebp, 0x6740c0u); RC_RETCHK(esi, 0x6740c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6740e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16039);
  /* 6740e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6740e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6740e5 mov esi, ecx */ esi = ecx;
  /* 6740e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6740eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6740ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6740ed mov ecx, esi */ ecx = esi;
  /* 6740ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6740f4u); f_58ede0(c); RC_CHECKRET(0x6740f4u, 0x58ede0u, 0x6740f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6740f4 mov dword ptr [esi], 0x89c064 */ ST32((uint32_t)(esi), 0x89c064u);
  /* 6740fa mov eax, esi */ eax = esi;
  /* 6740fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6740fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6740e0u); RC_RETCHK(ebp, 0x6740e0u); RC_RETCHK(esi, 0x6740e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16040);
  /* 674100 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674104 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674105 mov esi, ecx */ esi = ecx;
  /* 674107 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67410b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67410c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67410d mov ecx, esi */ ecx = esi;
  /* 67410f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674114u); f_58ede0(c); RC_CHECKRET(0x674114u, 0x58ede0u, 0x674114u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674114 mov dword ptr [esi], 0x89c06c */ ST32((uint32_t)(esi), 0x89c06cu);
  /* 67411a mov eax, esi */ eax = esi;
  /* 67411c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67411d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674100u); RC_RETCHK(ebp, 0x674100u); RC_RETCHK(esi, 0x674100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16041);
  /* 674120 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674125 mov esi, ecx */ esi = ecx;
  /* 674127 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67412b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67412c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67412d mov ecx, esi */ ecx = esi;
  /* 67412f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674134u); f_58ede0(c); RC_CHECKRET(0x674134u, 0x58ede0u, 0x674134u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674134 mov dword ptr [esi], 0x89c074 */ ST32((uint32_t)(esi), 0x89c074u);
  /* 67413a mov eax, esi */ eax = esi;
  /* 67413c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67413d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674120u); RC_RETCHK(ebp, 0x674120u); RC_RETCHK(esi, 0x674120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16042);
  /* 674140 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674144 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674145 mov esi, ecx */ esi = ecx;
  /* 674147 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67414b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67414c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67414d mov ecx, esi */ ecx = esi;
  /* 67414f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674154u); f_58ede0(c); RC_CHECKRET(0x674154u, 0x58ede0u, 0x674154u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674154 mov dword ptr [esi], 0x89c07c */ ST32((uint32_t)(esi), 0x89c07cu);
  /* 67415a mov eax, esi */ eax = esi;
  /* 67415c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67415d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674140u); RC_RETCHK(ebp, 0x674140u); RC_RETCHK(esi, 0x674140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16043);
  /* 674160 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674164 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674165 mov esi, ecx */ esi = ecx;
  /* 674167 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67416b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67416c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67416d mov ecx, esi */ ecx = esi;
  /* 67416f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674174u); f_58ede0(c); RC_CHECKRET(0x674174u, 0x58ede0u, 0x674174u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674174 mov dword ptr [esi], 0x89c084 */ ST32((uint32_t)(esi), 0x89c084u);
  /* 67417a mov eax, esi */ eax = esi;
  /* 67417c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67417d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674160u); RC_RETCHK(ebp, 0x674160u); RC_RETCHK(esi, 0x674160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16044);
  /* 674180 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674185 mov esi, ecx */ esi = ecx;
  /* 674187 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67418b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67418c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67418d mov ecx, esi */ ecx = esi;
  /* 67418f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674194u); f_58ede0(c); RC_CHECKRET(0x674194u, 0x58ede0u, 0x674194u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674194 mov dword ptr [esi], 0x89c08c */ ST32((uint32_t)(esi), 0x89c08cu);
  /* 67419a mov eax, esi */ eax = esi;
  /* 67419c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67419d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674180u); RC_RETCHK(ebp, 0x674180u); RC_RETCHK(esi, 0x674180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6741a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16045);
  /* 6741a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6741a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6741a5 mov esi, ecx */ esi = ecx;
  /* 6741a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6741ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6741ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6741ad mov ecx, esi */ ecx = esi;
  /* 6741af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6741b4u); f_58ede0(c); RC_CHECKRET(0x6741b4u, 0x58ede0u, 0x6741b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6741b4 mov dword ptr [esi], 0x89c094 */ ST32((uint32_t)(esi), 0x89c094u);
  /* 6741ba mov eax, esi */ eax = esi;
  /* 6741bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6741bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6741a0u); RC_RETCHK(ebp, 0x6741a0u); RC_RETCHK(esi, 0x6741a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6741c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16046);
  /* 6741c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6741c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6741c5 mov esi, ecx */ esi = ecx;
  /* 6741c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6741cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6741cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6741cd mov ecx, esi */ ecx = esi;
  /* 6741cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6741d4u); f_58ede0(c); RC_CHECKRET(0x6741d4u, 0x58ede0u, 0x6741d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6741d4 mov dword ptr [esi], 0x89c09c */ ST32((uint32_t)(esi), 0x89c09cu);
  /* 6741da mov eax, esi */ eax = esi;
  /* 6741dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6741dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6741c0u); RC_RETCHK(ebp, 0x6741c0u); RC_RETCHK(esi, 0x6741c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6741e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16047);
  /* 6741e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6741e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6741e5 mov esi, ecx */ esi = ecx;
  /* 6741e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6741eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6741ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6741ed mov ecx, esi */ ecx = esi;
  /* 6741ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6741f4u); f_58ede0(c); RC_CHECKRET(0x6741f4u, 0x58ede0u, 0x6741f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6741f4 mov dword ptr [esi], 0x89c0a4 */ ST32((uint32_t)(esi), 0x89c0a4u);
  /* 6741fa mov eax, esi */ eax = esi;
  /* 6741fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6741fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6741e0u); RC_RETCHK(ebp, 0x6741e0u); RC_RETCHK(esi, 0x6741e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16048);
  /* 674200 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674204 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674205 mov esi, ecx */ esi = ecx;
  /* 674207 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67420b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67420c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67420d mov ecx, esi */ ecx = esi;
  /* 67420f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674214u); f_58ede0(c); RC_CHECKRET(0x674214u, 0x58ede0u, 0x674214u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674214 mov dword ptr [esi], 0x89c0ac */ ST32((uint32_t)(esi), 0x89c0acu);
  /* 67421a mov eax, esi */ eax = esi;
  /* 67421c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67421d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674200u); RC_RETCHK(ebp, 0x674200u); RC_RETCHK(esi, 0x674200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16049);
  /* 674220 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674224 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674225 mov esi, ecx */ esi = ecx;
  /* 674227 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67422b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67422c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67422d mov ecx, esi */ ecx = esi;
  /* 67422f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674234u); f_58ede0(c); RC_CHECKRET(0x674234u, 0x58ede0u, 0x674234u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674234 mov dword ptr [esi], 0x89c0b4 */ ST32((uint32_t)(esi), 0x89c0b4u);
  /* 67423a mov eax, esi */ eax = esi;
  /* 67423c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67423d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674220u); RC_RETCHK(ebp, 0x674220u); RC_RETCHK(esi, 0x674220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16050);
  /* 674240 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674244 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674245 mov esi, ecx */ esi = ecx;
  /* 674247 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67424b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67424c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67424d mov ecx, esi */ ecx = esi;
  /* 67424f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674254u); f_58ede0(c); RC_CHECKRET(0x674254u, 0x58ede0u, 0x674254u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674254 mov dword ptr [esi], 0x89c0bc */ ST32((uint32_t)(esi), 0x89c0bcu);
  /* 67425a mov eax, esi */ eax = esi;
  /* 67425c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67425d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674240u); RC_RETCHK(ebp, 0x674240u); RC_RETCHK(esi, 0x674240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16051);
  /* 674260 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674264 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674265 mov esi, ecx */ esi = ecx;
  /* 674267 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67426b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67426c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67426d mov ecx, esi */ ecx = esi;
  /* 67426f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674274u); f_58ede0(c); RC_CHECKRET(0x674274u, 0x58ede0u, 0x674274u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674274 mov dword ptr [esi], 0x89c0c4 */ ST32((uint32_t)(esi), 0x89c0c4u);
  /* 67427a mov eax, esi */ eax = esi;
  /* 67427c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67427d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674260u); RC_RETCHK(ebp, 0x674260u); RC_RETCHK(esi, 0x674260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16052);
  /* 674280 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674284 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674285 mov esi, ecx */ esi = ecx;
  /* 674287 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67428b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67428c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67428d mov ecx, esi */ ecx = esi;
  /* 67428f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674294u); f_58ede0(c); RC_CHECKRET(0x674294u, 0x58ede0u, 0x674294u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674294 mov dword ptr [esi], 0x89c0cc */ ST32((uint32_t)(esi), 0x89c0ccu);
  /* 67429a mov eax, esi */ eax = esi;
  /* 67429c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67429d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674280u); RC_RETCHK(ebp, 0x674280u); RC_RETCHK(esi, 0x674280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6742a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16053);
  /* 6742a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6742a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6742a5 mov esi, ecx */ esi = ecx;
  /* 6742a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6742ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6742ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6742ad mov ecx, esi */ ecx = esi;
  /* 6742af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6742b4u); f_58ede0(c); RC_CHECKRET(0x6742b4u, 0x58ede0u, 0x6742b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6742b4 mov dword ptr [esi], 0x89c0d4 */ ST32((uint32_t)(esi), 0x89c0d4u);
  /* 6742ba mov eax, esi */ eax = esi;
  /* 6742bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6742bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6742a0u); RC_RETCHK(ebp, 0x6742a0u); RC_RETCHK(esi, 0x6742a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6742c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16054);
  /* 6742c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6742c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6742c5 mov esi, ecx */ esi = ecx;
  /* 6742c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6742cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6742cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6742cd mov ecx, esi */ ecx = esi;
  /* 6742cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6742d4u); f_58ede0(c); RC_CHECKRET(0x6742d4u, 0x58ede0u, 0x6742d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6742d4 mov dword ptr [esi], 0x89c0f8 */ ST32((uint32_t)(esi), 0x89c0f8u);
  /* 6742da mov eax, esi */ eax = esi;
  /* 6742dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6742dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6742c0u); RC_RETCHK(ebp, 0x6742c0u); RC_RETCHK(esi, 0x6742c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6742e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16055);
  /* 6742e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6742e4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6742ea add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6742ed mov ecx, edx */ ecx = edx;
  /* 6742ef mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6742f5 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6742fau); f_602260(c); RC_CHECKRET(0x6742fau, 0x602260u, 0x6742fau); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6742fa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6742fc je 0x674305 */ if (zf) { goto L_674305; }
  /* 6742fe mov ecx, eax */ ecx = eax;
  /* 674300 call 0x5abfb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11171)) { c->esp -= 4; ST32(c->esp, 0x674305u); f_5abfb0(c); RC_CHECKRET(0x674305u, 0x5abfb0u, 0x674305u); } else rc_native(c, 0x5abfb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_674305:
  /* 674305 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674307 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6742e0u); RC_RETCHK(esi, 0x6742e0u); RC_RETCHK(edi, 0x6742e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16056);
  /* 674310 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674314 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674315 mov esi, ecx */ esi = ecx;
  /* 674317 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67431b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67431c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67431d mov ecx, esi */ ecx = esi;
  /* 67431f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674324u); f_58ede0(c); RC_CHECKRET(0x674324u, 0x58ede0u, 0x674324u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674324 mov dword ptr [esi], 0x89c100 */ ST32((uint32_t)(esi), 0x89c100u);
  /* 67432a mov eax, esi */ eax = esi;
  /* 67432c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67432d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674310u); RC_RETCHK(ebp, 0x674310u); RC_RETCHK(esi, 0x674310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16057);
  /* 674330 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674335 mov esi, ecx */ esi = ecx;
  /* 674337 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67433b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67433c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67433d mov ecx, esi */ ecx = esi;
  /* 67433f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674344u); f_58ede0(c); RC_CHECKRET(0x674344u, 0x58ede0u, 0x674344u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674344 mov dword ptr [esi], 0x89c108 */ ST32((uint32_t)(esi), 0x89c108u);
  /* 67434a mov eax, esi */ eax = esi;
  /* 67434c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67434d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674330u); RC_RETCHK(ebp, 0x674330u); RC_RETCHK(esi, 0x674330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16058);
  /* 674350 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674354 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67435a add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67435d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67435e mov esi, edx */ esi = edx;
  /* 674360 mov ecx, edx */ ecx = edx;
  /* 674362 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674368 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67436du); f_602260(c); RC_CHECKRET(0x67436du, 0x602260u, 0x67436du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67436d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67436f je 0x67437c */ if (zf) { goto L_67437c; }
  /* 674371 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 674374 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674375 mov ecx, eax */ ecx = eax;
  /* 674377 call 0x48b4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3763)) { c->esp -= 4; ST32(c->esp, 0x67437cu); f_48b4b0(c); RC_CHECKRET(0x67437cu, 0x48b4b0u, 0x67437cu); } else rc_native(c, 0x48b4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_67437c:
  /* 67437c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67437e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67437f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x674350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16059);
  /* 674390 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674394 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674395 mov esi, ecx */ esi = ecx;
  /* 674397 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67439b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67439c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67439d mov ecx, esi */ ecx = esi;
  /* 67439f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6743a4u); f_58ede0(c); RC_CHECKRET(0x6743a4u, 0x58ede0u, 0x6743a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6743a4 mov dword ptr [esi], 0x89c110 */ ST32((uint32_t)(esi), 0x89c110u);
  /* 6743aa mov eax, esi */ eax = esi;
  /* 6743ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6743ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674390u); RC_RETCHK(ebp, 0x674390u); RC_RETCHK(esi, 0x674390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

