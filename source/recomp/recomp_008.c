#include "recomp.h"
#include "leaves.h"

void f_441160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1760);
  /* 441160 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441161 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 441162 mov edi, ecx */ edi = ecx;
  /* 441164 lea esi, [edi + 0x1c] */ esi = (uint32_t)(edi + 0x1cu);
  /* 441167 mov dword ptr [edi], 0x87cbe8 */ ST32((uint32_t)(edi), 0x87cbe8u);
  /* 44116d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 441170 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441172 jl 0x44117c */ if ((sf!=of)) { goto L_44117c; }
  /* 441174 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 441176 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 441178 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44117a jle 0x441185 */ if ((zf|(sf!=of))) { goto L_441185; }
L_44117c:
  /* 44117c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44117d call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x441182u); f_82209a(c); RC_CHECKRET(0x441182u, 0x82209au, 0x441182u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441182 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_441185:
  /* 441185 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 441187 mov ecx, edi */ ecx = edi;
  /* 441189 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44118a mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 44118d mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 441190 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 441193 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 441195 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441196 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4411a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1761);
  /* 4411a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4411a1 mov esi, ecx */ esi = ecx;
  /* 4411a3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4411a8u); f_6d6f20(c); RC_CHECKRET(0x4411a8u, 0x6d6f20u, 0x4411a8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4411a8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4411aa mov dword ptr [esi], 0x87cc18 */ ST32((uint32_t)(esi), 0x87cc18u);
  /* 4411b0 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 4411b3 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4411b6 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 4411b9 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 4411bc mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4411bf mov eax, esi */ eax = esi;
  /* 4411c1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4411c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4411a0u); RC_RETCHK(ebx, 0x4411a0u); RC_RETCHK(ebp, 0x4411a0u); RC_RETCHK(esi, 0x4411a0u); RC_RETCHK(edi, 0x4411a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4411d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1762);
  /* 4411d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4411d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4411d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4411d6 mov esi, ecx */ esi = ecx;
  /* 4411d8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4411ddu); f_43f9b0(c); RC_CHECKRET(0x4411ddu, 0x43f9b0u, 0x4411ddu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4411dd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4411df mov dword ptr [esi], 0x87cc18 */ ST32((uint32_t)(esi), 0x87cc18u);
  /* 4411e5 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 4411e8 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4411eb mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 4411ee mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 4411f1 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4411f4 mov eax, esi */ eax = esi;
  /* 4411f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4411f7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4411d0u); RC_RETCHK(ebx, 0x4411d0u); RC_RETCHK(ebp, 0x4411d0u); RC_RETCHK(esi, 0x4411d0u); RC_RETCHK(edi, 0x4411d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1763);
  /* 441200 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441201 mov esi, ecx */ esi = ecx;
  /* 441203 call 0x441220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(1764)) { c->esp -= 4; ST32(c->esp, 0x441208u); f_441220(c); RC_CHECKRET(0x441208u, 0x441220u, 0x441208u); } else rc_native(c, 0x441220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441208 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44120d je 0x44121a */ if (zf) { goto L_44121a; }
  /* 44120f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441211 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441212 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441217u); f_59dca0(c); RC_CHECKRET(0x441217u, 0x59dca0u, 0x441217u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441217 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44121a:
  /* 44121a mov eax, esi */ eax = esi;
  /* 44121c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44121d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1764);
  /* 441220 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441221 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 441222 mov edi, ecx */ edi = ecx;
  /* 441224 lea esi, [edi + 0x1c] */ esi = (uint32_t)(edi + 0x1cu);
  /* 441227 mov dword ptr [edi], 0x87cc18 */ ST32((uint32_t)(edi), 0x87cc18u);
  /* 44122d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 441230 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441232 jl 0x44123c */ if ((sf!=of)) { goto L_44123c; }
  /* 441234 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 441236 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 441238 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44123a jle 0x441245 */ if ((zf|(sf!=of))) { goto L_441245; }
L_44123c:
  /* 44123c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44123d call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x441242u); f_82209a(c); RC_CHECKRET(0x441242u, 0x82209au, 0x441242u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441242 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_441245:
  /* 441245 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 441247 mov ecx, edi */ ecx = edi;
  /* 441249 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44124a mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 44124d mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 441250 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 441253 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 441255 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441256 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1765);
  /* 441260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441261 mov esi, ecx */ esi = ecx;
  /* 441263 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x441268u); f_6d6f20(c); RC_CHECKRET(0x441268u, 0x6d6f20u, 0x441268u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441268 mov dword ptr [esi], 0x87cc4c */ ST32((uint32_t)(esi), 0x87cc4cu);
  /* 44126e mov eax, esi */ eax = esi;
  /* 441270 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441271 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441260u); RC_RETCHK(ebx, 0x441260u); RC_RETCHK(ebp, 0x441260u); RC_RETCHK(esi, 0x441260u); RC_RETCHK(edi, 0x441260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1766);
  /* 441280 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441281 mov esi, ecx */ esi = ecx;
  /* 441283 call 0x4412a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1767)) { c->esp -= 4; ST32(c->esp, 0x441288u); f_4412a0(c); RC_CHECKRET(0x441288u, 0x4412a0u, 0x441288u); } else rc_native(c, 0x4412a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441288 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44128d je 0x44129a */ if (zf) { goto L_44129a; }
  /* 44128f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441291 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441292 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441297u); f_59dca0(c); RC_CHECKRET(0x441297u, 0x59dca0u, 0x441297u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441297 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44129a:
  /* 44129a mov eax, esi */ eax = esi;
  /* 44129c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44129d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4412a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1767);
  /* 4412a0 mov dword ptr [ecx], 0x87cc4c */ ST32((uint32_t)(ecx), 0x87cc4cu);
  /* 4412a6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4412b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1768);
  /* 4412b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4412b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4412b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4412b6 mov esi, ecx */ esi = ecx;
  /* 4412b8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4412bdu); f_43f9b0(c); RC_CHECKRET(0x4412bdu, 0x43f9b0u, 0x4412bdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4412bd xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4412bf mov dword ptr [esi], 0x87cc7c */ ST32((uint32_t)(esi), 0x87cc7cu);
  /* 4412c5 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 4412c8 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 4412cb mov byte ptr [esi + 0x1e], al */ ST8((uint32_t)(esi + 0x1eu), (eax & 0xffu));
  /* 4412ce mov byte ptr [esi + 0x24], al */ ST8((uint32_t)(esi + 0x24u), (eax & 0xffu));
  /* 4412d1 mov byte ptr [esi + 0x25], al */ ST8((uint32_t)(esi + 0x25u), (eax & 0xffu));
  /* 4412d4 mov byte ptr [esi + 0x26], al */ ST8((uint32_t)(esi + 0x26u), (eax & 0xffu));
  /* 4412d7 mov eax, esi */ eax = esi;
  /* 4412d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4412da ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4412b0u); RC_RETCHK(ebx, 0x4412b0u); RC_RETCHK(ebp, 0x4412b0u); RC_RETCHK(esi, 0x4412b0u); RC_RETCHK(edi, 0x4412b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4412e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1769);
  /* 4412e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4412e1 mov esi, ecx */ esi = ecx;
  /* 4412e3 call 0x441300 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1770)) { c->esp -= 4; ST32(c->esp, 0x4412e8u); f_441300(c); RC_CHECKRET(0x4412e8u, 0x441300u, 0x4412e8u); } else rc_native(c, 0x441300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4412e8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4412ed je 0x4412fa */ if (zf) { goto L_4412fa; }
  /* 4412ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4412f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4412f2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4412f7u); f_59dca0(c); RC_CHECKRET(0x4412f7u, 0x59dca0u, 0x4412f7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4412f7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4412fa:
  /* 4412fa mov eax, esi */ eax = esi;
  /* 4412fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4412fd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4412e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1770);
  /* 441300 mov dword ptr [ecx], 0x87cc7c */ ST32((uint32_t)(ecx), 0x87cc7cu);
  /* 441306 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1771);
  /* 441310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441311 mov esi, ecx */ esi = ecx;
  /* 441313 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x441318u); f_6d6f20(c); RC_CHECKRET(0x441318u, 0x6d6f20u, 0x441318u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441318 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44131a mov dword ptr [esi], 0x87ccac */ ST32((uint32_t)(esi), 0x87ccacu);
  /* 441320 mov byte ptr [esi + 0x60], al */ ST8((uint32_t)(esi + 0x60u), (eax & 0xffu));
  /* 441323 mov byte ptr [esi + 0x61], al */ ST8((uint32_t)(esi + 0x61u), (eax & 0xffu));
  /* 441326 mov byte ptr [esi + 0x68], al */ ST8((uint32_t)(esi + 0x68u), (eax & 0xffu));
  /* 441329 mov eax, esi */ eax = esi;
  /* 44132b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44132c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441310u); RC_RETCHK(ebx, 0x441310u); RC_RETCHK(ebp, 0x441310u); RC_RETCHK(esi, 0x441310u); RC_RETCHK(edi, 0x441310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1772);
  /* 441330 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441335 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441336 mov esi, ecx */ esi = ecx;
  /* 441338 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44133du); f_43f9b0(c); RC_CHECKRET(0x44133du, 0x43f9b0u, 0x44133du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44133d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44133f mov dword ptr [esi], 0x87ccac */ ST32((uint32_t)(esi), 0x87ccacu);
  /* 441345 mov byte ptr [esi + 0x60], al */ ST8((uint32_t)(esi + 0x60u), (eax & 0xffu));
  /* 441348 mov byte ptr [esi + 0x61], al */ ST8((uint32_t)(esi + 0x61u), (eax & 0xffu));
  /* 44134b mov byte ptr [esi + 0x68], al */ ST8((uint32_t)(esi + 0x68u), (eax & 0xffu));
  /* 44134e mov eax, esi */ eax = esi;
  /* 441350 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441351 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441330u); RC_RETCHK(ebx, 0x441330u); RC_RETCHK(ebp, 0x441330u); RC_RETCHK(esi, 0x441330u); RC_RETCHK(edi, 0x441330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1773);
  /* 441360 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441361 mov esi, ecx */ esi = ecx;
  /* 441363 call 0x441380 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1774)) { c->esp -= 4; ST32(c->esp, 0x441368u); f_441380(c); RC_CHECKRET(0x441368u, 0x441380u, 0x441368u); } else rc_native(c, 0x441380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441368 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44136d je 0x44137a */ if (zf) { goto L_44137a; }
  /* 44136f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441371 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441372 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441377u); f_59dca0(c); RC_CHECKRET(0x441377u, 0x59dca0u, 0x441377u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441377 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44137a:
  /* 44137a mov eax, esi */ eax = esi;
  /* 44137c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44137d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1774);
  /* 441380 mov dword ptr [ecx], 0x87ccac */ ST32((uint32_t)(ecx), 0x87ccacu);
  /* 441386 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1775);
  /* 441390 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441391 mov esi, ecx */ esi = ecx;
  /* 441393 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x441398u); f_481180(c); RC_CHECKRET(0x441398u, 0x481180u, 0x441398u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441398 mov dword ptr [esi], 0x87cce0 */ ST32((uint32_t)(esi), 0x87cce0u);
  /* 44139e mov eax, esi */ eax = esi;
  /* 4413a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4413a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x441390u); RC_RETCHK(esi, 0x441390u); RC_RETCHK(edi, 0x441390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4413b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1776);
  /* 4413b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4413b1 mov esi, ecx */ esi = ecx;
  /* 4413b3 call 0x4413d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1777)) { c->esp -= 4; ST32(c->esp, 0x4413b8u); f_4413d0(c); RC_CHECKRET(0x4413b8u, 0x4413d0u, 0x4413b8u); } else rc_native(c, 0x4413d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4413b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4413bd je 0x4413c8 */ if (zf) { goto L_4413c8; }
  /* 4413bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4413c0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4413c5u); f_82207c(c); RC_CHECKRET(0x4413c5u, 0x82207cu, 0x4413c5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4413c5;
L_4413c8:
  /* 4413c8 mov eax, esi */ eax = esi;
  /* 4413ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4413cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4413b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4413c5:
  /* 4413c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4413c8;
}

void f_4413d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1777);
  /* 4413d0 mov dword ptr [ecx], 0x87cce0 */ ST32((uint32_t)(ecx), 0x87cce0u);
  /* 4413d6 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_4413e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1778);
  /* 4413e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4413e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4413e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4413e6 mov esi, ecx */ esi = ecx;
  /* 4413e8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4413edu); f_43f9b0(c); RC_CHECKRET(0x4413edu, 0x43f9b0u, 0x4413edu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4413ed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4413ef mov dword ptr [esi], 0x87ce10 */ ST32((uint32_t)(esi), 0x87ce10u);
  /* 4413f5 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4413f8 mov byte ptr [esi + 0x48], al */ ST8((uint32_t)(esi + 0x48u), (eax & 0xffu));
  /* 4413fb mov byte ptr [esi + 0x49], al */ ST8((uint32_t)(esi + 0x49u), (eax & 0xffu));
  /* 4413fe mov eax, esi */ eax = esi;
  /* 441400 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441401 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4413e0u); RC_RETCHK(ebx, 0x4413e0u); RC_RETCHK(ebp, 0x4413e0u); RC_RETCHK(esi, 0x4413e0u); RC_RETCHK(edi, 0x4413e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1779);
  /* 441410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441411 mov esi, ecx */ esi = ecx;
  /* 441413 call 0x441430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1780)) { c->esp -= 4; ST32(c->esp, 0x441418u); f_441430(c); RC_CHECKRET(0x441418u, 0x441430u, 0x441418u); } else rc_native(c, 0x441430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441418 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44141d je 0x44142a */ if (zf) { goto L_44142a; }
  /* 44141f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441421 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441422 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441427u); f_59dca0(c); RC_CHECKRET(0x441427u, 0x59dca0u, 0x441427u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441427 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44142a:
  /* 44142a mov eax, esi */ eax = esi;
  /* 44142c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44142d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1780);
  /* 441430 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 441432 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 441437 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44143d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44143e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441445 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441446 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441447 mov esi, ecx */ esi = ecx;
  /* 441449 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44144d mov dword ptr [esi], 0x87ce10 */ ST32((uint32_t)(esi), 0x87ce10u);
  /* 441453 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441455 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44145d call 0x451320 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2785)) { c->esp -= 4; ST32(c->esp, 0x441462u); fi_451320(c); RC_CHECKRET(0x441462u, 0x451320u, 0x441462u); } else rc_native(c, 0x451320u); SYNC_IN_SEL(esp = c->esp);
  /* 441462 mov ecx, esi */ ecx = esi;
  /* 441464 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44146c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x441471u); f_43fa00(c); RC_CHECKRET(0x441471u, 0x43fa00u, 0x441471u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441471 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 441475 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441476 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44147d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 441480 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x441430u); RC_RETCHK(edi, 0x441430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1781);
  /* 441490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441491 mov esi, ecx */ esi = ecx;
  /* 441493 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x441498u); f_6d6f20(c); RC_CHECKRET(0x441498u, 0x6d6f20u, 0x441498u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441498 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44149a mov dword ptr [esi], 0x87ce40 */ ST32((uint32_t)(esi), 0x87ce40u);
  /* 4414a0 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 4414a3 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 4414a6 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 4414a9 mov eax, esi */ eax = esi;
  /* 4414ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4414ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441490u); RC_RETCHK(ebx, 0x441490u); RC_RETCHK(ebp, 0x441490u); RC_RETCHK(esi, 0x441490u); RC_RETCHK(edi, 0x441490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4414b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1782);
  /* 4414b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4414b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4414b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4414b6 mov esi, ecx */ esi = ecx;
  /* 4414b8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4414bdu); f_43f9b0(c); RC_CHECKRET(0x4414bdu, 0x43f9b0u, 0x4414bdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4414bd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4414bf mov dword ptr [esi], 0x87ce40 */ ST32((uint32_t)(esi), 0x87ce40u);
  /* 4414c5 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 4414c8 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 4414cb mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 4414ce mov eax, esi */ eax = esi;
  /* 4414d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4414d1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4414b0u); RC_RETCHK(ebx, 0x4414b0u); RC_RETCHK(ebp, 0x4414b0u); RC_RETCHK(esi, 0x4414b0u); RC_RETCHK(edi, 0x4414b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4414e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1783);
  /* 4414e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4414e1 mov esi, ecx */ esi = ecx;
  /* 4414e3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4414e8u); f_6d6f20(c); RC_CHECKRET(0x4414e8u, 0x6d6f20u, 0x4414e8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4414e8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4414ea mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 4414ed mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 4414f0 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 4414f3 mov dword ptr [esi], 0x87ce80 */ ST32((uint32_t)(esi), 0x87ce80u);
  /* 4414f9 mov eax, esi */ eax = esi;
  /* 4414fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4414fc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4414e0u); RC_RETCHK(ebx, 0x4414e0u); RC_RETCHK(ebp, 0x4414e0u); RC_RETCHK(esi, 0x4414e0u); RC_RETCHK(edi, 0x4414e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1784);
  /* 441500 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441501 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 441502 mov esi, ecx */ esi = ecx;
  /* 441504 call 0x451280 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2775)) { c->esp -= 4; ST32(c->esp, 0x441509u); fi_451280(c); RC_CHECKRET(0x441509u, 0x451280u, 0x441509u); } else rc_native(c, 0x451280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441509 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44150d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44150f je 0x441524 */ if (zf) { goto L_441524; }
  /* 441511 mov ecx, esi */ ecx = esi;
  /* 441513 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x441518u); fi_6bd470(c); RC_CHECKRET(0x441518u, 0x6bd470u, 0x441518u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441518 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44151a je 0x441524 */ if (zf) { goto L_441524; }
  /* 44151c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441522 jne 0x44152b */ if (!zf) { goto L_44152b; }
L_441524:
  /* 441524 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 441525 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 441527 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441528 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441500u); RC_RETCHK(ebx, 0x441500u); RC_RETCHK(ebp, 0x441500u); RC_RETCHK(esi, 0x441500u); RC_RETCHK(edi, 0x441500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_44152b:
  /* 44152b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44152c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44152e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44152f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441500u); RC_RETCHK(ebx, 0x441500u); RC_RETCHK(ebp, 0x441500u); RC_RETCHK(esi, 0x441500u); RC_RETCHK(edi, 0x441500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_441540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1785);
  /* 441540 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441545 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441546 mov esi, ecx */ esi = ecx;
  /* 441548 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44154du); f_43f9b0(c); RC_CHECKRET(0x44154du, 0x43f9b0u, 0x44154du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44154d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44154f mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 441552 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 441555 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 441558 mov dword ptr [esi], 0x87ce80 */ ST32((uint32_t)(esi), 0x87ce80u);
  /* 44155e mov eax, esi */ eax = esi;
  /* 441560 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441561 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441540u); RC_RETCHK(ebx, 0x441540u); RC_RETCHK(ebp, 0x441540u); RC_RETCHK(esi, 0x441540u); RC_RETCHK(edi, 0x441540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1786);
  /* 441570 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441571 mov esi, ecx */ esi = ecx;
  /* 441573 call 0x441590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1787)) { c->esp -= 4; ST32(c->esp, 0x441578u); f_441590(c); RC_CHECKRET(0x441578u, 0x441590u, 0x441578u); } else rc_native(c, 0x441590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441578 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44157d je 0x44158a */ if (zf) { goto L_44158a; }
  /* 44157f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441581 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441582 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441587u); f_59dca0(c); RC_CHECKRET(0x441587u, 0x59dca0u, 0x441587u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441587 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44158a:
  /* 44158a mov eax, esi */ eax = esi;
  /* 44158c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44158d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1787);
  /* 441590 mov dword ptr [ecx], 0x87ce40 */ ST32((uint32_t)(ecx), 0x87ce40u);
  /* 441596 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4415a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1788);
  /* 4415a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4415a2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4415a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4415ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4415ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4415b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4415b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4415b7 mov esi, ecx */ esi = ecx;
  /* 4415b9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4415bd call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4415c2u); f_6d6f20(c); RC_CHECKRET(0x4415c2u, 0x6d6f20u, 0x4415c2u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4415c2 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 4415c5 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4415cd mov dword ptr [esi], 0x87cec0 */ ST32((uint32_t)(esi), 0x87cec0u);
  /* 4415d3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4415d8u); fi_50db50(c); RC_CHECKRET(0x4415d8u, 0x50db50u, 0x4415d8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4415d8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4415dc mov eax, esi */ eax = esi;
  /* 4415de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4415df mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4415e6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4415e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4415a0u); RC_RETCHK(ebx, 0x4415a0u); RC_RETCHK(ebp, 0x4415a0u); RC_RETCHK(esi, 0x4415a0u); RC_RETCHK(edi, 0x4415a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4415f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1789);
  /* 4415f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4415f2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4415f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4415fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4415fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441605 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441606 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44160a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44160b mov esi, ecx */ esi = ecx;
  /* 44160d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44160e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 441612 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x441617u); f_43f9b0(c); RC_CHECKRET(0x441617u, 0x43f9b0u, 0x441617u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441617 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 44161a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 441622 mov dword ptr [esi], 0x87cec0 */ ST32((uint32_t)(esi), 0x87cec0u);
  /* 441628 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x44162du); fi_50db50(c); RC_CHECKRET(0x44162du, 0x50db50u, 0x44162du); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44162d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 441631 mov eax, esi */ eax = esi;
  /* 441633 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441634 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44163b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44163e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4415f0u); RC_RETCHK(ebx, 0x4415f0u); RC_RETCHK(ebp, 0x4415f0u); RC_RETCHK(esi, 0x4415f0u); RC_RETCHK(edi, 0x4415f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1790);
  /* 441650 mov dword ptr [ecx], 0x87cec0 */ ST32((uint32_t)(ecx), 0x87cec0u);
  /* 441656 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1791);
  /* 441660 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 441662 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 441667 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44166d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44166e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441675 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441676 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441677 mov esi, ecx */ esi = ecx;
  /* 441679 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44167d call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x441682u); f_6d6f20(c); RC_CHECKRET(0x441682u, 0x6d6f20u, 0x441682u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441682 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 441685 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 44168d mov dword ptr [esi], 0x87cec0 */ ST32((uint32_t)(esi), 0x87cec0u);
  /* 441693 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x441698u); fi_50db50(c); RC_CHECKRET(0x441698u, 0x50db50u, 0x441698u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441698 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44169c mov dword ptr [esi], 0x87cefc */ ST32((uint32_t)(esi), 0x87cefcu);
  /* 4416a2 mov eax, esi */ eax = esi;
  /* 4416a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4416a5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4416ac add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4416af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441660u); RC_RETCHK(ebx, 0x441660u); RC_RETCHK(ebp, 0x441660u); RC_RETCHK(esi, 0x441660u); RC_RETCHK(edi, 0x441660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4416b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1792);
  /* 4416b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4416b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4416b2 mov esi, ecx */ esi = ecx;
  /* 4416b4 call 0x689b10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16897)) { c->esp -= 4; ST32(c->esp, 0x4416b9u); fi_689b10(c); RC_CHECKRET(0x4416b9u, 0x689b10u, 0x4416b9u); } else rc_native(c, 0x689b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4416b9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 4416bd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4416bf je 0x4416d4 */ if (zf) { goto L_4416d4; }
  /* 4416c1 mov ecx, esi */ ecx = esi;
  /* 4416c3 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x4416c8u); fi_6bd470(c); RC_CHECKRET(0x4416c8u, 0x6bd470u, 0x4416c8u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4416c8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4416ca je 0x4416d4 */ if (zf) { goto L_4416d4; }
  /* 4416cc cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4416d2 jne 0x4416db */ if (!zf) { goto L_4416db; }
L_4416d4:
  /* 4416d4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4416d5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4416d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4416d8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4416b0u); RC_RETCHK(ebx, 0x4416b0u); RC_RETCHK(ebp, 0x4416b0u); RC_RETCHK(esi, 0x4416b0u); RC_RETCHK(edi, 0x4416b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_4416db:
  /* 4416db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4416dc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4416de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4416df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4416b0u); RC_RETCHK(ebx, 0x4416b0u); RC_RETCHK(ebp, 0x4416b0u); RC_RETCHK(esi, 0x4416b0u); RC_RETCHK(edi, 0x4416b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_4416f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1793);
  /* 4416f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4416f1 mov esi, ecx */ esi = ecx;
  /* 4416f3 call 0x441650 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1790)) { c->esp -= 4; ST32(c->esp, 0x4416f8u); f_441650(c); RC_CHECKRET(0x4416f8u, 0x441650u, 0x4416f8u); } else rc_native(c, 0x441650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4416f8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4416fd je 0x44170a */ if (zf) { goto L_44170a; }
  /* 4416ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441701 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441702 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441707u); f_59dca0(c); RC_CHECKRET(0x441707u, 0x59dca0u, 0x441707u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441707 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44170a:
  /* 44170a mov eax, esi */ eax = esi;
  /* 44170c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44170d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4416f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1794);
  /* 441710 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441711 mov esi, ecx */ esi = ecx;
  /* 441713 call 0x6d7440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18931)) { c->esp -= 4; ST32(c->esp, 0x441718u); f_6d7440(c); RC_CHECKRET(0x441718u, 0x6d7440u, 0x441718u); } else rc_native(c, 0x6d7440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441718 mov dword ptr [esi], 0x87cf38 */ ST32((uint32_t)(esi), 0x87cf38u);
  /* 44171e mov byte ptr [esi + 0x48], 0 */ ST8((uint32_t)(esi + 0x48u), 0x0u);
  /* 441722 mov eax, esi */ eax = esi;
  /* 441724 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441725 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441710u); RC_RETCHK(ebx, 0x441710u); RC_RETCHK(ebp, 0x441710u); RC_RETCHK(esi, 0x441710u); RC_RETCHK(edi, 0x441710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1795);
  /* 441730 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441734 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441735 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441736 mov esi, ecx */ esi = ecx;
  /* 441738 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44173du); f_43f9b0(c); RC_CHECKRET(0x44173du, 0x43f9b0u, 0x44173du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44173d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44173f mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 441742 mov byte ptr [esi + 0x44], al */ ST8((uint32_t)(esi + 0x44u), (eax & 0xffu));
  /* 441745 mov dword ptr [esi], 0x87cf38 */ ST32((uint32_t)(esi), 0x87cf38u);
  /* 44174b mov byte ptr [esi + 0x48], al */ ST8((uint32_t)(esi + 0x48u), (eax & 0xffu));
  /* 44174e mov eax, esi */ eax = esi;
  /* 441750 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441751 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441730u); RC_RETCHK(ebx, 0x441730u); RC_RETCHK(ebp, 0x441730u); RC_RETCHK(esi, 0x441730u); RC_RETCHK(edi, 0x441730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1796);
  /* 441760 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441761 mov esi, ecx */ esi = ecx;
  /* 441763 call 0x441780 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1797)) { c->esp -= 4; ST32(c->esp, 0x441768u); f_441780(c); RC_CHECKRET(0x441768u, 0x441780u, 0x441768u); } else rc_native(c, 0x441780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441768 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44176d je 0x44177a */ if (zf) { goto L_44177a; }
  /* 44176f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441771 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441772 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441777u); f_59dca0(c); RC_CHECKRET(0x441777u, 0x59dca0u, 0x441777u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441777 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44177a:
  /* 44177a mov eax, esi */ eax = esi;
  /* 44177c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44177d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1797);
  /* 441780 mov dword ptr [ecx], 0x87cf38 */ ST32((uint32_t)(ecx), 0x87cf38u);
  /* 441786 jmp 0x4401f0 */ SYNC_OUT; rc_tail(c, 0x4401f0u); return;
}

void f_441790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1798);
  /* 441790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441794 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441795 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441796 mov esi, ecx */ esi = ecx;
  /* 441798 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44179du); f_43f9b0(c); RC_CHECKRET(0x44179du, 0x43f9b0u, 0x44179du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44179d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44179f mov dword ptr [esi], 0x87cf80 */ ST32((uint32_t)(esi), 0x87cf80u);
  /* 4417a5 mov byte ptr [esi + 0xd0], al */ ST8((uint32_t)(esi + 0xd0u), (eax & 0xffu));
  /* 4417ab mov byte ptr [esi + 0xd1], al */ ST8((uint32_t)(esi + 0xd1u), (eax & 0xffu));
  /* 4417b1 mov eax, esi */ eax = esi;
  /* 4417b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4417b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441790u); RC_RETCHK(ebx, 0x441790u); RC_RETCHK(ebp, 0x441790u); RC_RETCHK(esi, 0x441790u); RC_RETCHK(edi, 0x441790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4417c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1799);
  /* 4417c0 mov eax, 0xd8 */ eax = 0xd8u;
  /* 4417c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4417c0u); RC_RETCHK(edx, 0x4417c0u); RC_RETCHK(ebx, 0x4417c0u); RC_RETCHK(ebp, 0x4417c0u); RC_RETCHK(esi, 0x4417c0u); RC_RETCHK(edi, 0x4417c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4417d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1800);
  /* 4417d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4417d1 mov esi, ecx */ esi = ecx;
  /* 4417d3 call 0x4417f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1801)) { c->esp -= 4; ST32(c->esp, 0x4417d8u); f_4417f0(c); RC_CHECKRET(0x4417d8u, 0x4417f0u, 0x4417d8u); } else rc_native(c, 0x4417f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4417d8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4417dd je 0x4417e8 */ if (zf) { goto L_4417e8; }
  /* 4417df push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4417e0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4417e5u); f_82207c(c); RC_CHECKRET(0x4417e5u, 0x82207cu, 0x4417e5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4417e5;
L_4417e8:
  /* 4417e8 mov eax, esi */ eax = esi;
  /* 4417ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4417eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4417d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4417e5:
  /* 4417e5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4417e8;
}

void f_4417f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1801);
  /* 4417f0 mov dword ptr [ecx], 0x87cf80 */ ST32((uint32_t)(ecx), 0x87cf80u);
  /* 4417f6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1802);
  /* 441800 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441801 mov esi, ecx */ esi = ecx;
  /* 441803 call 0x6a1cc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17808)) { c->esp -= 4; ST32(c->esp, 0x441808u); f_6a1cc0(c); RC_CHECKRET(0x441808u, 0x6a1cc0u, 0x441808u); } else rc_native(c, 0x6a1cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 441808 mov dword ptr [esi], 0x87cfb4 */ ST32((uint32_t)(esi), 0x87cfb4u);
  /* 44180e mov eax, esi */ eax = esi;
  /* 441810 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441811 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x441800u); RC_RETCHK(ebp, 0x441800u); RC_RETCHK(esi, 0x441800u); RC_RETCHK(edi, 0x441800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_441820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1803);
  /* 441820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441821 mov esi, ecx */ esi = ecx;
  /* 441823 call 0x441840 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1804)) { c->esp -= 4; ST32(c->esp, 0x441828u); f_441840(c); RC_CHECKRET(0x441828u, 0x441840u, 0x441828u); } else rc_native(c, 0x441840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441828 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44182d je 0x44183a */ if (zf) { goto L_44183a; }
  /* 44182f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441831 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441832 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441837u); f_59dca0(c); RC_CHECKRET(0x441837u, 0x59dca0u, 0x441837u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441837 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44183a:
  /* 44183a mov eax, esi */ eax = esi;
  /* 44183c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44183d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1804);
  /* 441840 mov dword ptr [ecx], 0x87bfa0 */ ST32((uint32_t)(ecx), 0x87bfa0u);
  /* 441846 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1805);
  /* 441850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441851 mov esi, ecx */ esi = ecx;
  /* 441853 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x441858u); f_481180(c); RC_CHECKRET(0x441858u, 0x481180u, 0x441858u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441858 mov dword ptr [esi], 0x87cff0 */ ST32((uint32_t)(esi), 0x87cff0u);
  /* 44185e mov eax, esi */ eax = esi;
  /* 441860 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441861 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x441850u); RC_RETCHK(esi, 0x441850u); RC_RETCHK(edi, 0x441850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1806);
  /* 441870 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441871 mov esi, ecx */ esi = ecx;
  /* 441873 call 0x441890 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1807)) { c->esp -= 4; ST32(c->esp, 0x441878u); f_441890(c); RC_CHECKRET(0x441878u, 0x441890u, 0x441878u); } else rc_native(c, 0x441890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441878 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44187d je 0x441888 */ if (zf) { goto L_441888; }
  /* 44187f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441880 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441885u); f_82207c(c); RC_CHECKRET(0x441885u, 0x82207cu, 0x441885u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441885;
L_441888:
  /* 441888 mov eax, esi */ eax = esi;
  /* 44188a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44188b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441885:
  /* 441885 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441888;
}

void f_441890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1807);
  /* 441890 mov dword ptr [ecx], 0x87cff0 */ ST32((uint32_t)(ecx), 0x87cff0u);
  /* 441896 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_4418a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1808);
  /* 4418a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4418a1 mov esi, ecx */ esi = ecx;
  /* 4418a3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4418a8u); f_6d6f20(c); RC_CHECKRET(0x4418a8u, 0x6d6f20u, 0x4418a8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4418a8 mov dword ptr [esi], 0x87d120 */ ST32((uint32_t)(esi), 0x87d120u);
  /* 4418ae mov eax, esi */ eax = esi;
  /* 4418b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4418b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4418a0u); RC_RETCHK(ebx, 0x4418a0u); RC_RETCHK(ebp, 0x4418a0u); RC_RETCHK(esi, 0x4418a0u); RC_RETCHK(edi, 0x4418a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4418c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1809);
  /* 4418c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4418c1 mov esi, ecx */ esi = ecx;
  /* 4418c3 call 0x4418e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1810)) { c->esp -= 4; ST32(c->esp, 0x4418c8u); f_4418e0(c); RC_CHECKRET(0x4418c8u, 0x4418e0u, 0x4418c8u); } else rc_native(c, 0x4418e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4418c8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4418cd je 0x4418da */ if (zf) { goto L_4418da; }
  /* 4418cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4418d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4418d2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4418d7u); f_59dca0(c); RC_CHECKRET(0x4418d7u, 0x59dca0u, 0x4418d7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4418d7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4418da:
  /* 4418da mov eax, esi */ eax = esi;
  /* 4418dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4418dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4418c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4418e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1810);
  /* 4418e0 mov dword ptr [ecx], 0x87d120 */ ST32((uint32_t)(ecx), 0x87d120u);
  /* 4418e6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4418f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1811);
  /* 4418f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4418f1 mov esi, ecx */ esi = ecx;
  /* 4418f3 call 0x441910 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1812)) { c->esp -= 4; ST32(c->esp, 0x4418f8u); f_441910(c); RC_CHECKRET(0x4418f8u, 0x441910u, 0x4418f8u); } else rc_native(c, 0x441910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4418f8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4418fd je 0x44190a */ if (zf) { goto L_44190a; }
  /* 4418ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441901 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441902 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441907u); f_59dca0(c); RC_CHECKRET(0x441907u, 0x59dca0u, 0x441907u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441907 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44190a:
  /* 44190a mov eax, esi */ eax = esi;
  /* 44190c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44190d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4418f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1812);
  /* 441910 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 441912 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 441917 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44191d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44191e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441925 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441926 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441927 mov esi, ecx */ esi = ecx;
  /* 441929 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44192d mov dword ptr [esi], 0x87d150 */ ST32((uint32_t)(esi), 0x87d150u);
  /* 441933 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441935 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44193d call 0x6c05e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18552)) { c->esp -= 4; ST32(c->esp, 0x441942u); f_6c05e0(c); RC_CHECKRET(0x441942u, 0x6c05e0u, 0x441942u); } else rc_native(c, 0x6c05e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441942 mov ecx, esi */ ecx = esi;
  /* 441944 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44194c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x441951u); f_43fa00(c); RC_CHECKRET(0x441951u, 0x43fa00u, 0x441951u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441951 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 441955 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441956 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44195d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 441960 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x441910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1813);
  /* 441970 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441971 mov esi, ecx */ esi = ecx;
  /* 441973 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x441978u); f_6d6f20(c); RC_CHECKRET(0x441978u, 0x6d6f20u, 0x441978u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441978 mov dword ptr [esi], 0x87d180 */ ST32((uint32_t)(esi), 0x87d180u);
  /* 44197e mov eax, esi */ eax = esi;
  /* 441980 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441981 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441970u); RC_RETCHK(ebx, 0x441970u); RC_RETCHK(ebp, 0x441970u); RC_RETCHK(esi, 0x441970u); RC_RETCHK(edi, 0x441970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1814);
  /* 441990 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441991 mov esi, ecx */ esi = ecx;
  /* 441993 call 0x4419b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1815)) { c->esp -= 4; ST32(c->esp, 0x441998u); f_4419b0(c); RC_CHECKRET(0x441998u, 0x4419b0u, 0x441998u); } else rc_native(c, 0x4419b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441998 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44199d je 0x4419aa */ if (zf) { goto L_4419aa; }
  /* 44199f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4419a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4419a2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4419a7u); f_59dca0(c); RC_CHECKRET(0x4419a7u, 0x59dca0u, 0x4419a7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4419a7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4419aa:
  /* 4419aa mov eax, esi */ eax = esi;
  /* 4419ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4419ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4419b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1815);
  /* 4419b0 mov dword ptr [ecx], 0x87d180 */ ST32((uint32_t)(ecx), 0x87d180u);
  /* 4419b6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4419c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1816);
  /* 4419c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4419c1 mov esi, ecx */ esi = ecx;
  /* 4419c3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4419c8u); f_6d6f20(c); RC_CHECKRET(0x4419c8u, 0x6d6f20u, 0x4419c8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4419c8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4419ca mov dword ptr [esi], 0x87d1b0 */ ST32((uint32_t)(esi), 0x87d1b0u);
  /* 4419d0 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4419d3 mov byte ptr [esi + 0x50], al */ ST8((uint32_t)(esi + 0x50u), (eax & 0xffu));
  /* 4419d6 mov eax, esi */ eax = esi;
  /* 4419d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4419d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4419c0u); RC_RETCHK(ebx, 0x4419c0u); RC_RETCHK(ebp, 0x4419c0u); RC_RETCHK(esi, 0x4419c0u); RC_RETCHK(edi, 0x4419c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4419e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1817);
  /* 4419e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4419e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4419e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4419e6 mov esi, ecx */ esi = ecx;
  /* 4419e8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4419edu); f_43f9b0(c); RC_CHECKRET(0x4419edu, 0x43f9b0u, 0x4419edu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4419ed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4419ef mov dword ptr [esi], 0x87d1b0 */ ST32((uint32_t)(esi), 0x87d1b0u);
  /* 4419f5 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4419f8 mov byte ptr [esi + 0x50], al */ ST8((uint32_t)(esi + 0x50u), (eax & 0xffu));
  /* 4419fb mov eax, esi */ eax = esi;
  /* 4419fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4419fe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4419e0u); RC_RETCHK(ebx, 0x4419e0u); RC_RETCHK(ebp, 0x4419e0u); RC_RETCHK(esi, 0x4419e0u); RC_RETCHK(edi, 0x4419e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1818);
  /* 441a10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441a11 mov esi, ecx */ esi = ecx;
  /* 441a13 call 0x441a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1819)) { c->esp -= 4; ST32(c->esp, 0x441a18u); f_441a30(c); RC_CHECKRET(0x441a18u, 0x441a30u, 0x441a18u); } else rc_native(c, 0x441a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441a18 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441a1d je 0x441a2a */ if (zf) { goto L_441a2a; }
  /* 441a1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441a21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441a22 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441a27u); f_59dca0(c); RC_CHECKRET(0x441a27u, 0x59dca0u, 0x441a27u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441a27 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_441a2a:
  /* 441a2a mov eax, esi */ eax = esi;
  /* 441a2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441a2d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1819);
  /* 441a30 mov dword ptr [ecx], 0x87d1b0 */ ST32((uint32_t)(ecx), 0x87d1b0u);
  /* 441a36 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1820);
  /* 441a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441a41 mov esi, ecx */ esi = ecx;
  /* 441a43 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x441a48u); f_481180(c); RC_CHECKRET(0x441a48u, 0x481180u, 0x441a48u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441a48 mov dword ptr [esi], 0x87d1e0 */ ST32((uint32_t)(esi), 0x87d1e0u);
  /* 441a4e mov eax, esi */ eax = esi;
  /* 441a50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441a51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x441a40u); RC_RETCHK(esi, 0x441a40u); RC_RETCHK(edi, 0x441a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1821);
  /* 441a60 mov eax, 0x328 */ eax = 0x328u;
  /* 441a65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441a60u); RC_RETCHK(edx, 0x441a60u); RC_RETCHK(ebx, 0x441a60u); RC_RETCHK(ebp, 0x441a60u); RC_RETCHK(esi, 0x441a60u); RC_RETCHK(edi, 0x441a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1822);
  /* 441a70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441a71 mov esi, ecx */ esi = ecx;
  /* 441a73 call 0x441a90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1823)) { c->esp -= 4; ST32(c->esp, 0x441a78u); f_441a90(c); RC_CHECKRET(0x441a78u, 0x441a90u, 0x441a78u); } else rc_native(c, 0x441a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441a78 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441a7d je 0x441a88 */ if (zf) { goto L_441a88; }
  /* 441a7f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441a80 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441a85u); f_82207c(c); RC_CHECKRET(0x441a85u, 0x82207cu, 0x441a85u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441a85;
L_441a88:
  /* 441a88 mov eax, esi */ eax = esi;
  /* 441a8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441a8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441a85:
  /* 441a85 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441a88;
}

void f_441a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1823);
  /* 441a90 mov dword ptr [ecx], 0x87d1e0 */ ST32((uint32_t)(ecx), 0x87d1e0u);
  /* 441a96 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_441aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1824);
  /* 441aa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441aa1 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 441aa4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 441aa7 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 441aaa test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441aac je 0x441ab7 */ if (zf) { goto L_441ab7; }
  /* 441aae push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 441ab0 mov ecx, esi */ ecx = esi;
  /* 441ab2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x441ab7u); f_4db590(c); RC_CHECKRET(0x441ab7u, 0x4db590u, 0x441ab7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_441ab7:
  /* 441ab7 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 441aba mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 441abe add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 441ac1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 441ac3 mov ecx, eax */ ecx = eax;
  /* 441ac5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 441ac7 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 441aca mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 441acd mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 441ad0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 441ad3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441ad4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1825);
  /* 441ae0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441ae1 mov esi, ecx */ esi = ecx;
  /* 441ae3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 441ae5 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x441ae8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 441ae8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 441aea mov ecx, esi */ ecx = esi;
  /* 441aec call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x441aefu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 441aef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441af0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x441ae0u); RC_RETCHK(ebp, 0x441ae0u); RC_RETCHK(esi, 0x441ae0u); RC_RETCHK(edi, 0x441ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_441b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1826);
  /* 441b00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 441b02 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 441b07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 441b0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441b0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441b15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441b16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441b17 mov esi, ecx */ esi = ecx;
  /* 441b19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 441b1d mov dword ptr [esi], 0x87d310 */ ST32((uint32_t)(esi), 0x87d310u);
  /* 441b23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441b25 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 441b2d call 0x445c70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2138)) { c->esp -= 4; ST32(c->esp, 0x441b32u); fi_445c70(c); RC_CHECKRET(0x441b32u, 0x445c70u, 0x441b32u); } else rc_native(c, 0x445c70u); SYNC_IN_SEL(esp = c->esp);
  /* 441b32 mov ecx, esi */ ecx = esi;
  /* 441b34 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 441b3c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x441b41u); f_43fa00(c); RC_CHECKRET(0x441b41u, 0x43fa00u, 0x441b41u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441b41 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 441b45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441b46 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 441b4d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 441b50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x441b00u); RC_RETCHK(edi, 0x441b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1827);
  /* 441b60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441b61 mov esi, ecx */ esi = ecx;
  /* 441b63 call 0x441b00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1826)) { c->esp -= 4; ST32(c->esp, 0x441b68u); f_441b00(c); RC_CHECKRET(0x441b68u, 0x441b00u, 0x441b68u); } else rc_native(c, 0x441b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441b68 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441b6d je 0x441b78 */ if (zf) { goto L_441b78; }
  /* 441b6f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441b70 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441b75u); f_82207c(c); RC_CHECKRET(0x441b75u, 0x82207cu, 0x441b75u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441b75;
L_441b78:
  /* 441b78 mov eax, esi */ eax = esi;
  /* 441b7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441b7b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441b75:
  /* 441b75 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441b78;
}

void f_441b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1828);
  /* 441b80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441b81 mov esi, ecx */ esi = ecx;
  /* 441b83 call 0x4813b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3601)) { c->esp -= 4; ST32(c->esp, 0x441b88u); f_4813b0(c); RC_CHECKRET(0x441b88u, 0x4813b0u, 0x441b88u); } else rc_native(c, 0x4813b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441b88 mov dword ptr [esi], 0x87d370 */ ST32((uint32_t)(esi), 0x87d370u);
  /* 441b8e mov eax, esi */ eax = esi;
  /* 441b90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441b91 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441b80u); RC_RETCHK(ebx, 0x441b80u); RC_RETCHK(ebp, 0x441b80u); RC_RETCHK(esi, 0x441b80u); RC_RETCHK(edi, 0x441b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1829);
  /* 441ba0 jmp 0x445c80 */ goto L_445c80;
L_445c80:
  /* 445c80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 445c84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 445c85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 445c86 mov esi, ecx */ esi = ecx;
  /* 445c88 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x445c8du); fi_6bd3e0(c); RC_CHECKRET(0x445c8du, 0x6bd3e0u, 0x445c8du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 445c8d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 445c8f mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 445c92 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 445c95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 445c96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x441ba0u); RC_RETCHK(edx, 0x441ba0u); RC_RETCHK(ebx, 0x441ba0u); RC_RETCHK(ebp, 0x441ba0u); RC_RETCHK(edi, 0x441ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_441bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1830);
  /* 441bb0 mov eax, 0xec */ eax = 0xecu;
  /* 441bb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441bb0u); RC_RETCHK(edx, 0x441bb0u); RC_RETCHK(ebx, 0x441bb0u); RC_RETCHK(ebp, 0x441bb0u); RC_RETCHK(esi, 0x441bb0u); RC_RETCHK(edi, 0x441bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1831);
  /* 441bc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441bc1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 441bc2 mov esi, ecx */ esi = ecx;
  /* 441bc4 call 0x445c10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2132)) { c->esp -= 4; ST32(c->esp, 0x441bc9u); fi_445c10(c); RC_CHECKRET(0x441bc9u, 0x445c10u, 0x441bc9u); } else rc_native(c, 0x445c10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441bc9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 441bcd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441bcf je 0x441be4 */ if (zf) { goto L_441be4; }
  /* 441bd1 mov ecx, esi */ ecx = esi;
  /* 441bd3 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x441bd8u); fi_6bd470(c); RC_CHECKRET(0x441bd8u, 0x6bd470u, 0x441bd8u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441bd8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441bda je 0x441be4 */ if (zf) { goto L_441be4; }
  /* 441bdc cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441be2 jne 0x441beb */ if (!zf) { goto L_441beb; }
L_441be4:
  /* 441be4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 441be5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 441be7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441be8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441bc0u); RC_RETCHK(ebx, 0x441bc0u); RC_RETCHK(ebp, 0x441bc0u); RC_RETCHK(esi, 0x441bc0u); RC_RETCHK(edi, 0x441bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_441beb:
  /* 441beb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 441bec xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 441bee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441bef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441bc0u); RC_RETCHK(ebx, 0x441bc0u); RC_RETCHK(ebp, 0x441bc0u); RC_RETCHK(esi, 0x441bc0u); RC_RETCHK(edi, 0x441bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_441c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1832);
  /* 441c00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441c01 mov esi, ecx */ esi = ecx;
  /* 441c03 call 0x441c20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1833)) { c->esp -= 4; ST32(c->esp, 0x441c08u); f_441c20(c); RC_CHECKRET(0x441c08u, 0x441c20u, 0x441c08u); } else rc_native(c, 0x441c20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441c08 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441c0d je 0x441c18 */ if (zf) { goto L_441c18; }
  /* 441c0f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441c10 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441c15u); f_82207c(c); RC_CHECKRET(0x441c15u, 0x82207cu, 0x441c15u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441c15;
L_441c18:
  /* 441c18 mov eax, esi */ eax = esi;
  /* 441c1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441c1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441c15:
  /* 441c15 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441c18;
}

void f_441c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1833);
  /* 441c20 mov dword ptr [ecx], 0x87d370 */ ST32((uint32_t)(ecx), 0x87d370u);
  /* 441c26 jmp 0x441b00 */ SYNC_OUT; rc_tail(c, 0x441b00u); return;
}

void f_441c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1834);
  /* 441c30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441c34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441c35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441c36 mov esi, ecx */ esi = ecx;
  /* 441c38 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x441c3du); f_43f9b0(c); RC_CHECKRET(0x441c3du, 0x43f9b0u, 0x441c3du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441c3d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 441c3f mov dword ptr [esi], 0x87d3d0 */ ST32((uint32_t)(esi), 0x87d3d0u);
  /* 441c45 mov byte ptr [esi + 0xf4], al */ ST8((uint32_t)(esi + 0xf4u), (eax & 0xffu));
  /* 441c4b mov byte ptr [esi + 0x104], al */ ST8((uint32_t)(esi + 0x104u), (eax & 0xffu));
  /* 441c51 mov eax, esi */ eax = esi;
  /* 441c53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441c54 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441c30u); RC_RETCHK(ebx, 0x441c30u); RC_RETCHK(ebp, 0x441c30u); RC_RETCHK(esi, 0x441c30u); RC_RETCHK(edi, 0x441c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_441c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1835);
  /* 441c60 mov eax, 0x108 */ eax = 0x108u;
  /* 441c65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441c60u); RC_RETCHK(edx, 0x441c60u); RC_RETCHK(ebx, 0x441c60u); RC_RETCHK(ebp, 0x441c60u); RC_RETCHK(esi, 0x441c60u); RC_RETCHK(edi, 0x441c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1836);
  /* 441c70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441c71 mov esi, ecx */ esi = ecx;
  /* 441c73 call 0x441c90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1837)) { c->esp -= 4; ST32(c->esp, 0x441c78u); f_441c90(c); RC_CHECKRET(0x441c78u, 0x441c90u, 0x441c78u); } else rc_native(c, 0x441c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441c78 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441c7d je 0x441c88 */ if (zf) { goto L_441c88; }
  /* 441c7f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441c80 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441c85u); f_82207c(c); RC_CHECKRET(0x441c85u, 0x82207cu, 0x441c85u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441c85;
L_441c88:
  /* 441c88 mov eax, esi */ eax = esi;
  /* 441c8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441c8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441c85:
  /* 441c85 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441c88;
}

void f_441c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1837);
  /* 441c90 mov dword ptr [ecx], 0x87d3d0 */ ST32((uint32_t)(ecx), 0x87d3d0u);
  /* 441c96 jmp 0x441b00 */ SYNC_OUT; rc_tail(c, 0x441b00u); return;
}

void f_441ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1838);
  /* 441ca0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 441ca2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 441ca7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 441cad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441cae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441cb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441cb6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 441cb7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441cb8 mov esi, ecx */ esi = ecx;
  /* 441cba mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 441cbe call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x441cc3u); f_6d6f20(c); RC_CHECKRET(0x441cc3u, 0x6d6f20u, 0x441cc3u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441cc3 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 441cc5 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 441cc8 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 441ccc mov dword ptr [esi], 0x87d42c */ ST32((uint32_t)(esi), 0x87d42cu);
  /* 441cd2 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x441cd7u); fi_50db50(c); RC_CHECKRET(0x441cd7u, 0x50db50u, 0x441cd7u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441cd7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 441cdb mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 441cde mov byte ptr [esi + 0x61], bl */ ST8((uint32_t)(esi + 0x61u), (ebx & 0xffu));
  /* 441ce1 mov byte ptr [esi + 0x68], bl */ ST8((uint32_t)(esi + 0x68u), (ebx & 0xffu));
  /* 441ce4 mov eax, esi */ eax = esi;
  /* 441ce6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441ce7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 441ce8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 441cef add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 441cf2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441ca0u); RC_RETCHK(ebx, 0x441ca0u); RC_RETCHK(ebp, 0x441ca0u); RC_RETCHK(esi, 0x441ca0u); RC_RETCHK(edi, 0x441ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1839);
  /* 441d00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 441d02 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 441d07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 441d0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441d0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441d15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441d16 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 441d1a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 441d1b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441d1c mov esi, ecx */ esi = ecx;
  /* 441d1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441d1f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 441d23 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x441d28u); f_43f9b0(c); RC_CHECKRET(0x441d28u, 0x43f9b0u, 0x441d28u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441d28 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 441d2a lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 441d2d mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 441d31 mov dword ptr [esi], 0x87d42c */ ST32((uint32_t)(esi), 0x87d42cu);
  /* 441d37 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x441d3cu); fi_50db50(c); RC_CHECKRET(0x441d3cu, 0x50db50u, 0x441d3cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441d3c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 441d40 mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 441d43 mov byte ptr [esi + 0x61], bl */ ST8((uint32_t)(esi + 0x61u), (ebx & 0xffu));
  /* 441d46 mov byte ptr [esi + 0x68], bl */ ST8((uint32_t)(esi + 0x68u), (ebx & 0xffu));
  /* 441d49 mov eax, esi */ eax = esi;
  /* 441d4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441d4c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 441d4d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 441d54 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 441d57 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441d00u); RC_RETCHK(ebx, 0x441d00u); RC_RETCHK(ebp, 0x441d00u); RC_RETCHK(esi, 0x441d00u); RC_RETCHK(edi, 0x441d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1840);
  /* 441d60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441d61 mov esi, ecx */ esi = ecx;
  /* 441d63 call 0x441d80 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1841)) { c->esp -= 4; ST32(c->esp, 0x441d68u); f_441d80(c); RC_CHECKRET(0x441d68u, 0x441d80u, 0x441d68u); } else rc_native(c, 0x441d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441d68 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441d6d je 0x441d7a */ if (zf) { goto L_441d7a; }
  /* 441d6f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441d71 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441d72 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441d77u); f_59dca0(c); RC_CHECKRET(0x441d77u, 0x59dca0u, 0x441d77u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441d77 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_441d7a:
  /* 441d7a mov eax, esi */ eax = esi;
  /* 441d7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441d7d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1841);
  /* 441d80 mov dword ptr [ecx], 0x87d42c */ ST32((uint32_t)(ecx), 0x87d42cu);
  /* 441d86 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1842);
  /* 441d90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441d91 mov esi, ecx */ esi = ecx;
  /* 441d93 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x441d98u); f_481180(c); RC_CHECKRET(0x441d98u, 0x481180u, 0x441d98u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441d98 mov dword ptr [esi], 0x87d460 */ ST32((uint32_t)(esi), 0x87d460u);
  /* 441d9e mov eax, esi */ eax = esi;
  /* 441da0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441da1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x441d90u); RC_RETCHK(esi, 0x441d90u); RC_RETCHK(edi, 0x441d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1843);
  /* 441db0 mov eax, 0x34c */ eax = 0x34cu;
  /* 441db5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441db0u); RC_RETCHK(edx, 0x441db0u); RC_RETCHK(ebx, 0x441db0u); RC_RETCHK(ebp, 0x441db0u); RC_RETCHK(esi, 0x441db0u); RC_RETCHK(edi, 0x441db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1844);
  /* 441dc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441dc1 mov esi, ecx */ esi = ecx;
  /* 441dc3 call 0x441de0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1845)) { c->esp -= 4; ST32(c->esp, 0x441dc8u); f_441de0(c); RC_CHECKRET(0x441dc8u, 0x441de0u, 0x441dc8u); } else rc_native(c, 0x441de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441dc8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441dcd je 0x441dd8 */ if (zf) { goto L_441dd8; }
  /* 441dcf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441dd0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441dd5u); f_82207c(c); RC_CHECKRET(0x441dd5u, 0x82207cu, 0x441dd5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441dd5;
L_441dd8:
  /* 441dd8 mov eax, esi */ eax = esi;
  /* 441dda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441ddb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441dd5:
  /* 441dd5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441dd8;
}

void f_441de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1845);
  /* 441de0 mov dword ptr [ecx], 0x87d460 */ ST32((uint32_t)(ecx), 0x87d460u);
  /* 441de6 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_441df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1846);
  /* 441df0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441df1 mov esi, ecx */ esi = ecx;
  /* 441df3 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x441df8u); f_481180(c); RC_CHECKRET(0x441df8u, 0x481180u, 0x441df8u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441df8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 441dfa mov dword ptr [esi], 0x87d5a0 */ ST32((uint32_t)(esi), 0x87d5a0u);
  /* 441e00 mov byte ptr [esi + 0x328], al */ ST8((uint32_t)(esi + 0x328u), (eax & 0xffu));
  /* 441e06 mov byte ptr [esi + 0x330], al */ ST8((uint32_t)(esi + 0x330u), (eax & 0xffu));
  /* 441e0c mov eax, esi */ eax = esi;
  /* 441e0e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441e0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x441df0u); RC_RETCHK(esi, 0x441df0u); RC_RETCHK(edi, 0x441df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1847);
  /* 441e10 mov eax, 0x338 */ eax = 0x338u;
  /* 441e15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441e10u); RC_RETCHK(edx, 0x441e10u); RC_RETCHK(ebx, 0x441e10u); RC_RETCHK(ebp, 0x441e10u); RC_RETCHK(esi, 0x441e10u); RC_RETCHK(edi, 0x441e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1848);
  /* 441e20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441e24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441e25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441e26 mov esi, ecx */ esi = ecx;
  /* 441e28 call 0x43fb70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1602)) { c->esp -= 4; ST32(c->esp, 0x441e2du); f_43fb70(c); RC_CHECKRET(0x441e2du, 0x43fb70u, 0x441e2du); } else rc_native(c, 0x43fb70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441e2d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 441e2f mov dword ptr [esi], 0x87d5a0 */ ST32((uint32_t)(esi), 0x87d5a0u);
  /* 441e35 mov byte ptr [esi + 0x328], al */ ST8((uint32_t)(esi + 0x328u), (eax & 0xffu));
  /* 441e3b mov byte ptr [esi + 0x330], al */ ST8((uint32_t)(esi + 0x330u), (eax & 0xffu));
  /* 441e41 mov eax, esi */ eax = esi;
  /* 441e43 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441e44 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x441e20u); RC_RETCHK(esi, 0x441e20u); RC_RETCHK(edi, 0x441e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1849);
  /* 441e50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441e51 mov esi, ecx */ esi = ecx;
  /* 441e53 call 0x441e70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1850)) { c->esp -= 4; ST32(c->esp, 0x441e58u); f_441e70(c); RC_CHECKRET(0x441e58u, 0x441e70u, 0x441e58u); } else rc_native(c, 0x441e70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441e58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441e5d je 0x441e68 */ if (zf) { goto L_441e68; }
  /* 441e5f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441e60 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441e65u); f_82207c(c); RC_CHECKRET(0x441e65u, 0x82207cu, 0x441e65u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441e65;
L_441e68:
  /* 441e68 mov eax, esi */ eax = esi;
  /* 441e6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441e6b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441e65:
  /* 441e65 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441e68;
}

void f_441e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1850);
  /* 441e70 mov dword ptr [ecx], 0x87d5a0 */ ST32((uint32_t)(ecx), 0x87d5a0u);
  /* 441e76 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_441e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1851);
  /* 441e80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441e81 mov esi, ecx */ esi = ecx;
  /* 441e83 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x441e88u); f_6d6f20(c); RC_CHECKRET(0x441e88u, 0x6d6f20u, 0x441e88u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441e88 mov dword ptr [esi], 0x87d6d0 */ ST32((uint32_t)(esi), 0x87d6d0u);
  /* 441e8e mov eax, esi */ eax = esi;
  /* 441e90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441e91 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x441e80u); RC_RETCHK(ebx, 0x441e80u); RC_RETCHK(ebp, 0x441e80u); RC_RETCHK(esi, 0x441e80u); RC_RETCHK(edi, 0x441e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_441ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1852);
  /* 441ea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441ea1 mov esi, ecx */ esi = ecx;
  /* 441ea3 call 0x441ec0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1853)) { c->esp -= 4; ST32(c->esp, 0x441ea8u); f_441ec0(c); RC_CHECKRET(0x441ea8u, 0x441ec0u, 0x441ea8u); } else rc_native(c, 0x441ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441ea8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441ead je 0x441eba */ if (zf) { goto L_441eba; }
  /* 441eaf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441eb1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441eb2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x441eb7u); f_59dca0(c); RC_CHECKRET(0x441eb7u, 0x59dca0u, 0x441eb7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 441eb7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_441eba:
  /* 441eba mov eax, esi */ eax = esi;
  /* 441ebc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441ebd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1853);
  /* 441ec0 mov dword ptr [ecx], 0x87d6d0 */ ST32((uint32_t)(ecx), 0x87d6d0u);
  /* 441ec6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_441ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1854);
  /* 441ed0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441ed4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441ed5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441ed6 mov esi, ecx */ esi = ecx;
  /* 441ed8 call 0x43fb70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1602)) { c->esp -= 4; ST32(c->esp, 0x441eddu); f_43fb70(c); RC_CHECKRET(0x441eddu, 0x43fb70u, 0x441eddu); } else rc_native(c, 0x43fb70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 441edd mov dword ptr [esi], 0x87d700 */ ST32((uint32_t)(esi), 0x87d700u);
  /* 441ee3 mov dword ptr [esi + 0x334], 0 */ ST32((uint32_t)(esi + 0x334u), 0x0u);
  /* 441eed mov eax, esi */ eax = esi;
  /* 441eef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441ef0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x441ed0u); RC_RETCHK(esi, 0x441ed0u); RC_RETCHK(edi, 0x441ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_441f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1855);
  /* 441f00 mov eax, dword ptr [ecx + 0x338] */ eax = LD32((uint32_t)(ecx + 0x338u));
  /* 441f06 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441f00u); RC_RETCHK(edx, 0x441f00u); RC_RETCHK(ebx, 0x441f00u); RC_RETCHK(ebp, 0x441f00u); RC_RETCHK(esi, 0x441f00u); RC_RETCHK(edi, 0x441f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1856);
  /* 441f10 mov dword ptr [ecx + 0x338], 2 */ ST32((uint32_t)(ecx + 0x338u), 0x2u);
  /* 441f1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x441f10u); RC_RETCHK(ecx, 0x441f10u); RC_RETCHK(edx, 0x441f10u); RC_RETCHK(ebx, 0x441f10u); RC_RETCHK(ebp, 0x441f10u); RC_RETCHK(esi, 0x441f10u); RC_RETCHK(edi, 0x441f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1857);
  /* 441f20 mov eax, 0x350 */ eax = 0x350u;
  /* 441f25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x441f20u); RC_RETCHK(edx, 0x441f20u); RC_RETCHK(ebx, 0x441f20u); RC_RETCHK(ebp, 0x441f20u); RC_RETCHK(esi, 0x441f20u); RC_RETCHK(edi, 0x441f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_441f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1858);
  /* 441f30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441f31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 441f32 mov esi, ecx */ esi = ecx;
  /* 441f34 call 0x444b80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2065)) { c->esp -= 4; ST32(c->esp, 0x441f39u); fi_444b80(c); RC_CHECKRET(0x441f39u, 0x444b80u, 0x441f39u); } else rc_native(c, 0x444b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441f39 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 441f3d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441f3f je 0x441f5f */ if (zf) { goto L_441f5f; }
  /* 441f41 mov ecx, esi */ ecx = esi;
  /* 441f43 call 0x444b70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2064)) { c->esp -= 4; ST32(c->esp, 0x441f48u); fi_444b70(c); RC_CHECKRET(0x441f48u, 0x444b70u, 0x441f48u); } else rc_native(c, 0x444b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441f48 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441f4a je 0x441f5f */ if (zf) { goto L_441f5f; }
  /* 441f4c mov ecx, esi */ ecx = esi;
  /* 441f4e call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x441f53u); fi_6bd470(c); RC_CHECKRET(0x441f53u, 0x6bd470u, 0x441f53u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 441f53 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441f55 je 0x441f5f */ if (zf) { goto L_441f5f; }
  /* 441f57 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 441f5d jne 0x441f66 */ if (!zf) { goto L_441f66; }
L_441f5f:
  /* 441f5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 441f60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 441f62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441f63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441f30u); RC_RETCHK(ebx, 0x441f30u); RC_RETCHK(ebp, 0x441f30u); RC_RETCHK(esi, 0x441f30u); RC_RETCHK(edi, 0x441f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_441f66:
  /* 441f66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 441f67 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 441f69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441f6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441f30u); RC_RETCHK(ebx, 0x441f30u); RC_RETCHK(ebp, 0x441f30u); RC_RETCHK(esi, 0x441f30u); RC_RETCHK(edi, 0x441f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_441f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1859);
  /* 441f70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441f71 mov esi, ecx */ esi = ecx;
  /* 441f73 call 0x441f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1860)) { c->esp -= 4; ST32(c->esp, 0x441f78u); f_441f90(c); RC_CHECKRET(0x441f78u, 0x441f90u, 0x441f78u); } else rc_native(c, 0x441f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441f78 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 441f7d je 0x441f88 */ if (zf) { goto L_441f88; }
  /* 441f7f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441f80 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x441f85u); f_82207c(c); RC_CHECKRET(0x441f85u, 0x82207cu, 0x441f85u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_441f85;
L_441f88:
  /* 441f88 mov eax, esi */ eax = esi;
  /* 441f8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441f8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x441f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_441f85:
  /* 441f85 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_441f88;
}

void f_441f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1860);
  /* 441f90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 441f92 push 0x82a3a8 */ { uint32_t v = 0x82a3a8u; esp -= 4; ST32(esp, v); }
  /* 441f97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 441f9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441f9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 441fa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 441fa6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441fa7 mov esi, ecx */ esi = ecx;
  /* 441fa9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 441fad mov dword ptr [esi], 0x87d700 */ ST32((uint32_t)(esi), 0x87d700u);
  /* 441fb3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 441fb5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 441fbd call 0x68fae0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17340)) { c->esp -= 4; ST32(c->esp, 0x441fc2u); f_68fae0(c); RC_CHECKRET(0x441fc2u, 0x68fae0u, 0x441fc2u); } else rc_native(c, 0x68fae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 441fc2 mov ecx, esi */ ecx = esi;
  /* 441fc4 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 441fcc mov dword ptr [esi], 0x87bd00 */ ST32((uint32_t)(esi), 0x87bd00u);
  /* 441fd2 call 0x43fd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1616)) { c->esp -= 4; ST32(c->esp, 0x441fd7u); f_43fd90(c); RC_CHECKRET(0x441fd7u, 0x43fd90u, 0x441fd7u); } else rc_native(c, 0x43fd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 441fd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 441fdb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 441fdc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 441fe3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 441fe6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x441f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_441ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1861);
  /* 441ff0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 441ff4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 441ff5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 441ff6 mov esi, ecx */ esi = ecx;
  /* 441ff8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x441ffdu); f_43f9b0(c); RC_CHECKRET(0x441ffdu, 0x43f9b0u, 0x441ffdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 441ffd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 441fff mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 442002 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 442005 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 442008 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 44200b mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 44200e mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 442011 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 442014 mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 442017 mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 44201a mov dword ptr [esi], 0x87d838 */ ST32((uint32_t)(esi), 0x87d838u);
  /* 442020 mov dword ptr [esi + 0x84], eax */ ST32((uint32_t)(esi + 0x84u), eax);
  /* 442026 mov eax, esi */ eax = esi;
  /* 442028 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442029 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x441ff0u); RC_RETCHK(ebx, 0x441ff0u); RC_RETCHK(ebp, 0x441ff0u); RC_RETCHK(esi, 0x441ff0u); RC_RETCHK(edi, 0x441ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1862);
  /* 442030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442031 mov esi, ecx */ esi = ecx;
  /* 442033 call 0x442050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1863)) { c->esp -= 4; ST32(c->esp, 0x442038u); f_442050(c); RC_CHECKRET(0x442038u, 0x442050u, 0x442038u); } else rc_native(c, 0x442050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442038 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44203d je 0x44204a */ if (zf) { goto L_44204a; }
  /* 44203f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442041 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442042 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442047u); f_59dca0(c); RC_CHECKRET(0x442047u, 0x59dca0u, 0x442047u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442047 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44204a:
  /* 44204a mov eax, esi */ eax = esi;
  /* 44204c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44204d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1863);
  /* 442050 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442052 push 0x82a3c8 */ { uint32_t v = 0x82a3c8u; esp -= 4; ST32(esp, v); }
  /* 442057 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44205d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44205e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442065 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442066 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442067 mov esi, ecx */ esi = ecx;
  /* 442069 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44206d mov dword ptr [esi], 0x87d838 */ ST32((uint32_t)(esi), 0x87d838u);
  /* 442073 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442075 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44207d call 0x46c800 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3323)) { c->esp -= 4; ST32(c->esp, 0x442082u); f_46c800(c); RC_CHECKRET(0x442082u, 0x46c800u, 0x442082u); } else rc_native(c, 0x46c800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442082 mov ecx, esi */ ecx = esi;
  /* 442084 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44208c mov dword ptr [esi], 0x87c328 */ ST32((uint32_t)(esi), 0x87c328u);
  /* 442092 call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x442097u); f_43fa00(c); RC_CHECKRET(0x442097u, 0x43fa00u, 0x442097u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442097 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44209b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44209c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4420a3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4420a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442050u); RC_RETCHK(edi, 0x442050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4420b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1864);
  /* 4420b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4420b1 mov esi, ecx */ esi = ecx;
  /* 4420b3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x4420b8u); f_6d6f20(c); RC_CHECKRET(0x4420b8u, 0x6d6f20u, 0x4420b8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4420b8 mov dword ptr [esi], 0x87d8d4 */ ST32((uint32_t)(esi), 0x87d8d4u);
  /* 4420be mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 4420c5 mov eax, esi */ eax = esi;
  /* 4420c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4420c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4420b0u); RC_RETCHK(ebx, 0x4420b0u); RC_RETCHK(ebp, 0x4420b0u); RC_RETCHK(esi, 0x4420b0u); RC_RETCHK(edi, 0x4420b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4420d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1865);
  /* 4420d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4420d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4420d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4420d6 mov esi, ecx */ esi = ecx;
  /* 4420d8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4420ddu); f_43f9b0(c); RC_CHECKRET(0x4420ddu, 0x43f9b0u, 0x4420ddu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4420dd mov dword ptr [esi], 0x87d8d4 */ ST32((uint32_t)(esi), 0x87d8d4u);
  /* 4420e3 mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 4420ea mov eax, esi */ eax = esi;
  /* 4420ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4420ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4420d0u); RC_RETCHK(ebx, 0x4420d0u); RC_RETCHK(ebp, 0x4420d0u); RC_RETCHK(esi, 0x4420d0u); RC_RETCHK(edi, 0x4420d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4420f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1866);
  /* 4420f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4420f1 mov esi, ecx */ esi = ecx;
  /* 4420f3 call 0x442110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1867)) { c->esp -= 4; ST32(c->esp, 0x4420f8u); f_442110(c); RC_CHECKRET(0x4420f8u, 0x442110u, 0x4420f8u); } else rc_native(c, 0x442110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4420f8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4420fd je 0x44210a */ if (zf) { goto L_44210a; }
  /* 4420ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442101 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442102 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442107u); f_59dca0(c); RC_CHECKRET(0x442107u, 0x59dca0u, 0x442107u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442107 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44210a:
  /* 44210a mov eax, esi */ eax = esi;
  /* 44210c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44210d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4420f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1867);
  /* 442110 mov dword ptr [ecx], 0x87d8d4 */ ST32((uint32_t)(ecx), 0x87d8d4u);
  /* 442116 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1868);
  /* 442120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 442124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442125 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442126 mov esi, ecx */ esi = ecx;
  /* 442128 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44212du); f_43f9b0(c); RC_CHECKRET(0x44212du, 0x43f9b0u, 0x44212du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44212d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44212f mov dword ptr [esi], 0x87d904 */ ST32((uint32_t)(esi), 0x87d904u);
  /* 442135 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 442138 mov byte ptr [esi + 0x1d], al */ ST8((uint32_t)(esi + 0x1du), (eax & 0xffu));
  /* 44213b mov byte ptr [esi + 0x1e], al */ ST8((uint32_t)(esi + 0x1eu), (eax & 0xffu));
  /* 44213e mov byte ptr [esi + 0x1f], al */ ST8((uint32_t)(esi + 0x1fu), (eax & 0xffu));
  /* 442141 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 442144 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 442147 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 44214a mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 44214d mov eax, esi */ eax = esi;
  /* 44214f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442150 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442120u); RC_RETCHK(ebx, 0x442120u); RC_RETCHK(ebp, 0x442120u); RC_RETCHK(esi, 0x442120u); RC_RETCHK(edi, 0x442120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1869);
  /* 442160 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442161 mov esi, ecx */ esi = ecx;
  /* 442163 call 0x442180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1870)) { c->esp -= 4; ST32(c->esp, 0x442168u); f_442180(c); RC_CHECKRET(0x442168u, 0x442180u, 0x442168u); } else rc_native(c, 0x442180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442168 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44216d je 0x44217a */ if (zf) { goto L_44217a; }
  /* 44216f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442171 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442172 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442177u); f_59dca0(c); RC_CHECKRET(0x442177u, 0x59dca0u, 0x442177u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442177 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44217a:
  /* 44217a mov eax, esi */ eax = esi;
  /* 44217c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44217d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1870);
  /* 442180 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442182 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 442187 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44218d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44218e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442195 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442196 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442197 mov esi, ecx */ esi = ecx;
  /* 442199 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44219d mov dword ptr [esi], 0x87d904 */ ST32((uint32_t)(esi), 0x87d904u);
  /* 4421a3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4421a5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 4421ad call 0x474300 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3464)) { c->esp -= 4; ST32(c->esp, 0x4421b2u); f_474300(c); RC_CHECKRET(0x4421b2u, 0x474300u, 0x4421b2u); } else rc_native(c, 0x474300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4421b2 mov ecx, esi */ ecx = esi;
  /* 4421b4 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 4421bc call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x4421c1u); f_43fa00(c); RC_CHECKRET(0x4421c1u, 0x43fa00u, 0x4421c1u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4421c1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4421c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4421c6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4421cd add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4421d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442180u); RC_RETCHK(edi, 0x442180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4421e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1871);
  /* 4421e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4421e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4421e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4421e6 mov esi, ecx */ esi = ecx;
  /* 4421e8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4421edu); f_43f9b0(c); RC_CHECKRET(0x4421edu, 0x43f9b0u, 0x4421edu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4421ed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4421ef mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4421f2 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 4421f5 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 4421f8 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 4421fb mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 4421fe mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 442201 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 442204 mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 442207 mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 44220a mov dword ptr [esi], 0x87d938 */ ST32((uint32_t)(esi), 0x87d938u);
  /* 442210 mov dword ptr [esi + 0x84], eax */ ST32((uint32_t)(esi + 0x84u), eax);
  /* 442216 mov eax, esi */ eax = esi;
  /* 442218 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442219 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4421e0u); RC_RETCHK(ebx, 0x4421e0u); RC_RETCHK(ebp, 0x4421e0u); RC_RETCHK(esi, 0x4421e0u); RC_RETCHK(edi, 0x4421e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1872);
  /* 442220 mov eax, 0x88 */ eax = 0x88u;
  /* 442225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442220u); RC_RETCHK(edx, 0x442220u); RC_RETCHK(ebx, 0x442220u); RC_RETCHK(ebp, 0x442220u); RC_RETCHK(esi, 0x442220u); RC_RETCHK(edi, 0x442220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1873);
  /* 442230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442231 mov esi, ecx */ esi = ecx;
  /* 442233 call 0x442250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1874)) { c->esp -= 4; ST32(c->esp, 0x442238u); f_442250(c); RC_CHECKRET(0x442238u, 0x442250u, 0x442238u); } else rc_native(c, 0x442250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442238 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44223d je 0x44224a */ if (zf) { goto L_44224a; }
  /* 44223f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442241 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442242 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442247u); f_59dca0(c); RC_CHECKRET(0x442247u, 0x59dca0u, 0x442247u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442247 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44224a:
  /* 44224a mov eax, esi */ eax = esi;
  /* 44224c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44224d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1874);
  /* 442250 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442252 push 0x82a3c8 */ { uint32_t v = 0x82a3c8u; esp -= 4; ST32(esp, v); }
  /* 442257 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44225d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44225e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442265 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442266 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442267 mov esi, ecx */ esi = ecx;
  /* 442269 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44226d mov dword ptr [esi], 0x87d938 */ ST32((uint32_t)(esi), 0x87d938u);
  /* 442273 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442275 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44227d call 0x46d050 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3330)) { c->esp -= 4; ST32(c->esp, 0x442282u); f_46d050(c); RC_CHECKRET(0x442282u, 0x46d050u, 0x442282u); } else rc_native(c, 0x46d050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 442282 mov ecx, esi */ ecx = esi;
  /* 442284 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44228c mov dword ptr [esi], 0x87c328 */ ST32((uint32_t)(esi), 0x87c328u);
  /* 442292 call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x442297u); f_43fa00(c); RC_CHECKRET(0x442297u, 0x43fa00u, 0x442297u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442297 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44229b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44229c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4422a3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4422a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442250u); RC_RETCHK(edi, 0x442250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4422b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1875);
  /* 4422b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4422b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4422b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4422b6 mov esi, ecx */ esi = ecx;
  /* 4422b8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4422bdu); f_43f9b0(c); RC_CHECKRET(0x4422bdu, 0x43f9b0u, 0x4422bdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4422bd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4422bf mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 4422c2 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 4422c5 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 4422c8 mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
  /* 4422cb mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 4422ce mov byte ptr [esi + 0x55], al */ ST8((uint32_t)(esi + 0x55u), (eax & 0xffu));
  /* 4422d1 mov byte ptr [esi + 0x5c], al */ ST8((uint32_t)(esi + 0x5cu), (eax & 0xffu));
  /* 4422d4 mov byte ptr [esi + 0x5d], al */ ST8((uint32_t)(esi + 0x5du), (eax & 0xffu));
  /* 4422d7 mov byte ptr [esi + 0x5e], al */ ST8((uint32_t)(esi + 0x5eu), (eax & 0xffu));
  /* 4422da mov dword ptr [esi], 0x87d9d8 */ ST32((uint32_t)(esi), 0x87d9d8u);
  /* 4422e0 mov eax, esi */ eax = esi;
  /* 4422e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4422e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4422b0u); RC_RETCHK(ebx, 0x4422b0u); RC_RETCHK(ebp, 0x4422b0u); RC_RETCHK(esi, 0x4422b0u); RC_RETCHK(edi, 0x4422b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4422f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1876);
  /* 4422f0 mov eax, 0x84 */ eax = 0x84u;
  /* 4422f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4422f0u); RC_RETCHK(edx, 0x4422f0u); RC_RETCHK(ebx, 0x4422f0u); RC_RETCHK(ebp, 0x4422f0u); RC_RETCHK(esi, 0x4422f0u); RC_RETCHK(edi, 0x4422f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1877);
  /* 442300 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442301 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 442302 mov esi, ecx */ esi = ecx;
  /* 442304 call 0x689210 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16856)) { c->esp -= 4; ST32(c->esp, 0x442309u); fi_689210(c); RC_CHECKRET(0x442309u, 0x689210u, 0x442309u); } else rc_native(c, 0x689210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 442309 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 44230d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44230f je 0x44232f */ if (zf) { goto L_44232f; }
  /* 442311 mov ecx, esi */ ecx = esi;
  /* 442313 call 0x6891e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16853)) { c->esp -= 4; ST32(c->esp, 0x442318u); fi_6891e0(c); RC_CHECKRET(0x442318u, 0x6891e0u, 0x442318u); } else rc_native(c, 0x6891e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 442318 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44231a je 0x44232f */ if (zf) { goto L_44232f; }
  /* 44231c mov ecx, esi */ ecx = esi;
  /* 44231e call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x442323u); fi_6bd470(c); RC_CHECKRET(0x442323u, 0x6bd470u, 0x442323u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 442323 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 442325 je 0x44232f */ if (zf) { goto L_44232f; }
  /* 442327 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44232d jne 0x442336 */ if (!zf) { goto L_442336; }
L_44232f:
  /* 44232f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 442330 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 442332 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442333 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442300u); RC_RETCHK(ebx, 0x442300u); RC_RETCHK(ebp, 0x442300u); RC_RETCHK(esi, 0x442300u); RC_RETCHK(edi, 0x442300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_442336:
  /* 442336 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 442337 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 442339 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44233a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442300u); RC_RETCHK(ebx, 0x442300u); RC_RETCHK(ebp, 0x442300u); RC_RETCHK(esi, 0x442300u); RC_RETCHK(edi, 0x442300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_442340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1878);
  /* 442340 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442341 mov esi, ecx */ esi = ecx;
  /* 442343 call 0x442360 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1879)) { c->esp -= 4; ST32(c->esp, 0x442348u); f_442360(c); RC_CHECKRET(0x442348u, 0x442360u, 0x442348u); } else rc_native(c, 0x442360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442348 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44234d je 0x44235a */ if (zf) { goto L_44235a; }
  /* 44234f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442351 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442352 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442357u); f_59dca0(c); RC_CHECKRET(0x442357u, 0x59dca0u, 0x442357u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442357 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44235a:
  /* 44235a mov eax, esi */ eax = esi;
  /* 44235c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44235d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1879);
  /* 442360 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442362 push 0x82a3c8 */ { uint32_t v = 0x82a3c8u; esp -= 4; ST32(esp, v); }
  /* 442367 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44236d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44236e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442375 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442376 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442377 mov esi, ecx */ esi = ecx;
  /* 442379 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44237d mov dword ptr [esi], 0x87d9d8 */ ST32((uint32_t)(esi), 0x87d9d8u);
  /* 442383 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442385 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44238d call 0x460e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3131)) { c->esp -= 4; ST32(c->esp, 0x442392u); f_460e80(c); RC_CHECKRET(0x442392u, 0x460e80u, 0x442392u); } else rc_native(c, 0x460e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442392 mov ecx, esi */ ecx = esi;
  /* 442394 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44239c mov dword ptr [esi], 0x87c328 */ ST32((uint32_t)(esi), 0x87c328u);
  /* 4423a2 call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x4423a7u); f_43fa00(c); RC_CHECKRET(0x4423a7u, 0x43fa00u, 0x4423a7u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4423a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4423ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4423ac mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4423b3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4423b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442360u); RC_RETCHK(edi, 0x442360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4423c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1880);
  /* 4423c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4423c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4423c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4423c6 mov esi, ecx */ esi = ecx;
  /* 4423c8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4423cdu); f_43f9b0(c); RC_CHECKRET(0x4423cdu, 0x43f9b0u, 0x4423cdu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4423cd mov dword ptr [esi], 0x87da74 */ ST32((uint32_t)(esi), 0x87da74u);
  /* 4423d3 mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 4423da mov eax, esi */ eax = esi;
  /* 4423dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4423dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4423c0u); RC_RETCHK(ebx, 0x4423c0u); RC_RETCHK(ebp, 0x4423c0u); RC_RETCHK(esi, 0x4423c0u); RC_RETCHK(edi, 0x4423c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4423e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1881);
  /* 4423e0 mov eax, 0x24 */ eax = 0x24u;
  /* 4423e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4423e0u); RC_RETCHK(edx, 0x4423e0u); RC_RETCHK(ebx, 0x4423e0u); RC_RETCHK(ebp, 0x4423e0u); RC_RETCHK(esi, 0x4423e0u); RC_RETCHK(edi, 0x4423e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4423f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1882);
  /* 4423f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4423f1 mov esi, ecx */ esi = ecx;
  /* 4423f3 call 0x442410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1883)) { c->esp -= 4; ST32(c->esp, 0x4423f8u); f_442410(c); RC_CHECKRET(0x4423f8u, 0x442410u, 0x4423f8u); } else rc_native(c, 0x442410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4423f8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4423fd je 0x44240a */ if (zf) { goto L_44240a; }
  /* 4423ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442401 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442402 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442407u); f_59dca0(c); RC_CHECKRET(0x442407u, 0x59dca0u, 0x442407u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442407 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44240a:
  /* 44240a mov eax, esi */ eax = esi;
  /* 44240c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44240d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4423f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1883);
  /* 442410 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442412 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 442417 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44241d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44241e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442426 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442427 mov esi, ecx */ esi = ecx;
  /* 442429 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44242d mov dword ptr [esi], 0x87da74 */ ST32((uint32_t)(esi), 0x87da74u);
  /* 442433 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442435 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44243d call 0x46d4f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, RC_POISON(edx), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(3334)) { c->esp -= 4; ST32(c->esp, 0x442442u); f_46d4f0(c); RC_CHECKRET(0x442442u, 0x46d4f0u, 0x442442u); } else rc_native(c, 0x46d4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 442442 mov ecx, esi */ ecx = esi;
  /* 442444 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44244c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x442451u); f_43fa00(c); RC_CHECKRET(0x442451u, 0x43fa00u, 0x442451u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442451 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442455 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442456 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44245d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442460 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442410u); RC_RETCHK(edi, 0x442410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1884);
  /* 442470 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442472 push 0x82a404 */ { uint32_t v = 0x82a404u; esp -= 4; ST32(esp, v); }
  /* 442477 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44247d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44247e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442485 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442486 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 442487 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442488 mov esi, ecx */ esi = ecx;
  /* 44248a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 44248e call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x442493u); f_6d6f20(c); RC_CHECKRET(0x442493u, 0x6d6f20u, 0x442493u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442493 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 442495 mov dword ptr [esi], 0x87daa4 */ ST32((uint32_t)(esi), 0x87daa4u);
  /* 44249b mov byte ptr [esi + 0x1c], bl */ ST8((uint32_t)(esi + 0x1cu), (ebx & 0xffu));
  /* 44249e mov byte ptr [esi + 0x4c], bl */ ST8((uint32_t)(esi + 0x4cu), (ebx & 0xffu));
  /* 4424a1 lea ecx, [esi + 0x88] */ ecx = (uint32_t)(esi + 0x88u);
  /* 4424a7 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 4424ab mov byte ptr [esi + 0x7c], bl */ ST8((uint32_t)(esi + 0x7cu), (ebx & 0xffu));
  /* 4424ae call 0x698880 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17591)) { c->esp -= 4; ST32(c->esp, 0x4424b3u); f_698880(c); RC_CHECKRET(0x4424b3u, 0x698880u, 0x4424b3u); } else rc_native(c, 0x698880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4424b3 lea ecx, [esi + 0x1b0] */ ecx = (uint32_t)(esi + 0x1b0u);
  /* 4424b9 mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 4424be call 0x52edd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x4424c3u); f_52edd0(c); RC_CHECKRET(0x4424c3u, 0x52edd0u, 0x4424c3u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4424c3 lea ecx, [esi + 0x20c] */ ecx = (uint32_t)(esi + 0x20cu);
  /* 4424c9 mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 4424ce call 0x6939f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17470)) { c->esp -= 4; ST32(c->esp, 0x4424d3u); f_6939f0(c); RC_CHECKRET(0x4424d3u, 0x6939f0u, 0x4424d3u); } else rc_native(c, 0x6939f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4424d3 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4424d7 mov dword ptr [esi + 0x23c], ebx */ ST32((uint32_t)(esi + 0x23cu), ebx);
  /* 4424dd mov byte ptr [esi + 0x240], bl */ ST8((uint32_t)(esi + 0x240u), (ebx & 0xffu));
  /* 4424e3 mov eax, esi */ eax = esi;
  /* 4424e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4424e6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4424e7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4424ee add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4424f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x442470u); RC_RETCHK(ebp, 0x442470u); RC_RETCHK(esi, 0x442470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_442500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1885);
  /* 442500 mov eax, 0x24c */ eax = 0x24cu;
  /* 442505 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442500u); RC_RETCHK(edx, 0x442500u); RC_RETCHK(ebx, 0x442500u); RC_RETCHK(ebp, 0x442500u); RC_RETCHK(esi, 0x442500u); RC_RETCHK(edi, 0x442500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1886);
  /* 442510 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442512 push 0x82a404 */ { uint32_t v = 0x82a404u; esp -= 4; ST32(esp, v); }
  /* 442517 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44251d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44251e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442525 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442526 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44252a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44252b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44252c mov esi, ecx */ esi = ecx;
  /* 44252e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44252f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 442533 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x442538u); f_43f9b0(c); RC_CHECKRET(0x442538u, 0x43f9b0u, 0x442538u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442538 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44253a mov dword ptr [esi], 0x87daa4 */ ST32((uint32_t)(esi), 0x87daa4u);
  /* 442540 mov byte ptr [esi + 0x1c], bl */ ST8((uint32_t)(esi + 0x1cu), (ebx & 0xffu));
  /* 442543 mov byte ptr [esi + 0x4c], bl */ ST8((uint32_t)(esi + 0x4cu), (ebx & 0xffu));
  /* 442546 lea ecx, [esi + 0x88] */ ecx = (uint32_t)(esi + 0x88u);
  /* 44254c mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 442550 mov byte ptr [esi + 0x7c], bl */ ST8((uint32_t)(esi + 0x7cu), (ebx & 0xffu));
  /* 442553 call 0x698880 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17591)) { c->esp -= 4; ST32(c->esp, 0x442558u); f_698880(c); RC_CHECKRET(0x442558u, 0x698880u, 0x442558u); } else rc_native(c, 0x698880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442558 lea ecx, [esi + 0x1b0] */ ecx = (uint32_t)(esi + 0x1b0u);
  /* 44255e mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 442563 call 0x52edd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x442568u); f_52edd0(c); RC_CHECKRET(0x442568u, 0x52edd0u, 0x442568u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442568 lea ecx, [esi + 0x20c] */ ecx = (uint32_t)(esi + 0x20cu);
  /* 44256e mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 442573 call 0x6939f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17470)) { c->esp -= 4; ST32(c->esp, 0x442578u); f_6939f0(c); RC_CHECKRET(0x442578u, 0x6939f0u, 0x442578u); } else rc_native(c, 0x6939f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442578 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44257c mov dword ptr [esi + 0x23c], ebx */ ST32((uint32_t)(esi + 0x23cu), ebx);
  /* 442582 mov byte ptr [esi + 0x240], bl */ ST8((uint32_t)(esi + 0x240u), (ebx & 0xffu));
  /* 442588 mov eax, esi */ eax = esi;
  /* 44258a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44258b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44258c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442593 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442596 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x442510u); RC_RETCHK(ebp, 0x442510u); RC_RETCHK(esi, 0x442510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4425a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1887);
  /* 4425a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4425a1 mov esi, ecx */ esi = ecx;
  /* 4425a3 call 0x4425c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1888)) { c->esp -= 4; ST32(c->esp, 0x4425a8u); f_4425c0(c); RC_CHECKRET(0x4425a8u, 0x4425c0u, 0x4425a8u); } else rc_native(c, 0x4425c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4425a8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4425ad je 0x4425b8 */ if (zf) { goto L_4425b8; }
  /* 4425af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4425b0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4425b5u); f_82207c(c); RC_CHECKRET(0x4425b5u, 0x82207cu, 0x4425b5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4425b5;
L_4425b8:
  /* 4425b8 mov eax, esi */ eax = esi;
  /* 4425ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4425bb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4425a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4425b5:
  /* 4425b5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4425b8;
}

void f_4425c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1888);
  /* 4425c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4425c2 push 0x82a426 */ { uint32_t v = 0x82a426u; esp -= 4; ST32(esp, v); }
  /* 4425c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4425cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4425ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4425d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4425d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4425d7 mov esi, ecx */ esi = ecx;
  /* 4425d9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4425dd mov dword ptr [esi], 0x87daa4 */ ST32((uint32_t)(esi), 0x87daa4u);
  /* 4425e3 lea ecx, [esi + 0x1b0] */ ecx = (uint32_t)(esi + 0x1b0u);
  /* 4425e9 mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 4425f1 call 0x52ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x4425f6u); f_52ee00(c); RC_CHECKRET(0x4425f6u, 0x52ee00u, 0x4425f6u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4425f6 lea ecx, [esi + 0x88] */ ecx = (uint32_t)(esi + 0x88u);
  /* 4425fc mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 442601 call 0x438b90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1055)) { c->esp -= 4; ST32(c->esp, 0x442606u); f_438b90(c); RC_CHECKRET(0x442606u, 0x438b90u, 0x442606u); } else rc_native(c, 0x438b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442606 mov ecx, esi */ ecx = esi;
  /* 442608 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 442610 call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x442615u); f_43fa00(c); RC_CHECKRET(0x442615u, 0x43fa00u, 0x442615u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442615 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442619 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44261a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442621 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442624 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4425c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1889);
  /* 442630 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442632 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 442637 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44263d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44263e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442645 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442646 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442647 mov esi, ecx */ esi = ecx;
  /* 442649 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44264d call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x442652u); f_6d6f20(c); RC_CHECKRET(0x442652u, 0x6d6f20u, 0x442652u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442652 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 442655 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 44265d mov dword ptr [esi], 0x87dad4 */ ST32((uint32_t)(esi), 0x87dad4u);
  /* 442663 call 0x46e600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3357)) { c->esp -= 4; ST32(c->esp, 0x442668u); fi_46e600(c); RC_CHECKRET(0x442668u, 0x46e600u, 0x442668u); } else rc_native(c, 0x46e600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442668 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44266c mov eax, esi */ eax = esi;
  /* 44266e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44266f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442676 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442679 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x442630u); RC_RETCHK(ebx, 0x442630u); RC_RETCHK(ebp, 0x442630u); RC_RETCHK(esi, 0x442630u); RC_RETCHK(edi, 0x442630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_442680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1890);
  /* 442680 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442682 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 442687 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44268d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44268e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442695 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442696 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44269a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44269b mov esi, ecx */ esi = ecx;
  /* 44269d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44269e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4426a2 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4426a7u); f_43f9b0(c); RC_CHECKRET(0x4426a7u, 0x43f9b0u, 0x4426a7u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4426a7 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4426aa mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4426b2 mov dword ptr [esi], 0x87dad4 */ ST32((uint32_t)(esi), 0x87dad4u);
  /* 4426b8 call 0x46e600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3357)) { c->esp -= 4; ST32(c->esp, 0x4426bdu); fi_46e600(c); RC_CHECKRET(0x4426bdu, 0x46e600u, 0x4426bdu); } else rc_native(c, 0x46e600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4426bd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4426c1 mov eax, esi */ eax = esi;
  /* 4426c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4426c4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4426cb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4426ce ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442680u); RC_RETCHK(ebx, 0x442680u); RC_RETCHK(ebp, 0x442680u); RC_RETCHK(esi, 0x442680u); RC_RETCHK(edi, 0x442680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4426e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1891);
  /* 4426e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4426e1 mov esi, ecx */ esi = ecx;
  /* 4426e3 call 0x442700 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1892)) { c->esp -= 4; ST32(c->esp, 0x4426e8u); f_442700(c); RC_CHECKRET(0x4426e8u, 0x442700u, 0x4426e8u); } else rc_native(c, 0x442700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4426e8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4426ed je 0x4426fa */ if (zf) { goto L_4426fa; }
  /* 4426ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4426f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4426f2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4426f7u); f_59dca0(c); RC_CHECKRET(0x4426f7u, 0x59dca0u, 0x4426f7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4426f7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4426fa:
  /* 4426fa mov eax, esi */ eax = esi;
  /* 4426fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4426fd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4426e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1892);
  /* 442700 mov dword ptr [ecx], 0x87dad4 */ ST32((uint32_t)(ecx), 0x87dad4u);
  /* 442706 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1893);
  /* 442710 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 442714 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442715 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442716 mov esi, ecx */ esi = ecx;
  /* 442718 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44271du); f_43f9b0(c); RC_CHECKRET(0x44271du, 0x43f9b0u, 0x44271du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44271d mov dword ptr [esi], 0x87db04 */ ST32((uint32_t)(esi), 0x87db04u);
  /* 442723 mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 442727 mov eax, esi */ eax = esi;
  /* 442729 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44272a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442710u); RC_RETCHK(ebx, 0x442710u); RC_RETCHK(ebp, 0x442710u); RC_RETCHK(esi, 0x442710u); RC_RETCHK(edi, 0x442710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1894);
  /* 442730 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442731 mov esi, ecx */ esi = ecx;
  /* 442733 call 0x442750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1895)) { c->esp -= 4; ST32(c->esp, 0x442738u); f_442750(c); RC_CHECKRET(0x442738u, 0x442750u, 0x442738u); } else rc_native(c, 0x442750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442738 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44273d je 0x44274a */ if (zf) { goto L_44274a; }
  /* 44273f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442741 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442742 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442747u); f_59dca0(c); RC_CHECKRET(0x442747u, 0x59dca0u, 0x442747u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442747 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44274a:
  /* 44274a mov eax, esi */ eax = esi;
  /* 44274c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44274d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1895);
  /* 442750 mov dword ptr [ecx], 0x87db04 */ ST32((uint32_t)(ecx), 0x87db04u);
  /* 442756 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1896);
  /* 442760 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 442764 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442765 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442766 mov esi, ecx */ esi = ecx;
  /* 442768 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44276du); f_43f9b0(c); RC_CHECKRET(0x44276du, 0x43f9b0u, 0x44276du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44276d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44276f mov dword ptr [esi], 0x87db34 */ ST32((uint32_t)(esi), 0x87db34u);
  /* 442775 mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 442778 mov byte ptr [esi + 0x24], al */ ST8((uint32_t)(esi + 0x24u), (eax & 0xffu));
  /* 44277b mov byte ptr [esi + 0x44], al */ ST8((uint32_t)(esi + 0x44u), (eax & 0xffu));
  /* 44277e mov byte ptr [esi + 0x54], al */ ST8((uint32_t)(esi + 0x54u), (eax & 0xffu));
  /* 442781 mov eax, esi */ eax = esi;
  /* 442783 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442784 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442760u); RC_RETCHK(ebx, 0x442760u); RC_RETCHK(ebp, 0x442760u); RC_RETCHK(esi, 0x442760u); RC_RETCHK(edi, 0x442760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1897);
  /* 442790 mov eax, 0x94 */ eax = 0x94u;
  /* 442795 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442790u); RC_RETCHK(edx, 0x442790u); RC_RETCHK(ebx, 0x442790u); RC_RETCHK(ebp, 0x442790u); RC_RETCHK(esi, 0x442790u); RC_RETCHK(edi, 0x442790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4427a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1898);
  /* 4427a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4427a1 mov esi, ecx */ esi = ecx;
  /* 4427a3 call 0x4427c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1899)) { c->esp -= 4; ST32(c->esp, 0x4427a8u); f_4427c0(c); RC_CHECKRET(0x4427a8u, 0x4427c0u, 0x4427a8u); } else rc_native(c, 0x4427c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4427a8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4427ad je 0x4427ba */ if (zf) { goto L_4427ba; }
  /* 4427af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4427b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4427b2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4427b7u); f_59dca0(c); RC_CHECKRET(0x4427b7u, 0x59dca0u, 0x4427b7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4427b7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4427ba:
  /* 4427ba mov eax, esi */ eax = esi;
  /* 4427bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4427bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4427a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4427c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1899);
  /* 4427c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4427c2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4427c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4427cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4427ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4427d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4427d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4427d7 mov esi, ecx */ esi = ecx;
  /* 4427d9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4427dd mov dword ptr [esi], 0x87db34 */ ST32((uint32_t)(esi), 0x87db34u);
  /* 4427e3 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4427eb call 0x44c320 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(2398)) { c->esp -= 4; ST32(c->esp, 0x4427f0u); f_44c320(c); RC_CHECKRET(0x4427f0u, 0x44c320u, 0x4427f0u); } else rc_native(c, 0x44c320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 4427f0 mov ecx, esi */ ecx = esi;
  /* 4427f2 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 4427fa call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x4427ffu); f_43fa00(c); RC_CHECKRET(0x4427ffu, 0x43fa00u, 0x4427ffu); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4427ff mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442803 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442804 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44280b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44280e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4427c0u); RC_RETCHK(edi, 0x4427c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1900);
  /* 442810 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442812 push 0x82a443 */ { uint32_t v = 0x82a443u; esp -= 4; ST32(esp, v); }
  /* 442817 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44281d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44281e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442825 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442826 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442827 mov esi, ecx */ esi = ecx;
  /* 442829 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44282d call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x442832u); f_6d6f20(c); RC_CHECKRET(0x442832u, 0x6d6f20u, 0x442832u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442832 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 442835 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 44283d mov dword ptr [esi], 0x87db64 */ ST32((uint32_t)(esi), 0x87db64u);
  /* 442843 call 0x52edd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x442848u); f_52edd0(c); RC_CHECKRET(0x442848u, 0x52edd0u, 0x442848u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442848 push 0x438ec0 */ { uint32_t v = 0x438ec0u; esp -= 4; ST32(esp, v); }
  /* 44284d push 0x45d2c0 */ { uint32_t v = 0x45d2c0u; esp -= 4; ST32(esp, v); }
  /* 442852 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 442854 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 442856 lea eax, [esi + 0xa4] */ eax = (uint32_t)(esi + 0xa4u);
  /* 44285c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44285d mov byte ptr [esp + 0x24], 1 */ ST8((uint32_t)(esp + 0x24u), 0x1u);
  /* 442862 mov byte ptr [esi + 0x80], 0 */ ST8((uint32_t)(esi + 0x80u), 0x0u);
  /* 442869 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x44286eu); f_8222be(c); RC_CHECKRET(0x44286eu, 0x8222beu, 0x44286eu); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 44286e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442872 mov eax, esi */ eax = esi;
  /* 442874 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442875 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44287c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44287f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1901);
  /* 442880 mov eax, 0xe0 */ eax = 0xe0u;
  /* 442885 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442880u); RC_RETCHK(edx, 0x442880u); RC_RETCHK(ebx, 0x442880u); RC_RETCHK(ebp, 0x442880u); RC_RETCHK(esi, 0x442880u); RC_RETCHK(edi, 0x442880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1902);
  /* 442890 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442892 push 0x82a443 */ { uint32_t v = 0x82a443u; esp -= 4; ST32(esp, v); }
  /* 442897 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44289d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44289e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4428a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4428a6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4428aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4428ab mov esi, ecx */ esi = ecx;
  /* 4428ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4428ae mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4428b2 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4428b7u); f_43f9b0(c); RC_CHECKRET(0x4428b7u, 0x43f9b0u, 0x4428b7u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4428b7 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4428ba mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4428c2 mov dword ptr [esi], 0x87db64 */ ST32((uint32_t)(esi), 0x87db64u);
  /* 4428c8 call 0x52edd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x4428cdu); f_52edd0(c); RC_CHECKRET(0x4428cdu, 0x52edd0u, 0x4428cdu); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4428cd push 0x438ec0 */ { uint32_t v = 0x438ec0u; esp -= 4; ST32(esp, v); }
  /* 4428d2 push 0x45d2c0 */ { uint32_t v = 0x45d2c0u; esp -= 4; ST32(esp, v); }
  /* 4428d7 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 4428d9 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 4428db lea ecx, [esi + 0xa4] */ ecx = (uint32_t)(esi + 0xa4u);
  /* 4428e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4428e2 mov byte ptr [esp + 0x24], 1 */ ST8((uint32_t)(esp + 0x24u), 0x1u);
  /* 4428e7 mov byte ptr [esi + 0x80], 0 */ ST8((uint32_t)(esi + 0x80u), 0x0u);
  /* 4428ee call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x4428f3u); f_8222be(c); RC_CHECKRET(0x4428f3u, 0x8222beu, 0x4428f3u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4428f3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4428f7 mov eax, esi */ eax = esi;
  /* 4428f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4428fa mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442901 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442904 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1903);
  /* 442910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442911 mov esi, ecx */ esi = ecx;
  /* 442913 call 0x442930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1904)) { c->esp -= 4; ST32(c->esp, 0x442918u); f_442930(c); RC_CHECKRET(0x442918u, 0x442930u, 0x442918u); } else rc_native(c, 0x442930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 442918 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44291d je 0x442928 */ if (zf) { goto L_442928; }
  /* 44291f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442920 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x442925u); f_82207c(c); RC_CHECKRET(0x442925u, 0x82207cu, 0x442925u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_442925;
L_442928:
  /* 442928 mov eax, esi */ eax = esi;
  /* 44292a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44292b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_442925:
  /* 442925 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_442928;
}

void f_442930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1904);
  /* 442930 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442932 push 0x82a443 */ { uint32_t v = 0x82a443u; esp -= 4; ST32(esp, v); }
  /* 442937 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44293d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44293e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442945 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442946 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442947 mov esi, ecx */ esi = ecx;
  /* 442949 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44294d mov dword ptr [esi], 0x87db64 */ ST32((uint32_t)(esi), 0x87db64u);
  /* 442953 push 0x438ec0 */ { uint32_t v = 0x438ec0u; esp -= 4; ST32(esp, v); }
  /* 442958 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 44295a push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 44295c lea eax, [esi + 0xa4] */ eax = (uint32_t)(esi + 0xa4u);
  /* 442962 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442963 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 44296b call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x442970u); f_8220fe(c); RC_CHECKRET(0x442970u, 0x8220feu, 0x442970u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442970 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 442973 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 442978 call 0x52ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x44297du); f_52ee00(c); RC_CHECKRET(0x44297du, 0x52ee00u, 0x44297du); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 44297d mov ecx, esi */ ecx = esi;
  /* 44297f mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 442987 call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x44298cu); f_43fa00(c); RC_CHECKRET(0x44298cu, 0x43fa00u, 0x44298cu); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44298c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442990 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442991 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442998 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44299b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4429a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1905);
  /* 4429a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4429a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4429a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4429a6 mov esi, ecx */ esi = ecx;
  /* 4429a8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4429adu); f_43f9b0(c); RC_CHECKRET(0x4429adu, 0x43f9b0u, 0x4429adu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4429ad xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4429af mov dword ptr [esi], 0x87db94 */ ST32((uint32_t)(esi), 0x87db94u);
  /* 4429b5 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4429b8 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 4429bb mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 4429be mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 4429c1 mov byte ptr [esi + 0x38], al */ ST8((uint32_t)(esi + 0x38u), (eax & 0xffu));
  /* 4429c4 mov eax, esi */ eax = esi;
  /* 4429c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4429c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4429a0u); RC_RETCHK(ebx, 0x4429a0u); RC_RETCHK(ebp, 0x4429a0u); RC_RETCHK(esi, 0x4429a0u); RC_RETCHK(edi, 0x4429a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4429d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1906);
  /* 4429d0 mov eax, 0x3c */ eax = 0x3cu;
  /* 4429d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4429d0u); RC_RETCHK(edx, 0x4429d0u); RC_RETCHK(ebx, 0x4429d0u); RC_RETCHK(ebp, 0x4429d0u); RC_RETCHK(esi, 0x4429d0u); RC_RETCHK(edi, 0x4429d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4429e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1907);
  /* 4429e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4429e1 mov esi, ecx */ esi = ecx;
  /* 4429e3 call 0x442a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1908)) { c->esp -= 4; ST32(c->esp, 0x4429e8u); f_442a00(c); RC_CHECKRET(0x4429e8u, 0x442a00u, 0x4429e8u); } else rc_native(c, 0x442a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4429e8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4429ed je 0x4429fa */ if (zf) { goto L_4429fa; }
  /* 4429ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4429f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4429f2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4429f7u); f_59dca0(c); RC_CHECKRET(0x4429f7u, 0x59dca0u, 0x4429f7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4429f7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4429fa:
  /* 4429fa mov eax, esi */ eax = esi;
  /* 4429fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4429fd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4429e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1908);
  /* 442a00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442a02 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 442a07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 442a0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442a0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442a15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442a16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442a17 mov esi, ecx */ esi = ecx;
  /* 442a19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 442a1d mov dword ptr [esi], 0x87db94 */ ST32((uint32_t)(esi), 0x87db94u);
  /* 442a23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442a25 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 442a2d call 0x69d330 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17670)) { c->esp -= 4; ST32(c->esp, 0x442a32u); f_69d330(c); RC_CHECKRET(0x442a32u, 0x69d330u, 0x442a32u); } else rc_native(c, 0x69d330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442a32 mov ecx, esi */ ecx = esi;
  /* 442a34 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 442a3c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x442a41u); f_43fa00(c); RC_CHECKRET(0x442a41u, 0x43fa00u, 0x442a41u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442a41 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442a45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442a46 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442a4d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442a50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442a00u); RC_RETCHK(edi, 0x442a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1909);
  /* 442a60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442a62 push 0x82a474 */ { uint32_t v = 0x82a474u; esp -= 4; ST32(esp, v); }
  /* 442a67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 442a6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442a6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442a75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442a76 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 442a77 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442a78 mov esi, ecx */ esi = ecx;
  /* 442a7a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 442a7e call 0x6a1cc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17808)) { c->esp -= 4; ST32(c->esp, 0x442a83u); f_6a1cc0(c); RC_CHECKRET(0x442a83u, 0x6a1cc0u, 0x442a83u); } else rc_native(c, 0x6a1cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442a83 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 442a85 lea ecx, [esi + 0x64] */ ecx = (uint32_t)(esi + 0x64u);
  /* 442a88 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 442a8c mov dword ptr [esi], 0x87dbc4 */ ST32((uint32_t)(esi), 0x87dbc4u);
  /* 442a92 call 0x6939f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17470)) { c->esp -= 4; ST32(c->esp, 0x442a97u); f_6939f0(c); RC_CHECKRET(0x442a97u, 0x6939f0u, 0x442a97u); } else rc_native(c, 0x6939f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442a97 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 442a9d call 0x698880 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17591)) { c->esp -= 4; ST32(c->esp, 0x442aa2u); f_698880(c); RC_CHECKRET(0x442aa2u, 0x698880u, 0x442aa2u); } else rc_native(c, 0x698880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442aa2 lea ecx, [esi + 0x1b8] */ ecx = (uint32_t)(esi + 0x1b8u);
  /* 442aa8 mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 442aad call 0x6987e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17589)) { c->esp -= 4; ST32(c->esp, 0x442ab2u); f_6987e0(c); RC_CHECKRET(0x442ab2u, 0x6987e0u, 0x442ab2u); } else rc_native(c, 0x6987e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442ab2 lea ecx, [esi + 0x260] */ ecx = (uint32_t)(esi + 0x260u);
  /* 442ab8 mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 442abd call 0x52edd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x442ac2u); f_52edd0(c); RC_CHECKRET(0x442ac2u, 0x52edd0u, 0x442ac2u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442ac2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 442ac6 mov byte ptr [esi + 0x2bc], bl */ ST8((uint32_t)(esi + 0x2bcu), (ebx & 0xffu));
  /* 442acc mov byte ptr [esi + 0x2bd], bl */ ST8((uint32_t)(esi + 0x2bdu), (ebx & 0xffu));
  /* 442ad2 mov byte ptr [esi + 0x2be], bl */ ST8((uint32_t)(esi + 0x2beu), (ebx & 0xffu));
  /* 442ad8 mov eax, esi */ eax = esi;
  /* 442ada pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442adb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 442adc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442ae3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442ae6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x442a60u); RC_RETCHK(ebp, 0x442a60u); RC_RETCHK(esi, 0x442a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_442af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1910);
  /* 442af0 mov eax, 0x96c03c */ eax = 0x96c03cu;
  /* 442af5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442af0u); RC_RETCHK(edx, 0x442af0u); RC_RETCHK(ebx, 0x442af0u); RC_RETCHK(ebp, 0x442af0u); RC_RETCHK(esi, 0x442af0u); RC_RETCHK(edi, 0x442af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1911);
  /* 442b00 mov eax, 0x2d0 */ eax = 0x2d0u;
  /* 442b05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442b00u); RC_RETCHK(edx, 0x442b00u); RC_RETCHK(ebx, 0x442b00u); RC_RETCHK(ebp, 0x442b00u); RC_RETCHK(esi, 0x442b00u); RC_RETCHK(edi, 0x442b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1912);
  /* 442b10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442b12 push 0x82a474 */ { uint32_t v = 0x82a474u; esp -= 4; ST32(esp, v); }
  /* 442b17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 442b1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442b1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442b25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442b26 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 442b2a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 442b2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442b2c mov esi, ecx */ esi = ecx;
  /* 442b2e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442b2f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 442b33 call 0x43ffd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1633)) { c->esp -= 4; ST32(c->esp, 0x442b38u); f_43ffd0(c); RC_CHECKRET(0x442b38u, 0x43ffd0u, 0x442b38u); } else rc_native(c, 0x43ffd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442b38 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 442b3a lea ecx, [esi + 0x64] */ ecx = (uint32_t)(esi + 0x64u);
  /* 442b3d mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 442b41 mov dword ptr [esi], 0x87dbc4 */ ST32((uint32_t)(esi), 0x87dbc4u);
  /* 442b47 call 0x6939f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17470)) { c->esp -= 4; ST32(c->esp, 0x442b4cu); f_6939f0(c); RC_CHECKRET(0x442b4cu, 0x6939f0u, 0x442b4cu); } else rc_native(c, 0x6939f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442b4c lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 442b52 call 0x698880 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17591)) { c->esp -= 4; ST32(c->esp, 0x442b57u); f_698880(c); RC_CHECKRET(0x442b57u, 0x698880u, 0x442b57u); } else rc_native(c, 0x698880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442b57 lea ecx, [esi + 0x1b8] */ ecx = (uint32_t)(esi + 0x1b8u);
  /* 442b5d mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 442b62 call 0x6987e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17589)) { c->esp -= 4; ST32(c->esp, 0x442b67u); f_6987e0(c); RC_CHECKRET(0x442b67u, 0x6987e0u, 0x442b67u); } else rc_native(c, 0x6987e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442b67 lea ecx, [esi + 0x260] */ ecx = (uint32_t)(esi + 0x260u);
  /* 442b6d mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 442b72 call 0x52edd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x442b77u); f_52edd0(c); RC_CHECKRET(0x442b77u, 0x52edd0u, 0x442b77u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442b77 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 442b7b mov byte ptr [esi + 0x2bc], bl */ ST8((uint32_t)(esi + 0x2bcu), (ebx & 0xffu));
  /* 442b81 mov byte ptr [esi + 0x2bd], bl */ ST8((uint32_t)(esi + 0x2bdu), (ebx & 0xffu));
  /* 442b87 mov byte ptr [esi + 0x2be], bl */ ST8((uint32_t)(esi + 0x2beu), (ebx & 0xffu));
  /* 442b8d mov eax, esi */ eax = esi;
  /* 442b8f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442b90 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 442b91 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442b98 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442b9b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x442b10u); RC_RETCHK(ebp, 0x442b10u); RC_RETCHK(esi, 0x442b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_442ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1913);
  /* 442ba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442ba1 mov esi, ecx */ esi = ecx;
  /* 442ba3 call 0x442bc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1914)) { c->esp -= 4; ST32(c->esp, 0x442ba8u); f_442bc0(c); RC_CHECKRET(0x442ba8u, 0x442bc0u, 0x442ba8u); } else rc_native(c, 0x442bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 442ba8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 442bad je 0x442bb8 */ if (zf) { goto L_442bb8; }
  /* 442baf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442bb0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x442bb5u); f_82207c(c); RC_CHECKRET(0x442bb5u, 0x82207cu, 0x442bb5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_442bb5;
L_442bb8:
  /* 442bb8 mov eax, esi */ eax = esi;
  /* 442bba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442bbb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_442bb5:
  /* 442bb5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_442bb8;
}

void f_442bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1914);
  /* 442bc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442bc2 push 0x82a474 */ { uint32_t v = 0x82a474u; esp -= 4; ST32(esp, v); }
  /* 442bc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 442bcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442bce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442bd5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442bd6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442bd7 mov esi, ecx */ esi = ecx;
  /* 442bd9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 442bdd mov dword ptr [esi], 0x87dbc4 */ ST32((uint32_t)(esi), 0x87dbc4u);
  /* 442be3 lea ecx, [esi + 0x260] */ ecx = (uint32_t)(esi + 0x260u);
  /* 442be9 mov dword ptr [esp + 0x10], 2 */ ST32((uint32_t)(esp + 0x10u), 0x2u);
  /* 442bf1 call 0x52ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x442bf6u); f_52ee00(c); RC_CHECKRET(0x442bf6u, 0x52ee00u, 0x442bf6u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442bf6 lea ecx, [esi + 0x1b8] */ ecx = (uint32_t)(esi + 0x1b8u);
  /* 442bfc mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 442c01 call 0x52ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x442c06u); f_52ee00(c); RC_CHECKRET(0x442c06u, 0x52ee00u, 0x442c06u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442c06 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 442c0c mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 442c11 call 0x438b90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1055)) { c->esp -= 4; ST32(c->esp, 0x442c16u); f_438b90(c); RC_CHECKRET(0x442c16u, 0x438b90u, 0x442c16u); } else rc_native(c, 0x438b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 442c16 mov ecx, esi */ ecx = esi;
  /* 442c18 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 442c20 mov dword ptr [esi], 0x87bfa0 */ ST32((uint32_t)(esi), 0x87bfa0u);
  /* 442c26 call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x442c2bu); f_43fa00(c); RC_CHECKRET(0x442c2bu, 0x43fa00u, 0x442c2bu); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442c2b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442c2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442c30 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442c37 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442c3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1915);
  /* 442c40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442c41 mov esi, ecx */ esi = ecx;
  /* 442c43 call 0x6a1cc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17808)) { c->esp -= 4; ST32(c->esp, 0x442c48u); f_6a1cc0(c); RC_CHECKRET(0x442c48u, 0x6a1cc0u, 0x442c48u); } else rc_native(c, 0x6a1cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 442c48 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 442c4a mov dword ptr [esi], 0x87dc00 */ ST32((uint32_t)(esi), 0x87dc00u);
  /* 442c50 mov byte ptr [esi + 0x64], al */ ST8((uint32_t)(esi + 0x64u), (eax & 0xffu));
  /* 442c53 mov byte ptr [esi + 0x65], al */ ST8((uint32_t)(esi + 0x65u), (eax & 0xffu));
  /* 442c56 mov byte ptr [esi + 0x66], al */ ST8((uint32_t)(esi + 0x66u), (eax & 0xffu));
  /* 442c59 mov byte ptr [esi + 0x67], al */ ST8((uint32_t)(esi + 0x67u), (eax & 0xffu));
  /* 442c5c mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
  /* 442c5f mov dword ptr [esi + 0x68], eax */ ST32((uint32_t)(esi + 0x68u), eax);
  /* 442c62 mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 442c65 mov dword ptr [esi + 0x74], eax */ ST32((uint32_t)(esi + 0x74u), eax);
  /* 442c68 mov eax, esi */ eax = esi;
  /* 442c6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442c6b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x442c40u); RC_RETCHK(ebp, 0x442c40u); RC_RETCHK(esi, 0x442c40u); RC_RETCHK(edi, 0x442c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_442c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1916);
  /* 442c70 mov eax, 0x96c2a4 */ eax = 0x96c2a4u;
  /* 442c75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442c70u); RC_RETCHK(edx, 0x442c70u); RC_RETCHK(ebx, 0x442c70u); RC_RETCHK(ebp, 0x442c70u); RC_RETCHK(esi, 0x442c70u); RC_RETCHK(edi, 0x442c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1917);
  /* 442c80 mov eax, 0x80 */ eax = 0x80u;
  /* 442c85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442c80u); RC_RETCHK(edx, 0x442c80u); RC_RETCHK(ebx, 0x442c80u); RC_RETCHK(ebp, 0x442c80u); RC_RETCHK(esi, 0x442c80u); RC_RETCHK(edi, 0x442c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1918);
  /* 442c90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 442c94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442c95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442c96 mov esi, ecx */ esi = ecx;
  /* 442c98 call 0x43ffd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1633)) { c->esp -= 4; ST32(c->esp, 0x442c9du); f_43ffd0(c); RC_CHECKRET(0x442c9du, 0x43ffd0u, 0x442c9du); } else rc_native(c, 0x43ffd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442c9d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 442c9f mov dword ptr [esi], 0x87dc00 */ ST32((uint32_t)(esi), 0x87dc00u);
  /* 442ca5 mov byte ptr [esi + 0x64], al */ ST8((uint32_t)(esi + 0x64u), (eax & 0xffu));
  /* 442ca8 mov byte ptr [esi + 0x65], al */ ST8((uint32_t)(esi + 0x65u), (eax & 0xffu));
  /* 442cab mov byte ptr [esi + 0x66], al */ ST8((uint32_t)(esi + 0x66u), (eax & 0xffu));
  /* 442cae mov byte ptr [esi + 0x67], al */ ST8((uint32_t)(esi + 0x67u), (eax & 0xffu));
  /* 442cb1 mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
  /* 442cb4 mov dword ptr [esi + 0x68], eax */ ST32((uint32_t)(esi + 0x68u), eax);
  /* 442cb7 mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 442cba mov dword ptr [esi + 0x74], eax */ ST32((uint32_t)(esi + 0x74u), eax);
  /* 442cbd mov eax, esi */ eax = esi;
  /* 442cbf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442cc0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442c90u); RC_RETCHK(ebx, 0x442c90u); RC_RETCHK(ebp, 0x442c90u); RC_RETCHK(esi, 0x442c90u); RC_RETCHK(edi, 0x442c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_442cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1919);
  /* 442cd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442cd1 mov esi, ecx */ esi = ecx;
  /* 442cd3 call 0x442cf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(1920)) { c->esp -= 4; ST32(c->esp, 0x442cd8u); f_442cf0(c); RC_CHECKRET(0x442cd8u, 0x442cf0u, 0x442cd8u); } else rc_native(c, 0x442cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442cd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 442cdd je 0x442cea */ if (zf) { goto L_442cea; }
  /* 442cdf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442ce1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442ce2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442ce7u); f_59dca0(c); RC_CHECKRET(0x442ce7u, 0x59dca0u, 0x442ce7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442ce7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442cea:
  /* 442cea mov eax, esi */ eax = esi;
  /* 442cec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442ced ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1920);
  /* 442cf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442cf1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 442cf2 mov edi, ecx */ edi = ecx;
  /* 442cf4 lea esi, [edi + 0x68] */ esi = (uint32_t)(edi + 0x68u);
  /* 442cf7 mov dword ptr [edi], 0x87dc00 */ ST32((uint32_t)(edi), 0x87dc00u);
  /* 442cfd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 442d00 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 442d02 jl 0x442d0c */ if ((sf!=of)) { goto L_442d0c; }
  /* 442d04 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 442d06 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 442d08 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 442d0a jle 0x442d15 */ if ((zf|(sf!=of))) { goto L_442d15; }
L_442d0c:
  /* 442d0c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442d0d call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x442d12u); f_82209a(c); RC_CHECKRET(0x442d12u, 0x82209au, 0x442d12u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442d12 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442d15:
  /* 442d15 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 442d17 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 442d1a mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 442d1d mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 442d20 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 442d22 mov dword ptr [edi], 0x87bfa0 */ ST32((uint32_t)(edi), 0x87bfa0u);
  /* 442d28 mov ecx, edi */ ecx = edi;
  /* 442d2a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 442d2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442d2c jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1921);
  /* 442d40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442d41 mov esi, ecx */ esi = ecx;
  /* 442d43 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x442d48u); f_6d6f20(c); RC_CHECKRET(0x442d48u, 0x6d6f20u, 0x442d48u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442d48 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 442d4a mov dword ptr [esi], 0x87dc44 */ ST32((uint32_t)(esi), 0x87dc44u);
  /* 442d50 mov byte ptr [esi + 0x20], al */ ST8((uint32_t)(esi + 0x20u), (eax & 0xffu));
  /* 442d53 mov byte ptr [esi + 0x21], al */ ST8((uint32_t)(esi + 0x21u), (eax & 0xffu));
  /* 442d56 mov eax, esi */ eax = esi;
  /* 442d58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442d59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x442d40u); RC_RETCHK(ebx, 0x442d40u); RC_RETCHK(ebp, 0x442d40u); RC_RETCHK(esi, 0x442d40u); RC_RETCHK(edi, 0x442d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_442d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1922);
  /* 442d60 mov eax, 0x34 */ eax = 0x34u;
  /* 442d65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442d60u); RC_RETCHK(edx, 0x442d60u); RC_RETCHK(ebx, 0x442d60u); RC_RETCHK(ebp, 0x442d60u); RC_RETCHK(esi, 0x442d60u); RC_RETCHK(edi, 0x442d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1923);
  /* 442d70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 442d74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442d75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442d76 mov esi, ecx */ esi = ecx;
  /* 442d78 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x442d7du); f_43f9b0(c); RC_CHECKRET(0x442d7du, 0x43f9b0u, 0x442d7du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442d7d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 442d7f mov dword ptr [esi], 0x87dc44 */ ST32((uint32_t)(esi), 0x87dc44u);
  /* 442d85 mov byte ptr [esi + 0x20], al */ ST8((uint32_t)(esi + 0x20u), (eax & 0xffu));
  /* 442d88 mov byte ptr [esi + 0x21], al */ ST8((uint32_t)(esi + 0x21u), (eax & 0xffu));
  /* 442d8b mov eax, esi */ eax = esi;
  /* 442d8d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442d8e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442d70u); RC_RETCHK(ebx, 0x442d70u); RC_RETCHK(ebp, 0x442d70u); RC_RETCHK(esi, 0x442d70u); RC_RETCHK(edi, 0x442d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1924);
  /* 442da0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442da1 mov esi, ecx */ esi = ecx;
  /* 442da3 call 0x442dc0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1925)) { c->esp -= 4; ST32(c->esp, 0x442da8u); f_442dc0(c); RC_CHECKRET(0x442da8u, 0x442dc0u, 0x442da8u); } else rc_native(c, 0x442dc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442da8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 442dad je 0x442dba */ if (zf) { goto L_442dba; }
  /* 442daf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442db1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442db2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442db7u); f_59dca0(c); RC_CHECKRET(0x442db7u, 0x59dca0u, 0x442db7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442db7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442dba:
  /* 442dba mov eax, esi */ eax = esi;
  /* 442dbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442dbd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1925);
  /* 442dc0 mov dword ptr [ecx], 0x87dc44 */ ST32((uint32_t)(ecx), 0x87dc44u);
  /* 442dc6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1926);
  /* 442dd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442dd1 mov esi, ecx */ esi = ecx;
  /* 442dd3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x442dd8u); f_6d6f20(c); RC_CHECKRET(0x442dd8u, 0x6d6f20u, 0x442dd8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442dd8 mov dword ptr [esi], 0x87dc74 */ ST32((uint32_t)(esi), 0x87dc74u);
  /* 442dde mov eax, esi */ eax = esi;
  /* 442de0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442de1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x442dd0u); RC_RETCHK(ebx, 0x442dd0u); RC_RETCHK(ebp, 0x442dd0u); RC_RETCHK(esi, 0x442dd0u); RC_RETCHK(edi, 0x442dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_442df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1927);
  /* 442df0 mov eax, 0x20 */ eax = 0x20u;
  /* 442df5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442df0u); RC_RETCHK(edx, 0x442df0u); RC_RETCHK(ebx, 0x442df0u); RC_RETCHK(ebp, 0x442df0u); RC_RETCHK(esi, 0x442df0u); RC_RETCHK(edi, 0x442df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1928);
  /* 442e00 call 0x6bd470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18367)) { c->esp -= 4; ST32(c->esp, 0x442e05u); fi_6bd470(c); RC_CHECKRET(0x442e05u, 0x6bd470u, 0x442e05u); } else rc_native(c, 0x6bd470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 442e05 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 442e09 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 442e0b jne 0x442e12 */ if (!zf) { goto L_442e12; }
  /* 442e0d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 442e0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442e00u); RC_RETCHK(ebx, 0x442e00u); RC_RETCHK(ebp, 0x442e00u); RC_RETCHK(esi, 0x442e00u); RC_RETCHK(edi, 0x442e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_442e12:
  /* 442e12 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 442e18 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 442e1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442e00u); RC_RETCHK(ebx, 0x442e00u); RC_RETCHK(ebp, 0x442e00u); RC_RETCHK(esi, 0x442e00u); RC_RETCHK(edi, 0x442e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_442e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1929);
  /* 442e20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442e21 mov esi, ecx */ esi = ecx;
  /* 442e23 call 0x442e40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1930)) { c->esp -= 4; ST32(c->esp, 0x442e28u); f_442e40(c); RC_CHECKRET(0x442e28u, 0x442e40u, 0x442e28u); } else rc_native(c, 0x442e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442e28 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 442e2d je 0x442e3a */ if (zf) { goto L_442e3a; }
  /* 442e2f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442e31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442e32 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442e37u); f_59dca0(c); RC_CHECKRET(0x442e37u, 0x59dca0u, 0x442e37u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442e37 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442e3a:
  /* 442e3a mov eax, esi */ eax = esi;
  /* 442e3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442e3d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1930);
  /* 442e40 mov dword ptr [ecx], 0x87dc74 */ ST32((uint32_t)(ecx), 0x87dc74u);
  /* 442e46 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1931);
  /* 442e50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 442e54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442e55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442e56 mov esi, ecx */ esi = ecx;
  /* 442e58 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x442e5du); f_43f9b0(c); RC_CHECKRET(0x442e5du, 0x43f9b0u, 0x442e5du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442e5d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 442e5f mov dword ptr [esi], 0x87dca4 */ ST32((uint32_t)(esi), 0x87dca4u);
  /* 442e65 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 442e68 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 442e6b mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 442e6e mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 442e71 mov byte ptr [esi + 0x2c], al */ ST8((uint32_t)(esi + 0x2cu), (eax & 0xffu));
  /* 442e74 mov eax, esi */ eax = esi;
  /* 442e76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442e77 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442e50u); RC_RETCHK(ebx, 0x442e50u); RC_RETCHK(ebp, 0x442e50u); RC_RETCHK(esi, 0x442e50u); RC_RETCHK(edi, 0x442e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1932);
  /* 442e80 mov eax, 0x30 */ eax = 0x30u;
  /* 442e85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442e80u); RC_RETCHK(edx, 0x442e80u); RC_RETCHK(ebx, 0x442e80u); RC_RETCHK(ebp, 0x442e80u); RC_RETCHK(esi, 0x442e80u); RC_RETCHK(edi, 0x442e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1933);
  /* 442e90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442e91 mov esi, ecx */ esi = ecx;
  /* 442e93 call 0x442eb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(1934)) { c->esp -= 4; ST32(c->esp, 0x442e98u); f_442eb0(c); RC_CHECKRET(0x442e98u, 0x442eb0u, 0x442e98u); } else rc_native(c, 0x442eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442e98 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 442e9d je 0x442eaa */ if (zf) { goto L_442eaa; }
  /* 442e9f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442ea1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442ea2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442ea7u); f_59dca0(c); RC_CHECKRET(0x442ea7u, 0x59dca0u, 0x442ea7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442ea7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442eaa:
  /* 442eaa mov eax, esi */ eax = esi;
  /* 442eac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442ead ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1934);
  /* 442eb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442eb1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 442eb2 mov edi, ecx */ edi = ecx;
  /* 442eb4 lea esi, [edi + 0x1c] */ esi = (uint32_t)(edi + 0x1cu);
  /* 442eb7 mov dword ptr [edi], 0x87dca4 */ ST32((uint32_t)(edi), 0x87dca4u);
  /* 442ebd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 442ec0 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 442ec2 jl 0x442ecc */ if ((sf!=of)) { goto L_442ecc; }
  /* 442ec4 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 442ec6 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 442ec8 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 442eca jle 0x442ed5 */ if ((zf|(sf!=of))) { goto L_442ed5; }
L_442ecc:
  /* 442ecc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442ecd call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x442ed2u); f_82209a(c); RC_CHECKRET(0x442ed2u, 0x82209au, 0x442ed2u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442ed2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442ed5:
  /* 442ed5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 442ed7 mov ecx, edi */ ecx = edi;
  /* 442ed9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 442eda mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 442edd mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 442ee0 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 442ee3 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 442ee5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442ee6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1935);
  /* 442ef0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442ef1 mov esi, ecx */ esi = ecx;
  /* 442ef3 call 0x442f10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1936)) { c->esp -= 4; ST32(c->esp, 0x442ef8u); f_442f10(c); RC_CHECKRET(0x442ef8u, 0x442f10u, 0x442ef8u); } else rc_native(c, 0x442f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442ef8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 442efd je 0x442f0a */ if (zf) { goto L_442f0a; }
  /* 442eff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442f01 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442f02 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442f07u); f_59dca0(c); RC_CHECKRET(0x442f07u, 0x59dca0u, 0x442f07u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442f07 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442f0a:
  /* 442f0a mov eax, esi */ eax = esi;
  /* 442f0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442f0d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1936);
  /* 442f10 mov dword ptr [ecx], 0x87dcd4 */ ST32((uint32_t)(ecx), 0x87dcd4u);
  /* 442f16 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_442f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1937);
  /* 442f20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442f21 mov esi, ecx */ esi = ecx;
  /* 442f23 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x442f28u); f_6d6f20(c); RC_CHECKRET(0x442f28u, 0x6d6f20u, 0x442f28u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442f28 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 442f2a mov dword ptr [esi], 0x87dd04 */ ST32((uint32_t)(esi), 0x87dd04u);
  /* 442f30 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 442f33 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 442f36 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 442f39 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 442f3c mov eax, esi */ eax = esi;
  /* 442f3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442f3f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x442f20u); RC_RETCHK(ebx, 0x442f20u); RC_RETCHK(ebp, 0x442f20u); RC_RETCHK(esi, 0x442f20u); RC_RETCHK(edi, 0x442f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_442f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1938);
  /* 442f40 mov eax, 0x2c */ eax = 0x2cu;
  /* 442f45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x442f40u); RC_RETCHK(edx, 0x442f40u); RC_RETCHK(ebx, 0x442f40u); RC_RETCHK(ebp, 0x442f40u); RC_RETCHK(esi, 0x442f40u); RC_RETCHK(edi, 0x442f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_442f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1939);
  /* 442f50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 442f54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442f55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442f56 mov esi, ecx */ esi = ecx;
  /* 442f58 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x442f5du); f_43f9b0(c); RC_CHECKRET(0x442f5du, 0x43f9b0u, 0x442f5du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 442f5d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 442f5f mov dword ptr [esi], 0x87dd04 */ ST32((uint32_t)(esi), 0x87dd04u);
  /* 442f65 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 442f68 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 442f6b mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 442f6e mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 442f71 mov eax, esi */ eax = esi;
  /* 442f73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442f74 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x442f50u); RC_RETCHK(ebx, 0x442f50u); RC_RETCHK(ebp, 0x442f50u); RC_RETCHK(esi, 0x442f50u); RC_RETCHK(edi, 0x442f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_442f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1940);
  /* 442f80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442f81 mov esi, ecx */ esi = ecx;
  /* 442f83 call 0x442fa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1941)) { c->esp -= 4; ST32(c->esp, 0x442f88u); f_442fa0(c); RC_CHECKRET(0x442f88u, 0x442fa0u, 0x442f88u); } else rc_native(c, 0x442fa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 442f88 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 442f8d je 0x442f9a */ if (zf) { goto L_442f9a; }
  /* 442f8f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 442f91 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442f92 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x442f97u); f_59dca0(c); RC_CHECKRET(0x442f97u, 0x59dca0u, 0x442f97u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 442f97 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_442f9a:
  /* 442f9a mov eax, esi */ eax = esi;
  /* 442f9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442f9d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x442f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_442fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1941);
  /* 442fa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 442fa2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 442fa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 442fad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 442fae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 442fb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 442fb6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 442fb7 mov esi, ecx */ esi = ecx;
  /* 442fb9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 442fbd mov dword ptr [esi], 0x87dd04 */ ST32((uint32_t)(esi), 0x87dd04u);
  /* 442fc3 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 442fc6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 442fce call 0x43bd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1327)) { c->esp -= 4; ST32(c->esp, 0x442fd3u); f_43bd90(c); RC_CHECKRET(0x442fd3u, 0x43bd90u, 0x442fd3u); } else rc_native(c, 0x43bd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 442fd3 mov ecx, esi */ ecx = esi;
  /* 442fd5 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 442fdd call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x442fe2u); f_43fa00(c); RC_CHECKRET(0x442fe2u, 0x43fa00u, 0x442fe2u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 442fe2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 442fe6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 442fe7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 442fee add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 442ff1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x442fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1942);
  /* 443000 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443002 push 0x82a488 */ { uint32_t v = 0x82a488u; esp -= 4; ST32(esp, v); }
  /* 443007 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44300d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44300e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443015 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443016 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443017 mov esi, ecx */ esi = ecx;
  /* 443019 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x44301eu); f_6d6f20(c); RC_CHECKRET(0x44301eu, 0x6d6f20u, 0x44301eu); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44301e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 443022 mov dword ptr [esi], 0x87dd34 */ ST32((uint32_t)(esi), 0x87dd34u);
  /* 443028 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44302a mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 44302d mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 443030 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 443033 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 443036 mov byte ptr [esi + 0x2c], 1 */ ST8((uint32_t)(esi + 0x2cu), 0x1u);
  /* 44303a mov eax, esi */ eax = esi;
  /* 44303c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44303d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 443044 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443047 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x443000u); RC_RETCHK(ebx, 0x443000u); RC_RETCHK(ebp, 0x443000u); RC_RETCHK(esi, 0x443000u); RC_RETCHK(edi, 0x443000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_443050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1943);
  /* 443050 mov eax, 0x38 */ eax = 0x38u;
  /* 443055 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443050u); RC_RETCHK(edx, 0x443050u); RC_RETCHK(ebx, 0x443050u); RC_RETCHK(ebp, 0x443050u); RC_RETCHK(esi, 0x443050u); RC_RETCHK(edi, 0x443050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_443060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1944);
  /* 443060 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443062 push 0x82a488 */ { uint32_t v = 0x82a488u; esp -= 4; ST32(esp, v); }
  /* 443067 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44306d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44306e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443075 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443076 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 44307a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44307b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44307c mov esi, ecx */ esi = ecx;
  /* 44307e call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x443083u); f_43f9b0(c); RC_CHECKRET(0x443083u, 0x43f9b0u, 0x443083u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 443083 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 443087 mov dword ptr [esi], 0x87dd34 */ ST32((uint32_t)(esi), 0x87dd34u);
  /* 44308d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44308f mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 443092 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 443095 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 443098 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 44309b mov byte ptr [esi + 0x2c], 1 */ ST8((uint32_t)(esi + 0x2cu), 0x1u);
  /* 44309f mov eax, esi */ eax = esi;
  /* 4430a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4430a2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4430a9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4430ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443060u); RC_RETCHK(ebx, 0x443060u); RC_RETCHK(ebp, 0x443060u); RC_RETCHK(esi, 0x443060u); RC_RETCHK(edi, 0x443060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4430b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1945);
  /* 4430b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4430b1 mov esi, ecx */ esi = ecx;
  /* 4430b3 call 0x4430d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1946)) { c->esp -= 4; ST32(c->esp, 0x4430b8u); f_4430d0(c); RC_CHECKRET(0x4430b8u, 0x4430d0u, 0x4430b8u); } else rc_native(c, 0x4430d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4430b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4430bd je 0x4430ca */ if (zf) { goto L_4430ca; }
  /* 4430bf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4430c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4430c2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4430c7u); f_59dca0(c); RC_CHECKRET(0x4430c7u, 0x59dca0u, 0x4430c7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4430c7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4430ca:
  /* 4430ca mov eax, esi */ eax = esi;
  /* 4430cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4430cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4430b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4430d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1946);
  /* 4430d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4430d2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4430d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4430dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4430de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4430e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4430e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4430e7 mov esi, ecx */ esi = ecx;
  /* 4430e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4430ed mov dword ptr [esi], 0x87dd34 */ ST32((uint32_t)(esi), 0x87dd34u);
  /* 4430f3 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4430f6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4430fe call 0x43d500 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1446)) { c->esp -= 4; ST32(c->esp, 0x443103u); f_43d500(c); RC_CHECKRET(0x443103u, 0x43d500u, 0x443103u); } else rc_native(c, 0x43d500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443103 mov ecx, esi */ ecx = esi;
  /* 443105 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44310d call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x443112u); f_43fa00(c); RC_CHECKRET(0x443112u, 0x43fa00u, 0x443112u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443112 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 443116 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443117 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44311e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443121 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4430d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1947);
  /* 443130 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443131 mov esi, ecx */ esi = ecx;
  /* 443133 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x443138u); f_6d6f20(c); RC_CHECKRET(0x443138u, 0x6d6f20u, 0x443138u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 443138 mov dword ptr [esi], 0x87dd68 */ ST32((uint32_t)(esi), 0x87dd68u);
  /* 44313e mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 443142 mov eax, esi */ eax = esi;
  /* 443144 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443145 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x443130u); RC_RETCHK(ebx, 0x443130u); RC_RETCHK(ebp, 0x443130u); RC_RETCHK(esi, 0x443130u); RC_RETCHK(edi, 0x443130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_443150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1948);
  /* 443150 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 443154 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443155 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443156 mov esi, ecx */ esi = ecx;
  /* 443158 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44315du); f_43f9b0(c); RC_CHECKRET(0x44315du, 0x43f9b0u, 0x44315du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44315d mov dword ptr [esi], 0x87dd68 */ ST32((uint32_t)(esi), 0x87dd68u);
  /* 443163 mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 443167 mov eax, esi */ eax = esi;
  /* 443169 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44316a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443150u); RC_RETCHK(ebx, 0x443150u); RC_RETCHK(ebp, 0x443150u); RC_RETCHK(esi, 0x443150u); RC_RETCHK(edi, 0x443150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_443170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1949);
  /* 443170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443171 mov esi, ecx */ esi = ecx;
  /* 443173 call 0x443190 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1950)) { c->esp -= 4; ST32(c->esp, 0x443178u); f_443190(c); RC_CHECKRET(0x443178u, 0x443190u, 0x443178u); } else rc_native(c, 0x443190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443178 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44317d je 0x44318a */ if (zf) { goto L_44318a; }
  /* 44317f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443181 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443182 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443187u); f_59dca0(c); RC_CHECKRET(0x443187u, 0x59dca0u, 0x443187u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443187 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44318a:
  /* 44318a mov eax, esi */ eax = esi;
  /* 44318c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44318d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1950);
  /* 443190 mov dword ptr [ecx], 0x87dd68 */ ST32((uint32_t)(ecx), 0x87dd68u);
  /* 443196 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_4431a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1951);
  /* 4431a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4431a2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4431a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4431ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4431ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4431b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4431b6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4431ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4431bb mov esi, ecx */ esi = ecx;
  /* 4431bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4431be mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4431c2 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4431c7u); f_43f9b0(c); RC_CHECKRET(0x4431c7u, 0x43f9b0u, 0x4431c7u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4431c7 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4431ca mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4431d2 mov dword ptr [esi], 0x87dda8 */ ST32((uint32_t)(esi), 0x87dda8u);
  /* 4431d8 call 0x453cb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2929)) { c->esp -= 4; ST32(c->esp, 0x4431ddu); f_453cb0(c); RC_CHECKRET(0x4431ddu, 0x453cb0u, 0x4431ddu); } else rc_native(c, 0x453cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4431dd lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 4431e0 call 0x453cb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2929)) { c->esp -= 4; ST32(c->esp, 0x4431e5u); f_453cb0(c); RC_CHECKRET(0x4431e5u, 0x453cb0u, 0x4431e5u); } else rc_native(c, 0x453cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4431e5 lea ecx, [esi + 0x84] */ ecx = (uint32_t)(esi + 0x84u);
  /* 4431eb call 0x453cb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2929)) { c->esp -= 4; ST32(c->esp, 0x4431f0u); f_453cb0(c); RC_CHECKRET(0x4431f0u, 0x453cb0u, 0x4431f0u); } else rc_native(c, 0x453cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4431f0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4431f4 mov byte ptr [esi + 0xc4], 0 */ ST8((uint32_t)(esi + 0xc4u), 0x0u);
  /* 4431fb lea eax, [esi + 0xc4] */ eax = (uint32_t)(esi + 0xc4u);
  /* 443201 mov byte ptr [eax + 1], 0 */ ST8((uint32_t)(eax + 0x1u), 0x0u);
  /* 443205 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443206 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 443207 mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
  /* 44320a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44320b mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
  /* 44320e mov byte ptr [eax + 1], 0 */ ST8((uint32_t)(eax + 0x1u), 0x0u);
  /* 443212 mov eax, esi */ eax = esi;
  /* 443214 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443215 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44321c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44321f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4431a0u); RC_RETCHK(ebx, 0x4431a0u); RC_RETCHK(ebp, 0x4431a0u); RC_RETCHK(esi, 0x4431a0u); RC_RETCHK(edi, 0x4431a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_443230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1952);
  /* 443230 mov eax, 0xcc */ eax = 0xccu;
  /* 443235 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443230u); RC_RETCHK(edx, 0x443230u); RC_RETCHK(ebx, 0x443230u); RC_RETCHK(ebp, 0x443230u); RC_RETCHK(esi, 0x443230u); RC_RETCHK(edi, 0x443230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_443240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1953);
  /* 443240 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443241 mov esi, ecx */ esi = ecx;
  /* 443243 call 0x443260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1954)) { c->esp -= 4; ST32(c->esp, 0x443248u); f_443260(c); RC_CHECKRET(0x443248u, 0x443260u, 0x443248u); } else rc_native(c, 0x443260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443248 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44324d je 0x443258 */ if (zf) { goto L_443258; }
  /* 44324f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443250 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443255u); f_82207c(c); RC_CHECKRET(0x443255u, 0x82207cu, 0x443255u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443255;
L_443258:
  /* 443258 mov eax, esi */ eax = esi;
  /* 44325a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44325b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443255:
  /* 443255 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_443258;
}

void f_443260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1954);
  /* 443260 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443262 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 443267 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44326d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44326e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443275 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443276 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443277 mov esi, ecx */ esi = ecx;
  /* 443279 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44327d mov dword ptr [esi], 0x87dda8 */ ST32((uint32_t)(esi), 0x87dda8u);
  /* 443283 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443285 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44328d call 0x4666c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3254)) { c->esp -= 4; ST32(c->esp, 0x443292u); f_4666c0(c); RC_CHECKRET(0x443292u, 0x4666c0u, 0x443292u); } else rc_native(c, 0x4666c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 443292 mov ecx, esi */ ecx = esi;
  /* 443294 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44329c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x4432a1u); f_43fa00(c); RC_CHECKRET(0x4432a1u, 0x43fa00u, 0x4432a1u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4432a1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4432a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4432a6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4432ad add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4432b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4432c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1955);
  /* 4432c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4432c2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4432c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4432cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4432ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4432d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4432d6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4432da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4432db mov esi, ecx */ esi = ecx;
  /* 4432dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4432de mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4432e2 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4432e7u); f_43f9b0(c); RC_CHECKRET(0x4432e7u, 0x43f9b0u, 0x4432e7u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4432e7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4432e9 mov dword ptr [esi], 0x87ddd8 */ ST32((uint32_t)(esi), 0x87ddd8u);
  /* 4432ef lea ecx, [esi + 0x24] */ ecx = (uint32_t)(esi + 0x24u);
  /* 4432f2 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 4432f6 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4432f9 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4432feu); fi_50db50(c); RC_CHECKRET(0x4432feu, 0x50db50u, 0x4432feu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4432fe lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 443301 call 0x6c08e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18558)) { c->esp -= 4; ST32(c->esp, 0x443306u); f_6c08e0(c); RC_CHECKRET(0x443306u, 0x6c08e0u, 0x443306u); } else rc_native(c, 0x6c08e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 443306 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44330a mov eax, esi */ eax = esi;
  /* 44330c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44330d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 443314 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443317 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4432c0u); RC_RETCHK(ebp, 0x4432c0u); RC_RETCHK(esi, 0x4432c0u); RC_RETCHK(edi, 0x4432c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_443320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1956);
  /* 443320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443321 mov esi, ecx */ esi = ecx;
  /* 443323 call 0x443340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1957)) { c->esp -= 4; ST32(c->esp, 0x443328u); f_443340(c); RC_CHECKRET(0x443328u, 0x443340u, 0x443328u); } else rc_native(c, 0x443340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443328 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44332d je 0x44333a */ if (zf) { goto L_44333a; }
  /* 44332f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443331 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443332 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443337u); f_59dca0(c); RC_CHECKRET(0x443337u, 0x59dca0u, 0x443337u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443337 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44333a:
  /* 44333a mov eax, esi */ eax = esi;
  /* 44333c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44333d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1957);
  /* 443340 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443342 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 443347 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44334d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44334e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443355 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443356 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443357 mov esi, ecx */ esi = ecx;
  /* 443359 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44335d mov dword ptr [esi], 0x87ddd8 */ ST32((uint32_t)(esi), 0x87ddd8u);
  /* 443363 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443365 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44336d call 0x6d1130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18851)) { c->esp -= 4; ST32(c->esp, 0x443372u); f_6d1130(c); RC_CHECKRET(0x443372u, 0x6d1130u, 0x443372u); } else rc_native(c, 0x6d1130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443372 mov ecx, esi */ ecx = esi;
  /* 443374 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44337c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x443381u); f_43fa00(c); RC_CHECKRET(0x443381u, 0x43fa00u, 0x443381u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443381 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 443385 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443386 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44338d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443390 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4433a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1958);
  /* 4433a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4433a2 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 4433a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4433ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4433ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4433b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4433b6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4433ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4433bb mov esi, ecx */ esi = ecx;
  /* 4433bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4433be mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 4433c2 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4433c7u); f_43f9b0(c); RC_CHECKRET(0x4433c7u, 0x43f9b0u, 0x4433c7u); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4433c7 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 4433ca mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4433d2 mov dword ptr [esi], 0x87de08 */ ST32((uint32_t)(esi), 0x87de08u);
  /* 4433d8 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4433ddu); fi_50db50(c); RC_CHECKRET(0x4433ddu, 0x50db50u, 0x4433ddu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4433dd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4433e1 mov byte ptr [esi + 0x5c], 0 */ ST8((uint32_t)(esi + 0x5cu), 0x0u);
  /* 4433e5 mov byte ptr [esi + 0x70], 0 */ ST8((uint32_t)(esi + 0x70u), 0x0u);
  /* 4433e9 mov eax, esi */ eax = esi;
  /* 4433eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4433ec mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4433f3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4433f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4433a0u); RC_RETCHK(ebx, 0x4433a0u); RC_RETCHK(ebp, 0x4433a0u); RC_RETCHK(esi, 0x4433a0u); RC_RETCHK(edi, 0x4433a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_443400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1959);
  /* 443400 mov eax, 0x78 */ eax = 0x78u;
  /* 443405 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443400u); RC_RETCHK(edx, 0x443400u); RC_RETCHK(ebx, 0x443400u); RC_RETCHK(ebp, 0x443400u); RC_RETCHK(esi, 0x443400u); RC_RETCHK(edi, 0x443400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_443410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1960);
  /* 443410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443411 mov esi, ecx */ esi = ecx;
  /* 443413 call 0x443430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1961)) { c->esp -= 4; ST32(c->esp, 0x443418u); f_443430(c); RC_CHECKRET(0x443418u, 0x443430u, 0x443418u); } else rc_native(c, 0x443430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443418 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44341d je 0x44342a */ if (zf) { goto L_44342a; }
  /* 44341f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443421 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443422 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443427u); f_59dca0(c); RC_CHECKRET(0x443427u, 0x59dca0u, 0x443427u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443427 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44342a:
  /* 44342a mov eax, esi */ eax = esi;
  /* 44342c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44342d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1961);
  /* 443430 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 443432 push 0x82a348 */ { uint32_t v = 0x82a348u; esp -= 4; ST32(esp, v); }
  /* 443437 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44343d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44343e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 443445 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 443446 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443447 mov esi, ecx */ esi = ecx;
  /* 443449 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 44344d mov dword ptr [esi], 0x87de08 */ ST32((uint32_t)(esi), 0x87de08u);
  /* 443453 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443455 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 44345d call 0x6a28a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17834)) { c->esp -= 4; ST32(c->esp, 0x443462u); f_6a28a0(c); RC_CHECKRET(0x443462u, 0x6a28a0u, 0x443462u); } else rc_native(c, 0x6a28a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443462 mov ecx, esi */ ecx = esi;
  /* 443464 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44346c call 0x43fa00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1595)) { c->esp -= 4; ST32(c->esp, 0x443471u); f_43fa00(c); RC_CHECKRET(0x443471u, 0x43fa00u, 0x443471u); } else rc_native(c, 0x43fa00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443471 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 443475 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443476 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44347d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 443480 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x443430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1962);
  /* 443490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443491 mov esi, ecx */ esi = ecx;
  /* 443493 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x443498u); f_6d6f20(c); RC_CHECKRET(0x443498u, 0x6d6f20u, 0x443498u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 443498 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44349a mov dword ptr [esi], 0x87de38 */ ST32((uint32_t)(esi), 0x87de38u);
  /* 4434a0 mov byte ptr [esi + 0x20], al */ ST8((uint32_t)(esi + 0x20u), (eax & 0xffu));
  /* 4434a3 mov byte ptr [esi + 0x21], al */ ST8((uint32_t)(esi + 0x21u), (eax & 0xffu));
  /* 4434a6 mov byte ptr [esi + 0x22], al */ ST8((uint32_t)(esi + 0x22u), (eax & 0xffu));
  /* 4434a9 mov byte ptr [esi + 0x23], al */ ST8((uint32_t)(esi + 0x23u), (eax & 0xffu));
  /* 4434ac mov byte ptr [esi + 0x24], al */ ST8((uint32_t)(esi + 0x24u), (eax & 0xffu));
  /* 4434af mov dword ptr [esi + 0x98], eax */ ST32((uint32_t)(esi + 0x98u), eax);
  /* 4434b5 mov dword ptr [esi + 0x9c], eax */ ST32((uint32_t)(esi + 0x9cu), eax);
  /* 4434bb mov dword ptr [esi + 0xa0], eax */ ST32((uint32_t)(esi + 0xa0u), eax);
  /* 4434c1 mov dword ptr [esi + 0xa4], eax */ ST32((uint32_t)(esi + 0xa4u), eax);
  /* 4434c7 mov eax, esi */ eax = esi;
  /* 4434c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4434ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x443490u); RC_RETCHK(ebx, 0x443490u); RC_RETCHK(ebp, 0x443490u); RC_RETCHK(esi, 0x443490u); RC_RETCHK(edi, 0x443490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_4434d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1963);
  /* 4434d0 mov eax, 0xbc */ eax = 0xbcu;
  /* 4434d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4434d0u); RC_RETCHK(edx, 0x4434d0u); RC_RETCHK(ebx, 0x4434d0u); RC_RETCHK(ebp, 0x4434d0u); RC_RETCHK(esi, 0x4434d0u); RC_RETCHK(edi, 0x4434d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4434e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1964);
  /* 4434e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4434e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4434e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4434e6 mov esi, ecx */ esi = ecx;
  /* 4434e8 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x4434edu); f_43f9b0(c); RC_CHECKRET(0x4434edu, 0x43f9b0u, 0x4434edu); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4434ed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4434ef mov dword ptr [esi], 0x87de38 */ ST32((uint32_t)(esi), 0x87de38u);
  /* 4434f5 mov byte ptr [esi + 0x20], al */ ST8((uint32_t)(esi + 0x20u), (eax & 0xffu));
  /* 4434f8 mov byte ptr [esi + 0x21], al */ ST8((uint32_t)(esi + 0x21u), (eax & 0xffu));
  /* 4434fb mov byte ptr [esi + 0x22], al */ ST8((uint32_t)(esi + 0x22u), (eax & 0xffu));
  /* 4434fe mov byte ptr [esi + 0x23], al */ ST8((uint32_t)(esi + 0x23u), (eax & 0xffu));
  /* 443501 mov byte ptr [esi + 0x24], al */ ST8((uint32_t)(esi + 0x24u), (eax & 0xffu));
  /* 443504 mov dword ptr [esi + 0x98], eax */ ST32((uint32_t)(esi + 0x98u), eax);
  /* 44350a mov dword ptr [esi + 0x9c], eax */ ST32((uint32_t)(esi + 0x9cu), eax);
  /* 443510 mov dword ptr [esi + 0xa0], eax */ ST32((uint32_t)(esi + 0xa0u), eax);
  /* 443516 mov dword ptr [esi + 0xa4], eax */ ST32((uint32_t)(esi + 0xa4u), eax);
  /* 44351c mov eax, esi */ eax = esi;
  /* 44351e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44351f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4434e0u); RC_RETCHK(ebx, 0x4434e0u); RC_RETCHK(ebp, 0x4434e0u); RC_RETCHK(esi, 0x4434e0u); RC_RETCHK(edi, 0x4434e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_443530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1965);
  /* 443530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443531 mov esi, ecx */ esi = ecx;
  /* 443533 call 0x443550 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1966)) { c->esp -= 4; ST32(c->esp, 0x443538u); f_443550(c); RC_CHECKRET(0x443538u, 0x443550u, 0x443538u); } else rc_native(c, 0x443550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 443538 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44353d je 0x443548 */ if (zf) { goto L_443548; }
  /* 44353f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443540 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x443545u); f_82207c(c); RC_CHECKRET(0x443545u, 0x82207cu, 0x443545u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_443545;
L_443548:
  /* 443548 mov eax, esi */ eax = esi;
  /* 44354a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44354b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_443545:
  /* 443545 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_443548;
}

void f_443550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1966);
  /* 443550 mov dword ptr [ecx], 0x87de38 */ ST32((uint32_t)(ecx), 0x87de38u);
  /* 443556 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_443560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1967);
  /* 443560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443561 mov esi, ecx */ esi = ecx;
  /* 443563 call 0x481180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3595)) { c->esp -= 4; ST32(c->esp, 0x443568u); f_481180(c); RC_CHECKRET(0x443568u, 0x481180u, 0x443568u); } else rc_native(c, 0x481180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 443568 mov dword ptr [esi], 0x87de68 */ ST32((uint32_t)(esi), 0x87de68u);
  /* 44356e mov byte ptr [esi + 0x328], 0 */ ST8((uint32_t)(esi + 0x328u), 0x0u);
  /* 443575 mov eax, esi */ eax = esi;
  /* 443577 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 443578 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x443560u); RC_RETCHK(esi, 0x443560u); RC_RETCHK(edi, 0x443560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1968);
  /* 443580 mov eax, 0x32c */ eax = 0x32cu;
  /* 443585 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443580u); RC_RETCHK(edx, 0x443580u); RC_RETCHK(ebx, 0x443580u); RC_RETCHK(ebp, 0x443580u); RC_RETCHK(esi, 0x443580u); RC_RETCHK(edi, 0x443580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_443590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1969);
  /* 443590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 443594 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443595 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443596 mov esi, ecx */ esi = ecx;
  /* 443598 call 0x43fb70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1602)) { c->esp -= 4; ST32(c->esp, 0x44359du); f_43fb70(c); RC_CHECKRET(0x44359du, 0x43fb70u, 0x44359du); } else rc_native(c, 0x43fb70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 44359d mov dword ptr [esi], 0x87de68 */ ST32((uint32_t)(esi), 0x87de68u);
  /* 4435a3 mov byte ptr [esi + 0x328], 0 */ ST8((uint32_t)(esi + 0x328u), 0x0u);
  /* 4435aa mov eax, esi */ eax = esi;
  /* 4435ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4435ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x443590u); RC_RETCHK(esi, 0x443590u); RC_RETCHK(edi, 0x443590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4435b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1970);
  /* 4435b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4435b1 mov esi, ecx */ esi = ecx;
  /* 4435b3 call 0x4435d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1971)) { c->esp -= 4; ST32(c->esp, 0x4435b8u); f_4435d0(c); RC_CHECKRET(0x4435b8u, 0x4435d0u, 0x4435b8u); } else rc_native(c, 0x4435d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4435b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4435bd je 0x4435c8 */ if (zf) { goto L_4435c8; }
  /* 4435bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4435c0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4435c5u); f_82207c(c); RC_CHECKRET(0x4435c5u, 0x82207cu, 0x4435c5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4435c5;
L_4435c8:
  /* 4435c8 mov eax, esi */ eax = esi;
  /* 4435ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4435cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4435b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4435c5:
  /* 4435c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4435c8;
}

void f_4435d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1971);
  /* 4435d0 mov dword ptr [ecx], 0x87de68 */ ST32((uint32_t)(ecx), 0x87de68u);
  /* 4435d6 jmp 0x43fd90 */ SYNC_OUT; rc_tail(c, 0x43fd90u); return;
}

void f_4435e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1972);
  /* 4435e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4435e1 mov esi, ecx */ esi = ecx;
  /* 4435e3 call 0x6d7440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18931)) { c->esp -= 4; ST32(c->esp, 0x4435e8u); f_6d7440(c); RC_CHECKRET(0x4435e8u, 0x6d7440u, 0x4435e8u); } else rc_native(c, 0x6d7440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4435e8 mov dword ptr [esi], 0x87df98 */ ST32((uint32_t)(esi), 0x87df98u);
  /* 4435ee mov eax, esi */ eax = esi;
  /* 4435f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4435f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4435e0u); RC_RETCHK(ebx, 0x4435e0u); RC_RETCHK(ebp, 0x4435e0u); RC_RETCHK(esi, 0x4435e0u); RC_RETCHK(edi, 0x4435e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_443600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1973);
  /* 443600 mov eax, 0x48 */ eax = 0x48u;
  /* 443605 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443600u); RC_RETCHK(edx, 0x443600u); RC_RETCHK(ebx, 0x443600u); RC_RETCHK(ebp, 0x443600u); RC_RETCHK(esi, 0x443600u); RC_RETCHK(edi, 0x443600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_443610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1974);
  /* 443610 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 443614 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443615 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443616 mov esi, ecx */ esi = ecx;
  /* 443618 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44361du); f_43f9b0(c); RC_CHECKRET(0x44361du, 0x43f9b0u, 0x44361du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44361d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44361f mov byte ptr [esi + 0x1c], al */ ST8((uint32_t)(esi + 0x1cu), (eax & 0xffu));
  /* 443622 mov byte ptr [esi + 0x44], al */ ST8((uint32_t)(esi + 0x44u), (eax & 0xffu));
  /* 443625 mov dword ptr [esi], 0x87df98 */ ST32((uint32_t)(esi), 0x87df98u);
  /* 44362b mov eax, esi */ eax = esi;
  /* 44362d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44362e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443610u); RC_RETCHK(ebx, 0x443610u); RC_RETCHK(ebp, 0x443610u); RC_RETCHK(esi, 0x443610u); RC_RETCHK(edi, 0x443610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_443640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1975);
  /* 443640 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443641 mov esi, ecx */ esi = ecx;
  /* 443643 call 0x443660 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1976)) { c->esp -= 4; ST32(c->esp, 0x443648u); f_443660(c); RC_CHECKRET(0x443648u, 0x443660u, 0x443648u); } else rc_native(c, 0x443660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 443648 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44364d je 0x44365a */ if (zf) { goto L_44365a; }
  /* 44364f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 443651 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443652 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x443657u); f_59dca0(c); RC_CHECKRET(0x443657u, 0x59dca0u, 0x443657u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 443657 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_44365a:
  /* 44365a mov eax, esi */ eax = esi;
  /* 44365c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44365d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x443640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_443660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1976);
  /* 443660 mov dword ptr [ecx], 0x87df98 */ ST32((uint32_t)(ecx), 0x87df98u);
  /* 443666 jmp 0x4401f0 */ SYNC_OUT; rc_tail(c, 0x4401f0u); return;
}

void f_443670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1977);
  /* 443670 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 443674 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 443675 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 443676 mov esi, ecx */ esi = ecx;
  /* 443678 call 0x43f9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1594)) { c->esp -= 4; ST32(c->esp, 0x44367du); f_43f9b0(c); RC_CHECKRET(0x44367du, 0x43f9b0u, 0x44367du); } else rc_native(c, 0x43f9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44367d mov dword ptr [esi], 0x87dfe0 */ ST32((uint32_t)(esi), 0x87dfe0u);
  /* 443683 mov dword ptr [esi + 0x60], 0 */ ST32((uint32_t)(esi + 0x60u), 0x0u);
  /* 44368a mov eax, esi */ eax = esi;
  /* 44368c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44368d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x443670u); RC_RETCHK(ebx, 0x443670u); RC_RETCHK(ebp, 0x443670u); RC_RETCHK(esi, 0x443670u); RC_RETCHK(edi, 0x443670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_443690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1978);
  /* 443690 mov eax, 0x8c */ eax = 0x8cu;
  /* 443695 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x443690u); RC_RETCHK(edx, 0x443690u); RC_RETCHK(ebx, 0x443690u); RC_RETCHK(ebp, 0x443690u); RC_RETCHK(esi, 0x443690u); RC_RETCHK(edi, 0x443690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4436a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1979);
  /* 4436a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4436a1 mov esi, ecx */ esi = ecx;
  /* 4436a3 call 0x4436c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1980)) { c->esp -= 4; ST32(c->esp, 0x4436a8u); f_4436c0(c); RC_CHECKRET(0x4436a8u, 0x4436c0u, 0x4436a8u); } else rc_native(c, 0x4436c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4436a8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4436ad je 0x4436ba */ if (zf) { goto L_4436ba; }
  /* 4436af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4436b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4436b2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4436b7u); f_59dca0(c); RC_CHECKRET(0x4436b7u, 0x59dca0u, 0x4436b7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4436b7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4436ba:
  /* 4436ba mov eax, esi */ eax = esi;
  /* 4436bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4436bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4436a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

