#include "recomp.h"
#include "leaves.h"

void f_81e5b0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26180);
  /* 81e5b0 sub esp, 0x78 */ { uint32_t a = esp, b = 0x78u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e5b3 mov eax, dword ptr [esp + 0x84] */ eax = LD32((uint32_t)(esp + 0x84u));
  /* 81e5ba mov edx, dword ptr [esp + 0x88] */ edx = LD32((uint32_t)(esp + 0x88u));
  /* 81e5c1 fld dword ptr [eax] */ s0 = ((f80)LDF32((uint32_t)(eax)));
  /* 81e5c3 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 81e5c5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81e5c6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81e5c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e5c8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81e5c9 mov edi, dword ptr [esp + 0x8c] */ edi = LD32((uint32_t)(esp + 0x8cu));
  /* 81e5d0 movsx ebx, byte ptr [edi] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(edi)) & 0xffffffffu);
  /* 81e5d3 mov ecx, ebx */ ecx = ebx;
  /* 81e5d5 and ecx, 0xf */ { uint32_t a = ecx, b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81e5d8 sar ebx, 4 */ { uint32_t a = ebx, n = 0x4u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 81e5db add edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81e5de mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 81e5e2 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_81e5e4:
  /* 81e5e4 movsx edx, byte ptr [edi] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(edi)) & 0xffffffffu);
  /* 81e5e7 mov eax, edx */ eax = edx;
  /* 81e5e9 and eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e5ec shl eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81e5ef inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81e5f0 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81e5f2 jns 0x81e5f9 */ if (!sf) { goto L_81e5f9; }
  /* 81e5f4 or eax, 0xffff0000 */ { uint32_t a = eax, b = 0xffff0000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_81e5f9:
  /* 81e5f9 sar eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81e5fb and edx, 0xf0 */ { uint32_t a = edx, b = 0xf0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81e601 shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 81e604 test dh, dh */ { uint32_t a = ((edx >> 8) & 0xffu), b = ((edx >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81e606 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 81e60a fild dword ptr [esp + 0x14] */ s1 = ((f80)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 81e60e fstp dword ptr [esp + esi*4 + 0x18] */ STF32((uint32_t)(esp + esi*4 + 0x18u), s1); ;
  /* 81e612 jns 0x81e61a */ if (!sf) { goto L_81e61a; }
  /* 81e614 or edx, 0xffff0000 */ { uint32_t a = edx, b = 0xffff0000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_81e61a:
  /* 81e61a sar edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 81e61c add esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81e61f cmp esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e622 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 81e626 fild dword ptr [esp + 0x14] */ s1 = ((f80)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 81e62a fstp dword ptr [esp + esi*4 + 0x14] */ STF32((uint32_t)(esp + esi*4 + 0x14u), s1); ;
  /* 81e62e jl 0x81e5e4 */ if ((sf!=of)) { BARRIER; goto L_81e5e4; }
  /* 81e630 mov ebp, dword ptr [esp + 0x90] */ ebp = LD32((uint32_t)(esp + 0x90u));
  /* 81e637 lea edi, [ebx*8 + 0x955358] */ edi = (uint32_t)(ebx*8 + 0x955358u);
  /* 81e63e xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81e640 lea ebx, [ebx*8 + 0x955354] */ ebx = (uint32_t)(ebx*8 + 0x955354u);
L_81e647:
  /* 81e647 fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 81e64b fmul dword ptr [edi] */ s1 = s1 * (f80)LDF32((uint32_t)(edi));
  /* 81e64d fld st(1) */ s2 = (s0);
  /* 81e64f fmul dword ptr [ebx] */ s2 = s2 * (f80)LDF32((uint32_t)(ebx));
  /* 81e651 faddp st(1) */ s1 = s1 + s2; ;
  /* 81e653 fadd dword ptr [esp + esi*4 + 0x18] */ s1 = s1 + (f80)LDF32((uint32_t)(esp + esi*4 + 0x18u));
  /* 81e657 fstp dword ptr [esp + esi*4 + 0x18] */ STF32((uint32_t)(esp + esi*4 + 0x18u), s1); ;
  /* 81e65b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 81e65f fld dword ptr [esp + esi*4 + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esp + esi*4 + 0x18u)));
  /* 81e663 fld dword ptr [esp + esi*4 + 0x18] */ s1 = ((f80)LDF32((uint32_t)(esp + esi*4 + 0x18u)));
  /* 81e667 fadd qword ptr [0x88f860] */ s1 = s1 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 81e66d call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x81e672u); f_822160(c); RC_CHECKRET(0x81e672u, 0x822160u, 0x81e672u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x81e66du); s0 = ST(0); FPOP(); }
  /* 81e672 mov word ptr [ebp + esi*2], ax */ ST16((uint32_t)(ebp + esi*2), (eax & 0xffffu));
  /* 81e677 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81e678 cmp esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e67b jl 0x81e647 */ if ((sf!=of)) { BARRIER; goto L_81e647; }
  /* 81e67d mov ecx, dword ptr [esp + 0x94] */ ecx = LD32((uint32_t)(esp + 0x94u));
  /* 81e684 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 81e688 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 81e68a mov eax, dword ptr [esp + 0x98] */ eax = LD32((uint32_t)(esp + 0x98u));
  /* 81e691 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81e692 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81e693 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81e694 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 81e696 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81e697 add esp, 0x78 */ { uint32_t a = esp, b = 0x78u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e69a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81e5b0u); RC_RETCHK(ebp, 0x81e5b0u); RC_RETCHK(esi, 0x81e5b0u); RC_RETCHK(edi, 0x81e5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81e6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26181);
  /* 81e6a0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e6a3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 81e6a7 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 81e6a8 and edx, 0xf */ { uint32_t a = edx, b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81e6ab add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e6ad sar eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81e6b0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e6b2 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 81e6ba mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 81e6c1 je 0x81e6f0 */ if (zf) { goto L_81e6f0; }
  /* 81e6c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81e6c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e6c5 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 81e6c9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81e6ca mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 81e6ce mov ebx, eax */ ebx = eax;
L_81e6d0:
  /* 81e6d0 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 81e6d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e6d5 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 81e6d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e6da push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81e6db push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e6dc call 0x81e5b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26180)) { c->esp -= 4; ST32(c->esp, 0x81e6e1u); f_81e5b0(c); RC_CHECKRET(0x81e6e1u, 0x81e5b0u, 0x81e6e1u); } else rc_native(c, 0x81e5b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81e6e1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e6e4 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81e6e7 add edi, 0x38 */ { uint32_t a = edi, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81e6ea dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81e6eb jne 0x81e6d0 */ if (!zf) { BARRIER; goto L_81e6d0; }
  /* 81e6ed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81e6ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81e6ef pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_81e6f0:
  /* 81e6f0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e6f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x81e6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81e700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26182);
  /* 81e700 mov eax, 0x3814 */ eax = 0x3814u;
  /* 81e705 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x81e70au); f_822230(c); RC_CHECKRET(0x81e70au, 0x822230u, 0x81e70au); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 81e70a mov eax, dword ptr [0x956280] */ eax = LD32((uint32_t)(0x956280u));
  /* 81e70f mov dword ptr [esp + 0x3810], eax */ ST32((uint32_t)(esp + 0x3810u), eax);
  /* 81e716 cmp dword ptr [esp + 0x381c], 1 */ { uint32_t A = (uint32_t)(esp + 0x381cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e71e jne 0x81e753 */ if (!zf) { goto L_81e753; }
  /* 81e720 mov eax, dword ptr [esp + 0x3818] */ eax = LD32((uint32_t)(esp + 0x3818u));
  /* 81e727 mov ecx, dword ptr [esp + 0x3824] */ ecx = LD32((uint32_t)(esp + 0x3824u));
  /* 81e72e mov edx, dword ptr [esp + 0x3820] */ edx = LD32((uint32_t)(esp + 0x3820u));
  /* 81e735 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e736 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e737 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81e738 call 0x81e6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(26181)) { c->esp -= 4; ST32(c->esp, 0x81e73du); f_81e6a0(c); RC_CHECKRET(0x81e73du, 0x81e6a0u, 0x81e73du); } else rc_native(c, 0x81e6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 81e73d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e740 mov ecx, dword ptr [esp + 0x3810] */ ecx = LD32((uint32_t)(esp + 0x3810u));
  /* 81e747 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81e74cu); f_8226c5(c); RC_CHECKRET(0x81e74cu, 0x8226c5u, 0x81e74cu); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81e74c add esp, 0x3814 */ { uint32_t a = esp, b = 0x3814u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e752 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81e753:
  /* 81e753 mov eax, dword ptr [esp + 0x3824] */ eax = LD32((uint32_t)(esp + 0x3824u));
  /* 81e75a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81e75b xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81e75d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e75f jle 0x81e858 */ if ((zf|(sf!=of))) { goto L_81e858; }
  /* 81e765 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81e766 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e767 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81e768 jmp 0x81e770 */ goto L_81e770;
L_81e770:
  /* 81e770 mov eax, dword ptr [esp + 0x3830] */ eax = LD32((uint32_t)(esp + 0x3830u));
  /* 81e777 lea edi, [esp + 0x20] */ edi = (uint32_t)(esp + 0x20u);
  /* 81e77b lea esi, [eax + ebp] */ esi = (uint32_t)(eax + ebp);
  /* 81e77e mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 81e786 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 81e78e mov ebx, 0x80 */ ebx = 0x80u;
L_81e793:
  /* 81e793 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 81e797 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e798 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 81e79c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81e79d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81e79e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e79f call 0x81e5b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26180)) { c->esp -= 4; ST32(c->esp, 0x81e7a4u); f_81e5b0(c); RC_CHECKRET(0x81e7a4u, 0x81e5b0u, 0x81e7a4u); } else rc_native(c, 0x81e5b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81e7a4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e7a7 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81e7aa add edi, 0x38 */ { uint32_t a = edi, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81e7ad dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81e7ae jne 0x81e793 */ if (!zf) { BARRIER; goto L_81e793; }
  /* 81e7b0 mov eax, dword ptr [esp + 0x3830] */ eax = LD32((uint32_t)(esp + 0x3830u));
  /* 81e7b7 lea edi, [esp + 0x1c20] */ edi = (uint32_t)(esp + 0x1c20u);
  /* 81e7be lea esi, [eax + ebp + 0x800] */ esi = (uint32_t)(eax + ebp + 0x800u);
  /* 81e7c5 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 81e7cd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 81e7d5 mov ebx, 0x80 */ ebx = 0x80u;
  /* 81e7da lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_81e7e0:
  /* 81e7e0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 81e7e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e7e5 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 81e7e9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81e7ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81e7eb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e7ec call 0x81e5b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26180)) { c->esp -= 4; ST32(c->esp, 0x81e7f1u); f_81e5b0(c); RC_CHECKRET(0x81e7f1u, 0x81e5b0u, 0x81e7f1u); } else rc_native(c, 0x81e5b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81e7f1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e7f4 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81e7f7 add edi, 0x38 */ { uint32_t a = edi, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81e7fa dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81e7fb jne 0x81e7e0 */ if (!zf) { BARRIER; goto L_81e7e0; }
  /* 81e7fd mov eax, ebp */ eax = ebp;
  /* 81e7ff cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 81e800 and edx, 0xfff */ { uint32_t a = edx, b = 0xfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81e806 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e808 mov edx, dword ptr [esp + 0x3828] */ edx = LD32((uint32_t)(esp + 0x3828u));
  /* 81e80f sar eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81e812 imul eax, eax, 0x3800 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3800u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e818 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81e81a add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e81c lea esp, [esp] */ esp = (uint32_t)(esp);
L_81e820:
  /* 81e820 mov dx, word ptr [esp + ecx*2 + 0x20] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + ecx*2 + 0x20u))) & 0xffffu) << 0);
  /* 81e825 mov word ptr [eax], dx */ ST16((uint32_t)(eax), (edx & 0xffffu));
  /* 81e828 mov dx, word ptr [esp + ecx*2 + 0x1c20] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + ecx*2 + 0x1c20u))) & 0xffffu) << 0);
  /* 81e830 mov word ptr [eax + 2], dx */ ST16((uint32_t)(eax + 0x2u), (edx & 0xffffu));
  /* 81e834 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81e835 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e838 cmp ecx, 0xe00 */ { uint32_t a = ecx, b = 0xe00u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e83e jl 0x81e820 */ if ((sf!=of)) { BARRIER; goto L_81e820; }
  /* 81e840 mov eax, dword ptr [esp + 0x3834] */ eax = LD32((uint32_t)(esp + 0x3834u));
  /* 81e847 add ebp, 0x1000 */ { uint32_t a = ebp, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81e84d cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e84f jl 0x81e770 */ if ((sf!=of)) { BARRIER; goto L_81e770; }
  /* 81e855 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81e856 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81e857 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_81e858:
  /* 81e858 mov ecx, dword ptr [esp + 0x3814] */ ecx = LD32((uint32_t)(esp + 0x3814u));
  /* 81e85f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81e860 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81e865u); f_8226c5(c); RC_CHECKRET(0x81e865u, 0x8226c5u, 0x81e865u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81e865 add esp, 0x3814 */ { uint32_t a = esp, b = 0x3814u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e86b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_81e870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26183);
  /* 81e870 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e873 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 81e877 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e879 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 81e87d mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 81e880 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 81e883 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e884 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 81e888 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 81e88c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e88d mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 81e891 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81e892 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e893 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e894 call 0x81e320 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26178)) { c->esp -= 4; ST32(c->esp, 0x81e899u); f_81e320(c); RC_CHECKRET(0x81e899u, 0x81e320u, 0x81e899u); } else rc_native(c, 0x81e320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81e899 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e89c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81e8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26184);
  /* 81e8a0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e8a3 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 81e8a7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e8a9 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 81e8ad mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 81e8b1 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 81e8b4 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 81e8b8 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 81e8bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e8bc mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 81e8c0 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 81e8c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e8c5 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 81e8c9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81e8ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e8cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81e8cc call 0x81e430 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26179)) { c->esp -= 4; ST32(c->esp, 0x81e8d1u); f_81e430(c); RC_CHECKRET(0x81e8d1u, 0x81e430u, 0x81e8d1u); } else rc_native(c, 0x81e430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81e8d1 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81e8d4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81e8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26185);
  /* 81e8e0 mov eax, dword ptr [0x987520] */ eax = LD32((uint32_t)(0x987520u));
  /* 81e8e5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81e8e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e8e8 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 81e8ec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81e8ee push 0x987524 */ { uint32_t v = 0x987524u; esp -= 4; ST32(esp, v); }
  /* 81e8f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81e8f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81e8f7 push 0x208 */ { uint32_t v = 0x208u; esp -= 4; ST32(esp, v); }
  /* 81e8fc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e8fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e8fe call dword ptr [ecx + 0x68] */ { uint32_t t = LD32((uint32_t)(ecx + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81e901u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81e901 mov dword ptr [0x987534], esi */ ST32((uint32_t)(0x987534u), esi);
  /* 81e907 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81e908 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81e8e0u); RC_RETCHK(ebp, 0x81e8e0u); RC_RETCHK(esi, 0x81e8e0u); RC_RETCHK(edi, 0x81e8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_81e910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26186);
  /* 81e910 mov eax, dword ptr [0x987524] */ eax = LD32((uint32_t)(0x987524u));
  /* 81e915 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e917 je 0x81e91f */ if (zf) { goto L_81e91f; }
  /* 81e919 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81e91b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e91c call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81e91fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_81e91f:
  /* 81e91f mov dword ptr [0x987524], 0 */ ST32((uint32_t)(0x987524u), 0x0u);
  /* 81e929 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81e910u); RC_RETCHK(ebp, 0x81e910u); RC_RETCHK(esi, 0x81e910u); RC_RETCHK(edi, 0x81e910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_81e930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26187);
  /* 81e930 mov eax, dword ptr [0x987530] */ eax = LD32((uint32_t)(0x987530u));
  /* 81e935 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81e936 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81e937 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 81e93b xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81e93d lea eax, [eax + edi - 1] */ eax = (uint32_t)(eax + edi + 0xffffffffu);
  /* 81e941 div edi */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = edi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 81e943 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 81e947 mov edx, dword ptr [0x987524] */ edx = LD32((uint32_t)(0x987524u));
  /* 81e94d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 81e94f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 81e953 mov edx, dword ptr [0x987534] */ edx = LD32((uint32_t)(0x987534u));
  /* 81e959 imul ecx, edi */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)edi; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81e95c mov esi, eax */ esi = eax;
  /* 81e95e imul esi, edi */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)edi; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81e961 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81e963 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e965 ja 0x81e9a8 */ if (!(cf|zf)) { goto L_81e9a8; }
  /* 81e967 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 81e96b mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 81e96d mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 81e971 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e973 mov dword ptr [0x987530], esi */ ST32((uint32_t)(0x987530u), esi);
  /* 81e979 je 0x81e985 */ if (zf) { goto L_81e985; }
  /* 81e97b mov eax, edx */ eax = edx;
  /* 81e97d sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e97f xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81e981 div edi */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = edi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 81e983 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_81e985:
  /* 81e985 mov eax, dword ptr [0x987524] */ eax = LD32((uint32_t)(0x987524u));
  /* 81e98a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81e98c push 0x1000 */ { uint32_t v = 0x1000u; esp -= 4; ST32(esp, v); }
  /* 81e991 push 0x98752c */ { uint32_t v = 0x98752cu; esp -= 4; ST32(esp, v); }
  /* 81e996 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81e998 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81e99a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e99b call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81e99eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81e99e mov eax, dword ptr [0x98752c] */ eax = LD32((uint32_t)(0x98752cu));
  /* 81e9a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81e9a4 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81e9a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81e9a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81e930u); RC_RETCHK(ebp, 0x81e930u); RC_RETCHK(esi, 0x81e930u); RC_RETCHK(edi, 0x81e930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_81e9a8:
  /* 81e9a8 mov eax, dword ptr [0x987524] */ eax = LD32((uint32_t)(0x987524u));
  /* 81e9ad mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81e9af push 0x2000 */ { uint32_t v = 0x2000u; esp -= 4; ST32(esp, v); }
  /* 81e9b4 push 0x98752c */ { uint32_t v = 0x98752cu; esp -= 4; ST32(esp, v); }
  /* 81e9b9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81e9bb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81e9bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e9be call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81e9c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81e9c1 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 81e9c5 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81e9c7 mov dword ptr [0x987530], 0 */ ST32((uint32_t)(0x987530u), 0x0u);
  /* 81e9d1 je 0x81e9de */ if (zf) { goto L_81e9de; }
  /* 81e9d3 mov eax, dword ptr [0x987534] */ eax = LD32((uint32_t)(0x987534u));
  /* 81e9d8 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81e9da div edi */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = edi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 81e9dc mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_81e9de:
  /* 81e9de mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 81e9e2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81e9e3 mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 81e9e9 mov eax, dword ptr [0x98752c] */ eax = LD32((uint32_t)(0x98752cu));
  /* 81e9ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81e9ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81e930u); RC_RETCHK(ebp, 0x81e930u); RC_RETCHK(esi, 0x81e930u); RC_RETCHK(edi, 0x81e930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_81e9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26188);
  /* 81e9f0 mov eax, dword ptr [0x987524] */ eax = LD32((uint32_t)(0x987524u));
  /* 81e9f5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81e9f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81e9f8 call dword ptr [ecx + 0x30] */ { uint32_t t = LD32((uint32_t)(ecx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81e9fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81e9fb mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 81e9ff imul edx, dword ptr [esp + 8] */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)LD32((uint32_t)(esp + 0x8u)); uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ea04 mov eax, dword ptr [0x987530] */ eax = LD32((uint32_t)(0x987530u));
  /* 81ea09 lea ecx, [edx + eax + 0x1f] */ ecx = (uint32_t)(edx + eax + 0x1fu);
  /* 81ea0d and ecx, 0xffffffe0 */ { uint32_t a = ecx, b = 0xffffffe0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81ea10 mov dword ptr [0x98752c], 0 */ ST32((uint32_t)(0x98752cu), 0x0u);
  /* 81ea1a mov dword ptr [0x987530], ecx */ ST32((uint32_t)(0x987530u), ecx);
  /* 81ea20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81e9f0u); RC_RETCHK(ebp, 0x81e9f0u); RC_RETCHK(esi, 0x81e9f0u); RC_RETCHK(edi, 0x81e9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_81ea30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26189);
  /* 81ea30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81ea31 mov esi, ecx */ esi = ecx;
  /* 81ea33 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 81ea36 imul ecx, ecx, 0x2c */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81ea39 mov edx, ecx */ edx = ecx;
  /* 81ea3b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81ea3c mov edi, dword ptr [esi + 0x38] */ edi = LD32((uint32_t)(esi + 0x38u));
  /* 81ea3f shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81ea42 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ea44 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81ea46 mov ecx, edx */ ecx = edx;
  /* 81ea48 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81ea4b rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 81ea4d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81ea50 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81ea52 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ea54 mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 81ea57 mov dword ptr [esi + 0x44], edi */ ST32((uint32_t)(esi + 0x44u), edi);
  /* 81ea5a mov dword ptr [esi + 0x48], edi */ ST32((uint32_t)(esi + 0x48u), edi);
  /* 81ea5d mov dword ptr [esi + 0x4c], edi */ ST32((uint32_t)(esi + 0x4cu), edi);
  /* 81ea60 mov dword ptr [esi + 0x50], edi */ ST32((uint32_t)(esi + 0x50u), edi);
  /* 81ea63 mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 81ea66 mov dword ptr [esi + 0x5c], edi */ ST32((uint32_t)(esi + 0x5cu), edi);
  /* 81ea69 mov dword ptr [esi + 0x60], 1 */ ST32((uint32_t)(esi + 0x60u), 0x1u);
  /* 81ea70 mov dword ptr [esi + 0x64], edi */ ST32((uint32_t)(esi + 0x64u), edi);
  /* 81ea73 mov dword ptr [esi + 0x68], edi */ ST32((uint32_t)(esi + 0x68u), edi);
  /* 81ea76 mov dword ptr [esi + 0x74], edi */ ST32((uint32_t)(esi + 0x74u), edi);
  /* 81ea79 mov dword ptr [esi + 0x78], edi */ ST32((uint32_t)(esi + 0x78u), edi);
  /* 81ea7c mov dword ptr [esi + 0x6c], edi */ ST32((uint32_t)(esi + 0x6cu), edi);
  /* 81ea7f mov dword ptr [esi + 0x70], edi */ ST32((uint32_t)(esi + 0x70u), edi);
  /* 81ea82 mov dword ptr [esi + 0x54], edi */ ST32((uint32_t)(esi + 0x54u), edi);
  /* 81ea85 mov dword ptr [esi + 0x40], edi */ ST32((uint32_t)(esi + 0x40u), edi);
  /* 81ea88 je 0x81eaa6 */ if (zf) { goto L_81eaa6; }
  /* 81ea8a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81ea8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81ea8d call dword ptr [ecx + 0x48] */ { uint32_t t = LD32((uint32_t)(ecx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81ea90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81ea90 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81ea93 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81ea95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81ea96 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81ea99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81ea99 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 81ea9c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ea9e je 0x81eaa6 */ if (zf) { goto L_81eaa6; }
  /* 81eaa0 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81eaa2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81eaa3 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81eaa6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_81eaa6:
  /* 81eaa6 mov eax, dword ptr [esi + 0x58] */ eax = LD32((uint32_t)(esi + 0x58u));
  /* 81eaa9 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81eaab mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 81eaae je 0x81eaba */ if (zf) { goto L_81eaba; }
  /* 81eab0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81eab1 call dword ptr [0x86f35c] */ { uint32_t t = LD32((uint32_t)(0x86f35cu)); SYNC_OUT; rc_call(c, t, 0x81eab7u); SYNC_IN; }
  /* 81eab7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_81eaba:
  /* 81eaba mov dword ptr [esi + 0x58], edi */ ST32((uint32_t)(esi + 0x58u), edi);
  /* 81eabd mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 81eac0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81eac1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81eac2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x81ea30u); RC_RETCHK(edi, 0x81ea30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81ead0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26190);
  /* 81ead0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 81ead3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ead5 je 0x81eaea */ if (zf) { goto L_81eaea; }
  /* 81ead7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 81eadb mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81eadd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81eade mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 81eae2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81eae3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81eae4 call dword ptr [ecx + 0x48] */ { uint32_t t = LD32((uint32_t)(ecx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81eae7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81eae7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81ead0u); RC_RETCHK(ebp, 0x81ead0u); RC_RETCHK(esi, 0x81ead0u); RC_RETCHK(edi, 0x81ead0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81eaea:
  /* 81eaea mov eax, 0x80004005 */ eax = 0x80004005u;
  /* 81eaef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81ead0u); RC_RETCHK(ebp, 0x81ead0u); RC_RETCHK(esi, 0x81ead0u); RC_RETCHK(edi, 0x81ead0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_81eb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26191);
  /* 81eb00 and dword ptr [ecx + 0x24], 0xfffcffff */ { uint32_t A = (uint32_t)(ecx + 0x24u); uint32_t a = LD32(A), b = 0xfffcffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 81eb07 call 0x81ea30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26189)) { c->esp -= 4; ST32(c->esp, 0x81eb0cu); f_81ea30(c); RC_CHECKRET(0x81eb0cu, 0x81ea30u, 0x81eb0cu); } else rc_native(c, 0x81ea30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 81eb0c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81eb0e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x81eb00u); RC_RETCHK(edi, 0x81eb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_81eb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26192);
  /* 81eb20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81eb21 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 81eb25 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81eb28 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81eb2a je 0x81eb85 */ if (zf) { goto L_81eb85; }
  /* 81eb2c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81eb2e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81eb2f lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 81eb33 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81eb34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81eb35 call dword ptr [ecx + 0x24] */ { uint32_t t = LD32((uint32_t)(ecx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81eb38u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81eb38 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 81eb3c test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81eb3f mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 81eb42 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 81eb46 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 81eb48 je 0x81eb5d */ if (zf) { goto L_81eb5d; }
  /* 81eb4a and ecx, 0xfffdffff */ { uint32_t a = ecx, b = 0xfffdffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81eb50 or ecx, 0x10000 */ { uint32_t a = ecx, b = 0x10000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81eb56 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81eb57 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 81eb59 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81eb5a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x81eb20u); RC_RETCHK(esi, 0x81eb20u); RC_RETCHK(edi, 0x81eb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_81eb5d:
  /* 81eb5d cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81eb60 je 0x81eb7a */ if (zf) { goto L_81eb7a; }
  /* 81eb62 cmp ebx, 0x20 */ { uint32_t a = ebx, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81eb65 je 0x81eb7a */ if (zf) { goto L_81eb7a; }
  /* 81eb67 and ecx, 0xfffeffff */ { uint32_t a = ecx, b = 0xfffeffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81eb6d or ecx, 0x20000 */ { uint32_t a = ecx, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81eb73 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81eb74 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 81eb76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81eb77 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x81eb20u); RC_RETCHK(esi, 0x81eb20u); RC_RETCHK(edi, 0x81eb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_81eb7a:
  /* 81eb7a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81eb7b mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 81eb81 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81eb82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x81eb20u); RC_RETCHK(esi, 0x81eb20u); RC_RETCHK(edi, 0x81eb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_81eb85:
  /* 81eb85 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 81eb89 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 81eb8f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81eb91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81eb92 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x81eb20u); RC_RETCHK(esi, 0x81eb20u); RC_RETCHK(edi, 0x81eb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_81eba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26193);
  /* 81eba0 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 81eba3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81eba5 je 0x81ec05 */ if (zf) { goto L_81ec05; }
  /* 81eba7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 81ebab cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ebae ja 0x81ec05 */ if (!(cf|zf)) { goto L_81ec05; }
  /* 81ebb0 jmp dword ptr [edx*4 + 0x81ec0c] */ { uint32_t t = LD32((uint32_t)(edx*4 + 0x81ec0cu)); switch (t) { case 0x81ebb7u: goto L_81ebb7; case 0x81ebd9u: goto L_81ebd9; default: break; } SYNC_OUT; rc_jmp(c, t, 0x81ebb0u); return; }
L_81ebb7:
  /* 81ebb7 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 81ebba and edx, 0xfffeffff */ { uint32_t a = edx, b = 0xfffeffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ebc0 or edx, 0x20000 */ { uint32_t a = edx, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ebc6 mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
  /* 81ebc9 mov edx, dword ptr [ecx + 0x60] */ edx = LD32((uint32_t)(ecx + 0x60u));
  /* 81ebcc test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ebce jne 0x81ec05 */ if (!zf) { goto L_81ec05; }
  /* 81ebd0 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81ebd2 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 81ebd6 jmp dword ptr [ecx + 0x48] */ { uint32_t t = LD32((uint32_t)(ecx + 0x48u)); SYNC_OUT; rc_jmp(c, t, 0x81ebd6u); return; }
L_81ebd9:
  /* 81ebd9 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 81ebdc and edx, 0xfffdffff */ { uint32_t a = edx, b = 0xfffdffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ebe2 or edx, 0x10000 */ { uint32_t a = edx, b = 0x10000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ebe8 mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
  /* 81ebeb mov edx, dword ptr [ecx + 0x60] */ edx = LD32((uint32_t)(ecx + 0x60u));
  /* 81ebee test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ebf0 jne 0x81ec05 */ if (!zf) { goto L_81ec05; }
  /* 81ebf2 mov edx, dword ptr [ecx + 0x5c] */ edx = LD32((uint32_t)(ecx + 0x5cu));
  /* 81ebf5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ebf7 jne 0x81ec05 */ if (!zf) { goto L_81ec05; }
  /* 81ebf9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81ebfb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 81ebfd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81ebff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81ec01 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81ec02 call dword ptr [ecx + 0x30] */ { uint32_t t = LD32((uint32_t)(ecx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81ec05u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_81ec05:
  /* 81ec05 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ec07 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_81ec20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26194);
  /* 81ec20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 81ec24 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 81ec27 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81ec29 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 81ec2d jmp dword ptr [ecx + 0x3c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x3cu)); SYNC_OUT; rc_jmp(c, t, 0x81ec2du); return; }
}

void f_81ec30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26195);
  /* 81ec30 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 81ec33 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ec35 je 0x81ec4a */ if (zf) { goto L_81ec4a; }
  /* 81ec37 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 81ec3b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81ec3d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81ec3e mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 81ec42 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81ec43 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81ec44 call dword ptr [ecx + 0x30] */ { uint32_t t = LD32((uint32_t)(ecx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81ec47u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81ec47 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81ec30u); RC_RETCHK(ebp, 0x81ec30u); RC_RETCHK(esi, 0x81ec30u); RC_RETCHK(edi, 0x81ec30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81ec4a:
  /* 81ec4a mov eax, 0x80004005 */ eax = 0x80004005u;
  /* 81ec4f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81ec30u); RC_RETCHK(ebp, 0x81ec30u); RC_RETCHK(esi, 0x81ec30u); RC_RETCHK(edi, 0x81ec30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_81ec60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26196);
  /* 81ec60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 81ec64 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 81ec67 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81ec69 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 81ec6d jmp dword ptr [ecx + 0x44] */ { uint32_t t = LD32((uint32_t)(ecx + 0x44u)); SYNC_OUT; rc_jmp(c, t, 0x81ec6du); return; }
}

void __attribute__((hot)) f_81ec70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26197);
  /* 81ec70 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ec73 mov eax, dword ptr [0x956280] */ eax = LD32((uint32_t)(0x956280u));
  /* 81ec78 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81ec79 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81ec7a mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 81ec7e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81ec7f mov ecx, esi */ ecx = esi;
  /* 81ec81 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 81ec85 call 0x81ea30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26189)) { c->esp -= 4; ST32(c->esp, 0x81ec8au); f_81ea30(c); RC_CHECKRET(0x81ec8au, 0x81ea30u, 0x81ec8au); } else rc_native(c, 0x81ea30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 81ec8a mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 81ec8e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ec90 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 81ec94 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 81ec98 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 81ec9c mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 81eca0 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 81eca4 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 81eca8 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 81ecac mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 81ecb0 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 81ecb4 mov eax, ecx */ eax = ecx;
  /* 81ecb6 mov dword ptr [esp + 0xc], 0x24 */ ST32((uint32_t)(esp + 0xcu), 0x24u);
  /* 81ecbe mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 81ecc2 cmp word ptr [ecx], 0x6a */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD16(A), b = 0x6au, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 81ecc6 jne 0x81ed09 */ if (!zf) { goto L_81ed09; }
  /* 81ecc8 mov word ptr [ecx], 1 */ ST16((uint32_t)(ecx), 0x1u);
  /* 81eccd mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 81ecd1 mov dx, word ptr [eax + 0xe] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax + 0xeu))) & 0xffffu) << 0);
  /* 81ecd5 shl dx, 2 */ { uint32_t a = (edx & 0xffffu), n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffu); cf = n <= 16 ? (a >> (16 - n)) & 1 : 0; of = ((r >> 15) & 1) ^ cf; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edx = (edx & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); } }
  /* 81ecd9 mov word ptr [eax + 0xe], dx */ ST16((uint32_t)(eax + 0xeu), (edx & 0xffffu));
  /* 81ecdd mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 81ece1 mov dx, word ptr [eax + 2] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax + 0x2u))) & 0xffffu) << 0);
  /* 81ece5 shl dx, 1 */ { uint32_t a = (edx & 0xffffu), n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffu); cf = n <= 16 ? (a >> (16 - n)) & 1 : 0; of = ((r >> 15) & 1) ^ cf; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edx = (edx & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); } }
  /* 81ece8 mov word ptr [eax + 0xc], dx */ ST16((uint32_t)(eax + 0xcu), (edx & 0xffffu));
  /* 81ecec mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 81ecf0 movzx edx, word ptr [eax + 0xc] */ edx = (LD16((uint32_t)(eax + 0xcu)) & 0xffffffffu);
  /* 81ecf4 imul edx, dword ptr [eax + 4] */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)LD32((uint32_t)(eax + 0x4u)); uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ecf8 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 81ecfb mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 81ecff mov word ptr [eax + 0x10], 0 */ ST16((uint32_t)(eax + 0x10u), 0x0u);
  /* 81ed05 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
L_81ed09:
  /* 81ed09 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 81ed0b lea edx, [esi + 0x10] */ edx = (uint32_t)(esi + 0x10u);
  /* 81ed0e mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 81ed10 mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 81ed13 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 81ed16 mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 81ed19 mov dword ptr [edx + 8], edi */ ST32((uint32_t)(edx + 0x8u), edi);
  /* 81ed1c mov edi, dword ptr [eax + 0xc] */ edi = LD32((uint32_t)(eax + 0xcu));
  /* 81ed1f mov dword ptr [edx + 0xc], edi */ ST32((uint32_t)(edx + 0xcu), edi);
  /* 81ed22 mov ax, word ptr [eax + 0x10] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax + 0x10u))) & 0xffffu) << 0);
  /* 81ed26 mov word ptr [edx + 0x10], ax */ ST16((uint32_t)(edx + 0x10u), (eax & 0xffffu));
  /* 81ed2a mov eax, 0x90000 */ eax = 0x90000u;
  /* 81ed2f mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 81ed32 cmp word ptr [ecx + 2], 2 */ { uint32_t A = (uint32_t)(ecx + 0x2u); uint32_t a = LD16(A), b = 0x2u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 81ed37 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 81ed3b jne 0x81edab */ if (!zf) { goto L_81edab; }
  /* 81ed3d mov ecx, dword ptr [0x8c0aac] */ ecx = LD32((uint32_t)(0x8c0aacu));
  /* 81ed43 mov eax, dword ptr [0x8c0ab4] */ eax = LD32((uint32_t)(0x8c0ab4u));
  /* 81ed48 mov edx, dword ptr [0x8c0ab0] */ edx = LD32((uint32_t)(0x8c0ab0u));
  /* 81ed4e mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 81ed52 mov ecx, dword ptr [0x8c0ab8] */ ecx = LD32((uint32_t)(0x8c0ab8u));
  /* 81ed58 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 81ed5c lea eax, [esi + 8] */ eax = (uint32_t)(esi + 0x8u);
  /* 81ed5f mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 81ed63 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ed66 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 81ed6a mov dword ptr [esp + 0x10], 0xa8 */ ST32((uint32_t)(esp + 0x10u), 0xa8u);
  /* 81ed72 jne 0x81ee87 */ if (!zf) { goto L_81ee87; }
  /* 81ed78 mov ecx, dword ptr [0x987518] */ ecx = LD32((uint32_t)(0x987518u));
  /* 81ed7e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 81ed80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81ed82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81ed83 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 81ed87 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81ed88 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81ed89 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81ed8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81ed8c mov ebp, eax */ ebp = eax;
  /* 81ed8e mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 81ed91 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ed94 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81ed95 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 81ed98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81ed99 mov eax, ebp */ eax = ebp;
  /* 81ed9b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81ed9c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 81eda0 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81eda5u); f_8226c5(c); RC_CHECKRET(0x81eda5u, 0x8226c5u, 0x81eda5u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81eda5 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81eda8 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81edab:
  /* 81edab test byte ptr [esi + 0x34], 0x10 */ { uint32_t A = (uint32_t)(esi + 0x34u); uint32_t a = LD8(A), b = 0x10u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81edaf je 0x81ede2 */ if (zf) { goto L_81ede2; }
  /* 81edb1 mov ecx, dword ptr [0x8c0aac] */ ecx = LD32((uint32_t)(0x8c0aacu));
  /* 81edb7 mov edx, dword ptr [0x8c0ab0] */ edx = LD32((uint32_t)(0x8c0ab0u));
  /* 81edbd mov eax, dword ptr [0x8c0ab4] */ eax = LD32((uint32_t)(0x8c0ab4u));
  /* 81edc2 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 81edc6 mov ecx, dword ptr [0x8c0ab8] */ ecx = LD32((uint32_t)(0x8c0ab8u));
  /* 81edcc mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 81edd0 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 81edd4 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 81edd8 mov dword ptr [esp + 0x10], 0x600b0 */ ST32((uint32_t)(esp + 0x10u), 0x600b0u);
  /* 81ede0 jmp 0x81ee11 */ goto L_81ee11;
L_81ede2:
  /* 81ede2 mov edx, dword ptr [0x8c0aac] */ edx = LD32((uint32_t)(0x8c0aacu));
  /* 81ede8 mov eax, dword ptr [0x8c0ab0] */ eax = LD32((uint32_t)(0x8c0ab0u));
  /* 81eded mov ecx, dword ptr [0x8c0ab4] */ ecx = LD32((uint32_t)(0x8c0ab4u));
  /* 81edf3 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 81edf7 mov edx, dword ptr [0x8c0ab8] */ edx = LD32((uint32_t)(0x8c0ab8u));
  /* 81edfd mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 81ee01 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 81ee05 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 81ee09 mov dword ptr [esp + 0x10], 0xe8 */ ST32((uint32_t)(esp + 0x10u), 0xe8u);
L_81ee11:
  /* 81ee11 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81ee14 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ee16 lea edi, [esi + 8] */ edi = (uint32_t)(esi + 0x8u);
  /* 81ee19 jne 0x81ee87 */ if (!zf) { goto L_81ee87; }
  /* 81ee1b mov eax, dword ptr [0x987518] */ eax = LD32((uint32_t)(0x987518u));
  /* 81ee20 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81ee22 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81ee24 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81ee25 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 81ee29 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81ee2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81ee2b call dword ptr [ecx + 0xc] */ { uint32_t t = LD32((uint32_t)(ecx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81ee2eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81ee2e mov ebp, eax */ ebp = eax;
  /* 81ee30 test byte ptr [esi + 0x34], 0x10 */ { uint32_t A = (uint32_t)(esi + 0x34u); uint32_t a = LD8(A), b = 0x10u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81ee34 je 0x81ee63 */ if (zf) { goto L_81ee63; }
  /* 81ee36 mov edi, dword ptr [edi] */ edi = LD32((uint32_t)(edi));
  /* 81ee38 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 81ee3a lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 81ee3d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81ee3e push 0x8c0adc */ { uint32_t v = 0x8c0adcu; esp -= 4; ST32(esp, v); }
  /* 81ee43 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81ee44 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81ee46u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81ee46 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 81ee49 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ee4c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81ee4d mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 81ee50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81ee51 mov eax, ebp */ eax = ebp;
  /* 81ee53 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81ee54 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 81ee58 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81ee5du); f_8226c5(c); RC_CHECKRET(0x81ee5du, 0x8226c5u, 0x81ee5du); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81ee5d add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ee60 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81ee63:
  /* 81ee63 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 81ee66 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ee69 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81ee6a mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 81ee6d mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 81ee74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81ee75 mov eax, ebp */ eax = ebp;
  /* 81ee77 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81ee78 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 81ee7c call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81ee81u); f_8226c5(c); RC_CHECKRET(0x81ee81u, 0x8226c5u, 0x81ee81u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81ee81 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ee84 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81ee87:
  /* 81ee87 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 81ee8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81ee8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81ee8d mov eax, 0x80004005 */ eax = 0x80004005u;
  /* 81ee92 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81ee93 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81ee98u); f_8226c5(c); RC_CHECKRET(0x81ee98u, 0x8226c5u, 0x81ee98u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81ee98 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ee9b ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81eea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26198);
  /* 81eea0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 81eea4 mov eax, ecx */ eax = ecx;
  /* 81eea6 mov ecx, dword ptr [edx + 0xc] */ ecx = LD32((uint32_t)(edx + 0xcu));
  /* 81eea9 mov dword ptr [ecx], 0x8000000a */ ST32((uint32_t)(ecx), 0x8000000au);
  /* 81eeaf mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 81eeb2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81eeb3 cmp ecx, dword ptr [eax + 0x30] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x30u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81eeb6 jb 0x81eec1 */ if (cf) { goto L_81eec1; }
  /* 81eeb8 mov eax, 0x80004005 */ eax = 0x80004005u;
  /* 81eebd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81eebe ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81eea0u); RC_RETCHK(ebp, 0x81eea0u); RC_RETCHK(esi, 0x81eea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_81eec1:
  /* 81eec1 mov esi, dword ptr [eax + 0x38] */ esi = LD32((uint32_t)(eax + 0x38u));
  /* 81eec4 imul ecx, ecx, 0x2c */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81eec7 mov byte ptr [ecx + esi + 0x1c], 0 */ ST8((uint32_t)(ecx + esi + 0x1cu), 0x0u);
  /* 81eecc mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 81eecf mov esi, dword ptr [eax + 0x38] */ esi = LD32((uint32_t)(eax + 0x38u));
  /* 81eed2 imul ecx, ecx, 0x2c */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81eed5 mov dword ptr [ecx + esi + 0x20], 0 */ ST32((uint32_t)(ecx + esi + 0x20u), 0x0u);
  /* 81eedd mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 81eee0 mov esi, dword ptr [eax + 0x38] */ esi = LD32((uint32_t)(eax + 0x38u));
  /* 81eee3 imul ecx, ecx, 0x2c */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81eee6 mov dword ptr [ecx + esi + 0x24], 0 */ ST32((uint32_t)(ecx + esi + 0x24u), 0x0u);
  /* 81eeee mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 81eef1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81eef2 mov edi, dword ptr [eax + 0x3c] */ edi = LD32((uint32_t)(eax + 0x3cu));
  /* 81eef5 imul edi, edi, 0x2c */ { int64_t p = (int64_t)(int32_t)edi * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81eef8 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81eefa mov esi, edx */ esi = edx;
  /* 81eefc mov ecx, 7 */ ecx = 0x7u;
  /* 81ef01 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 81ef03 mov edi, dword ptr [edx + 0x18] */ edi = LD32((uint32_t)(edx + 0x18u));
  /* 81ef06 mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 81ef09 mov esi, dword ptr [eax + 0x38] */ esi = LD32((uint32_t)(eax + 0x38u));
  /* 81ef0c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ef0e sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 81ef11 imul ecx, ecx, 0x2c */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81ef14 mov byte ptr [ecx + esi + 0x28], dl */ ST8((uint32_t)(ecx + esi + 0x28u), (edx & 0xffu));
  /* 81ef18 mov esi, dword ptr [eax + 0x3c] */ esi = LD32((uint32_t)(eax + 0x3cu));
  /* 81ef1b mov edx, dword ptr [eax + 0x30] */ edx = LD32((uint32_t)(eax + 0x30u));
  /* 81ef1e inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81ef1f mov ecx, esi */ ecx = esi;
  /* 81ef21 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ef23 mov dword ptr [eax + 0x3c], esi */ ST32((uint32_t)(eax + 0x3cu), esi);
  /* 81ef26 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81ef27 jb 0x81ef2d */ if (cf) { goto L_81ef2d; }
  /* 81ef29 and dword ptr [eax + 0x24], 0xfffffffe */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_81ef2d:
  /* 81ef2d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ef2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81ef30 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81eea0u); RC_RETCHK(ebp, 0x81eea0u); RC_RETCHK(esi, 0x81eea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_81ef40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26199);
  /* 81ef40 mov ecx, dword ptr [0x98793c] */ ecx = LD32((uint32_t)(0x98793cu));
  /* 81ef46 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 81ef48 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ef4a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ef4c jbe 0x81ef78 */ if ((cf|zf)) { goto L_81ef78; }
  /* 81ef4e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81ef4f mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 81ef53 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_81ef54:
  /* 81ef54 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81ef56 je 0x81ef66 */ if (zf) { goto L_81ef66; }
  /* 81ef58 mov edi, dword ptr [eax*4 + 0x987540] */ edi = LD32((uint32_t)(eax*4 + 0x987540u));
  /* 81ef5f mov dword ptr [eax*4 + 0x98753c], edi */ ST32((uint32_t)(eax*4 + 0x98753cu), edi);
L_81ef66:
  /* 81ef66 cmp dword ptr [eax*4 + 0x987540], esi */ { uint32_t A = (uint32_t)(eax*4 + 0x987540u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ef6d jne 0x81ef71 */ if (!zf) { goto L_81ef71; }
  /* 81ef6f mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_81ef71:
  /* 81ef71 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ef72 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ef74 jb 0x81ef54 */ if (cf) { BARRIER; goto L_81ef54; }
  /* 81ef76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81ef77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_81ef78:
  /* 81ef78 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81ef79 mov dword ptr [0x98793c], ecx */ ST32((uint32_t)(0x98793cu), ecx);
  /* 81ef7f mov dword ptr [ecx*4 + 0x987540], 0 */ ST32((uint32_t)(ecx*4 + 0x987540u), 0x0u);
  /* 81ef8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81ef40u); RC_RETCHK(ebp, 0x81ef40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_81ef90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26200);
  /* 81ef90 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 81ef94 mov ax, word ptr [esp + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 81ef99 mov dx, word ptr [esp + 0xc] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0xcu))) & 0xffffu) << 0);
  /* 81ef9e mov word ptr [ecx + 2], ax */ ST16((uint32_t)(ecx + 0x2u), (eax & 0xffffu));
  /* 81efa2 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 81efa5 mov word ptr [ecx + 0xe], dx */ ST16((uint32_t)(ecx + 0xeu), (edx & 0xffffu));
  /* 81efa9 movzx edx, dx */ edx = ((edx & 0xffffu) & 0xffffffffu);
  /* 81efac imul eax, edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81efaf cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 81efb0 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81efb3 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81efb5 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81efb8 mov word ptr [ecx + 0xc], ax */ ST16((uint32_t)(ecx + 0xcu), (eax & 0xffffu));
  /* 81efbc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81efbd mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 81efc1 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 81efc4 imul eax, esi */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)esi; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81efc7 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 81efca mov word ptr [ecx], 1 */ ST16((uint32_t)(ecx), 0x1u);
  /* 81efcf mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 81efd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81efd3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81ef90u); RC_RETCHK(ebp, 0x81ef90u); RC_RETCHK(esi, 0x81ef90u); RC_RETCHK(edi, 0x81ef90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_81efe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26201);
  /* 81efe0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 81efe4 mov ax, word ptr [esp + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 81efe9 mov word ptr [ecx + 2], ax */ ST16((uint32_t)(ecx + 0x2u), (eax & 0xffffu));
  /* 81efed movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 81eff0 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81eff3 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 81eff4 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81eff7 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81eff9 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81effc mov word ptr [ecx + 0xc], ax */ ST16((uint32_t)(ecx + 0xcu), (eax & 0xffffu));
  /* 81f000 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f001 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 81f005 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 81f008 imul eax, esi */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)esi; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f00b mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 81f00e mov word ptr [ecx + 0xe], 0x10 */ ST16((uint32_t)(ecx + 0xeu), 0x10u);
  /* 81f014 mov word ptr [ecx], 1 */ ST16((uint32_t)(ecx), 0x1u);
  /* 81f019 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 81f01c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f01d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81efe0u); RC_RETCHK(ebp, 0x81efe0u); RC_RETCHK(esi, 0x81efe0u); RC_RETCHK(edi, 0x81efe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_81f020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26202);
  /* 81f020 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 81f024 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f025 call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f02bu); SYNC_IN; }
  /* 81f02b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f02e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26203);
  /* 81f030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 81f034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f035 mov esi, ecx */ esi = ecx;
  /* 81f037 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 81f039 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 81f03d mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 81f040 imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f043 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f044 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f045 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 81f04c call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f052u); SYNC_IN; }
  /* 81f052 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 81f055 imul ecx, ecx, 0x1c */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f058 mov edx, ecx */ edx = ecx;
  /* 81f05a mov edi, eax */ edi = eax;
  /* 81f05c shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81f05f mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 81f062 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f064 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81f066 mov ecx, edx */ ecx = edx;
  /* 81f068 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f06b and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f06e rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 81f070 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f071 mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
  /* 81f078 mov byte ptr [esi + 0x14], 0 */ ST8((uint32_t)(esi + 0x14u), 0x0u);
  /* 81f07c mov eax, esi */ eax = esi;
  /* 81f07e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f07f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x81f030u); RC_RETCHK(edi, 0x81f030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26204);
  /* 81f090 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 81f094 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f097 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f098 mov esi, ecx */ esi = ecx;
  /* 81f09a mov byte ptr [esi + 0x14], 1 */ ST8((uint32_t)(esi + 0x14u), 0x1u);
  /* 81f09e jne 0x81f0ae */ if (!zf) { goto L_81f0ae; }
  /* 81f0a0 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 81f0a3 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 81f0a7 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f0a9 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 81f0ac jmp 0x81f0d0 */ goto L_81f0d0;
L_81f0ae:
  /* 81f0ae test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f0b0 jne 0x81f0bb */ if (!zf) { goto L_81f0bb; }
  /* 81f0b2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 81f0b6 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 81f0b9 jmp 0x81f0d0 */ goto L_81f0d0;
L_81f0bb:
  /* 81f0bb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 81f0bf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 81f0c1 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 81f0c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 81f0c5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f0c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f0c7 call dword ptr [0x86f0a8] */ { uint32_t t = LD32((uint32_t)(0x86f0a8u)); SYNC_OUT; rc_call(c, t, 0x81f0cdu); SYNC_IN; }
  /* 81f0cd mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
L_81f0d0:
  /* 81f0d0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 81f0d4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f0d6 je 0x81f0dd */ if (zf) { goto L_81f0dd; }
  /* 81f0d8 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 81f0db mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
L_81f0dd:
  /* 81f0dd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f0df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f0e0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x81f090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26205);
  /* 81f0f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 81f0f4 mov dword ptr [eax], 2 */ ST32((uint32_t)(eax), 0x2u);
  /* 81f0fa xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f0fc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x81f0f0u); RC_RETCHK(edx, 0x81f0f0u); RC_RETCHK(ebx, 0x81f0f0u); RC_RETCHK(ebp, 0x81f0f0u); RC_RETCHK(esi, 0x81f0f0u); RC_RETCHK(edi, 0x81f0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_81f100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26206);
  /* 81f100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f101 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f102 mov edi, ecx */ edi = ecx;
  /* 81f104 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 81f107 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f109 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f10b jbe 0x81f134 */ if ((cf|zf)) { goto L_81f134; }
  /* 81f10d mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 81f110 lea eax, [ecx + 0x18] */ eax = (uint32_t)(ecx + 0x18u);
L_81f113:
  /* 81f113 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f116 je 0x81f12d */ if (zf) { goto L_81f12d; }
  /* 81f118 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 81f11b inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f11c add eax, 0x1c */ { uint32_t a = eax, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f11f cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f121 jb 0x81f113 */ if (cf) { BARRIER; goto L_81f113; }
  /* 81f123 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f124 mov eax, 0x80004005 */ eax = 0x80004005u;
  /* 81f129 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f12a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x81f100u); RC_RETCHK(edi, 0x81f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81f12d:
  /* 81f12d imul esi, esi, 0x1c */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f130 add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f132 jne 0x81f13e */ if (!zf) { goto L_81f13e; }
L_81f134:
  /* 81f134 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f135 mov eax, 0x80004005 */ eax = 0x80004005u;
  /* 81f13a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f13b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x81f100u); RC_RETCHK(edi, 0x81f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81f13e:
  /* 81f13e mov byte ptr [esi + 0x18], 1 */ ST8((uint32_t)(esi + 0x18u), 0x1u);
  /* 81f142 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81f143 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 81f147 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 81f14a mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 81f14d xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f14f mov edx, esi */ edx = esi;
  /* 81f151 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 81f153 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 81f156 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 81f159 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 81f15c mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
  /* 81f15f mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 81f162 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 81f165 mov dl, byte ptr [edi + 0x14] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x14u))) & 0xffu) << 0);
  /* 81f168 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f16a sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 81f16d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f16e push 0x987940 */ { uint32_t v = 0x987940u; esp -= 4; ST32(esp, v); }
  /* 81f173 mov dword ptr [ebp + 0x18], ecx */ ST32((uint32_t)(ebp + 0x18u), ecx);
  /* 81f176 mov byte ptr [edi + 0x14], 0 */ ST8((uint32_t)(edi + 0x14u), 0x0u);
  /* 81f17a mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 81f17d mov dword ptr [edx], 0x8000000a */ ST32((uint32_t)(edx), 0x8000000au);
  /* 81f183 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 81f186 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 81f189 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 81f18b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f18c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f18d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f18e call dword ptr [0x95519c] */ { uint32_t t = LD32((uint32_t)(0x95519cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f194u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f194 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f196 jne 0x81f1c8 */ if (!zf) { goto L_81f1c8; }
  /* 81f198 call dword ptr [0x86f06c] */ { uint32_t t = LD32((uint32_t)(0x86f06cu)); SYNC_OUT; rc_call(c, t, 0x81f19eu); SYNC_IN; }
  /* 81f19e cmp eax, 0x26 */ { uint32_t a = eax, b = 0x26u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f1a1 je 0x81f1d0 */ if (zf) { goto L_81f1d0; }
  /* 81f1a3 cmp eax, 0x3e5 */ { uint32_t a = eax, b = 0x3e5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f1a8 je 0x81f1c2 */ if (zf) { goto L_81f1c2; }
  /* 81f1aa mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 81f1ad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81f1ae mov dword ptr [eax], 0x80004005 */ ST32((uint32_t)(eax), 0x80004005u);
  /* 81f1b4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f1b5 mov byte ptr [esi + 0x18], 0 */ ST8((uint32_t)(esi + 0x18u), 0x0u);
  /* 81f1b9 mov eax, 0x80004005 */ eax = 0x80004005u;
  /* 81f1be pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f1bf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x81f100u); RC_RETCHK(edi, 0x81f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81f1c2:
  /* 81f1c2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 81f1c5 add dword ptr [edi + 0x10], ecx */ { uint32_t A = (uint32_t)(edi + 0x10u); uint32_t a = LD32(A), b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_81f1c8:
  /* 81f1c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81f1c9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f1ca xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f1cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f1cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x81f100u); RC_RETCHK(edi, 0x81f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81f1d0:
  /* 81f1d0 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 81f1d3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81f1d4 mov dword ptr [edx], 0x80004005 */ ST32((uint32_t)(edx), 0x80004005u);
  /* 81f1da pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f1db mov byte ptr [esi + 0x18], 0 */ ST8((uint32_t)(esi + 0x18u), 0x0u);
  /* 81f1df mov eax, 0x26 */ eax = 0x26u;
  /* 81f1e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f1e5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x81f100u); RC_RETCHK(edi, 0x81f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26207);
  /* 81f1f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f1f1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f1f2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81f1f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f1f4 mov esi, ecx */ esi = ecx;
  /* 81f1f6 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 81f1f9 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81f1fb xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81f1fd cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f1ff jbe 0x81f262 */ if ((cf|zf)) { goto L_81f262; }
  /* 81f201 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f202 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_81f204:
  /* 81f204 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f207 mov cl, byte ptr [eax + edi + 0x18] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + edi + 0x18u))) & 0xffu) << 0);
  /* 81f20b add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f20d cmp cl, bl */ { uint32_t a = (ecx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f20f je 0x81f256 */ if (zf) { goto L_81f256; }
  /* 81f211 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 81f213 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f214 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 81f218 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f219 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f21a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f21b call dword ptr [0x987514] */ { uint32_t t = LD32((uint32_t)(0x987514u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f221u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f221 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f223 je 0x81f230 */ if (zf) { goto L_81f230; }
  /* 81f225 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f228 mov ecx, dword ptr [edi + eax + 0x14] */ ecx = LD32((uint32_t)(edi + eax + 0x14u));
  /* 81f22c mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 81f22e jmp 0x81f24f */ goto L_81f24f;
L_81f230:
  /* 81f230 call dword ptr [0x86f06c] */ { uint32_t t = LD32((uint32_t)(0x86f06cu)); SYNC_OUT; rc_call(c, t, 0x81f236u); SYNC_IN; }
  /* 81f236 cmp eax, 0x26 */ { uint32_t a = eax, b = 0x26u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f239 je 0x81f242 */ if (zf) { goto L_81f242; }
  /* 81f23b cmp eax, 0x3e4 */ { uint32_t a = eax, b = 0x3e4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f240 je 0x81f256 */ if (zf) { goto L_81f256; }
L_81f242:
  /* 81f242 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f245 mov ecx, dword ptr [edi + eax + 0x14] */ ecx = LD32((uint32_t)(edi + eax + 0x14u));
  /* 81f249 mov dword ptr [ecx], 0x80004005 */ ST32((uint32_t)(ecx), 0x80004005u);
L_81f24f:
  /* 81f24f mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 81f252 mov byte ptr [edi + edx + 0x18], bl */ ST8((uint32_t)(edi + edx + 0x18u), (ebx & 0xffu));
L_81f256:
  /* 81f256 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 81f259 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81f25a add edi, 0x1c */ { uint32_t a = edi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81f25d cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f25f jb 0x81f204 */ if (cf) { BARRIER; goto L_81f204; }
  /* 81f261 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_81f262:
  /* 81f262 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f263 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81f264 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81f265 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 81f266 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81f1f0u); RC_RETCHK(ebp, 0x81f1f0u); RC_RETCHK(esi, 0x81f1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26208);
  /* 81f270 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 81f272 call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f278u); SYNC_IN; }
  /* 81f278 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f27b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f27d je 0x81f299 */ if (zf) { goto L_81f299; }
  /* 81f27f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 81f283 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 81f287 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f288 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f289 mov ecx, eax */ ecx = eax;
  /* 81f28b call 0x81f030 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(26203)) { c->esp -= 4; ST32(c->esp, 0x81f290u); f_81f030(c); RC_CHECKRET(0x81f290u, 0x81f030u, 0x81f290u); } else rc_native(c, 0x81f030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 81f290 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 81f294 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 81f296 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f298 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81f299:
  /* 81f299 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 81f29d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f29f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 81f2a1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26209);
  /* 81f2b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 81f2b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f2b5 mov esi, ecx */ esi = ecx;
  /* 81f2b7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f2b8 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 81f2bc mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 81f2bf mov dword ptr [esi], 0x8eb9f8 */ ST32((uint32_t)(esi), 0x8eb9f8u);
  /* 81f2c5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 81f2c8 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 81f2cb imul eax, eax, 0x2c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f2ce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f2cf call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f2d5u); SYNC_IN; }
  /* 81f2d5 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 81f2d8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f2da add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f2dd mov ecx, esi */ ecx = esi;
  /* 81f2df mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 81f2e2 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 81f2e5 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 81f2e8 call 0x81ea30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26189)) { c->esp -= 4; ST32(c->esp, 0x81f2edu); f_81ea30(c); RC_CHECKRET(0x81f2edu, 0x81ea30u, 0x81f2edu); } else rc_native(c, 0x81ea30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 81f2ed mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 81f2ef mov dword ptr [esi + 0x34], ecx */ ST32((uint32_t)(esi + 0x34u), ecx);
  /* 81f2f2 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 81f2f5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f2f7 lea edx, [esi + 0x10] */ edx = (uint32_t)(esi + 0x10u);
  /* 81f2fa mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 81f2fc mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 81f2ff mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 81f302 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 81f305 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 81f308 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 81f30b mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 81f30e mov ax, word ptr [eax + 0x10] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax + 0x10u))) & 0xffffu) << 0);
  /* 81f312 mov word ptr [edx + 0x10], ax */ ST16((uint32_t)(edx + 0x10u), (eax & 0xffffu));
  /* 81f316 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 81f319 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f31a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f31b call 0x81ec70 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(26197)) { c->esp -= 4; ST32(c->esp, 0x81f320u); f_81ec70(c); RC_CHECKRET(0x81f320u, 0x81ec70u, 0x81f320u); } else rc_native(c, 0x81ec70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81f320 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f321 mov eax, esi */ eax = esi;
  /* 81f323 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f324 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x81f2b0u); RC_RETCHK(edi, 0x81f2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_81f330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26210);
  /* 81f330 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f333 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81f334 mov ebp, ecx */ ebp = ecx;
  /* 81f336 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 81f339 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f33a xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f33c cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f33e je 0x81f833 */ if (zf) { goto L_81f833; }
  /* 81f344 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f345 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f346 lea edi, [ebp + 0x64] */ edi = (uint32_t)(ebp + 0x64u);
  /* 81f349 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f34a mov dword ptr [esp + 0x28], esi */ ST32((uint32_t)(esp + 0x28u), esi);
  /* 81f34e mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 81f352 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 81f356 mov dword ptr [esp + 0x1c], esi */ ST32((uint32_t)(esp + 0x1cu), esi);
  /* 81f35a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f35c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f35d call dword ptr [ecx + 0x10] */ { uint32_t t = LD32((uint32_t)(ecx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f360 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 81f362 mov ecx, dword ptr [ebp + 0x6c] */ ecx = LD32((uint32_t)(ebp + 0x6cu));
  /* 81f365 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f367 jae 0x81f375 */ if (!cf) { goto L_81f375; }
  /* 81f369 mov edx, dword ptr [ebp + 0x28] */ edx = LD32((uint32_t)(ebp + 0x28u));
  /* 81f36c sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f36e add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f370 add dword ptr [ebp + 0x78], edx */ { uint32_t A = (uint32_t)(ebp + 0x78u); uint32_t a = LD32(A), b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 81f373 jmp 0x81f37a */ goto L_81f37a;
L_81f375:
  /* 81f375 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f377 add dword ptr [ebp + 0x78], eax */ { uint32_t A = (uint32_t)(ebp + 0x78u); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_81f37a:
  /* 81f37a mov ecx, dword ptr [ebp + 0x3c] */ ecx = LD32((uint32_t)(ebp + 0x3cu));
  /* 81f37d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f37f cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f381 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f382 jbe 0x81f6a2 */ if ((cf|zf)) { goto L_81f6a2; }
  /* 81f388 mov edx, dword ptr [ebp + 0x38] */ edx = LD32((uint32_t)(ebp + 0x38u));
  /* 81f38b lea ecx, [edx + 0x1c] */ ecx = (uint32_t)(edx + 0x1cu);
  /* 81f38e mov edi, edi */ edi = edi;
L_81f390:
  /* 81f390 cmp byte ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f393 je 0x81f3a5 */ if (zf) { goto L_81f3a5; }
  /* 81f395 mov edi, dword ptr [ebp + 0x3c] */ edi = LD32((uint32_t)(ebp + 0x3cu));
  /* 81f398 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f399 add ecx, 0x2c */ { uint32_t a = ecx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f39c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f39e jb 0x81f390 */ if (cf) { BARRIER; goto L_81f390; }
  /* 81f3a0 jmp 0x81f6a2 */ goto L_81f6a2;
L_81f3a5:
  /* 81f3a5 imul eax, eax, 0x2c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x2cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3a8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3aa mov edi, eax */ edi = eax;
  /* 81f3ac mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 81f3b0 je 0x81f6a2 */ if (zf) { goto L_81f6a2; }
  /* 81f3b6 mov dword ptr [ebp + 0x2c], 0x9000 */ ST32((uint32_t)(ebp + 0x2cu), 0x9000u);
  /* 81f3bd mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 81f3c0 sub eax, dword ptr [edi + 0x20] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x20u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3c3 cmp eax, 0x9000 */ { uint32_t a = eax, b = 0x9000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f3c8 jae 0x81f3cd */ if (!cf) { goto L_81f3cd; }
  /* 81f3ca mov dword ptr [ebp + 0x2c], eax */ ST32((uint32_t)(ebp + 0x2cu), eax);
L_81f3cd:
  /* 81f3cd mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 81f3d0 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81f3d2 sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3d4 je 0x81f469 */ if (zf) { goto L_81f469; }
  /* 81f3da dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3db je 0x81f430 */ if (zf) { goto L_81f430; }
  /* 81f3dd sub eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3e0 jne 0x81f498 */ if (!zf) { goto L_81f498; }
  /* 81f3e6 mov eax, dword ptr [ebp + 0x2c] */ eax = LD32((uint32_t)(ebp + 0x2cu));
  /* 81f3e9 mov ecx, dword ptr [ebp + 0x54] */ ecx = LD32((uint32_t)(ebp + 0x54u));
  /* 81f3ec add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3ef shr eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81f3f2 imul eax, eax, 0x38 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x38u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f3f5 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f3f7 jbe 0x81f422 */ if ((cf|zf)) { goto L_81f422; }
  /* 81f3f9 mov dword ptr [ebp + 0x54], eax */ ST32((uint32_t)(ebp + 0x54u), eax);
  /* 81f3fc mov eax, dword ptr [ebp + 0x58] */ eax = LD32((uint32_t)(ebp + 0x58u));
  /* 81f3ff cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f401 je 0x81f40d */ if (zf) { goto L_81f40d; }
  /* 81f403 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f404 call dword ptr [0x86f35c] */ { uint32_t t = LD32((uint32_t)(0x86f35cu)); SYNC_OUT; rc_call(c, t, 0x81f40au); SYNC_IN; }
  /* 81f40a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_81f40d:
  /* 81f40d mov eax, dword ptr [ebp + 0x54] */ eax = LD32((uint32_t)(ebp + 0x54u));
  /* 81f410 add eax, 0x1000 */ { uint32_t a = eax, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f415 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f416 call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f41cu); SYNC_IN; }
  /* 81f41c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f41f mov dword ptr [ebp + 0x58], eax */ ST32((uint32_t)(ebp + 0x58u), eax);
L_81f422:
  /* 81f422 mov ebx, dword ptr [ebp + 0x2c] */ ebx = LD32((uint32_t)(ebp + 0x2cu));
  /* 81f425 add ebx, 0xf */ { uint32_t a = ebx, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81f428 shr ebx, 4 */ { uint32_t a = ebx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 81f42b imul ebx, ebx, 0x38 */ { int64_t p = (int64_t)(int32_t)ebx * (int32_t)0x38u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81f42e jmp 0x81f498 */ goto L_81f498;
L_81f430:
  /* 81f430 mov eax, dword ptr [ebp + 0x2c] */ eax = LD32((uint32_t)(ebp + 0x2cu));
  /* 81f433 mov ecx, dword ptr [ebp + 0x54] */ ecx = LD32((uint32_t)(ebp + 0x54u));
  /* 81f436 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81f439 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f43b jbe 0x81f461 */ if ((cf|zf)) { goto L_81f461; }
  /* 81f43d mov dword ptr [ebp + 0x54], eax */ ST32((uint32_t)(ebp + 0x54u), eax);
  /* 81f440 mov eax, dword ptr [ebp + 0x58] */ eax = LD32((uint32_t)(ebp + 0x58u));
  /* 81f443 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f445 je 0x81f451 */ if (zf) { goto L_81f451; }
  /* 81f447 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f448 call dword ptr [0x86f35c] */ { uint32_t t = LD32((uint32_t)(0x86f35cu)); SYNC_OUT; rc_call(c, t, 0x81f44eu); SYNC_IN; }
  /* 81f44e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_81f451:
  /* 81f451 mov ecx, dword ptr [ebp + 0x54] */ ecx = LD32((uint32_t)(ebp + 0x54u));
  /* 81f454 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f455 call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f45bu); SYNC_IN; }
  /* 81f45b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f45e mov dword ptr [ebp + 0x58], eax */ ST32((uint32_t)(ebp + 0x58u), eax);
L_81f461:
  /* 81f461 mov ebx, dword ptr [ebp + 0x2c] */ ebx = LD32((uint32_t)(ebp + 0x2cu));
  /* 81f464 shl ebx, 2 */ { uint32_t a = ebx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 81f467 jmp 0x81f498 */ goto L_81f498;
L_81f469:
  /* 81f469 mov eax, dword ptr [ebp + 0x2c] */ eax = LD32((uint32_t)(ebp + 0x2cu));
  /* 81f46c cmp eax, dword ptr [ebp + 0x54] */ { uint32_t a = eax, b = LD32((uint32_t)(ebp + 0x54u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f46f jbe 0x81f495 */ if ((cf|zf)) { goto L_81f495; }
  /* 81f471 mov dword ptr [ebp + 0x54], eax */ ST32((uint32_t)(ebp + 0x54u), eax);
  /* 81f474 mov eax, dword ptr [ebp + 0x58] */ eax = LD32((uint32_t)(ebp + 0x58u));
  /* 81f477 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f479 je 0x81f485 */ if (zf) { goto L_81f485; }
  /* 81f47b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f47c call dword ptr [0x86f35c] */ { uint32_t t = LD32((uint32_t)(0x86f35cu)); SYNC_OUT; rc_call(c, t, 0x81f482u); SYNC_IN; }
  /* 81f482 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_81f485:
  /* 81f485 mov edx, dword ptr [ebp + 0x54] */ edx = LD32((uint32_t)(ebp + 0x54u));
  /* 81f488 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f489 call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f48fu); SYNC_IN; }
  /* 81f48f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f492 mov dword ptr [ebp + 0x58], eax */ ST32((uint32_t)(ebp + 0x58u), eax);
L_81f495:
  /* 81f495 mov ebx, dword ptr [ebp + 0x2c] */ ebx = LD32((uint32_t)(ebp + 0x2cu));
L_81f498:
  /* 81f498 cmp dword ptr [ebp + 0x60], esi */ { uint32_t A = (uint32_t)(ebp + 0x60u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f49b jne 0x81f4d3 */ if (!zf) { goto L_81f4d3; }
  /* 81f49d cmp dword ptr [ebp + 0x5c], esi */ { uint32_t A = (uint32_t)(ebp + 0x5cu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f4a0 jne 0x81f4d3 */ if (!zf) { goto L_81f4d3; }
  /* 81f4a2 mov eax, dword ptr [ebp + 0x64] */ eax = LD32((uint32_t)(ebp + 0x64u));
  /* 81f4a5 mov ecx, dword ptr [ebp + 0x68] */ ecx = LD32((uint32_t)(ebp + 0x68u));
  /* 81f4a8 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f4aa jbe 0x81f4ba */ if ((cf|zf)) { goto L_81f4ba; }
  /* 81f4ac mov edx, eax */ edx = eax;
  /* 81f4ae sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f4b0 cmp edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f4b2 jb 0x81f6a2 */ if (cf) { goto L_81f6a2; }
  /* 81f4b8 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_81f4ba:
  /* 81f4ba jae 0x81f4cb */ if (!cf) { goto L_81f4cb; }
  /* 81f4bc mov edx, dword ptr [ebp + 0x28] */ edx = LD32((uint32_t)(ebp + 0x28u));
  /* 81f4bf sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f4c1 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f4c3 cmp edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f4c5 jb 0x81f6a2 */ if (cf) { goto L_81f6a2; }
L_81f4cb:
  /* 81f4cb cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f4cd je 0x81f6a2 */ if (zf) { goto L_81f6a2; }
L_81f4d3:
  /* 81f4d3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 81f4d6 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f4d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f4d9 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 81f4dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f4de lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 81f4e2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f4e3 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 81f4e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f4e8 lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 81f4ec push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f4ed mov edx, dword ptr [ebp + 0x68] */ edx = LD32((uint32_t)(ebp + 0x68u));
  /* 81f4f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f4f1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f4f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f4f3 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f4f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f4f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f4f8 jl 0x81f6a2 */ if ((sf!=of)) { goto L_81f6a2; }
  /* 81f4fe mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 81f501 sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f503 je 0x81f5b4 */ if (zf) { goto L_81f5b4; }
  /* 81f509 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f50a je 0x81f53b */ if (zf) { goto L_81f53b; }
  /* 81f50c sub eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f50f jne 0x81f5d2 */ if (!zf) { goto L_81f5d2; }
  /* 81f515 mov eax, dword ptr [ebp + 0x2c] */ eax = LD32((uint32_t)(ebp + 0x2cu));
  /* 81f518 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f519 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 81f51d mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 81f520 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f522 mov eax, dword ptr [ebp + 0x58] */ eax = LD32((uint32_t)(ebp + 0x58u));
  /* 81f525 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f527 movzx edx, word ptr [ebp + 0x12] */ edx = (LD16((uint32_t)(ebp + 0x12u)) & 0xffffffffu);
  /* 81f52b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f52c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f52d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f52e call 0x81e700 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26182)) { c->esp -= 4; ST32(c->esp, 0x81f533u); f_81e700(c); RC_CHECKRET(0x81f533u, 0x81e700u, 0x81f533u); } else rc_native(c, 0x81e700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81f533 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f536 jmp 0x81f5d2 */ goto L_81f5d2;
L_81f53b:
  /* 81f53b mov al, byte ptr [edi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x28u))) & 0xffu) << 0);
  /* 81f53e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f540 je 0x81f553 */ if (zf) { goto L_81f553; }
  /* 81f542 cmp dword ptr [edi + 0x20], esi */ { uint32_t A = (uint32_t)(edi + 0x20u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f545 jne 0x81f553 */ if (!zf) { goto L_81f553; }
  /* 81f547 mov dword ptr [ebp + 0x44], esi */ ST32((uint32_t)(ebp + 0x44u), esi);
  /* 81f54a mov dword ptr [ebp + 0x48], esi */ ST32((uint32_t)(ebp + 0x48u), esi);
  /* 81f54d mov dword ptr [ebp + 0x4c], esi */ ST32((uint32_t)(ebp + 0x4cu), esi);
  /* 81f550 mov dword ptr [ebp + 0x50], esi */ ST32((uint32_t)(ebp + 0x50u), esi);
L_81f553:
  /* 81f553 mov cx, word ptr [ebp + 0x12] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ebp + 0x12u))) & 0xffffu) << 0);
  /* 81f557 movzx eax, word ptr [ebp + 0x1e] */ eax = (LD16((uint32_t)(ebp + 0x1eu)) & 0xffffffffu);
  /* 81f55b movzx edx, cx */ edx = ((ecx & 0xffffu) & 0xffffffffu);
  /* 81f55e imul eax, edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f561 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 81f562 and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f565 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f567 mov esi, eax */ esi = eax;
  /* 81f569 sar esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 81f56c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f56e mov eax, ebx */ eax = ebx;
  /* 81f570 div esi */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = esi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 81f572 cmp cx, 1 */ { uint32_t a = (ecx & 0xffffu), b = 0x1u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 81f576 jne 0x81f597 */ if (!zf) { goto L_81f597; }
  /* 81f578 lea ecx, [ebp + 0x4c] */ ecx = (uint32_t)(ebp + 0x4cu);
  /* 81f57b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f57c mov ecx, dword ptr [edi + 0x20] */ ecx = LD32((uint32_t)(edi + 0x20u));
  /* 81f57f lea edx, [ebp + 0x44] */ edx = (uint32_t)(ebp + 0x44u);
  /* 81f582 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f583 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f584 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 81f586 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f588 mov ecx, dword ptr [ebp + 0x58] */ ecx = LD32((uint32_t)(ebp + 0x58u));
  /* 81f58b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f58c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f58d call 0x81e320 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26178)) { c->esp -= 4; ST32(c->esp, 0x81f592u); f_81e320(c); RC_CHECKRET(0x81f592u, 0x81e320u, 0x81f592u); } else rc_native(c, 0x81e320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81f592 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f595 jmp 0x81f5d2 */ goto L_81f5d2;
L_81f597:
  /* 81f597 lea edx, [ebp + 0x4c] */ edx = (uint32_t)(ebp + 0x4cu);
  /* 81f59a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f59b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 81f59d lea ecx, [ebp + 0x44] */ ecx = (uint32_t)(ebp + 0x44u);
  /* 81f5a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f5a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f5a2 add edx, dword ptr [edi + 0x20] */ { uint32_t a = edx, b = LD32((uint32_t)(edi + 0x20u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f5a5 mov eax, dword ptr [ebp + 0x58] */ eax = LD32((uint32_t)(ebp + 0x58u));
  /* 81f5a8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f5a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f5aa call 0x81e430 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26179)) { c->esp -= 4; ST32(c->esp, 0x81f5afu); f_81e430(c); RC_CHECKRET(0x81f5afu, 0x81e430u, 0x81f5afu); } else rc_native(c, 0x81e430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81f5af add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f5b2 jmp 0x81f5d2 */ goto L_81f5d2;
L_81f5b4:
  /* 81f5b4 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 81f5b8 mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 81f5bb mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 81f5bd mov edi, dword ptr [ebp + 0x58] */ edi = LD32((uint32_t)(ebp + 0x58u));
  /* 81f5c0 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f5c2 mov ecx, ebx */ ecx = ebx;
  /* 81f5c4 mov edx, ecx */ edx = ecx;
  /* 81f5c6 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81f5c9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 81f5cb mov ecx, edx */ ecx = edx;
  /* 81f5cd and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f5d0 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
L_81f5d2:
  /* 81f5d2 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 81f5d6 mov esi, dword ptr [ebp + 0x58] */ esi = LD32((uint32_t)(ebp + 0x58u));
  /* 81f5d9 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 81f5dd mov eax, ecx */ eax = ecx;
  /* 81f5df shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81f5e2 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 81f5e4 mov ecx, eax */ ecx = eax;
  /* 81f5e6 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f5e9 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 81f5eb mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 81f5ef test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f5f1 je 0x81f616 */ if (zf) { goto L_81f616; }
  /* 81f5f3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 81f5f7 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f5f9 jae 0x81f616 */ if (!cf) { goto L_81f616; }
  /* 81f5fb mov esi, dword ptr [ebp + 0x58] */ esi = LD32((uint32_t)(ebp + 0x58u));
  /* 81f5fe mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 81f602 mov edx, ecx */ edx = ecx;
  /* 81f604 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81f607 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f609 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 81f60b mov ecx, edx */ ecx = edx;
  /* 81f60d and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f610 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 81f612 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
L_81f616:
  /* 81f616 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 81f619 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81f61b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f61c mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 81f620 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f621 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 81f625 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f626 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 81f62a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f62b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f62c call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f62fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f62f mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 81f633 mov edx, dword ptr [ebp + 0x2c] */ edx = LD32((uint32_t)(ebp + 0x2cu));
  /* 81f636 mov edi, dword ptr [esi + 0x20] */ edi = LD32((uint32_t)(esi + 0x20u));
  /* 81f639 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 81f63c add edi, edx */ { uint32_t a = edi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81f63e mov eax, edi */ eax = edi;
  /* 81f640 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f642 mov dword ptr [esi + 0x20], edi */ ST32((uint32_t)(esi + 0x20u), edi);
  /* 81f645 jne 0x81f64b */ if (!zf) { goto L_81f64b; }
  /* 81f647 mov byte ptr [esi + 0x1c], 1 */ ST8((uint32_t)(esi + 0x1cu), 0x1u);
L_81f64b:
  /* 81f64b mov eax, dword ptr [ebp + 0x60] */ eax = LD32((uint32_t)(ebp + 0x60u));
  /* 81f64e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81f650 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f652 jne 0x81f659 */ if (!zf) { goto L_81f659; }
  /* 81f654 cmp dword ptr [ebp + 0x5c], edi */ { uint32_t A = (uint32_t)(ebp + 0x5cu); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f657 je 0x81f676 */ if (zf) { goto L_81f676; }
L_81f659:
  /* 81f659 test dword ptr [ebp + 0x24], 0x20000 */ { uint32_t A = (uint32_t)(ebp + 0x24u); uint32_t a = LD32(A), b = 0x20000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f660 jne 0x81f676 */ if (!zf) { goto L_81f676; }
  /* 81f662 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 81f665 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f667 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 81f669 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f66a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f66b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f66c call dword ptr [ecx + 0x30] */ { uint32_t t = LD32((uint32_t)(ecx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f66fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f66f or dword ptr [ebp + 0x24], 0x10000 */ { uint32_t A = (uint32_t)(ebp + 0x24u); uint32_t a = LD32(A), b = 0x10000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_81f676:
  /* 81f676 mov ecx, dword ptr [ebp + 0x74] */ ecx = LD32((uint32_t)(ebp + 0x74u));
  /* 81f679 mov eax, dword ptr [ebp + 0x68] */ eax = LD32((uint32_t)(ebp + 0x68u));
  /* 81f67c add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f67e mov dword ptr [ebp + 0x70], eax */ ST32((uint32_t)(ebp + 0x70u), eax);
  /* 81f681 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f683 mov dword ptr [ebp + 0x74], ecx */ ST32((uint32_t)(ebp + 0x74u), ecx);
  /* 81f686 mov edx, ecx */ edx = ecx;
  /* 81f688 mov ecx, dword ptr [ebp + 0x28] */ ecx = LD32((uint32_t)(ebp + 0x28u));
  /* 81f68b cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f68d mov dword ptr [ebp + 0x60], edi */ ST32((uint32_t)(ebp + 0x60u), edi);
  /* 81f690 mov dword ptr [ebp + 0x5c], edi */ ST32((uint32_t)(ebp + 0x5cu), edi);
  /* 81f693 mov dword ptr [ebp + 0x68], eax */ ST32((uint32_t)(ebp + 0x68u), eax);
  /* 81f696 jb 0x81f69d */ if (cf) { goto L_81f69d; }
  /* 81f698 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f69a mov dword ptr [ebp + 0x68], eax */ ST32((uint32_t)(ebp + 0x68u), eax);
L_81f69d:
  /* 81f69d mov dword ptr [esi + 0x24], edx */ ST32((uint32_t)(esi + 0x24u), edx);
  /* 81f6a0 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_81f6a2:
  /* 81f6a2 cmp dword ptr [ebp + 0x5c], esi */ { uint32_t A = (uint32_t)(ebp + 0x5cu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f6a5 jne 0x81f831 */ if (!zf) { goto L_81f831; }
  /* 81f6ab mov eax, dword ptr [ebp + 0x3c] */ eax = LD32((uint32_t)(ebp + 0x3cu));
  /* 81f6ae xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f6b0 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f6b2 jbe 0x81f6dd */ if ((cf|zf)) { goto L_81f6dd; }
  /* 81f6b4 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_81f6b6:
  /* 81f6b6 mov eax, dword ptr [ebp + 0x38] */ eax = LD32((uint32_t)(ebp + 0x38u));
  /* 81f6b9 mov bl, byte ptr [eax + ecx + 0x1c] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx + 0x1cu))) & 0xffu) << 0);
  /* 81f6bd add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f6bf test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f6c1 je 0x81f6d0 */ if (zf) { goto L_81f6d0; }
  /* 81f6c3 mov edi, dword ptr [eax + 0x24] */ edi = LD32((uint32_t)(eax + 0x24u));
  /* 81f6c6 cmp edi, dword ptr [ebp + 0x78] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x78u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f6c9 jae 0x81f6d0 */ if (!cf) { goto L_81f6d0; }
  /* 81f6cb mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 81f6ce mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_81f6d0:
  /* 81f6d0 mov eax, dword ptr [ebp + 0x3c] */ eax = LD32((uint32_t)(ebp + 0x3cu));
  /* 81f6d3 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f6d4 add ecx, 0x2c */ { uint32_t a = ecx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f6d7 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f6d9 jb 0x81f6b6 */ if (cf) { BARRIER; goto L_81f6b6; }
  /* 81f6db cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_81f6dd:
  /* 81f6dd je 0x81f72b */ if (zf) { goto L_81f72b; }
  /* 81f6df nop  */ 
L_81f6e0:
  /* 81f6e0 mov ecx, dword ptr [ebp + 0x38] */ ecx = LD32((uint32_t)(ebp + 0x38u));
  /* 81f6e3 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 81f6e6 cmp dword ptr [edx], esi */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f6e8 jne 0x81f72b */ if (!zf) { goto L_81f72b; }
  /* 81f6ea mov ecx, dword ptr [ebp + 0x3c] */ ecx = LD32((uint32_t)(ebp + 0x3cu));
  /* 81f6ed mov eax, 1 */ eax = 0x1u;
  /* 81f6f2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f6f3 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f6f5 jbe 0x81f71c */ if ((cf|zf)) { goto L_81f71c; }
  /* 81f6f7 mov edx, 0x2c */ edx = 0x2cu;
  /* 81f6fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_81f700:
  /* 81f700 mov ecx, dword ptr [ebp + 0x38] */ ecx = LD32((uint32_t)(ebp + 0x38u));
  /* 81f703 lea esi, [ecx + edx] */ esi = (uint32_t)(ecx + edx);
  /* 81f706 lea edi, [esi - 0x2c] */ edi = (uint32_t)(esi + 0xffffffd4u);
  /* 81f709 mov ecx, 0xb */ ecx = 0xbu;
  /* 81f70e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 81f710 mov ecx, dword ptr [ebp + 0x3c] */ ecx = LD32((uint32_t)(ebp + 0x3cu));
  /* 81f713 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f714 add edx, 0x2c */ { uint32_t a = edx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81f717 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f718 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f71a jb 0x81f700 */ if (cf) { BARRIER; goto L_81f700; }
L_81f71c:
  /* 81f71c mov ecx, dword ptr [ebp + 0x3c] */ ecx = LD32((uint32_t)(ebp + 0x3cu));
  /* 81f71f dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f720 mov eax, ecx */ eax = ecx;
  /* 81f722 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f724 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f726 mov dword ptr [ebp + 0x3c], ecx */ ST32((uint32_t)(ebp + 0x3cu), ecx);
  /* 81f729 jne 0x81f6e0 */ if (!zf) { BARRIER; goto L_81f6e0; }
L_81f72b:
  /* 81f72b cmp dword ptr [ebp + 0x3c], esi */ { uint32_t A = (uint32_t)(ebp + 0x3cu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f72e jne 0x81f82b */ if (!zf) { goto L_81f82b; }
  /* 81f734 mov edx, dword ptr [ebp + 0x68] */ edx = LD32((uint32_t)(ebp + 0x68u));
  /* 81f737 mov ecx, dword ptr [ebp + 0x64] */ ecx = LD32((uint32_t)(ebp + 0x64u));
  /* 81f73a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f73c cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f73e jae 0x81f746 */ if (!cf) { goto L_81f746; }
  /* 81f740 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f742 mov eax, ecx */ eax = ecx;
  /* 81f744 jmp 0x81f74f */ goto L_81f74f;
L_81f746:
  /* 81f746 jbe 0x81f74f */ if ((cf|zf)) { goto L_81f74f; }
  /* 81f748 mov eax, dword ptr [ebp + 0x28] */ eax = LD32((uint32_t)(ebp + 0x28u));
  /* 81f74b sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f74d add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_81f74f:
  /* 81f74f mov ecx, dword ptr [ebp + 0x40] */ ecx = LD32((uint32_t)(ebp + 0x40u));
  /* 81f752 cmp ecx, 0xa */ { uint32_t a = ecx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f755 lea edi, [ecx + 1] */ edi = (uint32_t)(ecx + 0x1u);
  /* 81f758 mov dword ptr [ebp + 0x40], edi */ ST32((uint32_t)(ebp + 0x40u), edi);
  /* 81f75b jb 0x81f7dd */ if (cf) { goto L_81f7dd; }
  /* 81f761 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f763 mov dword ptr [ebp + 0x40], esi */ ST32((uint32_t)(ebp + 0x40u), esi);
  /* 81f766 jbe 0x81f7dd */ if ((cf|zf)) { goto L_81f7dd; }
  /* 81f768 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 81f76b mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 81f76d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f76e lea ebx, [esp + 0x1c] */ ebx = (uint32_t)(esp + 0x1cu);
  /* 81f772 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f773 lea ebx, [esp + 0x24] */ ebx = (uint32_t)(esp + 0x24u);
  /* 81f777 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f778 lea ebx, [esp + 0x2c] */ ebx = (uint32_t)(esp + 0x2cu);
  /* 81f77c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f77d lea ebx, [esp + 0x34] */ ebx = (uint32_t)(esp + 0x34u);
  /* 81f781 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f782 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f783 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f784 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f785 call dword ptr [edi + 0x2c] */ { uint32_t t = LD32((uint32_t)(edi + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f788u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f788 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f78a jl 0x81f7dd */ if ((sf!=of)) { goto L_81f7dd; }
  /* 81f78c mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 81f790 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 81f794 mov edx, ecx */ edx = ecx;
  /* 81f796 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81f799 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f79b rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81f79d mov ecx, edx */ ecx = edx;
  /* 81f79f and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f7a2 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 81f7a4 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 81f7a8 cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f7aa je 0x81f7c4 */ if (zf) { goto L_81f7c4; }
  /* 81f7ac mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 81f7b0 mov edx, ecx */ edx = ecx;
  /* 81f7b2 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81f7b5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f7b7 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81f7b9 mov ecx, edx */ ecx = edx;
  /* 81f7bb and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f7be rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 81f7c0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
L_81f7c4:
  /* 81f7c4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 81f7c7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81f7c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f7ca mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 81f7ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f7cf mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 81f7d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f7d4 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 81f7d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f7d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f7da call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f7ddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_81f7dd:
  /* 81f7dd mov edx, dword ptr [ebp + 0x78] */ edx = LD32((uint32_t)(ebp + 0x78u));
  /* 81f7e0 cmp edx, dword ptr [ebp + 0x74] */ { uint32_t a = edx, b = LD32((uint32_t)(ebp + 0x74u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f7e3 jb 0x81f82b */ if (cf) { goto L_81f82b; }
  /* 81f7e5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 81f7e8 mov dword ptr [ebp + 0x6c], esi */ ST32((uint32_t)(ebp + 0x6cu), esi);
  /* 81f7eb mov dword ptr [ebp + 0x70], esi */ ST32((uint32_t)(ebp + 0x70u), esi);
  /* 81f7ee mov dword ptr [ebp + 0x68], esi */ ST32((uint32_t)(ebp + 0x68u), esi);
  /* 81f7f1 mov dword ptr [ebp + 0x74], esi */ ST32((uint32_t)(ebp + 0x74u), esi);
  /* 81f7f4 mov dword ptr [ebp + 0x78], esi */ ST32((uint32_t)(ebp + 0x78u), esi);
  /* 81f7f7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f7f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f7fa call dword ptr [ecx + 0x48] */ { uint32_t t = LD32((uint32_t)(ecx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f7fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f7fd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 81f800 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81f802 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f803 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f804 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f807u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f807 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81f808 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f809 mov dword ptr [ebp + 0x44], esi */ ST32((uint32_t)(ebp + 0x44u), esi);
  /* 81f80c mov dword ptr [ebp + 0x48], esi */ ST32((uint32_t)(ebp + 0x48u), esi);
  /* 81f80f mov dword ptr [ebp + 0x4c], esi */ ST32((uint32_t)(ebp + 0x4cu), esi);
  /* 81f812 mov dword ptr [ebp + 0x50], esi */ ST32((uint32_t)(ebp + 0x50u), esi);
  /* 81f815 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f816 mov dword ptr [ebp + 0x5c], 1 */ ST32((uint32_t)(ebp + 0x5cu), 0x1u);
  /* 81f81d mov dword ptr [ebp + 0x24], 0x40000 */ ST32((uint32_t)(ebp + 0x24u), 0x40000u);
  /* 81f824 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f826 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81f827 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f82a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x81f330u); RC_RETCHK(esi, 0x81f330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_81f82b:
  /* 81f82b mov eax, dword ptr [ebp + 0x64] */ eax = LD32((uint32_t)(ebp + 0x64u));
  /* 81f82e mov dword ptr [ebp + 0x6c], eax */ ST32((uint32_t)(ebp + 0x6cu), eax);
L_81f831:
  /* 81f831 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81f832 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_81f833:
  /* 81f833 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f834 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f836 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81f837 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f83a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x81f330u); RC_RETCHK(esi, 0x81f330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26211);
  /* 81f840 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f841 mov esi, ecx */ esi = ecx;
  /* 81f843 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f846 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f848 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f849 je 0x81f851 */ if (zf) { goto L_81f851; }
  /* 81f84b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f84d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f84e call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f851u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_81f851:
  /* 81f851 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 81f854 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f856 je 0x81f85e */ if (zf) { goto L_81f85e; }
  /* 81f858 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81f85a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f85b call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f85eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_81f85e:
  /* 81f85e mov eax, dword ptr [esi + 0x58] */ eax = LD32((uint32_t)(esi + 0x58u));
  /* 81f861 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f863 mov edi, dword ptr [0x86f35c] */ edi = LD32((uint32_t)(0x86f35cu));
  /* 81f869 je 0x81f871 */ if (zf) { goto L_81f871; }
  /* 81f86b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f86c call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f86eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f86e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_81f871:
  /* 81f871 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f872 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 81f879 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 81f880 call 0x81ef40 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(26199)) { c->esp -= 4; ST32(c->esp, 0x81f885u); f_81ef40(c); RC_CHECKRET(0x81f885u, 0x81ef40u, 0x81f885u); } else rc_native(c, 0x81ef40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 81f885 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 81f888 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f889 mov dword ptr [esi], 0x8eb9f8 */ ST32((uint32_t)(esi), 0x8eb9f8u);
  /* 81f88f call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f891u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f891 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f894 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f897 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f899 je 0x81f8b7 */ if (zf) { goto L_81f8b7; }
  /* 81f89b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f89d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f89e call dword ptr [ecx + 0x48] */ { uint32_t t = LD32((uint32_t)(ecx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f8a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f8a1 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f8a4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81f8a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f8a7 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f8aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f8aa mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 81f8ad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f8af je 0x81f8b7 */ if (zf) { goto L_81f8b7; }
  /* 81f8b1 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81f8b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f8b4 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f8b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_81f8b7:
  /* 81f8b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f8b8 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f8bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f8ba add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f8bd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81f8be xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f8c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f8c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81f840u); RC_RETCHK(ebp, 0x81f840u); RC_RETCHK(esi, 0x81f840u); RC_RETCHK(edi, 0x81f840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_81f8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26212);
  /* 81f8d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 81f8d2 push 0x8473ab */ { uint32_t v = 0x8473abu; esp -= 4; ST32(esp, v); }
  /* 81f8d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 81f8dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f8de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 81f8e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f8e6 push 0x7c */ { uint32_t v = 0x7cu; esp -= 4; ST32(esp, v); }
  /* 81f8e8 call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x81f8eeu); SYNC_IN; }
  /* 81f8ee add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f8f1 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 81f8f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f8f6 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 81f8fe je 0x81f913 */ if (zf) { goto L_81f913; }
  /* 81f900 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 81f904 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 81f908 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f909 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f90a mov ecx, eax */ ecx = eax;
  /* 81f90c call 0x81f2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26209)) { c->esp -= 4; ST32(c->esp, 0x81f911u); f_81f2b0(c); RC_CHECKRET(0x81f911u, 0x81f2b0u, 0x81f911u); } else rc_native(c, 0x81f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 81f911 jmp 0x81f915 */ goto L_81f915;
L_81f913:
  /* 81f913 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_81f915:
  /* 81f915 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 81f919 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 81f91b mov ecx, dword ptr [0x98793c] */ ecx = LD32((uint32_t)(0x98793cu));
  /* 81f921 mov dword ptr [ecx*4 + 0x987540], eax */ ST32((uint32_t)(ecx*4 + 0x987540u), eax);
  /* 81f928 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81f929 mov dword ptr [0x98793c], ecx */ ST32((uint32_t)(0x98793cu), ecx);
  /* 81f92f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 81f933 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f935 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 81f93c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f93f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_81f940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26213);
  /* 81f940 mov eax, dword ptr [0x98793c] */ eax = LD32((uint32_t)(0x98793cu));
  /* 81f945 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f946 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f948 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f94a jbe 0x81f966 */ if ((cf|zf)) { goto L_81f966; }
  /* 81f94c lea esp, [esp] */ esp = (uint32_t)(esp);
L_81f950:
  /* 81f950 mov ecx, dword ptr [esi*4 + 0x987540] */ ecx = LD32((uint32_t)(esi*4 + 0x987540u));
  /* 81f957 call 0x81f330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(26210)) { c->esp -= 4; ST32(c->esp, 0x81f95cu); f_81f330(c); RC_CHECKRET(0x81f95cu, 0x81f330u, 0x81f95cu); } else rc_native(c, 0x81f330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 81f95c mov eax, dword ptr [0x98793c] */ eax = LD32((uint32_t)(0x98793cu));
  /* 81f961 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81f962 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f964 jb 0x81f950 */ if (cf) { BARRIER; goto L_81f950; }
L_81f966:
  /* 81f966 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f967 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x81f940u); RC_RETCHK(esi, 0x81f940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_81f970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26214);
  /* 81f970 jmp 0x81f1f0 */ BARRIER; goto L_81f1f0;
L_81f1f0:
  /* 81f1f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f1f1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f1f2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81f1f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f1f4 mov esi, ecx */ esi = ecx;
  /* 81f1f6 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 81f1f9 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81f1fb xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81f1fd cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f1ff jbe 0x81f262 */ if ((cf|zf)) { goto L_81f262; }
  /* 81f201 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f202 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_81f204:
  /* 81f204 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f207 mov cl, byte ptr [eax + edi + 0x18] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + edi + 0x18u))) & 0xffu) << 0);
  /* 81f20b add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f20d cmp cl, bl */ { uint32_t a = (ecx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f20f je 0x81f256 */ if (zf) { goto L_81f256; }
  /* 81f211 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 81f213 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f214 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 81f218 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81f219 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f21a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81f21b call dword ptr [0x987514] */ { uint32_t t = LD32((uint32_t)(0x987514u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f221u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f221 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f223 je 0x81f230 */ if (zf) { goto L_81f230; }
  /* 81f225 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f228 mov ecx, dword ptr [edi + eax + 0x14] */ ecx = LD32((uint32_t)(edi + eax + 0x14u));
  /* 81f22c mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 81f22e jmp 0x81f24f */ goto L_81f24f;
L_81f230:
  /* 81f230 call dword ptr [0x86f06c] */ { uint32_t t = LD32((uint32_t)(0x86f06cu)); SYNC_OUT; rc_call(c, t, 0x81f236u); SYNC_IN; }
  /* 81f236 cmp eax, 0x26 */ { uint32_t a = eax, b = 0x26u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f239 je 0x81f242 */ if (zf) { goto L_81f242; }
  /* 81f23b cmp eax, 0x3e4 */ { uint32_t a = eax, b = 0x3e4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f240 je 0x81f256 */ if (zf) { goto L_81f256; }
L_81f242:
  /* 81f242 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f245 mov ecx, dword ptr [edi + eax + 0x14] */ ecx = LD32((uint32_t)(edi + eax + 0x14u));
  /* 81f249 mov dword ptr [ecx], 0x80004005 */ ST32((uint32_t)(ecx), 0x80004005u);
L_81f24f:
  /* 81f24f mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 81f252 mov byte ptr [edi + edx + 0x18], bl */ ST8((uint32_t)(edi + edx + 0x18u), (ebx & 0xffu));
L_81f256:
  /* 81f256 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 81f259 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81f25a add edi, 0x1c */ { uint32_t a = edi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81f25d cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f25f jb 0x81f204 */ if (cf) { BARRIER; goto L_81f204; }
  /* 81f261 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_81f262:
  /* 81f262 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f263 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81f264 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81f265 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 81f266 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81f980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26215);
  /* 81f980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f981 mov esi, ecx */ esi = ecx;
  /* 81f983 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81f985 je 0x81f99b */ if (zf) { goto L_81f99b; }
  /* 81f987 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 81f98a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f98b mov edi, dword ptr [0x86f35c] */ edi = LD32((uint32_t)(0x86f35cu));
  /* 81f991 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81f992 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f994u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f994 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f995 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81f997u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81f997 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f99a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_81f99b:
  /* 81f99b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f99d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81f99e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81f980u); RC_RETCHK(ebp, 0x81f980u); RC_RETCHK(esi, 0x81f980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_81f9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26216);
  /* 81f9a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81f9a1 mov ebp, esp */ ebp = esp;
  /* 81f9a3 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f9a6 sub esp, 0x21c */ { uint32_t a = esp, b = 0x21cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81f9ac mov eax, dword ptr [0x956280] */ eax = LD32((uint32_t)(0x956280u));
  /* 81f9b1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81f9b2 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81f9b4 mov dword ptr [esp + 0x21c], eax */ ST32((uint32_t)(esp + 0x21cu), eax);
  /* 81f9bb cmp byte ptr [0x987950], bl */ { uint32_t A = (uint32_t)(0x987950u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81f9c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81f9c2 mov esi, ecx */ esi = ecx;
  /* 81f9c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81f9c5 mov byte ptr [esi], bl */ ST8((uint32_t)(esi), (ebx & 0xffu));
  /* 81f9c7 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 81f9ca mov byte ptr [esi + 8], bl */ ST8((uint32_t)(esi + 0x8u), (ebx & 0xffu));
  /* 81f9cd mov byte ptr [esi + 0x2890], bl */ ST8((uint32_t)(esi + 0x2890u), (ebx & 0xffu));
  /* 81f9d3 mov dword ptr [esi + 0x2898], 0x3c23d70a */ ST32((uint32_t)(esi + 0x2898u), 0x3c23d70au);
  /* 81f9dd mov dword ptr [esi + 0x129d0], 4 */ ST32((uint32_t)(esi + 0x129d0u), 0x4u);
  /* 81f9e7 jne 0x81fa6e */ if (!zf) { goto L_81fa6e; }
  /* 81f9ed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81f9ef mov byte ptr [esp + 0x10], bl */ ST8((uint32_t)(esp + 0x10u), (ebx & 0xffu));
  /* 81f9f3 mov ecx, 0x40 */ ecx = 0x40u;
  /* 81f9f8 lea edi, [esp + 0x11] */ edi = (uint32_t)(esp + 0x11u);
  /* 81f9fc rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81f9fe stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 81fa00 stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 81fa01 push 0x104 */ { uint32_t v = 0x104u; esp -= 4; ST32(esp, v); }
  /* 81fa06 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 81fa0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fa0b call dword ptr [0x86f158] */ { uint32_t t = LD32((uint32_t)(0x86f158u)); SYNC_OUT; rc_call(c, t, 0x81fa11u); SYNC_IN; }
  /* 81fa11 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fa13 je 0x81fa67 */ if (zf) { goto L_81fa67; }
  /* 81fa15 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 81fa19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81fa1a lea edx, [esp + 0x11c] */ edx = (uint32_t)(esp + 0x11cu);
  /* 81fa21 push 0x8eba1c */ { uint32_t v = 0x8eba1cu; esp -= 4; ST32(esp, v); }
  /* 81fa26 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81fa27 mov byte ptr [esp + 0x11f], bl */ ST8((uint32_t)(esp + 0x11fu), (ebx & 0xffu));
  /* 81fa2e call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x81fa34u); SYNC_IN; }
  /* 81fa34 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fa37 lea eax, [esp + 0x118] */ eax = (uint32_t)(esp + 0x118u);
  /* 81fa3e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fa3f call dword ptr [0x86f198] */ { uint32_t t = LD32((uint32_t)(0x86f198u)); SYNC_OUT; rc_call(c, t, 0x81fa45u); SYNC_IN; }
  /* 81fa45 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fa47 mov dword ptr [0x98794c], eax */ ST32((uint32_t)(0x98794cu), eax);
  /* 81fa4c je 0x81fa61 */ if (zf) { goto L_81fa61; }
  /* 81fa4e push 0x8eba08 */ { uint32_t v = 0x8eba08u; esp -= 4; ST32(esp, v); }
  /* 81fa53 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fa54 call dword ptr [0x86f194] */ { uint32_t t = LD32((uint32_t)(0x86f194u)); SYNC_OUT; rc_call(c, t, 0x81fa5au); SYNC_IN; }
  /* 81fa5a mov dword ptr [0x987944], eax */ ST32((uint32_t)(0x987944u), eax);
  /* 81fa5f jmp 0x81fa67 */ goto L_81fa67;
L_81fa61:
  /* 81fa61 mov dword ptr [0x987944], ebx */ ST32((uint32_t)(0x987944u), ebx);
L_81fa67:
  /* 81fa67 mov byte ptr [0x987950], 1 */ ST8((uint32_t)(0x987950u), 0x1u);
L_81fa6e:
  /* 81fa6e mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 81fa71 mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 81fa74 mov dword ptr [esi + 0x27ec], ebx */ ST32((uint32_t)(esi + 0x27ecu), ebx);
  /* 81fa7a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81fa7c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fa7e lea edx, [esi + 0x4c4] */ edx = (uint32_t)(esi + 0x4c4u);
  /* 81fa84 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 81fa86 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 81fa89 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 81fa8c mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 81fa8f mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
  /* 81fa92 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81fa94 lea ecx, [esi + 0x4d8] */ ecx = (uint32_t)(esi + 0x4d8u);
  /* 81fa9a mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 81fa9c mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 81fa9f mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 81faa2 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 81faa5 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 81faa8 lea eax, [esi + 0x1a38] */ eax = (uint32_t)(esi + 0x1a38u);
  /* 81faae mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 81fab0 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 81fab3 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 81fab6 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 81fab9 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 81fabc xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fabe mov ecx, 0x2a8 */ ecx = 0x2a8u;
  /* 81fac3 lea edi, [esi + 0x4f8] */ edi = (uint32_t)(esi + 0x4f8u);
  /* 81fac9 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81facb mov ecx, 0x2a8 */ ecx = 0x2a8u;
  /* 81fad0 lea edi, [esi + 0xf98] */ edi = (uint32_t)(esi + 0xf98u);
  /* 81fad6 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81fad8 mov ecx, 0x2a8 */ ecx = 0x2a8u;
  /* 81fadd lea edi, [esi + 0x1a4c] */ edi = (uint32_t)(esi + 0x1a4cu);
  /* 81fae3 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81fae5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81fae7 lea edx, [esi + 0x14] */ edx = (uint32_t)(esi + 0x14u);
  /* 81faea mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 81faec mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 81faef mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 81faf2 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 81faf5 mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
  /* 81faf8 mov dword ptr [edx + 0x14], ecx */ ST32((uint32_t)(edx + 0x14u), ecx);
  /* 81fafb mov dword ptr [edx + 0x18], ecx */ ST32((uint32_t)(edx + 0x18u), ecx);
  /* 81fafe mov dword ptr [edx + 0x1c], ecx */ ST32((uint32_t)(edx + 0x1cu), ecx);
  /* 81fb01 mov dword ptr [edx + 0x20], ecx */ ST32((uint32_t)(edx + 0x20u), ecx);
  /* 81fb04 mov dword ptr [edx + 0x24], ecx */ ST32((uint32_t)(edx + 0x24u), ecx);
  /* 81fb07 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 81fb0a mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 81fb0c mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 81fb0f mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 81fb12 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 81fb15 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 81fb18 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 81fb1b mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 81fb1e mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 81fb21 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 81fb24 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 81fb27 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81fb29 lea eax, [esi + 0x64] */ eax = (uint32_t)(esi + 0x64u);
  /* 81fb2c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 81fb2e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 81fb31 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 81fb34 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 81fb37 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 81fb3a mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 81fb3d mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 81fb40 mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 81fb43 mov dword ptr [eax + 0x20], edx */ ST32((uint32_t)(eax + 0x20u), edx);
  /* 81fb46 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 81fb49 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fb4b mov ecx, 0x14 */ ecx = 0x14u;
  /* 81fb50 lea edi, [esi + 0x8c] */ edi = (uint32_t)(esi + 0x8cu);
  /* 81fb56 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 81fb58 mov ecx, dword ptr [esp + 0x224] */ ecx = LD32((uint32_t)(esp + 0x224u));
  /* 81fb5f mov dword ptr [esi + 0x129d8], ebx */ ST32((uint32_t)(esi + 0x129d8u), ebx);
  /* 81fb65 mov dword ptr [esi + 0x129dc], ebx */ ST32((uint32_t)(esi + 0x129dcu), ebx);
  /* 81fb6b mov dword ptr [esi + 0x129e0], ebx */ ST32((uint32_t)(esi + 0x129e0u), ebx);
  /* 81fb71 mov dword ptr [esi + 0x129e4], ebx */ ST32((uint32_t)(esi + 0x129e4u), ebx);
  /* 81fb77 mov dword ptr [esi + 0x129d4], ebx */ ST32((uint32_t)(esi + 0x129d4u), ebx);
  /* 81fb7d mov eax, esi */ eax = esi;
  /* 81fb7f call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81fb84u); f_8226c5(c); RC_CHECKRET(0x81fb84u, 0x8226c5u, 0x81fb84u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81fb84 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81fb85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81fb86 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81fb87 mov esp, ebp */ esp = ebp;
  /* 81fb89 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81fb8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81f9a0u); RC_RETCHK(ebp, 0x81f9a0u); RC_RETCHK(esi, 0x81f9a0u); RC_RETCHK(edi, 0x81f9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81fb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26217);
  /* 81fb90 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 81fb94 mov byte ptr [ecx], al */ ST8((uint32_t)(ecx), (eax & 0xffu));
  /* 81fb96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x81fb90u); RC_RETCHK(edx, 0x81fb90u); RC_RETCHK(ebx, 0x81fb90u); RC_RETCHK(ebp, 0x81fb90u); RC_RETCHK(esi, 0x81fb90u); RC_RETCHK(edi, 0x81fb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_81fba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26218);
  /* 81fba0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81fba1 mov ebx, dword ptr [0x86f300] */ ebx = LD32((uint32_t)(0x86f300u));
  /* 81fba7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fba8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 81fbac push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81fbad xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 81fbaf nop  */ 
L_81fbb0:
  /* 81fbb0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 81fbb2 movsx ecx, byte ptr [eax] */ ecx = ((uint32_t)(int8_t)LD8((uint32_t)(eax)) & 0xffffffffu);
  /* 81fbb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81fbb6 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fbb8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fbb8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fbbb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fbbd jne 0x81fbcb */ if (!zf) { goto L_81fbcb; }
  /* 81fbbf mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 81fbc1 mov al, byte ptr [edx] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx))) & 0xffu) << 0);
  /* 81fbc3 cmp al, 0x46 */ { uint32_t a = (eax & 0xffu), b = 0x46u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fbc5 jg 0x81fbf7 */ if (!(zf|(sf!=of))) { goto L_81fbf7; }
  /* 81fbc7 cmp al, 0x41 */ { uint32_t a = (eax & 0xffu), b = 0x41u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fbc9 jl 0x81fbf7 */ if ((sf!=of)) { goto L_81fbf7; }
L_81fbcb:
  /* 81fbcb mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 81fbcd movsx ecx, byte ptr [eax] */ ecx = ((uint32_t)(int8_t)LD8((uint32_t)(eax)) & 0xffffffffu);
  /* 81fbd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81fbd1 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 81fbd4 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fbd6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fbd6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fbd9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fbdb mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 81fbdd je 0x81fbeb */ if (zf) { goto L_81fbeb; }
  /* 81fbdf movsx edx, byte ptr [eax] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(eax)) & 0xffffffffu);
  /* 81fbe2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fbe3 lea edi, [edi + edx - 0x30] */ edi = (uint32_t)(edi + edx + 0xffffffd0u);
  /* 81fbe7 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 81fbe9 jmp 0x81fbb0 */ BARRIER; goto L_81fbb0;
L_81fbeb:
  /* 81fbeb movsx ecx, byte ptr [eax] */ ecx = ((uint32_t)(int8_t)LD8((uint32_t)(eax)) & 0xffffffffu);
  /* 81fbee inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fbef lea edi, [edi + ecx - 0x37] */ edi = (uint32_t)(edi + ecx + 0xffffffc9u);
  /* 81fbf3 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 81fbf5 jmp 0x81fbb0 */ BARRIER; goto L_81fbb0;
L_81fbf7:
  /* 81fbf7 mov eax, edi */ eax = edi;
  /* 81fbf9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81fbfa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81fbfb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81fbfc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81fba0u); RC_RETCHK(ebp, 0x81fba0u); RC_RETCHK(esi, 0x81fba0u); RC_RETCHK(edi, 0x81fba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_81fc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26219);
  /* 81fc00 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fc03 mov eax, dword ptr [0x956280] */ eax = LD32((uint32_t)(0x956280u));
  /* 81fc08 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81fc09 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81fc0a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fc0b mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 81fc0f mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 81fc13 mov ebp, ecx */ ebp = ecx;
  /* 81fc15 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81fc17 mov eax, esi */ eax = esi;
  /* 81fc19 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81fc1a mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 81fc1e mov edi, ecx */ edi = ecx;
  /* 81fc20 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 81fc24 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 81fc28 lea ebx, [eax + 1] */ ebx = (uint32_t)(eax + 0x1u);
  /* 81fc2b jmp 0x81fc30 */ goto L_81fc30;
L_81fc30:
  /* 81fc30 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 81fc32 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fc33 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fc35 jne 0x81fc30 */ if (!zf) { BARRIER; goto L_81fc30; }
  /* 81fc37 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fc39 cmp eax, 0x24 */ { uint32_t a = eax, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fc3c jne 0x81fd08 */ if (!zf) { goto L_81fd08; }
  /* 81fc42 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 81fc46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fc47 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 81fc4b call 0x81fba0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26218)) { c->esp -= 4; ST32(c->esp, 0x81fc50u); f_81fba0(c); RC_CHECKRET(0x81fc50u, 0x81fba0u, 0x81fc50u); } else rc_native(c, 0x81fba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81fc50 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 81fc54 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 81fc58 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 81fc59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81fc5a mov edi, eax */ edi = eax;
  /* 81fc5c mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 81fc60 call 0x81fba0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26218)) { c->esp -= 4; ST32(c->esp, 0x81fc65u); f_81fba0(c); RC_CHECKRET(0x81fc65u, 0x81fba0u, 0x81fc65u); } else rc_native(c, 0x81fba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81fc65 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 81fc69 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 81fc6d inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 81fc6e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 81fc6f mov word ptr [esp + 0x24], ax */ ST16((uint32_t)(esp + 0x24u), (eax & 0xffffu));
  /* 81fc74 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 81fc78 call 0x81fba0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26218)) { c->esp -= 4; ST32(c->esp, 0x81fc7du); f_81fba0(c); RC_CHECKRET(0x81fc7du, 0x81fba0u, 0x81fc7du); } else rc_native(c, 0x81fba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81fc7d mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 81fc81 mov word ptr [esp + 0x26], ax */ ST16((uint32_t)(esp + 0x26u), (eax & 0xffffu));
  /* 81fc86 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 81fc8a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81fc8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fc8c mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 81fc90 call 0x81fba0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26218)) { c->esp -= 4; ST32(c->esp, 0x81fc95u); f_81fba0(c); RC_CHECKRET(0x81fc95u, 0x81fba0u, 0x81fc95u); } else rc_native(c, 0x81fba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81fc95 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 81fc99 mov ecx, eax */ ecx = eax;
  /* 81fc9b shr ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81fc9e mov byte ptr [esp + 0x2c], cl */ ST8((uint32_t)(esp + 0x2cu), (ecx & 0xffu));
  /* 81fca2 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81fca3 mov byte ptr [esp + 0x2d], al */ ST8((uint32_t)(esp + 0x2du), (eax & 0xffu));
  /* 81fca7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 81fca9 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 81fcad lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 81fcb1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81fcb2 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 81fcb6 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 81fcba mov byte ptr [esp + 0x3c], 0 */ ST8((uint32_t)(esp + 0x3cu), 0x0u);
  /* 81fcbf call 0x81fba0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26218)) { c->esp -= 4; ST32(c->esp, 0x81fcc4u); f_81fba0(c); RC_CHECKRET(0x81fcc4u, 0x81fba0u, 0x81fcc4u); } else rc_native(c, 0x81fba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81fcc4 mov edx, eax */ edx = eax;
  /* 81fcc6 mov byte ptr [esp + 0x33], al */ ST8((uint32_t)(esp + 0x33u), (eax & 0xffu));
  /* 81fcca lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 81fcce shr edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 81fcd1 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81fcd4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fcd5 mov byte ptr [esp + 0x36], dl */ ST8((uint32_t)(esp + 0x36u), (edx & 0xffu));
  /* 81fcd9 mov dword ptr [esp + 0x28], esi */ ST32((uint32_t)(esp + 0x28u), esi);
  /* 81fcdd call 0x81fba0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26218)) { c->esp -= 4; ST32(c->esp, 0x81fce2u); f_81fba0(c); RC_CHECKRET(0x81fce2u, 0x81fba0u, 0x81fce2u); } else rc_native(c, 0x81fba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 81fce2 mov ecx, eax */ ecx = eax;
  /* 81fce4 shr ecx, 0x18 */ { uint32_t a = ecx, n = 0x18u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81fce7 mov byte ptr [esp + 0x38], cl */ ST8((uint32_t)(esp + 0x38u), (ecx & 0xffu));
  /* 81fceb mov edx, eax */ edx = eax;
  /* 81fced shr edx, 0x10 */ { uint32_t a = edx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 81fcf0 mov ecx, eax */ ecx = eax;
  /* 81fcf2 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fcf5 shr ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 81fcf8 mov byte ptr [esp + 0x21], dl */ ST8((uint32_t)(esp + 0x21u), (edx & 0xffu));
  /* 81fcfc mov byte ptr [esp + 0x22], cl */ ST8((uint32_t)(esp + 0x22u), (ecx & 0xffu));
  /* 81fd00 mov byte ptr [esp + 0x23], al */ ST8((uint32_t)(esp + 0x23u), (eax & 0xffu));
  /* 81fd04 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
L_81fd08:
  /* 81fd08 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 81fd0c mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 81fd10 add edx, 0x27f */ { uint32_t a = edx, b = 0x27fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81fd16 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 81fd19 add edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81fd1b mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 81fd1d mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 81fd20 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 81fd24 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81fd25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81fd26 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 81fd29 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 81fd2c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 81fd30 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81fd31 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81fd32 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x81fd37u); f_8226c5(c); RC_CHECKRET(0x81fd37u, 0x8226c5u, 0x81fd37u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 81fd37 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fd3a ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81fd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26220);
  /* 81fd40 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 81fd44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd45 mov eax, edx */ eax = edx;
  /* 81fd47 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 81fd4a movzx esi, byte ptr [eax + ecx + 0x27ff] */ esi = (LD8((uint32_t)(eax + ecx + 0x27ffu)) & 0xffffffffu);
  /* 81fd52 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd53 movzx esi, byte ptr [eax + ecx + 0x27fe] */ esi = (LD8((uint32_t)(eax + ecx + 0x27feu)) & 0xffffffffu);
  /* 81fd5b add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fd5d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd5e movzx esi, byte ptr [eax + 0x27fd] */ esi = (LD8((uint32_t)(eax + 0x27fdu)) & 0xffffffffu);
  /* 81fd65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd66 movzx esi, byte ptr [eax + 0x27fc] */ esi = (LD8((uint32_t)(eax + 0x27fcu)) & 0xffffffffu);
  /* 81fd6d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd6e movzx esi, byte ptr [eax + 0x27fb] */ esi = (LD8((uint32_t)(eax + 0x27fbu)) & 0xffffffffu);
  /* 81fd75 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd76 movzx esi, byte ptr [eax + 0x27fa] */ esi = (LD8((uint32_t)(eax + 0x27fau)) & 0xffffffffu);
  /* 81fd7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd7e movzx esi, byte ptr [eax + 0x27f9] */ esi = (LD8((uint32_t)(eax + 0x27f9u)) & 0xffffffffu);
  /* 81fd85 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd86 movzx esi, byte ptr [eax + 0x27f8] */ esi = (LD8((uint32_t)(eax + 0x27f8u)) & 0xffffffffu);
  /* 81fd8d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd8e movzx esi, word ptr [eax + 0x27f6] */ esi = (LD16((uint32_t)(eax + 0x27f6u)) & 0xffffffffu);
  /* 81fd95 movzx eax, word ptr [eax + 0x27f4] */ eax = (LD16((uint32_t)(eax + 0x27f4u)) & 0xffffffffu);
  /* 81fd9c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fd9d add edx, 0x27f */ { uint32_t a = edx, b = 0x27fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81fda3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fda4 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 81fda7 mov ecx, dword ptr [edx + ecx] */ ecx = LD32((uint32_t)(edx + ecx));
  /* 81fdaa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 81fdab push 0x8eba2c */ { uint32_t v = 0x8eba2cu; esp -= 4; ST32(esp, v); }
  /* 81fdb0 push 0x987954 */ { uint32_t v = 0x987954u; esp -= 4; ST32(esp, v); }
  /* 81fdb5 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x81fdbbu); SYNC_IN; }
  /* 81fdbb add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fdbe mov eax, 0x987954 */ eax = 0x987954u;
  /* 81fdc3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81fdc4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x81fd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81fdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26221);
  /* 81fdd0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81fdd1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81fdd2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fdd3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81fdd4 mov edi, ecx */ edi = ecx;
  /* 81fdd6 lea esi, [edi + 0x3c] */ esi = (uint32_t)(edi + 0x3cu);
  /* 81fdd9 mov ebp, 4 */ ebp = 0x4u;
  /* 81fdde xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_81fde0:
  /* 81fde0 mov eax, dword ptr [esi - 0x28] */ eax = LD32((uint32_t)(esi + 0xffffffd8u));
  /* 81fde3 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fde5 je 0x81fdf0 */ if (zf) { goto L_81fdf0; }
  /* 81fde7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81fde9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fdea call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fdedu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fded mov dword ptr [esi - 0x28], ebx */ ST32((uint32_t)(esi + 0xffffffd8u), ebx);
L_81fdf0:
  /* 81fdf0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 81fdf2 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fdf4 je 0x81fdfe */ if (zf) { goto L_81fdfe; }
  /* 81fdf6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81fdf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fdf9 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fdfcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fdfc mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
L_81fdfe:
  /* 81fdfe add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81fe01 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81fe02 jne 0x81fde0 */ if (!zf) { BARRIER; goto L_81fde0; }
  /* 81fe04 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 81fe07 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fe09 je 0x81fe14 */ if (zf) { goto L_81fe14; }
  /* 81fe0b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81fe0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fe0e call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fe11u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fe11 mov dword ptr [edi + 0xc], ebx */ ST32((uint32_t)(edi + 0xcu), ebx);
L_81fe14:
  /* 81fe14 mov eax, dword ptr [edi + 0x27ec] */ eax = LD32((uint32_t)(edi + 0x27ecu));
  /* 81fe1a cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fe1c je 0x81fe2a */ if (zf) { goto L_81fe2a; }
  /* 81fe1e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81fe20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fe21 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fe24u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fe24 mov dword ptr [edi + 0x27ec], ebx */ ST32((uint32_t)(edi + 0x27ecu), ebx);
L_81fe2a:
  /* 81fe2a mov byte ptr [edi + 0x2890], bl */ ST8((uint32_t)(edi + 0x2890u), (ebx & 0xffu));
  /* 81fe30 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81fe31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81fe32 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81fe33 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81fe34 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x81fdd0u); RC_RETCHK(ebp, 0x81fdd0u); RC_RETCHK(esi, 0x81fdd0u); RC_RETCHK(edi, 0x81fdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_81fe40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26222);
  /* 81fe40 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 81fe44 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81fe45 mov bl, byte ptr [edx + ecx + 0x25ec] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + ecx + 0x25ecu))) & 0xffu) << 0);
  /* 81fe4c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81fe4e test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fe50 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 81fe53 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81fe54 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x81fe40u); RC_RETCHK(ebx, 0x81fe40u); RC_RETCHK(ebp, 0x81fe40u); RC_RETCHK(esi, 0x81fe40u); RC_RETCHK(edi, 0x81fe40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
}

void __attribute__((hot)) f_81fe60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26223);
  /* 81fe60 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81fe63 fild dword ptr [ecx + 0x4c8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(ecx + 0x4c8u)));
  /* 81fe69 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 81fe6d mov edx, dword ptr [ecx + eax*4 + 0x129d8] */ edx = LD32((uint32_t)(ecx + eax*4 + 0x129d8u));
  /* 81fe74 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fe76 fmul dword ptr [ecx + 0x2898] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x2898u));
  /* 81fe7c fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 81fe7f fild dword ptr [ecx + 0x4c4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(ecx + 0x4c4u)));
  /* 81fe85 fmul dword ptr [ecx + 0x2898] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x2898u));
  /* 81fe8b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 81fe8f je 0x81ff1a */ if (zf) { goto L_81ff1a; }
  /* 81fe95 mov al, byte ptr [edx + 3] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x3u))) & 0xffu) << 0);
  /* 81fe98 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fe9a je 0x81ff1a */ if (zf) { goto L_81ff1a; }
  /* 81fe9c fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 81fea0 fmul dword ptr [edx + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x14u));
  /* 81fea3 fadd dword ptr [edx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + 0xcu));
  /* 81fea6 fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 81fea9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 81fead fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 81feb0 fmul dword ptr [edx + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x14u));
  /* 81feb3 fadd dword ptr [edx + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + 0x10u));
  /* 81feb6 fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 81feb9 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 81febc fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 81fec0 fcomp dword ptr [edx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x8u))); ;
  /* 81fec3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 81fec5 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fec8 jne 0x81fed1 */ if (!zf) { goto L_81fed1; }
  /* 81feca mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 81fecd mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
L_81fed1:
  /* 81fed1 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 81fed4 fchs  */ s0 = -s0;
  /* 81fed6 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 81feda fcomp st(1) */ FCMP(s1, s0); ;
  /* 81fedc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 81fede test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fee1 jp 0x81fee7 */ if (pf) { goto L_81fee7; }
  /* 81fee3 fst dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0);
L_81fee7:
  /* 81fee7 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 81feea fcomp dword ptr [edx + 8] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(edx + 0x8u))); ;
  /* 81feed fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 81feef test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fef2 jne 0x81fefa */ if (!zf) { goto L_81fefa; }
  /* 81fef4 mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 81fef7 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
L_81fefa:
  /* 81fefa fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 81fefd fcomp st(1) */ FCMP(s1, s0); ;
  /* 81feff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 81ff01 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81ff04 jp 0x81ff0b */ if (pf) { goto L_81ff0b; }
  /* 81ff06 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 81ff09 jmp 0x81ff0d */ goto L_81ff0d;
L_81ff0b:
  /* 81ff0b fstp st(0) */ s0 = s0; ;
L_81ff0d:
  /* 81ff0d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 81ff11 mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 81ff14 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 81ff17 mov dword ptr [edx + 0x10], eax */ ST32((uint32_t)(edx + 0x10u), eax);
L_81ff1a:
  /* 81ff1a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 81ff1e cmp eax, 9 */ { uint32_t a = eax, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ff21 jne 0x81ff3e */ if (!zf) { goto L_81ff3e; }
  /* 81ff23 mov al, byte ptr [ecx + 0x4d0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4d0u))) & 0xffu) << 0);
  /* 81ff29 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ff2b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81ff2d setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 81ff30 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 81ff34 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 81ff38 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ff3b ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81ff3e:
  /* 81ff3e cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ff41 jne 0x81ff5e */ if (!zf) { goto L_81ff5e; }
  /* 81ff43 mov dl, byte ptr [ecx + 0x4d1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4d1u))) & 0xffu) << 0);
  /* 81ff49 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 81ff4b test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81ff4d setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 81ff50 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 81ff54 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 81ff58 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ff5b ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81ff5e:
  /* 81ff5e cmp eax, 0xb */ { uint32_t a = eax, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ff61 jne 0x81ff7e */ if (!zf) { goto L_81ff7e; }
  /* 81ff63 mov al, byte ptr [ecx + 0x4d2] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4d2u))) & 0xffu) << 0);
  /* 81ff69 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 81ff6b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81ff6d setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 81ff70 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 81ff74 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 81ff78 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ff7b ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81ff7e:
  /* 81ff7e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ff80 jne 0x81ffa2 */ if (!zf) { goto L_81ffa2; }
  /* 81ff82 mov ecx, dword ptr [ecx + 0x4cc] */ ecx = LD32((uint32_t)(ecx + 0x4ccu));
  /* 81ff88 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ff8b jg 0x81ffb5 */ if (!(zf|(sf!=of))) { goto L_81ffb5; }
  /* 81ff8d cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ff90 jge 0x820072 */ if ((sf==of)) { goto L_820072; }
  /* 81ff96 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 81ff9c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ff9f ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81ffa2:
  /* 81ffa2 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ffa5 jne 0x81ffc1 */ if (!zf) { goto L_81ffc1; }
  /* 81ffa7 mov eax, dword ptr [ecx + 0x4cc] */ eax = LD32((uint32_t)(ecx + 0x4ccu));
  /* 81ffad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ffaf jle 0x820072 */ if ((zf|(sf!=of))) { goto L_820072; }
L_81ffb5:
  /* 81ffb5 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 81ffbb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ffbe ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81ffc1:
  /* 81ffc1 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ffc4 jne 0x81ffe0 */ if (!zf) { goto L_81ffe0; }
  /* 81ffc6 mov eax, dword ptr [ecx + 0x4cc] */ eax = LD32((uint32_t)(ecx + 0x4ccu));
  /* 81ffcc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ffce jge 0x820072 */ if ((sf==of)) { goto L_820072; }
  /* 81ffd4 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 81ffda add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 81ffdd ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_81ffe0:
  /* 81ffe0 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ffe3 je 0x820023 */ if (zf) { goto L_820023; }
  /* 81ffe5 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ffe8 je 0x820068 */ if (zf) { goto L_820068; }
  /* 81ffea cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81ffed jne 0x82000e */ if (!zf) { goto L_82000e; }
  /* 81ffef fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 81fff2 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 81fff8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 81fffa test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 81fffd jp 0x820072 */ if (pf) { goto L_820072; }
  /* 81ffff fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 820002 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 820008 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82000b ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_82000e:
  /* 82000e cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820011 jne 0x82002c */ if (!zf) { goto L_82002c; }
  /* 820013 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 820016 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 82001c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 82001e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820021 jne 0x820072 */ if (!zf) { goto L_820072; }
L_820023:
  /* 820023 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 820026 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820029 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_82002c:
  /* 82002c cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82002f jne 0x820052 */ if (!zf) { goto L_820052; }
  /* 820031 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 820035 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 82003b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 82003d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820040 jp 0x820072 */ if (pf) { goto L_820072; }
  /* 820042 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 820046 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 82004c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82004f ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_820052:
  /* 820052 cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820055 jne 0x820072 */ if (!zf) { goto L_820072; }
  /* 820057 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 82005b fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 820061 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 820063 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820066 jne 0x820072 */ if (!zf) { goto L_820072; }
L_820068:
  /* 820068 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 82006c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82006f ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_820072:
  /* 820072 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 820078 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82007b ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x81fe60u); RC_RETCHK(ebp, 0x81fe60u); RC_RETCHK(esi, 0x81fe60u); RC_RETCHK(edi, 0x81fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_820080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26224);
  /* 820080 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820082 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_820085:
  /* 820085 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820088 je 0x820098 */ if (zf) { goto L_820098; }
  /* 82008a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82008b add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82008e cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820091 jl 0x820085 */ if ((sf!=of)) { BARRIER; goto L_820085; }
  /* 820093 mov eax, 0xa */ eax = 0xau;
L_820098:
  /* 820098 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x820080u); RC_RETCHK(ebx, 0x820080u); RC_RETCHK(ebp, 0x820080u); RC_RETCHK(esi, 0x820080u); RC_RETCHK(edi, 0x820080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8200a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26225);
  /* 8200a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 8200a4 imul eax, eax, 0x64 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x64u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8200a7 lea eax, [eax + ecx + 0xdc] */ eax = (uint32_t)(eax + ecx + 0xdcu);
  /* 8200ae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x8200a0u); RC_RETCHK(edx, 0x8200a0u); RC_RETCHK(ebx, 0x8200a0u); RC_RETCHK(ebp, 0x8200a0u); RC_RETCHK(esi, 0x8200a0u); RC_RETCHK(edi, 0x8200a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_8200c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26226);
  /* 8200c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8200c4 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8200c5 cmp eax, 0x13 */ { uint32_t a = eax, b = 0x13u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8200c8 ja 0x82028f */ if (!(cf|zf)) { goto L_82028f; }
  /* 8200ce jmp dword ptr [eax*4 + 0x820294] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x820294u)); switch (t) { case 0x8200d5u: goto L_8200d5; case 0x8200e8u: goto L_8200e8; case 0x8200fbu: goto L_8200fb; case 0x82010fu: goto L_82010f; case 0x820123u: goto L_820123; case 0x820137u: goto L_820137; case 0x82014bu: goto L_82014b; case 0x82015fu: goto L_82015f; case 0x820173u: goto L_820173; case 0x820187u: goto L_820187; case 0x82019bu: goto L_82019b; case 0x8201afu: goto L_8201af; case 0x8201c3u: goto L_8201c3; case 0x8201d7u: goto L_8201d7; case 0x8201ebu: goto L_8201eb; case 0x8201ffu: goto L_8201ff; case 0x820213u: goto L_820213; case 0x820230u: goto L_820230; case 0x82024du: goto L_82024d; case 0x82026au: goto L_82026a; default: break; } SYNC_OUT; rc_jmp(c, t, 0x8200ceu); return; }
L_8200d5:
  /* 8200d5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 8200d9 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 8200db xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8200dd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8200df setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 8200e2 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8200e3 and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8200e5 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8200e8:
  /* 8200e8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 8200ec mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 8200ee test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8200f0 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 8200f6 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8200f8 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8200fb:
  /* 8200fb mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 8200ff mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 820102 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 820104 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820106 setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 820109 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82010a and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82010c ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82010f:
  /* 82010f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 820113 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 820116 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820118 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 82011e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820120 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820123:
  /* 820123 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820127 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 82012a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82012c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82012e setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 820131 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 820132 and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820134 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820137:
  /* 820137 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 82013b mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 82013e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820140 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 820146 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820148 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82014b:
  /* 82014b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 82014f mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 820152 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 820154 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820156 setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 820159 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82015a and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82015c ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82015f:
  /* 82015f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 820163 mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 820166 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820168 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 82016e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820170 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820173:
  /* 820173 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820177 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 82017a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82017c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82017e setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 820181 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 820182 and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820184 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820187:
  /* 820187 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 82018b mov eax, dword ptr [edx + 0x10] */ eax = LD32((uint32_t)(edx + 0x10u));
  /* 82018e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820190 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 820196 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820198 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82019b:
  /* 82019b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 82019f mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 8201a2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8201a4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8201a6 setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 8201a9 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8201aa and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8201ac ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8201af:
  /* 8201af mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 8201b3 mov eax, dword ptr [edx + 0x14] */ eax = LD32((uint32_t)(edx + 0x14u));
  /* 8201b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8201b8 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 8201be neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8201c0 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8201c3:
  /* 8201c3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 8201c7 mov eax, dword ptr [eax + 0x18] */ eax = LD32((uint32_t)(eax + 0x18u));
  /* 8201ca xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8201cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8201ce setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 8201d1 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8201d2 and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8201d4 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8201d7:
  /* 8201d7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 8201db mov eax, dword ptr [edx + 0x18] */ eax = LD32((uint32_t)(edx + 0x18u));
  /* 8201de test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8201e0 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 8201e6 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8201e8 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8201eb:
  /* 8201eb mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 8201ef mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 8201f2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8201f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8201f6 setle cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 8201f9 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8201fa and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8201fc ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8201ff:
  /* 8201ff mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 820203 mov eax, dword ptr [edx + 0x1c] */ eax = LD32((uint32_t)(edx + 0x1cu));
  /* 820206 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820208 jge 0x82028f */ if ((sf==of)) { goto L_82028f; }
  /* 82020e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820210 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820213:
  /* 820213 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820217 cmp word ptr [eax + 0x20], 0xffff */ { uint32_t A = (uint32_t)(eax + 0x20u); uint32_t a = LD16(A), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 82021d je 0x82028f */ if (zf) { goto L_82028f; }
  /* 82021f mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 820222 cmp eax, 0x8ca */ { uint32_t a = eax, b = 0x8cau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820227 jb 0x82028f */ if (cf) { goto L_82028f; }
  /* 820229 cmp eax, 0x3d86 */ { uint32_t a = eax, b = 0x3d86u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82022e jmp 0x820285 */ goto L_820285;
L_820230:
  /* 820230 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820234 cmp word ptr [eax + 0x20], 0xffff */ { uint32_t A = (uint32_t)(eax + 0x20u); uint32_t a = LD16(A), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 82023a je 0x82028f */ if (zf) { goto L_82028f; }
  /* 82023c mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 82023f cmp eax, 0x4f1a */ { uint32_t a = eax, b = 0x4f1au, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820244 jb 0x82028f */ if (cf) { goto L_82028f; }
  /* 820246 cmp eax, 0x83d6 */ { uint32_t a = eax, b = 0x83d6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82024b jmp 0x820285 */ goto L_820285;
L_82024d:
  /* 82024d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820251 cmp word ptr [eax + 0x20], 0xffff */ { uint32_t A = (uint32_t)(eax + 0x20u); uint32_t a = LD16(A), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 820257 je 0x82028f */ if (zf) { goto L_82028f; }
  /* 820259 mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 82025c cmp eax, 0x2bf2 */ { uint32_t a = eax, b = 0x2bf2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820261 jb 0x82028f */ if (cf) { goto L_82028f; }
  /* 820263 cmp eax, 0x60ae */ { uint32_t a = eax, b = 0x60aeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820268 jmp 0x820285 */ goto L_820285;
L_82026a:
  /* 82026a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 82026e cmp word ptr [eax + 0x20], 0xffff */ { uint32_t A = (uint32_t)(eax + 0x20u); uint32_t a = LD16(A), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 820274 je 0x82028f */ if (zf) { goto L_82028f; }
  /* 820276 mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 820279 cmp eax, 0x7242 */ { uint32_t a = eax, b = 0x7242u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82027e jae 0x820287 */ if (!cf) { goto L_820287; }
  /* 820280 cmp eax, 0x1a5e */ { uint32_t a = eax, b = 0x1a5eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_820285:
  /* 820285 ja 0x82028f */ if (!(cf|zf)) { goto L_82028f; }
L_820287:
  /* 820287 mov eax, 0x3e8 */ eax = 0x3e8u;
  /* 82028c ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82028f:
  /* 82028f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820291 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8202f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26227);
  /* 8202f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8202f4 cmp eax, 0x15 */ { uint32_t a = eax, b = 0x15u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8202f7 jl 0x820327 */ if ((sf!=of)) { goto L_820327; }
  /* 8202f9 cmp eax, 0x31 */ { uint32_t a = eax, b = 0x31u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8202fc jg 0x820327 */ if (!(zf|(sf!=of))) { goto L_820327; }
  /* 8202fe mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 820302 imul edx, edx, 0x110 */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x110u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 820308 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82030a mov al, byte ptr [edx + ecx + 0xfb3] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + ecx + 0xfb3u))) & 0xffu) << 0);
  /* 820311 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820313 je 0x82031e */ if (zf) { goto L_82031e; }
  /* 820315 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 82031b ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82031e:
  /* 82031e fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 820324 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820327:
  /* 820327 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82032a jl 0x82035a */ if ((sf!=of)) { goto L_82035a; }
  /* 82032c cmp eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82032f jg 0x82035a */ if (!(zf|(sf!=of))) { goto L_82035a; }
  /* 820331 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820332 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 820336 imul eax, eax, 0x110 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x110u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82033c lea edx, [eax + ecx + 0xf98] */ edx = (uint32_t)(eax + ecx + 0xf98u);
  /* 820343 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 820344 call 0x8200c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26226)) { c->esp -= 4; ST32(c->esp, 0x820349u); f_8200c0(c); RC_CHECKRET(0x820349u, 0x8200c0u, 0x820349u); } else rc_native(c, 0x8200c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x820344u); }
  /* 820349 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 82034d fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 820351 fmul dword ptr [0x87e67c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e67cu));
  /* 820357 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82035a:
  /* 82035a fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 820360 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_820370(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26228);
  /* 820370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820374 mov dl, byte ptr [eax + ecx + 0x4ec] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx + 0x4ecu))) & 0xffu) << 0);
  /* 82037b test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82037d je 0x8203e1 */ if (zf) { goto L_8203e1; }
  /* 82037f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 820383 cmp edx, 0x15 */ { uint32_t a = edx, b = 0x15u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820386 jl 0x8203b2 */ if ((sf!=of)) { goto L_8203b2; }
  /* 820388 cmp edx, 0x31 */ { uint32_t a = edx, b = 0x31u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82038b jg 0x8203b2 */ if (!(zf|(sf!=of))) { goto L_8203b2; }
  /* 82038d imul eax, eax, 0x110 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x110u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820393 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820395 mov dl, byte ptr [eax + ecx + 0x513] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx + 0x513u))) & 0xffu) << 0);
  /* 82039c test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82039e je 0x8203a9 */ if (zf) { goto L_8203a9; }
  /* 8203a0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 8203a6 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8203a9:
  /* 8203a9 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 8203af ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8203b2:
  /* 8203b2 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8203b5 jl 0x8203e1 */ if ((sf!=of)) { goto L_8203e1; }
  /* 8203b7 cmp edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8203ba jg 0x8203e1 */ if (!(zf|(sf!=of))) { goto L_8203e1; }
  /* 8203bc imul eax, eax, 0x110 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x110u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8203c2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8203c3 lea eax, [eax + ecx + 0x4f8] */ eax = (uint32_t)(eax + ecx + 0x4f8u);
  /* 8203ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8203cb call 0x8200c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26226)) { c->esp -= 4; ST32(c->esp, 0x8203d0u); f_8200c0(c); RC_CHECKRET(0x8203d0u, 0x8200c0u, 0x8203d0u); } else rc_native(c, 0x8200c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x8203cbu); }
  /* 8203d0 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 8203d4 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 8203d8 fmul dword ptr [0x87e67c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e67cu));
  /* 8203de ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8203e1:
  /* 8203e1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 8203e7 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8203f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26229);
  /* 8203f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8203f4 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8203f7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8203f8 mov ebx, ecx */ ebx = ecx;
  /* 8203fa mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 8203fe cmp dword ptr [ebx + ecx*4 + 0x129d8], eax */ { uint32_t A = (uint32_t)(ebx + ecx*4 + 0x129d8u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820405 je 0x8204b6 */ if (zf) { goto L_8204b6; }
  /* 82040b mov dword ptr [ebx + ecx*4 + 0x129d8], eax */ ST32((uint32_t)(ebx + ecx*4 + 0x129d8u), eax);
  /* 820412 mov cl, byte ptr [eax + 2] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2u))) & 0xffu) << 0);
  /* 820415 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820417 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820418 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 820419 je 0x820475 */ if (zf) { goto L_820475; }
  /* 82041b mov ecx, dword ptr [ebx + 0x2894] */ ecx = LD32((uint32_t)(ebx + 0x2894u));
  /* 820421 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 820425 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820426 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 820427 call dword ptr [0x86f4ec] */ { uint32_t t = LD32((uint32_t)(0x86f4ecu)); SYNC_OUT; rc_call(c, t, 0x82042du); SYNC_IN; }
  /* 82042d mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 820431 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 820435 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820437 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 82043b cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 82043c sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82043e sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 820440 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 820444 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 820448 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82044a cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 82044b sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82044d sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 82044f lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 820453 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 820457 mov eax, dword ptr [ebx + 0x2894] */ eax = LD32((uint32_t)(ebx + 0x2894u));
  /* 82045d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 82045e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82045f call dword ptr [0x86f4e8] */ { uint32_t t = LD32((uint32_t)(0x86f4e8u)); SYNC_OUT; rc_call(c, t, 0x820465u); SYNC_IN; }
  /* 820465 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 820469 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 82046d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82046e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 82046f call dword ptr [0x86f498] */ { uint32_t t = LD32((uint32_t)(0x86f498u)); SYNC_OUT; rc_call(c, t, 0x820475u); SYNC_IN; }
L_820475:
  /* 820475 lea esi, [ebx + 0x25ec] */ esi = (uint32_t)(ebx + 0x25ecu);
  /* 82047b lea edi, [ebx + 0x24ec] */ edi = (uint32_t)(ebx + 0x24ecu);
  /* 820481 mov ecx, 0x40 */ ecx = 0x40u;
  /* 820486 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 820488 lea eax, [ebx + 0x4c4] */ eax = (uint32_t)(ebx + 0x4c4u);
  /* 82048e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 820490 lea ecx, [ebx + 0x1a38] */ ecx = (uint32_t)(ebx + 0x1a38u);
  /* 820496 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 820498 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 82049b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 82049e mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 8204a1 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 8204a4 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 8204a7 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 8204aa mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 8204ad pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 8204ae mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 8204b1 mov byte ptr [ebx + 8], 1 */ ST8((uint32_t)(ebx + 0x8u), 0x1u);
  /* 8204b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_8204b6:
  /* 8204b6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 8204b7 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8204ba ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x8203f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_8204c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26230);
  /* 8204c0 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 8204c6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 8204c7 mov edi, ecx */ edi = ecx;
  /* 8204c9 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 8204cd mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 8204cf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8204d1 jbe 0x82054f */ if ((cf|zf)) { goto L_82054f; }
  /* 8204d3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8204d4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8204d5 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 8204d9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8204da lea esi, [ecx + 0xc] */ esi = (uint32_t)(ecx + 0xcu);
  /* 8204dd mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_8204e1:
  /* 8204e1 mov ebx, 6 */ ebx = 0x6u;
L_8204e6:
  /* 8204e6 mov eax, dword ptr [esi - 8] */ eax = LD32((uint32_t)(esi + 0xfffffff8u));
  /* 8204e9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8204eb mov ecx, dword ptr [esi - 4] */ ecx = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 8204ee je 0x820540 */ if (zf) { goto L_820540; }
  /* 8204f0 lea edx, [eax - 1] */ edx = (uint32_t)(eax + 0xffffffffu);
  /* 8204f3 cmp edx, 0xb */ { uint32_t a = edx, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8204f6 ja 0x82053e */ if (!(cf|zf)) { goto L_82053e; }
  /* 8204f8 movzx edx, byte ptr [edx + 0x820564] */ edx = (LD8((uint32_t)(edx + 0x820564u)) & 0xffffffffu);
  /* 8204ff jmp dword ptr [edx*4 + 0x820558] */ { uint32_t t = LD32((uint32_t)(edx*4 + 0x820558u)); switch (t) { case 0x820506u: goto L_820506; case 0x820523u: goto L_820523; case 0x820530u: goto L_820530; default: break; } FPUSH(s0); SYNC_OUT; rc_jmp(c, t, 0x8204ffu); return; }
L_820506:
  /* 820506 mov al, byte ptr [ecx + edi + 0x25ec] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + edi + 0x25ecu))) & 0xffu) << 0);
  /* 82050d fstp st(0) */ s0 = s0; ;
  /* 82050f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820511 je 0x82051b */ if (zf) { goto L_82051b; }
  /* 820513 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 820519 jmp 0x82053e */ goto L_82053e;
L_82051b:
  /* 82051b fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 820521 jmp 0x82053e */ goto L_82053e;
L_820523:
  /* 820523 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 820524 fstp st(0) */ s0 = s0; ;
  /* 820526 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 820527 mov ecx, edi */ ecx = edi;
  /* 820529 call 0x81fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26223)) { c->esp -= 4; ST32(c->esp, 0x82052eu); f_81fe60(c); RC_CHECKRET(0x82052eu, 0x81fe60u, 0x82052eu); } else rc_native(c, 0x81fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x820529u); s0 = ST(0); FPOP(); }
  /* 82052e jmp 0x82053e */ goto L_82053e;
L_820530:
  /* 820530 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 820531 fstp st(0) */ s0 = s0; ;
  /* 820533 add eax, -3 */ { uint32_t a = eax, b = 0xfffffffdu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820536 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820537 mov ecx, edi */ ecx = edi;
  /* 820539 call 0x820370 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26228)) { c->esp -= 4; ST32(c->esp, 0x82053eu); f_820370(c); RC_CHECKRET(0x82053eu, 0x820370u, 0x82053eu); } else rc_native(c, 0x820370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x820539u); s0 = ST(0); FPOP(); }
L_82053e:
  /* 82053e fst dword ptr [esi] */ STF32((uint32_t)(esi), s0);
L_820540:
  /* 820540 add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820543 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 820544 jne 0x8204e6 */ if (!zf) { BARRIER; goto L_8204e6; }
  /* 820546 dec dword ptr [esp + 0x14] */ { uint32_t A = (uint32_t)(esp + 0x14u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82054a jne 0x8204e1 */ if (!zf) { BARRIER; goto L_8204e1; }
  /* 82054c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82054d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 82054e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_82054f:
  /* 82054f fstp st(0) */ s0 = s0; ;
  /* 820551 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820552 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x8204c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_820570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26231);
  /* 820570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820574 imul eax, eax, 0x110 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x110u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82057a lea eax, [eax + ecx + 0x4f8] */ eax = (uint32_t)(eax + ecx + 0x4f8u);
  /* 820581 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x820570u); RC_RETCHK(edx, 0x820570u); RC_RETCHK(ebx, 0x820570u); RC_RETCHK(ebp, 0x820570u); RC_RETCHK(esi, 0x820570u); RC_RETCHK(edi, 0x820570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_820590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26232);
  /* 820590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820594 mov edx, dword ptr [ecx + eax*4 + 0x14] */ edx = LD32((uint32_t)(ecx + eax*4 + 0x14u));
  /* 820598 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82059a je 0x8205ad */ if (zf) { goto L_8205ad; }
  /* 82059c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 82059d mov esi, dword ptr [ecx + eax*4 + 0x64] */ esi = LD32((uint32_t)(ecx + eax*4 + 0x64u));
  /* 8205a1 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8205a3 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8205a5 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8205a7 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8205a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8205aa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x820590u); RC_RETCHK(ebx, 0x820590u); RC_RETCHK(ebp, 0x820590u); RC_RETCHK(edi, 0x820590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
L_8205ad:
  /* 8205ad xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 8205af ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x820590u); RC_RETCHK(ebx, 0x820590u); RC_RETCHK(ebp, 0x820590u); RC_RETCHK(edi, 0x820590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_8205c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26233);
  /* 8205c0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8205c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8205c4 mov ebx, dword ptr [esp + 0x48] */ ebx = LD32((uint32_t)(esp + 0x48u));
  /* 8205c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8205c9 mov esi, ecx */ esi = ecx;
  /* 8205cb mov eax, dword ptr [esi + ebx*4 + 0x3c] */ eax = LD32((uint32_t)(esi + ebx*4 + 0x3cu));
  /* 8205cf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8205d1 je 0x82074e */ if (zf) { goto L_82074e; }
  /* 8205d7 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 8205db test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8205dd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8205de mov ebp, dword ptr [esp + 0x58] */ ebp = LD32((uint32_t)(esp + 0x58u));
  /* 8205e2 jne 0x8205fb */ if (!zf) { goto L_8205fb; }
  /* 8205e4 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8205e6 jne 0x8205fb */ if (!zf) { goto L_8205fb; }
  /* 8205e8 mov esi, dword ptr [esi + ebx*4 + 0x3c] */ esi = LD32((uint32_t)(esi + ebx*4 + 0x3cu));
  /* 8205ec mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 8205ee push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8205ef call dword ptr [eax + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8205f2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x8205efu); }
  /* 8205f2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8205f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8205f4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 8205f5 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8205f8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x8205c0u); RC_RETCHK(esi, 0x8205c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8205fb:
  /* 8205fb mov ecx, dword ptr [esi + ebx*8 + 0x8c] */ ecx = LD32((uint32_t)(esi + ebx*8 + 0x8cu));
  /* 820602 fild dword ptr [esi + ebx*8 + 0x8c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esi + ebx*8 + 0x8cu)));
  /* 820609 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82060b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 82060c mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 820614 jge 0x82061c */ if ((sf==of)) { goto L_82061c; }
  /* 820616 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_82061c:
  /* 82061c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82061e mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 820622 fild dword ptr [esp + 0x54] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 820626 jge 0x82062e */ if ((sf==of)) { goto L_82062e; }
  /* 820628 fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_82062e:
  /* 82062e fmul st(1) */ s1 = s1 * s0;
  /* 820630 fmul dword ptr [0x8dc0d0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x8dc0d0u));
  /* 820636 call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x82063bu); f_822160(c); RC_CHECKRET(0x82063bu, 0x822160u, 0x82063bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x820636u); s0 = ST(0); FPOP(); }
  /* 82063b fild dword ptr [esi + ebx*8 + 0x90] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esi + ebx*8 + 0x90u)));
  /* 820642 mov edx, dword ptr [esi + ebx*8 + 0x90] */ edx = LD32((uint32_t)(esi + ebx*8 + 0x90u));
  /* 820649 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82064b mov edi, eax */ edi = eax;
  /* 82064d jge 0x820655 */ if ((sf==of)) { goto L_820655; }
  /* 82064f fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_820655:
  /* 820655 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820657 mov dword ptr [esp + 0x54], ebp */ ST32((uint32_t)(esp + 0x54u), ebp);
  /* 82065b fild dword ptr [esp + 0x54] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 82065f jge 0x820667 */ if ((sf==of)) { goto L_820667; }
  /* 820661 fadd dword ptr [0x86f860] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_820667:
  /* 820667 fmulp st(1) */ s1 = s1 * s2; ;
  /* 820669 fmul dword ptr [0x8dc0d0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x8dc0d0u));
  /* 82066f call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x820674u); f_822160(c); RC_CHECKRET(0x820674u, 0x822160u, 0x820674u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x82066fu); s0 = ST(0); FPOP(); }
  /* 820674 cmp dword ptr [esi + ebx*4 + 0x64], 1 */ { uint32_t A = (uint32_t)(esi + ebx*4 + 0x64u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820679 jne 0x8206a2 */ if (!zf) { goto L_8206a2; }
  /* 82067b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82067d mov dword ptr [esp + 0x54], edi */ ST32((uint32_t)(esp + 0x54u), edi);
  /* 820681 fild dword ptr [esp + 0x54] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 820685 jge 0x82068d */ if ((sf==of)) { goto L_82068d; }
  /* 820687 fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_82068d:
  /* 82068d fdiv st(1) */ s1 = s1 / s0;
  /* 82068f fmul dword ptr [0x871b3c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871b3cu));
  /* 820695 call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x82069au); f_822160(c); RC_CHECKRET(0x82069au, 0x822160u, 0x82069au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x820695u); s0 = ST(0); FPOP(); }
  /* 82069a xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82069c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 8206a0 jmp 0x8206ed */ goto L_8206ed;
L_8206a2:
  /* 8206a2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8206a4 mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 8206a8 fild dword ptr [esp + 0x54] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 8206ac mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 8206b0 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 8206b4 jge 0x8206bc */ if ((sf==of)) { goto L_8206bc; }
  /* 8206b6 fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_8206bc:
  /* 8206bc test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8206be mov dword ptr [esp + 0x54], edi */ ST32((uint32_t)(esp + 0x54u), edi);
  /* 8206c2 fild dword ptr [esp + 0x54] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 8206c6 jge 0x8206ce */ if ((sf==of)) { goto L_8206ce; }
  /* 8206c8 fadd dword ptr [0x86f860] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_8206ce:
  /* 8206ce fld st(0) */ s3 = (s2);
  /* 8206d0 fmul st(1) */ s3 = s3 * s2;
  /* 8206d2 fld st(2) */ s4 = (s1);
  /* 8206d4 fmul st(3) */ s4 = s4 * s1;
  /* 8206d6 faddp st(1) */ s3 = s3 + s4; ;
  /* 8206d8 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 8206da fstp st(2) */ s1 = s3; ;
  /* 8206dc fstp st(0) */ s2 = s2; ;
  /* 8206de fdiv st(1) */ s1 = s1 / s0;
  /* 8206e0 fmul dword ptr [0x871b3c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871b3cu));
  /* 8206e6 call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x8206ebu); f_822160(c); RC_CHECKRET(0x8206ebu, 0x822160u, 0x8206ebu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x8206e6u); s0 = ST(0); FPOP(); }
  /* 8206eb xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_8206ed:
  /* 8206ed mov esi, dword ptr [esi + ebx*4 + 0x3c] */ esi = LD32((uint32_t)(esi + ebx*4 + 0x3cu));
  /* 8206f1 fstp st(0) */ s0 = s0; ;
  /* 8206f3 mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 8206f7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8206f9 mov ecx, 0xe */ ecx = 0xeu;
  /* 8206fe lea edi, [esp + 0x18] */ edi = (uint32_t)(esp + 0x18u);
  /* 820702 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 820704 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 820708 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 82070c push 0x20000140 */ { uint32_t v = 0x20000140u; esp -= 4; ST32(esp, v); }
  /* 820711 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 820715 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 820719 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82071a mov dword ptr [esp + 0x20], 0x38 */ ST32((uint32_t)(esp + 0x20u), 0x38u);
  /* 820722 mov dword ptr [esp + 0x24], 0x12 */ ST32((uint32_t)(esp + 0x24u), 0x12u);
  /* 82072a mov dword ptr [esp + 0x3c], 2 */ ST32((uint32_t)(esp + 0x3cu), 0x2u);
  /* 820732 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 820736 mov dword ptr [esp + 0x4c], 4 */ ST32((uint32_t)(esp + 0x4cu), 0x4u);
  /* 82073e mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
  /* 820742 mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 820746 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 820748 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820749 call dword ptr [edx + 0x18] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82074cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x820749u); }
  /* 82074c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 82074d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_82074e:
  /* 82074e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82074f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 820750 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820753 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x8205c0u); RC_RETCHK(esi, 0x8205c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_820760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26234);
  /* 820760 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 820764 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 820768 shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 82076b lea edx, [edx + ecx + 0x28a4] */ edx = (uint32_t)(edx + ecx + 0x28a4u);
  /* 820772 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_820774:
  /* 820774 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820776 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 820779 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82077a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82077c jne 0x820774 */ if (!zf) { BARRIER; goto L_820774; }
  /* 82077e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x820760u); RC_RETCHK(ebp, 0x820760u); RC_RETCHK(esi, 0x820760u); RC_RETCHK(edi, 0x820760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_820790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26235);
  /* 820790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820794 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820795 lea esi, [ecx + 0x128a4] */ esi = (uint32_t)(ecx + 0x128a4u);
  /* 82079b sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82079d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_8207a0:
  /* 8207a0 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8207a2 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 8207a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8207a6 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8207a8 jne 0x8207a0 */ if (!zf) { BARRIER; goto L_8207a0; }
  /* 8207aa mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 8207ae lea esi, [ecx + 0x128e0] */ esi = (uint32_t)(ecx + 0x128e0u);
  /* 8207b4 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_8207b6:
  /* 8207b6 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8207b8 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 8207bb inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8207bc test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8207be jne 0x8207b6 */ if (!zf) { BARRIER; goto L_8207b6; }
  /* 8207c0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 8207c4 lea esi, [ecx + 0x128c2] */ esi = (uint32_t)(ecx + 0x128c2u);
  /* 8207ca sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8207cc lea esp, [esp] */ esp = (uint32_t)(esp);
L_8207d0:
  /* 8207d0 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8207d2 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 8207d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8207d6 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8207d8 jne 0x8207d0 */ if (!zf) { BARRIER; goto L_8207d0; }
  /* 8207da mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 8207de lea esi, [ecx + 0x128fe] */ esi = (uint32_t)(ecx + 0x128feu);
  /* 8207e4 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_8207e6:
  /* 8207e6 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8207e8 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 8207eb inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8207ec test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8207ee jne 0x8207e6 */ if (!zf) { BARRIER; goto L_8207e6; }
  /* 8207f0 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 8207f4 lea esi, [ecx + 0x1291c] */ esi = (uint32_t)(ecx + 0x1291cu);
  /* 8207fa sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8207fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_820800:
  /* 820800 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820802 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 820805 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820806 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820808 jne 0x820800 */ if (!zf) { BARRIER; goto L_820800; }
  /* 82080a mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 82080e lea esi, [ecx + 0x1293a] */ esi = (uint32_t)(ecx + 0x1293au);
  /* 820814 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_820816:
  /* 820816 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820818 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 82081b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82081c test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82081e jne 0x820816 */ if (!zf) { BARRIER; goto L_820816; }
  /* 820820 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 820824 lea edx, [ecx + 0x12958] */ edx = (uint32_t)(ecx + 0x12958u);
  /* 82082a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82082c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82082d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_820830:
  /* 820830 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820832 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 820835 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820836 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820838 jne 0x820830 */ if (!zf) { BARRIER; goto L_820830; }
  /* 82083a ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebx, 0x820790u); RC_RETCHK(ebp, 0x820790u); RC_RETCHK(edi, 0x820790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_820840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26236);
  /* 820840 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 820844 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820845 lea esi, [ecx + 0x12976] */ esi = (uint32_t)(ecx + 0x12976u);
  /* 82084b sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82084d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_820850:
  /* 820850 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820852 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 820855 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820856 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820858 jne 0x820850 */ if (!zf) { BARRIER; goto L_820850; }
  /* 82085a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 82085e lea esi, [ecx + 0x129b2] */ esi = (uint32_t)(ecx + 0x129b2u);
  /* 820864 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_820866:
  /* 820866 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820868 mov byte ptr [esi + eax], dl */ ST8((uint32_t)(esi + eax), (edx & 0xffu));
  /* 82086b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82086c test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82086e jne 0x820866 */ if (!zf) { BARRIER; goto L_820866; }
  /* 820870 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 820874 lea edx, [ecx + 0x12994] */ edx = (uint32_t)(ecx + 0x12994u);
  /* 82087a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82087c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82087d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_820880:
  /* 820880 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820882 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 820885 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820886 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820888 jne 0x820880 */ if (!zf) { BARRIER; goto L_820880; }
  /* 82088a ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x820840u); RC_RETCHK(ebp, 0x820840u); RC_RETCHK(edi, 0x820840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void fo_820890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26237);
  /* 820890 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 820894 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820897 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820898 mov esi, ecx */ esi = ecx;
  /* 82089a je 0x820bc3 */ if (zf) { goto L_820bc3; }
  /* 8208a0 cmp edx, 0xffff */ { uint32_t a = edx, b = 0xffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8208a6 je 0x820bc3 */ if (zf) { goto L_820bc3; }
  /* 8208ac mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8208b0 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8208b3 jne 0x8208ec */ if (!zf) { goto L_8208ec; }
  /* 8208b5 cmp edx, 0x100 */ { uint32_t a = edx, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8208bb jae 0x8208e3 */ if (!cf) { goto L_8208e3; }
  /* 8208bd shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 8208c0 lea eax, [edx + esi + 0x28a4] */ eax = (uint32_t)(edx + esi + 0x28a4u);
  /* 8208c7 mov edx, 0x987ac0 */ edx = 0x987ac0u;
  /* 8208cc sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8208ce mov edi, edi */ edi = edi;
L_8208d0:
  /* 8208d0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 8208d2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 8208d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8208d6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8208d8 jne 0x8208d0 */ if (!zf) { BARRIER; goto L_8208d0; }
  /* 8208da mov eax, 0x987ac0 */ eax = 0x987ac0u;
  /* 8208df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8208e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8208e3:
  /* 8208e3 mov eax, 0x87ae54 */ eax = 0x87ae54u;
  /* 8208e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8208e9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8208ec:
  /* 8208ec cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8208ef push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 8208f0 jne 0x820a3a */ if (!zf) { goto L_820a3a; }
  /* 8208f6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8208f8 cmp edx, 9 */ { uint32_t a = edx, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8208fb mov ecx, 0x14 */ ecx = 0x14u;
  /* 820900 mov edi, 0x987a70 */ edi = 0x987a70u;
  /* 820905 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 820907 jne 0x820914 */ if (!zf) { goto L_820914; }
  /* 820909 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 82090a lea eax, [esi + 0x128a4] */ eax = (uint32_t)(esi + 0x128a4u);
  /* 820910 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820911 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820914:
  /* 820914 cmp edx, 0xa */ { uint32_t a = edx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820917 jne 0x820924 */ if (!zf) { goto L_820924; }
  /* 820919 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 82091a lea eax, [esi + 0x128e0] */ eax = (uint32_t)(esi + 0x128e0u);
  /* 820920 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820921 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820924:
  /* 820924 cmp edx, 0xb */ { uint32_t a = edx, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820927 jne 0x820934 */ if (!zf) { goto L_820934; }
  /* 820929 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 82092a lea eax, [esi + 0x128c2] */ eax = (uint32_t)(esi + 0x128c2u);
  /* 820930 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820931 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820934:
  /* 820934 cmp edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820937 jne 0x82095d */ if (!zf) { goto L_82095d; }
  /* 820939 push 0x893b40 */ { uint32_t v = 0x893b40u; esp -= 4; ST32(esp, v); }
L_82093e:
  /* 82093e add esi, 0x128fe */ { uint32_t a = esi, b = 0x128feu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_820944:
  /* 820944 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820945 push 0x987a70 */ { uint32_t v = 0x987a70u; esp -= 4; ST32(esp, v); }
  /* 82094a call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x820950u); SYNC_IN; }
  /* 820950 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_820953:
  /* 820953 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820954 mov eax, 0x987a70 */ eax = 0x987a70u;
  /* 820959 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82095a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82095d:
  /* 82095d cmp edx, 0xd */ { uint32_t a = edx, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820960 jne 0x820969 */ if (!zf) { goto L_820969; }
  /* 820962 push 0x893b28 */ { uint32_t v = 0x893b28u; esp -= 4; ST32(esp, v); }
  /* 820967 jmp 0x82093e */ BARRIER; goto L_82093e;
L_820969:
  /* 820969 cmp edx, 0xe */ { uint32_t a = edx, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82096c jne 0x820975 */ if (!zf) { goto L_820975; }
  /* 82096e push 0x893b10 */ { uint32_t v = 0x893b10u; esp -= 4; ST32(esp, v); }
  /* 820973 jmp 0x82093e */ BARRIER; goto L_82093e;
L_820975:
  /* 820975 cmp edx, 0xf */ { uint32_t a = edx, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820978 jne 0x820981 */ if (!zf) { goto L_820981; }
  /* 82097a push 0x893b00 */ { uint32_t v = 0x893b00u; esp -= 4; ST32(esp, v); }
  /* 82097f jmp 0x82093e */ BARRIER; goto L_82093e;
L_820981:
  /* 820981 cmp edx, 0x10 */ { uint32_t a = edx, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820984 jne 0x82098d */ if (!zf) { goto L_82098d; }
  /* 820986 push 0x893af0 */ { uint32_t v = 0x893af0u; esp -= 4; ST32(esp, v); }
  /* 82098b jmp 0x82093e */ BARRIER; goto L_82093e;
L_82098d:
  /* 82098d cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820990 jne 0x82099f */ if (!zf) { goto L_82099f; }
  /* 820992 push 0x8eba90 */ { uint32_t v = 0x8eba90u; esp -= 4; ST32(esp, v); }
  /* 820997 add esi, 0x1291c */ { uint32_t a = esi, b = 0x1291cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82099d jmp 0x820944 */ BARRIER; goto L_820944;
L_82099f:
  /* 82099f cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8209a2 jne 0x8209b1 */ if (!zf) { goto L_8209b1; }
  /* 8209a4 push 0x8eba8c */ { uint32_t v = 0x8eba8cu; esp -= 4; ST32(esp, v); }
  /* 8209a9 add esi, 0x1291c */ { uint32_t a = esi, b = 0x1291cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8209af jmp 0x820944 */ BARRIER; goto L_820944;
L_8209b1:
  /* 8209b1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8209b3 jne 0x8209c2 */ if (!zf) { goto L_8209c2; }
  /* 8209b5 push 0x8eba88 */ { uint32_t v = 0x8eba88u; esp -= 4; ST32(esp, v); }
  /* 8209ba add esi, 0x1291c */ { uint32_t a = esi, b = 0x1291cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8209c0 jmp 0x820944 */ BARRIER; goto L_820944;
L_8209c2:
  /* 8209c2 cmp edx, 5 */ { uint32_t a = edx, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8209c5 jne 0x8209d7 */ if (!zf) { goto L_8209d7; }
  /* 8209c7 push 0x8eba84 */ { uint32_t v = 0x8eba84u; esp -= 4; ST32(esp, v); }
  /* 8209cc add esi, 0x1291c */ { uint32_t a = esi, b = 0x1291cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8209d2 jmp 0x820944 */ BARRIER; goto L_820944;
L_8209d7:
  /* 8209d7 cmp edx, 6 */ { uint32_t a = edx, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8209da jne 0x8209ec */ if (!zf) { goto L_8209ec; }
  /* 8209dc push 0x8eba80 */ { uint32_t v = 0x8eba80u; esp -= 4; ST32(esp, v); }
  /* 8209e1 add esi, 0x1291c */ { uint32_t a = esi, b = 0x1291cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8209e7 jmp 0x820944 */ BARRIER; goto L_820944;
L_8209ec:
  /* 8209ec cmp edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8209ef jne 0x820a01 */ if (!zf) { goto L_820a01; }
  /* 8209f1 push 0x8eba7c */ { uint32_t v = 0x8eba7cu; esp -= 4; ST32(esp, v); }
  /* 8209f6 add esi, 0x1291c */ { uint32_t a = esi, b = 0x1291cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8209fc jmp 0x820944 */ BARRIER; goto L_820944;
L_820a01:
  /* 820a01 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a04 jne 0x820a16 */ if (!zf) { goto L_820a16; }
  /* 820a06 push 0x8eba78 */ { uint32_t v = 0x8eba78u; esp -= 4; ST32(esp, v); }
  /* 820a0b add esi, 0x1291c */ { uint32_t a = esi, b = 0x1291cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820a11 jmp 0x820944 */ BARRIER; goto L_820944;
L_820a16:
  /* 820a16 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a19 jne 0x820a26 */ if (!zf) { goto L_820a26; }
  /* 820a1b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820a1c lea eax, [esi + 0x1293a] */ eax = (uint32_t)(esi + 0x1293au);
  /* 820a22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820a23 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820a26:
  /* 820a26 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a29 jne 0x820953 */ if (!zf) { BARRIER; goto L_820953; }
  /* 820a2f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820a30 lea eax, [esi + 0x12958] */ eax = (uint32_t)(esi + 0x12958u);
  /* 820a36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820a37 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820a3a:
  /* 820a3a cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a3d jl 0x820bbc */ if ((sf!=of)) { goto L_820bbc; }
  /* 820a43 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a46 jg 0x820bbc */ if (!(zf|(sf!=of))) { goto L_820bbc; }
  /* 820a4c cmp edx, 0x15 */ { uint32_t a = edx, b = 0x15u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a4f jb 0x820a9a */ if (cf) { goto L_820a9a; }
  /* 820a51 cmp edx, 0x31 */ { uint32_t a = edx, b = 0x31u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a54 ja 0x820a9a */ if (!(cf|zf)) { goto L_820a9a; }
  /* 820a56 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820a58 add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 820a5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 820a5c mov ecx, 0x14 */ ecx = 0x14u;
  /* 820a61 mov edi, 0x987a20 */ edi = 0x987a20u;
  /* 820a66 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 820a68 mov edi, dword ptr [0x86f310] */ edi = LD32((uint32_t)(0x86f310u));
  /* 820a6e lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 820a72 push 0x87ae44 */ { uint32_t v = 0x87ae44u; esp -= 4; ST32(esp, v); }
  /* 820a77 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820a78 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820a7au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820a7a lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 820a7e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 820a7f add esi, 0x12994 */ { uint32_t a = esi, b = 0x12994u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820a85 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820a86 push 0x987a20 */ { uint32_t v = 0x987a20u; esp -= 4; ST32(esp, v); }
  /* 820a8b call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820a8du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820a8d add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820a90 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820a91 mov eax, 0x987a20 */ eax = 0x987a20u;
  /* 820a96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820a97 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820a9a:
  /* 820a9a cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820a9d jb 0x820b57 */ if (cf) { goto L_820b57; }
  /* 820aa3 cmp edx, 0x10 */ { uint32_t a = edx, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820aa6 ja 0x820b57 */ if (!(cf|zf)) { goto L_820b57; }
  /* 820aac xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820aae cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ab1 mov ecx, 0x14 */ ecx = 0x14u;
  /* 820ab6 mov edi, 0x9879d0 */ edi = 0x9879d0u;
  /* 820abb rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 820abd jne 0x820ac6 */ if (!zf) { goto L_820ac6; }
  /* 820abf push 0x8eba74 */ { uint32_t v = 0x8eba74u; esp -= 4; ST32(esp, v); }
  /* 820ac4 jmp 0x820ae8 */ goto L_820ae8;
L_820ac6:
  /* 820ac6 cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ac9 jne 0x820ad2 */ if (!zf) { goto L_820ad2; }
  /* 820acb push 0x8eba70 */ { uint32_t v = 0x8eba70u; esp -= 4; ST32(esp, v); }
  /* 820ad0 jmp 0x820ae8 */ goto L_820ae8;
L_820ad2:
  /* 820ad2 cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ad5 jne 0x820ade */ if (!zf) { goto L_820ade; }
  /* 820ad7 push 0x8eba6c */ { uint32_t v = 0x8eba6cu; esp -= 4; ST32(esp, v); }
  /* 820adc jmp 0x820ae8 */ goto L_820ae8;
L_820ade:
  /* 820ade cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ae1 jne 0x820b07 */ if (!zf) { goto L_820b07; }
  /* 820ae3 push 0x8eba68 */ { uint32_t v = 0x8eba68u; esp -= 4; ST32(esp, v); }
L_820ae8:
  /* 820ae8 add esi, 0x12976 */ { uint32_t a = esi, b = 0x12976u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820aee push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820aef push 0x9879d0 */ { uint32_t v = 0x9879d0u; esp -= 4; ST32(esp, v); }
  /* 820af4 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x820afau); SYNC_IN; }
  /* 820afa add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820afd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820afe mov eax, 0x9879d0 */ eax = 0x9879d0u;
  /* 820b03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820b04 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820b07:
  /* 820b07 mov edi, dword ptr [0x86f310] */ edi = LD32((uint32_t)(0x86f310u));
  /* 820b0d lea eax, [edx - 1] */ eax = (uint32_t)(edx + 0xffffffffu);
  /* 820b10 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820b12 jne 0x820b24 */ if (!zf) { goto L_820b24; }
  /* 820b14 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 820b16 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820b17 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820b18 push 0x8eba64 */ { uint32_t v = 0x8eba64u; esp -= 4; ST32(esp, v); }
  /* 820b1d lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 820b21 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 820b22 jmp 0x820b32 */ goto L_820b32;
L_820b24:
  /* 820b24 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 820b26 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820b27 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820b28 push 0x8eba60 */ { uint32_t v = 0x8eba60u; esp -= 4; ST32(esp, v); }
  /* 820b2d lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 820b31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
L_820b32:
  /* 820b32 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820b34u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820b34 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820b37 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 820b3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 820b3c add esi, 0x12976 */ { uint32_t a = esi, b = 0x12976u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820b42 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820b43 push 0x9879d0 */ { uint32_t v = 0x9879d0u; esp -= 4; ST32(esp, v); }
  /* 820b48 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820b4au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820b4a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820b4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820b4e mov eax, 0x9879d0 */ eax = 0x9879d0u;
  /* 820b53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820b54 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820b57:
  /* 820b57 cmp edx, 0x11 */ { uint32_t a = edx, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820b5a jb 0x820bbc */ if (cf) { goto L_820bbc; }
  /* 820b5c cmp edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820b5f ja 0x820bbc */ if (!(cf|zf)) { goto L_820bbc; }
  /* 820b61 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820b63 cmp edx, 0x11 */ { uint32_t a = edx, b = 0x11u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820b66 mov ecx, 0x14 */ ecx = 0x14u;
  /* 820b6b mov edi, 0x987980 */ edi = 0x987980u;
  /* 820b70 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 820b72 jne 0x820b7b */ if (!zf) { goto L_820b7b; }
  /* 820b74 push 0x8eba78 */ { uint32_t v = 0x8eba78u; esp -= 4; ST32(esp, v); }
  /* 820b79 jmp 0x820b9d */ goto L_820b9d;
L_820b7b:
  /* 820b7b cmp edx, 0x12 */ { uint32_t a = edx, b = 0x12u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820b7e jne 0x820b87 */ if (!zf) { goto L_820b87; }
  /* 820b80 push 0x8eba7c */ { uint32_t v = 0x8eba7cu; esp -= 4; ST32(esp, v); }
  /* 820b85 jmp 0x820b9d */ goto L_820b9d;
L_820b87:
  /* 820b87 cmp edx, 0x13 */ { uint32_t a = edx, b = 0x13u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820b8a jne 0x820b93 */ if (!zf) { goto L_820b93; }
  /* 820b8c push 0x8eba80 */ { uint32_t v = 0x8eba80u; esp -= 4; ST32(esp, v); }
  /* 820b91 jmp 0x820b9d */ goto L_820b9d;
L_820b93:
  /* 820b93 cmp edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820b96 jne 0x820bb2 */ if (!zf) { goto L_820bb2; }
  /* 820b98 push 0x8eba84 */ { uint32_t v = 0x8eba84u; esp -= 4; ST32(esp, v); }
L_820b9d:
  /* 820b9d add esi, 0x129b2 */ { uint32_t a = esi, b = 0x129b2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820ba3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820ba4 push 0x987980 */ { uint32_t v = 0x987980u; esp -= 4; ST32(esp, v); }
  /* 820ba9 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x820bafu); SYNC_IN; }
  /* 820baf add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_820bb2:
  /* 820bb2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820bb3 mov eax, 0x987980 */ eax = 0x987980u;
  /* 820bb8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820bb9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820bbc:
  /* 820bbc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820bbd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820bbf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820bc0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_820bc3:
  /* 820bc3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820bc5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820bc6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x820890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_820bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26238);
  /* 820bd0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820bd3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 820bd4 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 820bd8 mov eax, dword ptr [ebx + 0x18] */ eax = LD32((uint32_t)(ebx + 0x18u));
  /* 820bdb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820bdc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 820bdd mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 820be1 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 820be5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 820be6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 820be8 mov esi, ecx */ esi = ecx;
  /* 820bea mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 820bec push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 820bed mov dword ptr [esp + 0x18], 0x18 */ ST32((uint32_t)(esp + 0x18u), 0x18u);
  /* 820bf5 mov dword ptr [esp + 0x1c], 0x10 */ ST32((uint32_t)(esp + 0x1cu), 0x10u);
  /* 820bfd mov dword ptr [esp + 0x24], 2 */ ST32((uint32_t)(esp + 0x24u), 0x2u);
  /* 820c05 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 820c09 mov dword ptr [esp + 0x28], 0xfffffc18 */ ST32((uint32_t)(esp + 0x28u), 0xfffffc18u);
  /* 820c11 mov dword ptr [esp + 0x2c], 0x3e8 */ ST32((uint32_t)(esp + 0x2cu), 0x3e8u);
  /* 820c19 call dword ptr [ecx + 0x18] */ { uint32_t t = LD32((uint32_t)(ecx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820c1cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820c1c mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 820c1f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820c21 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820c23 jne 0x820c2a */ if (!zf) { goto L_820c2a; }
  /* 820c25 mov eax, 1 */ eax = 0x1u;
L_820c2a:
  /* 820c2a test byte ptr [ebx + 0x1c], 1 */ { uint32_t A = (uint32_t)(ebx + 0x1cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820c2e je 0x820c4d */ if (zf) { goto L_820c4d; }
  /* 820c30 mov ecx, dword ptr [esi + eax*4 + 0x64] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x64u));
  /* 820c34 cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820c37 jae 0x820c4d */ if (!cf) { goto L_820c4d; }
  /* 820c39 mov edx, dword ptr [ebx + 0x128] */ edx = LD32((uint32_t)(ebx + 0x128u));
  /* 820c3f lea ecx, [ecx + eax*2] */ ecx = (uint32_t)(ecx + eax*2);
  /* 820c42 mov dword ptr [esi + ecx*4 + 0x8c], edx */ ST32((uint32_t)(esi + ecx*4 + 0x8cu), edx);
  /* 820c49 inc dword ptr [esi + eax*4 + 0x64] */ { uint32_t A = (uint32_t)(esi + eax*4 + 0x64u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_820c4d:
  /* 820c4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820c4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820c4f mov eax, 1 */ eax = 0x1u;
  /* 820c54 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 820c55 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820c58 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x820bd0u); RC_RETCHK(ebp, 0x820bd0u); RC_RETCHK(esi, 0x820bd0u); RC_RETCHK(edi, 0x820bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_820c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26239);
  /* 820c60 jmp 0x81fdd0 */ BARRIER; goto L_81fdd0;
L_81fdd0:
  /* 81fdd0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 81fdd1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 81fdd2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 81fdd3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 81fdd4 mov edi, ecx */ edi = ecx;
  /* 81fdd6 lea esi, [edi + 0x3c] */ esi = (uint32_t)(edi + 0x3cu);
  /* 81fdd9 mov ebp, 4 */ ebp = 0x4u;
  /* 81fdde xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_81fde0:
  /* 81fde0 mov eax, dword ptr [esi - 0x28] */ eax = LD32((uint32_t)(esi + 0xffffffd8u));
  /* 81fde3 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fde5 je 0x81fdf0 */ if (zf) { goto L_81fdf0; }
  /* 81fde7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81fde9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fdea call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fdedu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fded mov dword ptr [esi - 0x28], ebx */ ST32((uint32_t)(esi + 0xffffffd8u), ebx);
L_81fdf0:
  /* 81fdf0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 81fdf2 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fdf4 je 0x81fdfe */ if (zf) { goto L_81fdfe; }
  /* 81fdf6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81fdf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fdf9 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fdfcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fdfc mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
L_81fdfe:
  /* 81fdfe add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 81fe01 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 81fe02 jne 0x81fde0 */ if (!zf) { BARRIER; goto L_81fde0; }
  /* 81fe04 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 81fe07 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fe09 je 0x81fe14 */ if (zf) { goto L_81fe14; }
  /* 81fe0b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 81fe0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fe0e call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fe11u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fe11 mov dword ptr [edi + 0xc], ebx */ ST32((uint32_t)(edi + 0xcu), ebx);
L_81fe14:
  /* 81fe14 mov eax, dword ptr [edi + 0x27ec] */ eax = LD32((uint32_t)(edi + 0x27ecu));
  /* 81fe1a cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 81fe1c je 0x81fe2a */ if (zf) { goto L_81fe2a; }
  /* 81fe1e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 81fe20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 81fe21 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x81fe24u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 81fe24 mov dword ptr [edi + 0x27ec], ebx */ ST32((uint32_t)(edi + 0x27ecu), ebx);
L_81fe2a:
  /* 81fe2a mov byte ptr [edi + 0x2890], bl */ ST8((uint32_t)(edi + 0x2890u), (ebx & 0xffu));
  /* 81fe30 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 81fe31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 81fe32 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 81fe33 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 81fe34 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_820c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26240);
  /* 820c70 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820c73 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 820c74 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 820c75 mov ebx, ecx */ ebx = ecx;
  /* 820c77 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 820c7a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820c7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 820c7c lea ebp, [ebx + 0x25ec] */ ebp = (uint32_t)(ebx + 0x25ecu);
  /* 820c82 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 820c83 lea edi, [ebx + 0x26ec] */ edi = (uint32_t)(ebx + 0x26ecu);
  /* 820c89 mov ecx, 0x40 */ ecx = 0x40u;
  /* 820c8e mov esi, ebp */ esi = ebp;
  /* 820c90 push 0x100 */ { uint32_t v = 0x100u; esp -= 4; ST32(esp, v); }
  /* 820c95 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 820c97 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 820c99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820c9a mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 820c9e call dword ptr [ecx + 0x24] */ { uint32_t t = LD32((uint32_t)(ecx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820ca1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820ca1 cmp eax, 0x8007001e */ { uint32_t a = eax, b = 0x8007001eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ca6 je 0x820caf */ if (zf) { goto L_820caf; }
  /* 820ca8 cmp eax, 0x8007000c */ { uint32_t a = eax, b = 0x8007000cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820cad jne 0x820cd8 */ if (!zf) { goto L_820cd8; }
L_820caf:
  /* 820caf mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 820cb2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 820cb4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820cb5 call dword ptr [edx + 0x1c] */ { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820cb8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820cb8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820cba jl 0x820ccd */ if ((sf!=of)) { goto L_820ccd; }
  /* 820cbc mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 820cbf mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 820cc1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 820cc2 push 0x100 */ { uint32_t v = 0x100u; esp -= 4; ST32(esp, v); }
  /* 820cc7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820cc8 call dword ptr [ecx + 0x24] */ { uint32_t t = LD32((uint32_t)(ecx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820ccbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820ccb jmp 0x820cd8 */ goto L_820cd8;
L_820ccd:
  /* 820ccd mov ecx, 0x40 */ ecx = 0x40u;
  /* 820cd2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820cd4 mov edi, ebp */ edi = ebp;
  /* 820cd6 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
L_820cd8:
  /* 820cd8 mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 820cdb xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 820cdd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820cdf je 0x820dc6 */ if (zf) { goto L_820dc6; }
  /* 820ce5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 820ce7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820ce8 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820cebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820ceb cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ced jge 0x820d09 */ if ((sf==of)) { goto L_820d09; }
  /* 820cef mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 820cf2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 820cf4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820cf5 call dword ptr [ecx + 0x1c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820cf8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820cf8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820cfa jl 0x820d41 */ if ((sf!=of)) { goto L_820d41; }
  /* 820cfc mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 820cff mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 820d01 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820d02 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820d05u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820d05 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820d07 jl 0x820d41 */ if ((sf!=of)) { goto L_820d41; }
L_820d09:
  /* 820d09 lea esi, [ebx + 0x4c4] */ esi = (uint32_t)(ebx + 0x4c4u);
  /* 820d0f mov ecx, esi */ ecx = esi;
  /* 820d11 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 820d13 lea eax, [ebx + 0x4d8] */ eax = (uint32_t)(ebx + 0x4d8u);
  /* 820d19 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 820d1b mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 820d1e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 820d21 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 820d24 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 820d27 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 820d2a mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 820d2d mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 820d30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820d31 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 820d34 mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 820d37 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 820d39 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 820d3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820d3c call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820d3fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820d3f jmp 0x820d7d */ goto L_820d7d;
L_820d41:
  /* 820d41 lea esi, [ebx + 0x4c4] */ esi = (uint32_t)(ebx + 0x4c4u);
  /* 820d47 mov ecx, esi */ ecx = esi;
  /* 820d49 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 820d4b lea eax, [ebx + 0x4d8] */ eax = (uint32_t)(ebx + 0x4d8u);
  /* 820d51 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 820d53 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 820d56 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 820d59 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 820d5c mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 820d5f mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 820d62 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 820d65 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 820d68 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 820d6b xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 820d6d mov eax, esi */ eax = esi;
  /* 820d6f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 820d71 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 820d74 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 820d77 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 820d7a mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
L_820d7d:
  /* 820d7d cmp byte ptr [ebx], 0 */ { uint32_t A = (uint32_t)(ebx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820d80 je 0x820dc6 */ if (zf) { goto L_820dc6; }
  /* 820d82 cmp dword ptr [esi], edi */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820d84 jne 0x820d96 */ if (!zf) { goto L_820d96; }
  /* 820d86 mov eax, dword ptr [0x987bc4] */ eax = LD32((uint32_t)(0x987bc4u));
  /* 820d8b cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820d8d je 0x820d96 */ if (zf) { goto L_820d96; }
  /* 820d8f cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 820d90 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820d92 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 820d94 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_820d96:
  /* 820d96 cmp dword ptr [ebx + 0x4c8], edi */ { uint32_t A = (uint32_t)(ebx + 0x4c8u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820d9c mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 820d9e mov dword ptr [0x987bc4], ecx */ ST32((uint32_t)(0x987bc4u), ecx);
  /* 820da4 jne 0x820dba */ if (!zf) { goto L_820dba; }
  /* 820da6 mov eax, dword ptr [0x987bc0] */ eax = LD32((uint32_t)(0x987bc0u));
  /* 820dab cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820dad je 0x820dba */ if (zf) { goto L_820dba; }
  /* 820daf cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 820db0 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820db2 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 820db4 mov dword ptr [ebx + 0x4c8], eax */ ST32((uint32_t)(ebx + 0x4c8u), eax);
L_820dba:
  /* 820dba mov edx, dword ptr [ebx + 0x4c8] */ edx = LD32((uint32_t)(ebx + 0x4c8u));
  /* 820dc0 mov dword ptr [0x987bc0], edx */ ST32((uint32_t)(0x987bc0u), edx);
L_820dc6:
  /* 820dc6 lea eax, [ebx + 0x14] */ eax = (uint32_t)(ebx + 0x14u);
  /* 820dc9 mov dword ptr [ebx + 0x129d4], edi */ ST32((uint32_t)(ebx + 0x129d4u), edi);
  /* 820dcf mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 820dd3 lea ebp, [ebx + 0x4fc] */ ebp = (uint32_t)(ebx + 0x4fcu);
  /* 820dd9 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 820ddd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_820de0:
  /* 820de0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 820de4 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 820de6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820de8 je 0x820e48 */ if (zf) { goto L_820e48; }
  /* 820dea lea ebx, [ebp - 4] */ ebx = (uint32_t)(ebp + 0xfffffffcu);
  /* 820ded lea edi, [ebp + 0xa9c] */ edi = (uint32_t)(ebp + 0xa9cu);
  /* 820df3 mov ecx, 0x44 */ ecx = 0x44u;
  /* 820df8 mov esi, ebx */ esi = ebx;
  /* 820dfa rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 820dfc mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 820dfe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820dff call dword ptr [ecx + 0x64] */ { uint32_t t = LD32((uint32_t)(ecx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820e02u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820e02 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820e04 jge 0x820eae */ if ((sf==of)) { goto L_820eae; }
  /* 820e0a mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 820e0e mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 820e10 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 820e12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820e13 call dword ptr [edx + 0x1c] */ { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820e16u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820e16 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820e18 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820e1a jl 0x820e2c */ if ((sf!=of)) { goto L_820e2c; }
  /* 820e1c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 820e1e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 820e20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820e21 call dword ptr [ecx + 0x64] */ { uint32_t t = LD32((uint32_t)(ecx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820e24u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820e24 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820e26 jge 0x820eb0 */ if ((sf==of)) { goto L_820eb0; }
L_820e2c:
  /* 820e2c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820e2e mov edi, ebx */ edi = ebx;
  /* 820e30 mov ecx, 0x44 */ ecx = 0x44u;
  /* 820e35 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 820e37 mov eax, 0xffff */ eax = 0xffffu;
  /* 820e3c mov dword ptr [ebp + 0x1c], eax */ ST32((uint32_t)(ebp + 0x1cu), eax);
  /* 820e3f mov dword ptr [ebp + 0x20], eax */ ST32((uint32_t)(ebp + 0x20u), eax);
  /* 820e42 mov dword ptr [ebp + 0x24], eax */ ST32((uint32_t)(ebp + 0x24u), eax);
  /* 820e45 mov dword ptr [ebp + 0x28], eax */ ST32((uint32_t)(ebp + 0x28u), eax);
L_820e48:
  /* 820e48 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 820e4c mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 820e50 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820e51 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820e54 add ebp, 0x110 */ { uint32_t a = ebp, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 820e5a cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820e5d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 820e61 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 820e65 jb 0x820de0 */ if (cf) { BARRIER; goto L_820de0; }
  /* 820e6b mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 820e6f mov al, byte ptr [edi + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x8u))) & 0xffu) << 0);
  /* 820e72 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820e74 je 0x821180 */ if (zf) { goto L_821180; }
  /* 820e7a lea eax, [edi + 0x24ec] */ eax = (uint32_t)(edi + 0x24ecu);
  /* 820e80 lea ecx, [edi + 0x25ec] */ ecx = (uint32_t)(edi + 0x25ecu);
  /* 820e86 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 820e88 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 820e8a mov esi, 0x100 */ esi = 0x100u;
  /* 820e8f nop  */ 
L_820e90:
  /* 820e90 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820e92 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820e94 je 0x820f67 */ if (zf) { goto L_820f67; }
  /* 820e9a cmp byte ptr [ecx + eax], dl */ { uint32_t A = (uint32_t)(ecx + eax); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820e9d jne 0x820f64 */ if (!zf) { goto L_820f64; }
  /* 820ea3 mov byte ptr [ecx + eax], 0 */ ST8((uint32_t)(ecx + eax), 0x0u);
  /* 820ea7 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 820ea9 jmp 0x820f67 */ goto L_820f67;
L_820eae:
  /* 820eae xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_820eb0:
  /* 820eb0 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 820eb4 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 820eb6 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 820eb8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 820eb9 push 0x110 */ { uint32_t v = 0x110u; esp -= 4; ST32(esp, v); }
  /* 820ebe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 820ebf call dword ptr [ecx + 0x24] */ { uint32_t t = LD32((uint32_t)(ecx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820ec2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820ec2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ec4 jl 0x820e2c */ if ((sf!=of)) { BARRIER; goto L_820e2c; }
  /* 820eca mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 820ece mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 820ed1 cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ed3 jle 0x820f4e */ if ((zf|(sf!=of))) { goto L_820f4e; }
  /* 820ed5 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 820ed7 mov edi, ecx */ edi = ecx;
  /* 820ed9 neg edi */ { uint32_t a = edi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 820edb cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820edd jle 0x820ee5 */ if ((zf|(sf!=of))) { goto L_820ee5; }
  /* 820edf cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ee1 jge 0x820ee5 */ if ((sf==of)) { goto L_820ee5; }
  /* 820ee3 mov dword ptr [ebx], esi */ ST32((uint32_t)(ebx), esi);
L_820ee5:
  /* 820ee5 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 820ee8 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 820eeb mov edi, edx */ edi = edx;
  /* 820eed neg edi */ { uint32_t a = edi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 820eef cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ef1 jle 0x820efa */ if ((zf|(sf!=of))) { goto L_820efa; }
  /* 820ef3 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820ef5 jge 0x820efa */ if ((sf==of)) { goto L_820efa; }
  /* 820ef7 mov dword ptr [ebp], esi */ ST32((uint32_t)(ebp), esi);
L_820efa:
  /* 820efa mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 820efd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 820f00 mov edi, edx */ edi = edx;
  /* 820f02 neg edi */ { uint32_t a = edi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 820f04 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f06 jle 0x820f0f */ if ((zf|(sf!=of))) { goto L_820f0f; }
  /* 820f08 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f0a jge 0x820f0f */ if ((sf==of)) { goto L_820f0f; }
  /* 820f0c mov dword ptr [ebp + 4], esi */ ST32((uint32_t)(ebp + 0x4u), esi);
L_820f0f:
  /* 820f0f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 820f12 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 820f15 mov edi, edx */ edi = edx;
  /* 820f17 neg edi */ { uint32_t a = edi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 820f19 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f1b jle 0x820f24 */ if ((zf|(sf!=of))) { goto L_820f24; }
  /* 820f1d cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f1f jge 0x820f24 */ if ((sf==of)) { goto L_820f24; }
  /* 820f21 mov dword ptr [ebp + 8], esi */ ST32((uint32_t)(ebp + 0x8u), esi);
L_820f24:
  /* 820f24 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 820f27 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 820f2a mov edi, edx */ edi = edx;
  /* 820f2c neg edi */ { uint32_t a = edi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 820f2e cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f30 jle 0x820f39 */ if ((zf|(sf!=of))) { goto L_820f39; }
  /* 820f32 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f34 jge 0x820f39 */ if ((sf==of)) { goto L_820f39; }
  /* 820f36 mov dword ptr [ebp + 0xc], esi */ ST32((uint32_t)(ebp + 0xcu), esi);
L_820f39:
  /* 820f39 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 820f3c mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 820f3f mov edi, edx */ edi = edx;
  /* 820f41 neg edi */ { uint32_t a = edi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 820f43 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f45 jle 0x820f4e */ if ((zf|(sf!=of))) { goto L_820f4e; }
  /* 820f47 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f49 jge 0x820f4e */ if ((sf==of)) { goto L_820f4e; }
  /* 820f4b mov dword ptr [ebp + 0x10], esi */ ST32((uint32_t)(ebp + 0x10u), esi);
L_820f4e:
  /* 820f4e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 820f52 mov edx, 1 */ edx = 0x1u;
  /* 820f57 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 820f59 or dword ptr [eax + 0x129d4], edx */ { uint32_t A = (uint32_t)(eax + 0x129d4u); uint32_t a = LD32(A), b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 820f5f jmp 0x820e48 */ BARRIER; goto L_820e48;
L_820f64:
  /* 820f64 mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
L_820f67:
  /* 820f67 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820f68 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 820f69 jne 0x820e90 */ if (!zf) { BARRIER; goto L_820e90; }
  /* 820f6f mov eax, dword ptr [edi + 0x1a38] */ eax = LD32((uint32_t)(edi + 0x1a38u));
  /* 820f75 mov ecx, dword ptr [edi + 0x4c4] */ ecx = LD32((uint32_t)(edi + 0x4c4u));
  /* 820f7b xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 820f7d cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f7f jne 0x820f8f */ if (!zf) { goto L_820f8f; }
  /* 820f81 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820f83 je 0x820f8f */ if (zf) { goto L_820f8f; }
  /* 820f85 mov dword ptr [edi + 0x4c4], ebp */ ST32((uint32_t)(edi + 0x4c4u), ebp);
  /* 820f8b mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 820f8d jmp 0x820f95 */ goto L_820f95;
L_820f8f:
  /* 820f8f mov dword ptr [edi + 0x1a38], ebp */ ST32((uint32_t)(edi + 0x1a38u), ebp);
L_820f95:
  /* 820f95 mov eax, dword ptr [edi + 0x1a3c] */ eax = LD32((uint32_t)(edi + 0x1a3cu));
  /* 820f9b cmp dword ptr [edi + 0x4c8], eax */ { uint32_t A = (uint32_t)(edi + 0x4c8u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820fa1 jne 0x820fb1 */ if (!zf) { goto L_820fb1; }
  /* 820fa3 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820fa5 je 0x820fb1 */ if (zf) { goto L_820fb1; }
  /* 820fa7 mov dword ptr [edi + 0x4c8], ebp */ ST32((uint32_t)(edi + 0x4c8u), ebp);
  /* 820fad mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 820faf jmp 0x820fb7 */ goto L_820fb7;
L_820fb1:
  /* 820fb1 mov dword ptr [edi + 0x1a3c], ebp */ ST32((uint32_t)(edi + 0x1a3cu), ebp);
L_820fb7:
  /* 820fb7 mov eax, dword ptr [edi + 0x1a40] */ eax = LD32((uint32_t)(edi + 0x1a40u));
  /* 820fbd cmp dword ptr [edi + 0x4cc], eax */ { uint32_t A = (uint32_t)(edi + 0x4ccu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820fc3 jne 0x820fd3 */ if (!zf) { goto L_820fd3; }
  /* 820fc5 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820fc7 je 0x820fd3 */ if (zf) { goto L_820fd3; }
  /* 820fc9 mov dword ptr [edi + 0x4cc], ebp */ ST32((uint32_t)(edi + 0x4ccu), ebp);
  /* 820fcf mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 820fd1 jmp 0x820fd9 */ goto L_820fd9;
L_820fd3:
  /* 820fd3 mov dword ptr [edi + 0x1a40], ebp */ ST32((uint32_t)(edi + 0x1a40u), ebp);
L_820fd9:
  /* 820fd9 lea eax, [edi + 0x1a44] */ eax = (uint32_t)(edi + 0x1a44u);
  /* 820fdf mov edx, 8 */ edx = 0x8u;
L_820fe4:
  /* 820fe4 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 820fe6 cmp byte ptr [eax - 0x1574], cl */ { uint32_t A = (uint32_t)(eax + 0xffffea8cu); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820fec jne 0x820ffd */ if (!zf) { goto L_820ffd; }
  /* 820fee test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820ff0 je 0x820ffd */ if (zf) { goto L_820ffd; }
  /* 820ff2 mov byte ptr [eax - 0x1574], 0 */ ST8((uint32_t)(eax + 0xffffea8cu), 0x0u);
  /* 820ff9 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 820ffb jmp 0x821000 */ goto L_821000;
L_820ffd:
  /* 820ffd mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
L_821000:
  /* 821000 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821001 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 821002 jne 0x820fe4 */ if (!zf) { BARRIER; goto L_820fe4; }
  /* 821004 lea ecx, [edi + 0x14] */ ecx = (uint32_t)(edi + 0x14u);
  /* 821007 lea eax, [edi + 0x1a4c] */ eax = (uint32_t)(edi + 0x1a4cu);
  /* 82100d mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 821011 mov dword ptr [esp + 0x10], 0xa */ ST32((uint32_t)(esp + 0x10u), 0xau);
  /* 821019 lea esp, [esp] */ esp = (uint32_t)(esp);
L_821020:
  /* 821020 cmp dword ptr [ecx], ebp */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821022 je 0x821158 */ if (zf) { goto L_821158; }
  /* 821028 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82102a cmp dword ptr [eax - 0x1554], ecx */ { uint32_t A = (uint32_t)(eax + 0xffffeaacu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821030 jne 0x821040 */ if (!zf) { goto L_821040; }
  /* 821032 cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821034 je 0x821040 */ if (zf) { goto L_821040; }
  /* 821036 mov dword ptr [eax - 0x1554], ebp */ ST32((uint32_t)(eax + 0xffffeaacu), ebp);
  /* 82103c mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 82103e jmp 0x821042 */ goto L_821042;
L_821040:
  /* 821040 mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
L_821042:
  /* 821042 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 821045 cmp dword ptr [eax - 0x1550], ecx */ { uint32_t A = (uint32_t)(eax + 0xffffeab0u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82104b jne 0x82105b */ if (!zf) { goto L_82105b; }
  /* 82104d cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82104f je 0x82105b */ if (zf) { goto L_82105b; }
  /* 821051 mov dword ptr [eax - 0x1550], ebp */ ST32((uint32_t)(eax + 0xffffeab0u), ebp);
  /* 821057 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 821059 jmp 0x82105e */ goto L_82105e;
L_82105b:
  /* 82105b mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
L_82105e:
  /* 82105e mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 821061 cmp dword ptr [eax - 0x154c], ecx */ { uint32_t A = (uint32_t)(eax + 0xffffeab4u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821067 jne 0x821077 */ if (!zf) { goto L_821077; }
  /* 821069 cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82106b je 0x821077 */ if (zf) { goto L_821077; }
  /* 82106d mov dword ptr [eax - 0x154c], ebp */ ST32((uint32_t)(eax + 0xffffeab4u), ebp);
  /* 821073 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 821075 jmp 0x82107a */ goto L_82107a;
L_821077:
  /* 821077 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
L_82107a:
  /* 82107a mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 82107d cmp dword ptr [eax - 0x1548], ecx */ { uint32_t A = (uint32_t)(eax + 0xffffeab8u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821083 jne 0x821093 */ if (!zf) { goto L_821093; }
  /* 821085 cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821087 je 0x821093 */ if (zf) { goto L_821093; }
  /* 821089 mov dword ptr [eax - 0x1548], ebp */ ST32((uint32_t)(eax + 0xffffeab8u), ebp);
  /* 82108f mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 821091 jmp 0x821096 */ goto L_821096;
L_821093:
  /* 821093 mov dword ptr [eax + 0xc], ebp */ ST32((uint32_t)(eax + 0xcu), ebp);
L_821096:
  /* 821096 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 821099 cmp dword ptr [eax - 0x1544], ecx */ { uint32_t A = (uint32_t)(eax + 0xffffeabcu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82109f jne 0x8210af */ if (!zf) { goto L_8210af; }
  /* 8210a1 cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8210a3 je 0x8210af */ if (zf) { goto L_8210af; }
  /* 8210a5 mov dword ptr [eax - 0x1544], ebp */ ST32((uint32_t)(eax + 0xffffeabcu), ebp);
  /* 8210ab mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 8210ad jmp 0x8210b2 */ goto L_8210b2;
L_8210af:
  /* 8210af mov dword ptr [eax + 0x10], ebp */ ST32((uint32_t)(eax + 0x10u), ebp);
L_8210b2:
  /* 8210b2 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 8210b5 cmp dword ptr [eax - 0x1540], ecx */ { uint32_t A = (uint32_t)(eax + 0xffffeac0u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8210bb jne 0x8210cb */ if (!zf) { goto L_8210cb; }
  /* 8210bd cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8210bf je 0x8210cb */ if (zf) { goto L_8210cb; }
  /* 8210c1 mov dword ptr [eax - 0x1540], ebp */ ST32((uint32_t)(eax + 0xffffeac0u), ebp);
  /* 8210c7 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 8210c9 jmp 0x8210ce */ goto L_8210ce;
L_8210cb:
  /* 8210cb mov dword ptr [eax + 0x14], ebp */ ST32((uint32_t)(eax + 0x14u), ebp);
L_8210ce:
  /* 8210ce lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 8210d1 mov esi, 2 */ esi = 0x2u;
L_8210d6:
  /* 8210d6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 8210d8 cmp dword ptr [ecx - 0x1554], edx */ { uint32_t A = (uint32_t)(ecx + 0xffffeaacu); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8210de jne 0x8210ee */ if (!zf) { goto L_8210ee; }
  /* 8210e0 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8210e2 je 0x8210ee */ if (zf) { goto L_8210ee; }
  /* 8210e4 mov dword ptr [ecx - 0x1554], ebp */ ST32((uint32_t)(ecx + 0xffffeaacu), ebp);
  /* 8210ea mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 8210ec jmp 0x8210f0 */ goto L_8210f0;
L_8210ee:
  /* 8210ee mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
L_8210f0:
  /* 8210f0 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8210f3 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8210f4 jne 0x8210d6 */ if (!zf) { BARRIER; goto L_8210d6; }
  /* 8210f6 lea ecx, [eax + 0x20] */ ecx = (uint32_t)(eax + 0x20u);
  /* 8210f9 mov esi, 4 */ esi = 0x4u;
  /* 8210fe mov edi, edi */ edi = edi;
L_821100:
  /* 821100 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 821102 cmp dword ptr [ecx - 0x1554], edx */ { uint32_t A = (uint32_t)(ecx + 0xffffeaacu); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821108 jne 0x82111d */ if (!zf) { goto L_82111d; }
  /* 82110a cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82110d je 0x82111d */ if (zf) { goto L_82111d; }
  /* 82110f mov dword ptr [ecx - 0x1554], 0xffff */ ST32((uint32_t)(ecx + 0xffffeaacu), 0xffffu);
  /* 821119 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 82111b jmp 0x821123 */ goto L_821123;
L_82111d:
  /* 82111d mov dword ptr [ecx], 0xffff */ ST32((uint32_t)(ecx), 0xffffu);
L_821123:
  /* 821123 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 821126 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 821127 jne 0x821100 */ if (!zf) { BARRIER; goto L_821100; }
  /* 821129 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82112b jmp 0x821130 */ goto L_821130;
L_821130:
  /* 821130 mov dl, byte ptr [eax + ecx + 0x30] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx + 0x30u))) & 0xffu) << 0);
  /* 821134 cmp byte ptr [eax + ecx - 0x1524], dl */ { uint32_t A = (uint32_t)(eax + ecx + 0xffffeadcu); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82113b jne 0x82114d */ if (!zf) { goto L_82114d; }
  /* 82113d test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82113f je 0x82114d */ if (zf) { goto L_82114d; }
  /* 821141 mov byte ptr [eax + ecx - 0x1524], 0 */ ST8((uint32_t)(eax + ecx + 0xffffeadcu), 0x0u);
  /* 821149 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 82114b jmp 0x821152 */ goto L_821152;
L_82114d:
  /* 82114d mov byte ptr [eax + ecx + 0x30], 0 */ ST8((uint32_t)(eax + ecx + 0x30u), 0x0u);
L_821152:
  /* 821152 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 821153 cmp ecx, 0x1e */ { uint32_t a = ecx, b = 0x1eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821156 jl 0x821130 */ if ((sf!=of)) { BARRIER; goto L_821130; }
L_821158:
  /* 821158 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 82115c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 821160 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 821163 add eax, 0x110 */ { uint32_t a = eax, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821168 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 821169 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 82116d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 821171 jne 0x821020 */ if (!zf) { BARRIER; goto L_821020; }
  /* 821177 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821179 jne 0x821182 */ if (!zf) { goto L_821182; }
  /* 82117b mov byte ptr [edi + 8], bl */ ST8((uint32_t)(edi + 0x8u), (ebx & 0xffu));
  /* 82117e jmp 0x821182 */ goto L_821182;
L_821180:
  /* 821180 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_821182:
  /* 821182 mov eax, dword ptr [edi + 0x129d0] */ eax = LD32((uint32_t)(edi + 0x129d0u));
  /* 821188 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82118a cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82118c jbe 0x8211ba */ if ((cf|zf)) { goto L_8211ba; }
  /* 82118e add edi, 0x129d8 */ { uint32_t a = edi, b = 0x129d8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_821194:
  /* 821194 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 821196 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821198 je 0x8211a8 */ if (zf) { goto L_8211a8; }
  /* 82119a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 82119e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 82119f add eax, 0x18 */ { uint32_t a = eax, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8211a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8211a3 call 0x8204c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(26230)) { c->esp -= 4; ST32(c->esp, 0x8211a8u); f_8204c0(c); RC_CHECKRET(0x8211a8u, 0x8204c0u, 0x8211a8u); } else rc_native(c, 0x8204c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
L_8211a8:
  /* 8211a8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 8211ac mov ecx, dword ptr [eax + 0x129d0] */ ecx = LD32((uint32_t)(eax + 0x129d0u));
  /* 8211b2 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8211b3 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 8211b6 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8211b8 jb 0x821194 */ if (cf) { BARRIER; goto L_821194; }
L_8211ba:
  /* 8211ba pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 8211bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8211bc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8211bd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 8211be add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8211c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x820c70u); RC_RETCHK(ebp, 0x820c70u); RC_RETCHK(esi, 0x820c70u); RC_RETCHK(edi, 0x820c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8211d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26241);
  /* 8211d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8211d4 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 8211d7 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 8211db mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 8211dd jmp 0x820bd0 */ BARRIER; goto L_820bd0;
L_820bd0:
  /* 820bd0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820bd3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 820bd4 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 820bd8 mov eax, dword ptr [ebx + 0x18] */ eax = LD32((uint32_t)(ebx + 0x18u));
  /* 820bdb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 820bdc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 820bdd mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 820be1 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 820be5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 820be6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 820be8 mov esi, ecx */ esi = ecx;
  /* 820bea mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 820bec push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 820bed mov dword ptr [esp + 0x18], 0x18 */ ST32((uint32_t)(esp + 0x18u), 0x18u);
  /* 820bf5 mov dword ptr [esp + 0x1c], 0x10 */ ST32((uint32_t)(esp + 0x1cu), 0x10u);
  /* 820bfd mov dword ptr [esp + 0x24], 2 */ ST32((uint32_t)(esp + 0x24u), 0x2u);
  /* 820c05 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 820c09 mov dword ptr [esp + 0x28], 0xfffffc18 */ ST32((uint32_t)(esp + 0x28u), 0xfffffc18u);
  /* 820c11 mov dword ptr [esp + 0x2c], 0x3e8 */ ST32((uint32_t)(esp + 0x2cu), 0x3e8u);
  /* 820c19 call dword ptr [ecx + 0x18] */ { uint32_t t = LD32((uint32_t)(ecx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x820c1cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 820c1c mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 820c1f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 820c21 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820c23 jne 0x820c2a */ if (!zf) { goto L_820c2a; }
  /* 820c25 mov eax, 1 */ eax = 0x1u;
L_820c2a:
  /* 820c2a test byte ptr [ebx + 0x1c], 1 */ { uint32_t A = (uint32_t)(ebx + 0x1cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 820c2e je 0x820c4d */ if (zf) { goto L_820c4d; }
  /* 820c30 mov ecx, dword ptr [esi + eax*4 + 0x64] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x64u));
  /* 820c34 cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 820c37 jae 0x820c4d */ if (!cf) { goto L_820c4d; }
  /* 820c39 mov edx, dword ptr [ebx + 0x128] */ edx = LD32((uint32_t)(ebx + 0x128u));
  /* 820c3f lea ecx, [ecx + eax*2] */ ecx = (uint32_t)(ecx + eax*2);
  /* 820c42 mov dword ptr [esi + ecx*4 + 0x8c], edx */ ST32((uint32_t)(esi + ecx*4 + 0x8cu), edx);
  /* 820c49 inc dword ptr [esi + eax*4 + 0x64] */ { uint32_t A = (uint32_t)(esi + eax*4 + 0x64u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_820c4d:
  /* 820c4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 820c4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 820c4f mov eax, 1 */ eax = 0x1u;
  /* 820c54 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 820c55 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 820c58 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x8211d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_8211f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26242);
  /* 8211f0 sub esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8211f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8211f4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8211f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8211f6 mov ebp, ecx */ ebp = ecx;
  /* 8211f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 8211f9 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 821201 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821203 lea edx, [ebp + 0x27f0] */ edx = (uint32_t)(ebp + 0x27f0u);
  /* 821209 lea esp, [esp] */ esp = (uint32_t)(esp);
L_821210:
  /* 821210 mov edi, dword ptr [esp + 0x6c] */ edi = LD32((uint32_t)(esp + 0x6cu));
  /* 821214 mov ecx, 4 */ ecx = 0x4u;
  /* 821219 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 82121b mov esi, edx */ esi = edx;
  /* 82121d xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 82121f repe cmpsd dword ptr [esi], dword ptr es:[edi] */ while (ecx) { { uint32_t a = LD32(esi), b = LD32(edi), r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); } esi += 4; edi += 4; ecx--; if (!zf) break; }
  /* 821221 je 0x821232 */ if (zf) { goto L_821232; }
  /* 821223 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821224 add edx, 0x10 */ { uint32_t a = edx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 821227 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82122a jb 0x821210 */ if (cf) { BARRIER; goto L_821210; }
  /* 82122c mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 821230 jmp 0x821238 */ goto L_821238;
L_821232:
  /* 821232 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821234 mov ebx, eax */ ebx = eax;
  /* 821236 jge 0x821286 */ if ((sf==of)) { goto L_821286; }
L_821238:
  /* 821238 mov al, byte ptr [ebp + 9] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x9u))) & 0xffu) << 0);
  /* 82123b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82123d je 0x82127e */ if (zf) { goto L_82127e; }
  /* 82123f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821241 lea ecx, [ebp + 0x14] */ ecx = (uint32_t)(ebp + 0x14u);
L_821244:
  /* 821244 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821247 je 0x821254 */ if (zf) { goto L_821254; }
  /* 821249 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82124a add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82124d cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821250 jb 0x821244 */ if (cf) { BARRIER; goto L_821244; }
  /* 821252 jmp 0x82127e */ goto L_82127e;
L_821254:
  /* 821254 lea ecx, [eax + 0x27f] */ ecx = (uint32_t)(eax + 0x27fu);
  /* 82125a mov ebx, eax */ ebx = eax;
  /* 82125c mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 821260 shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 821263 add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 821265 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821268 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 82126a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 82126c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 82126f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 821272 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 821275 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 821278 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 82127b mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
L_82127e:
  /* 82127e test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821280 jl 0x82145f */ if ((sf!=of)) { goto L_82145f; }
L_821286:
  /* 821286 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 82128a mov ecx, 4 */ ecx = 0x4u;
  /* 82128f lea esi, [ebx + 0x27f] */ esi = (uint32_t)(ebx + 0x27fu);
  /* 821295 shl esi, 4 */ { uint32_t a = esi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 821298 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82129a add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82129c mov edi, edx */ edi = edx;
  /* 82129e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8212a0 repe cmpsd dword ptr [esi], dword ptr es:[edi] */ while (ecx) { { uint32_t a = LD32(esi), b = LD32(edi), r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); } esi += 4; edi += 4; ecx--; if (!zf) break; }
  /* 8212a2 mov byte ptr [esp + 0x13], 0 */ ST8((uint32_t)(esp + 0x13u), 0x0u);
  /* 8212a7 jne 0x8212bc */ if (!zf) { goto L_8212bc; }
  /* 8212a9 mov eax, dword ptr [ebp + ebx*4 + 0x14] */ eax = LD32((uint32_t)(ebp + ebx*4 + 0x14u));
  /* 8212ad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8212af je 0x8212bc */ if (zf) { goto L_8212bc; }
  /* 8212b1 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 8212b5 mov byte ptr [esp + 0x13], 1 */ ST8((uint32_t)(esp + 0x13u), 0x1u);
  /* 8212ba jmp 0x8212d8 */ goto L_8212d8;
L_8212bc:
  /* 8212bc mov eax, dword ptr [ebp + 0x27ec] */ eax = LD32((uint32_t)(ebp + 0x27ecu));
  /* 8212c2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 8212c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8212c6 lea esi, [esp + 0x18] */ esi = (uint32_t)(esp + 0x18u);
  /* 8212ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8212cb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8212cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8212cd call dword ptr [ecx + 0xc] */ { uint32_t t = LD32((uint32_t)(ecx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8212d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8212d0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8212d2 jl 0x82145f */ if ((sf!=of)) { goto L_82145f; }
L_8212d8:
  /* 8212d8 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 8212da lea eax, [ebp + 0x27f0] */ eax = (uint32_t)(ebp + 0x27f0u);
L_8212e0:
  /* 8212e0 mov edi, dword ptr [esp + 0x6c] */ edi = LD32((uint32_t)(esp + 0x6cu));
  /* 8212e4 mov ecx, 4 */ ecx = 0x4u;
  /* 8212e9 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 8212eb mov esi, eax */ esi = eax;
  /* 8212ed xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8212ef repe cmpsd dword ptr [esi], dword ptr es:[edi] */ while (ecx) { { uint32_t a = LD32(esi), b = LD32(edi), r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); } esi += 4; edi += 4; ecx--; if (!zf) break; }
  /* 8212f1 je 0x82130b */ if (zf) { goto L_82130b; }
  /* 8212f3 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 8212f4 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8212f7 cmp ebx, 0xa */ { uint32_t a = ebx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8212fa jb 0x8212e0 */ if (cf) { BARRIER; goto L_8212e0; }
  /* 8212fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 8212fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8212fe pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8212ff mov eax, 1 */ eax = 0x1u;
  /* 821304 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 821305 add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 821308 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x8211f0u); RC_RETCHK(ebp, 0x8211f0u); RC_RETCHK(esi, 0x8211f0u); RC_RETCHK(edi, 0x8211f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82130b:
  /* 82130b cmp ebx, -1 */ { uint32_t a = ebx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82130e mov byte ptr [ebx + ebp + 0x4ec], 1 */ ST8((uint32_t)(ebx + ebp + 0x4ecu), 0x1u);
  /* 821316 je 0x82145f */ if (zf) { goto L_82145f; }
  /* 82131c mov eax, dword ptr [ebp + ebx*4 + 0x14] */ eax = LD32((uint32_t)(ebp + ebx*4 + 0x14u));
  /* 821320 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 821322 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821324 je 0x821334 */ if (zf) { goto L_821334; }
  /* 821326 mov cl, byte ptr [esp + 0x13] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 82132a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82132c jne 0x821334 */ if (!zf) { goto L_821334; }
  /* 82132e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 821330 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821331 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821334u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_821334:
  /* 821334 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 821338 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 82133c mov ecx, ebx */ ecx = ebx;
  /* 82133e imul ecx, ecx, 0x64 */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x64u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 821341 push 0x64 */ { uint32_t v = 0x64u; esp -= 4; ST32(esp, v); }
  /* 821343 add eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821346 mov dword ptr [ebp + ebx*4 + 0x14], edx */ ST32((uint32_t)(ebp + ebx*4 + 0x14u), edx);
  /* 82134a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82134b lea edx, [ecx + ebp + 0xdc] */ edx = (uint32_t)(ecx + ebp + 0xdcu);
  /* 821352 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 821353 call dword ptr [0x86f2d8] */ { uint32_t t = LD32((uint32_t)(0x86f2d8u)); SYNC_OUT; rc_call(c, t, 0x821359u); SYNC_IN; }
  /* 821359 mov al, byte ptr [esp + 0x1f] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1fu))) & 0xffu) << 0);
  /* 82135d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 821360 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821362 jne 0x82145f */ if (!zf) { goto L_82145f; }
  /* 821368 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 82136c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82136e push 0x8ebb0c */ { uint32_t v = 0x8ebb0cu; esp -= 4; ST32(esp, v); }
  /* 821373 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821374 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821377u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 821377 mov ecx, dword ptr [ebp + 0x2894] */ ecx = LD32((uint32_t)(ebp + 0x2894u));
  /* 82137d mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 821381 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 821383 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 821385 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 821386 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821387 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82138au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 82138a mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 82138e push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 821390 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 821394 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 821395 push 0x8211d0 */ { uint32_t v = 0x8211d0u; esp -= 4; ST32(esp, v); }
  /* 82139a mov dword ptr [esp + 0x24], ebp */ ST32((uint32_t)(esp + 0x24u), ebp);
  /* 82139e mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 8213a2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 8213a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8213a5 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8213a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8213a8 cmp dword ptr [ebp + ebx*4 + 0x64], esi */ { uint32_t A = (uint32_t)(ebp + ebx*4 + 0x64u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8213ac jbe 0x821455 */ if ((cf|zf)) { goto L_821455; }
  /* 8213b2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8213b4 mov ecx, 0xe */ ecx = 0xeu;
  /* 8213b9 lea edi, [esp + 0x30] */ edi = (uint32_t)(esp + 0x30u);
  /* 8213bd rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 8213bf or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8213c2 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 8213c6 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 8213ca mov edx, 4 */ edx = 0x4u;
  /* 8213cf lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 8213d3 lea ebx, [ebp + ebx*4 + 0x3c] */ ebx = (uint32_t)(ebp + ebx*4 + 0x3cu);
  /* 8213d7 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 8213db mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 8213dd cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8213df mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 8213e3 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 8213e7 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 8213eb lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 8213ef mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 8213f3 mov dword ptr [esp + 0x28], esi */ ST32((uint32_t)(esp + 0x28u), esi);
  /* 8213f7 mov dword ptr [esp + 0x2c], esi */ ST32((uint32_t)(esp + 0x2cu), esi);
  /* 8213fb mov dword ptr [esp + 0x6c], esi */ ST32((uint32_t)(esp + 0x6cu), esi);
  /* 8213ff mov dword ptr [esp + 0x30], 0x38 */ ST32((uint32_t)(esp + 0x30u), 0x38u);
  /* 821407 mov dword ptr [esp + 0x34], 0x12 */ ST32((uint32_t)(esp + 0x34u), 0x12u);
  /* 82140f mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 821413 mov dword ptr [esp + 0x40], 0x2710 */ ST32((uint32_t)(esp + 0x40u), 0x2710u);
  /* 82141b mov dword ptr [esp + 0x48], esi */ ST32((uint32_t)(esp + 0x48u), esi);
  /* 82141f mov dword ptr [esp + 0x4c], 2 */ ST32((uint32_t)(esp + 0x4cu), 0x2u);
  /* 821427 mov dword ptr [esp + 0x54], ecx */ ST32((uint32_t)(esp + 0x54u), ecx);
  /* 82142b mov dword ptr [esp + 0x58], esi */ ST32((uint32_t)(esp + 0x58u), esi);
  /* 82142f mov dword ptr [esp + 0x60], edx */ ST32((uint32_t)(esp + 0x60u), edx);
  /* 821433 mov dword ptr [esp + 0x64], esi */ ST32((uint32_t)(esp + 0x64u), esi);
  /* 821437 je 0x82143f */ if (zf) { goto L_82143f; }
  /* 821439 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82143b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82143c call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82143fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_82143f:
  /* 82143f mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 821443 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 821445 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 821446 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 821447 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 82144b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82144c push 0x8c0afc */ { uint32_t v = 0x8c0afcu; esp -= 4; ST32(esp, v); }
  /* 821451 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821452 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821455u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_821455:
  /* 821455 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 821459 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 82145b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82145c call dword ptr [edx + 0x1c] */ { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82145fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_82145f:
  /* 82145f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 821460 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821461 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 821462 mov eax, 1 */ eax = 0x1u;
  /* 821467 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 821468 add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82146b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x8211f0u); RC_RETCHK(ebp, 0x8211f0u); RC_RETCHK(esi, 0x8211f0u); RC_RETCHK(edi, 0x8211f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_821470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26243);
  /* 821470 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 821474 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 821478 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821479 call 0x8211f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26242)) { c->esp -= 4; ST32(c->esp, 0x82147eu); f_8211f0(c); RC_CHECKRET(0x82147eu, 0x8211f0u, 0x82147eu); } else rc_native(c, 0x8211f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 82147e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x821470u); RC_RETCHK(ebp, 0x821470u); RC_RETCHK(esi, 0x821470u); RC_RETCHK(edi, 0x821470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_821490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26244);
  /* 821490 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 821493 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 821494 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 821495 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 821496 mov esi, ecx */ esi = ecx;
  /* 821498 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82149a lea eax, [esi + 0x4ec] */ eax = (uint32_t)(esi + 0x4ecu);
  /* 8214a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 8214a2 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 8214a5 mov word ptr [eax + 8], cx */ ST16((uint32_t)(eax + 0x8u), (ecx & 0xffffu));
  /* 8214a9 mov al, byte ptr [esp + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x28u))) & 0xffu) << 0);
  /* 8214ad test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8214af push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 8214b0 mov byte ptr [esi + 9], al */ ST8((uint32_t)(esi + 0x9u), (eax & 0xffu));
  /* 8214b3 je 0x8214cb */ if (zf) { goto L_8214cb; }
  /* 8214b5 mov eax, dword ptr [esi + 0x27ec] */ eax = LD32((uint32_t)(esi + 0x27ecu));
  /* 8214bb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 8214bd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 8214bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8214c0 push 0x821470 */ { uint32_t v = 0x821470u; esp -= 4; ST32(esp, v); }
  /* 8214c5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 8214c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8214c8 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8214cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_8214cb:
  /* 8214cb mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 8214ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8214d0 jne 0x82151d */ if (!zf) { goto L_82151d; }
  /* 8214d2 mov eax, dword ptr [esi + 0x27ec] */ eax = LD32((uint32_t)(esi + 0x27ecu));
  /* 8214d8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 8214da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8214dc lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 8214e0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 8214e1 push 0x8c0b0c */ { uint32_t v = 0x8c0b0cu; esp -= 4; ST32(esp, v); }
  /* 8214e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8214e7 call dword ptr [ecx + 0xc] */ { uint32_t t = LD32((uint32_t)(ecx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8214eau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8214ea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8214ec jl 0x82151d */ if ((sf!=of)) { goto L_82151d; }
  /* 8214ee mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 8214f2 push 0x8ebb3c */ { uint32_t v = 0x8ebb3cu; esp -= 4; ST32(esp, v); }
  /* 8214f7 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 8214fa mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 8214fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8214fd call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 821500 mov ecx, dword ptr [esi + 0x2894] */ ecx = LD32((uint32_t)(esi + 0x2894u));
  /* 821506 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 82150a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 82150c push 0x16 */ { uint32_t v = 0x16u; esp -= 4; ST32(esp, v); }
  /* 82150e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82150f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821510 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821513u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 821513 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 821517 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 821519 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82151a call dword ptr [edx + 0x1c] */ { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82151du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_82151d:
  /* 82151d mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 821520 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821522 jne 0x82156f */ if (!zf) { goto L_82156f; }
  /* 821524 mov eax, dword ptr [esi + 0x27ec] */ eax = LD32((uint32_t)(esi + 0x27ecu));
  /* 82152a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82152c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 82152e lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 821532 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 821533 push 0x8c0b1c */ { uint32_t v = 0x8c0b1cu; esp -= 4; ST32(esp, v); }
  /* 821538 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821539 call dword ptr [ecx + 0xc] */ { uint32_t t = LD32((uint32_t)(ecx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82153cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 82153c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82153e jl 0x82156f */ if ((sf!=of)) { goto L_82156f; }
  /* 821540 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 821544 push 0x8ebb24 */ { uint32_t v = 0x8ebb24u; esp -= 4; ST32(esp, v); }
  /* 821549 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 82154c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82154e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82154f call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821552u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 821552 mov ecx, dword ptr [esi + 0x2894] */ ecx = LD32((uint32_t)(esi + 0x2894u));
  /* 821558 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 82155c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 82155e push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 821560 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 821561 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821562 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821565u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 821565 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 821569 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 82156b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82156c call dword ptr [edx + 0x1c] */ { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82156fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_82156f:
  /* 82156f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821571 lea ecx, [esi + 0x90] */ ecx = (uint32_t)(esi + 0x90u);
  /* 821577 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 82157b mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 82157f lea ebp, [esi + 0x3c] */ ebp = (uint32_t)(esi + 0x3cu);
  /* 821582 lea ebx, [esi + 0xf98] */ ebx = (uint32_t)(esi + 0xf98u);
  /* 821588 jmp 0x821590 */ goto L_821590;
L_821590:
  /* 821590 mov cl, byte ptr [esi + eax + 0x4ec] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + eax + 0x4ecu))) & 0xffu) << 0);
  /* 821597 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821599 jne 0x8215e8 */ if (!zf) { goto L_8215e8; }
  /* 82159b mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82159e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8215a0 je 0x8215e8 */ if (zf) { goto L_8215e8; }
  /* 8215a2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8215a4 mov ecx, 0x44 */ ecx = 0x44u;
  /* 8215a9 lea edi, [ebx - 0xaa0] */ edi = (uint32_t)(ebx + 0xfffff560u);
  /* 8215af rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 8215b1 mov ecx, 0x44 */ ecx = 0x44u;
  /* 8215b6 mov edi, ebx */ edi = ebx;
  /* 8215b8 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 8215ba mov eax, dword ptr [ebp - 0x28] */ eax = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 8215bd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 8215bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8215c0 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8215c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8215c3 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 8215c6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 8215c8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8215ca mov dword ptr [ebp - 0x28], edi */ ST32((uint32_t)(ebp + 0xffffffd8u), edi);
  /* 8215cd je 0x8215d5 */ if (zf) { goto L_8215d5; }
  /* 8215cf mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 8215d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8215d2 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8215d5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_8215d5:
  /* 8215d5 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 8215d9 mov dword ptr [eax - 4], edi */ ST32((uint32_t)(eax + 0xfffffffcu), edi);
  /* 8215dc mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 8215de mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 8215e2 mov dword ptr [ebp], edi */ ST32((uint32_t)(ebp), edi);
  /* 8215e5 mov dword ptr [ebp + 0x28], edi */ ST32((uint32_t)(ebp + 0x28u), edi);
L_8215e8:
  /* 8215e8 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 8215ec inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8215ed add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8215f0 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 8215f3 add ebx, 0x110 */ { uint32_t a = ebx, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 8215f9 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8215fc mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 821600 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 821604 jl 0x821590 */ if ((sf!=of)) { BARRIER; goto L_821590; }
  /* 821606 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821608 jmp 0x821610 */ goto L_821610;
L_821610:
  /* 821610 mov cl, byte ptr [esi + eax + 0x4ec] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + eax + 0x4ecu))) & 0xffu) << 0);
  /* 821617 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821619 je 0x821621 */ if (zf) { goto L_821621; }
  /* 82161b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82161c cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82161f jl 0x821610 */ if ((sf!=of)) { BARRIER; goto L_821610; }
L_821621:
  /* 821621 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821624 jge 0x8217ee */ if ((sf==of)) { goto L_8217ee; }
  /* 82162a lea edx, [esi + eax*8 + 0x90] */ edx = (uint32_t)(esi + eax*8 + 0x90u);
  /* 821631 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 821635 mov edx, eax */ edx = eax;
  /* 821637 imul edx, edx, 0x64 */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x64u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82163a lea edx, [edx + esi + 0xdc] */ edx = (uint32_t)(edx + esi + 0xdcu);
  /* 821641 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 821645 mov edx, eax */ edx = eax;
  /* 821647 imul edx, edx, 0x110 */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x110u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82164d lea ebp, [edx + esi + 0xf98] */ ebp = (uint32_t)(edx + esi + 0xf98u);
  /* 821654 mov edx, 0xfffffb15 */ edx = 0xfffffb15u;
  /* 821659 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82165b lea edi, [eax + 0x27f] */ edi = (uint32_t)(eax + 0x27fu);
  /* 821661 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 821664 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 821668 add edi, esi */ { uint32_t a = edi, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 82166a mov edx, 0xa */ edx = 0xau;
  /* 82166f lea ecx, [eax + esi + 0x4ec] */ ecx = (uint32_t)(eax + esi + 0x4ecu);
  /* 821676 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 821678 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 82167c lea ebx, [esi + eax*4 + 0x3c] */ ebx = (uint32_t)(esi + eax*4 + 0x3cu);
  /* 821680 mov dword ptr [esp + 0x2c], edi */ ST32((uint32_t)(esp + 0x2cu), edi);
  /* 821684 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 821688 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 82168c lea esp, [esp] */ esp = (uint32_t)(esp);
L_821690:
  /* 821690 cmp byte ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821693 jne 0x8217b0 */ if (!zf) { goto L_8217b0; }
  /* 821699 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 82169d lea edx, [eax + ecx] */ edx = (uint32_t)(eax + ecx);
  /* 8216a0 cmp edx, 0xa */ { uint32_t a = edx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8216a3 jge 0x8217b0 */ if ((sf==of)) { goto L_8217b0; }
  /* 8216a9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_8216b0:
  /* 8216b0 mov al, byte ptr [esi + edx + 0x4ec] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + edx + 0x4ecu))) & 0xffu) << 0);
  /* 8216b7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8216b9 jne 0x8216c6 */ if (!zf) { goto L_8216c6; }
  /* 8216bb inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8216bc cmp edx, 0xa */ { uint32_t a = edx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8216bf jl 0x8216b0 */ if ((sf!=of)) { BARRIER; goto L_8216b0; }
  /* 8216c1 jmp 0x8217b0 */ goto L_8217b0;
L_8216c6:
  /* 8216c6 mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
  /* 8216c9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8216cb lea edi, [ebp - 0xaa0] */ edi = (uint32_t)(ebp + 0xfffff560u);
  /* 8216d1 mov byte ptr [esi + edx + 0x4ec], 0 */ ST8((uint32_t)(esi + edx + 0x4ecu), 0x0u);
  /* 8216d9 mov ecx, 0x44 */ ecx = 0x44u;
  /* 8216de rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 8216e0 mov edi, ebp */ edi = ebp;
  /* 8216e2 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 8216e6 mov ecx, 0x44 */ ecx = 0x44u;
  /* 8216eb rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 8216ed mov ecx, edx */ ecx = edx;
  /* 8216ef imul ecx, ecx, 0x64 */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x64u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8216f2 lea edi, [ecx + esi + 0xdc] */ edi = (uint32_t)(ecx + esi + 0xdcu);
  /* 8216f9 mov eax, edi */ eax = edi;
  /* 8216fb sub ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 8216fd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_821700:
  /* 821700 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 821702 mov byte ptr [eax + ebp], cl */ ST8((uint32_t)(eax + ebp), (ecx & 0xffu));
  /* 821705 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821706 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821708 jne 0x821700 */ if (!zf) { BARRIER; goto L_821700; }
  /* 82170a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82170c mov ecx, 0x19 */ ecx = 0x19u;
  /* 821711 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 821713 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 821717 lea eax, [edx + 0x27f] */ eax = (uint32_t)(edx + 0x27fu);
  /* 82171d shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 821720 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821722 mov ecx, eax */ ecx = eax;
  /* 821724 mov ebp, dword ptr [ecx] */ ebp = LD32((uint32_t)(ecx));
  /* 821726 mov dword ptr [edi], ebp */ ST32((uint32_t)(edi), ebp);
  /* 821728 mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 82172b mov dword ptr [edi + 4], ebp */ ST32((uint32_t)(edi + 0x4u), ebp);
  /* 82172e mov ebp, dword ptr [ecx + 8] */ ebp = LD32((uint32_t)(ecx + 0x8u));
  /* 821731 mov dword ptr [edi + 8], ebp */ ST32((uint32_t)(edi + 0x8u), ebp);
  /* 821734 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 821737 mov dword ptr [edi + 0xc], ecx */ ST32((uint32_t)(edi + 0xcu), ecx);
  /* 82173a mov ecx, dword ptr [0x8c0aac] */ ecx = LD32((uint32_t)(0x8c0aacu));
  /* 821740 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 821742 mov ecx, dword ptr [0x8c0ab0] */ ecx = LD32((uint32_t)(0x8c0ab0u));
  /* 821748 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 82174b mov ecx, dword ptr [0x8c0ab4] */ ecx = LD32((uint32_t)(0x8c0ab4u));
  /* 821751 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 821754 mov ecx, dword ptr [0x8c0ab8] */ ecx = LD32((uint32_t)(0x8c0ab8u));
  /* 82175a mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 82175e mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 821761 mov eax, dword ptr [esi + edx*4 + 0x14] */ eax = LD32((uint32_t)(esi + edx*4 + 0x14u));
  /* 821765 mov dword ptr [ebx - 0x28], eax */ ST32((uint32_t)(ebx + 0xffffffd8u), eax);
  /* 821768 mov ecx, dword ptr [esi + edx*4 + 0x3c] */ ecx = LD32((uint32_t)(esi + edx*4 + 0x3cu));
  /* 82176c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82176e mov dword ptr [esi + edx*4 + 0x14], eax */ ST32((uint32_t)(esi + edx*4 + 0x14u), eax);
  /* 821772 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 821774 mov ecx, dword ptr [esi + edx*4 + 0x64] */ ecx = LD32((uint32_t)(esi + edx*4 + 0x64u));
  /* 821778 mov dword ptr [esi + edx*4 + 0x3c], eax */ ST32((uint32_t)(esi + edx*4 + 0x3cu), eax);
  /* 82177c mov dword ptr [ebx + 0x28], ecx */ ST32((uint32_t)(ebx + 0x28u), ecx);
  /* 82177f mov edi, dword ptr [esi + edx*8 + 0x8c] */ edi = LD32((uint32_t)(esi + edx*8 + 0x8cu));
  /* 821786 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 82178a mov dword ptr [esi + edx*4 + 0x64], eax */ ST32((uint32_t)(esi + edx*4 + 0x64u), eax);
  /* 82178e mov dword ptr [ecx - 4], edi */ ST32((uint32_t)(ecx + 0xfffffffcu), edi);
  /* 821791 mov edi, dword ptr [esi + edx*8 + 0x90] */ edi = LD32((uint32_t)(esi + edx*8 + 0x90u));
  /* 821798 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 82179a mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 82179e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 8217a2 mov dword ptr [esi + edx*8 + 0x8c], eax */ ST32((uint32_t)(esi + edx*8 + 0x8cu), eax);
  /* 8217a9 mov dword ptr [esi + edx*8 + 0x90], eax */ ST32((uint32_t)(esi + edx*8 + 0x90u), eax);
L_8217b0:
  /* 8217b0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 8217b4 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 8217b8 add eax, 0x64 */ { uint32_t a = eax, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8217bb add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 8217be mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 8217c2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 8217c6 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 8217c9 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8217ca add ebp, 0x110 */ { uint32_t a = ebp, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 8217d0 add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8217d3 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8217d4 mov dword ptr [esp + 0x2c], edi */ ST32((uint32_t)(esp + 0x2cu), edi);
  /* 8217d8 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 8217dc mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 8217e0 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 8217e4 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 8217e8 jne 0x821690 */ if (!zf) { BARRIER; goto L_821690; }
L_8217ee:
  /* 8217ee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 8217ef mov byte ptr [esi + 9], 0 */ ST8((uint32_t)(esi + 0x9u), 0x0u);
  /* 8217f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 8217f4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 8217f5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 8217f6 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8217f9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x821490u); RC_RETCHK(ebp, 0x821490u); RC_RETCHK(esi, 0x821490u); RC_RETCHK(edi, 0x821490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_821800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26245);
  /* 821800 sub esp, 0x110 */ { uint32_t a = esp, b = 0x110u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 821806 mov eax, dword ptr [0x956280] */ eax = LD32((uint32_t)(0x956280u));
  /* 82180b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 82180c mov esi, ecx */ esi = ecx;
  /* 82180e mov dword ptr [esp + 0x110], eax */ ST32((uint32_t)(esp + 0x110u), eax);
  /* 821815 mov al, byte ptr [esi + 0x2890] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x2890u))) & 0xffu) << 0);
  /* 82181b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82181d je 0x821837 */ if (zf) { goto L_821837; }
  /* 82181f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 821821 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821822 mov ecx, dword ptr [esp + 0x10c] */ ecx = LD32((uint32_t)(esp + 0x10cu));
  /* 821829 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x82182eu); f_8226c5(c); RC_CHECKRET(0x82182eu, 0x8226c5u, 0x82182eu); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82182e add esp, 0x110 */ { uint32_t a = esp, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 821834 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_821837:
  /* 821837 mov eax, dword ptr [esp + 0x118] */ eax = LD32((uint32_t)(esp + 0x118u));
  /* 82183e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821840 jne 0x82185a */ if (!zf) { goto L_82185a; }
  /* 821842 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 821844 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821845 mov ecx, dword ptr [esp + 0x10c] */ ecx = LD32((uint32_t)(esp + 0x10cu));
  /* 82184c call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x821851u); f_8226c5(c); RC_CHECKRET(0x821851u, 0x8226c5u, 0x821851u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 821851 add esp, 0x110 */ { uint32_t a = esp, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 821857 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_82185a:
  /* 82185a mov ecx, dword ptr [esi + 0x27ec] */ ecx = LD32((uint32_t)(esi + 0x27ecu));
  /* 821860 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821862 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 821863 lea edi, [esi + 0x27ec] */ edi = (uint32_t)(esi + 0x27ecu);
  /* 821869 jne 0x821d49 */ if (!zf) { goto L_821d49; }
  /* 82186f mov ecx, dword ptr [0x987944] */ ecx = LD32((uint32_t)(0x987944u));
  /* 821875 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821877 jne 0x821892 */ if (!zf) { goto L_821892; }
  /* 821879 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 82187a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 82187c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82187d mov ecx, dword ptr [esp + 0x10c] */ ecx = LD32((uint32_t)(esp + 0x10cu));
  /* 821884 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x821889u); f_8226c5(c); RC_CHECKRET(0x821889u, 0x8226c5u, 0x821889u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 821889 add esp, 0x110 */ { uint32_t a = esp, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82188f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_821892:
  /* 821892 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 821893 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 821894 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 821896 mov dword ptr [esi + 0x2894], eax */ ST32((uint32_t)(esi + 0x2894u), eax);
  /* 82189c call dword ptr [0x86f070] */ { uint32_t t = LD32((uint32_t)(0x86f070u)); SYNC_OUT; rc_call(c, t, 0x8218a2u); SYNC_IN; }
  /* 8218a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8218a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 8218a5 push 0x8c0bbc */ { uint32_t v = 0x8c0bbcu; esp -= 4; ST32(esp, v); }
  /* 8218aa push 0x800 */ { uint32_t v = 0x800u; esp -= 4; ST32(esp, v); }
  /* 8218af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8218b0 call dword ptr [0x987944] */ { uint32_t t = LD32((uint32_t)(0x987944u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8218b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8218b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8218b8 mov ecx, esi */ ecx = esi;
  /* 8218ba call 0x821490 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26244)) { c->esp -= 4; ST32(c->esp, 0x8218bfu); f_821490(c); RC_CHECKRET(0x8218bfu, 0x821490u, 0x8218bfu); } else rc_native(c, 0x821490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 8218bf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8218c1 mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 8218c6 mov ecx, 0x3f */ ecx = 0x3fu;
  /* 8218cb lea edi, [esp + 0x1d] */ edi = (uint32_t)(esp + 0x1du);
  /* 8218cf rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 8218d1 stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 8218d3 stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 8218d4 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 8218d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8218d9 call dword ptr [0x86f3e4] */ { uint32_t t = LD32((uint32_t)(0x86f3e4u)); SYNC_OUT; rc_call(c, t, 0x8218dfu); SYNC_IN; }
  /* 8218df mov ebx, dword ptr [0x86f3e0] */ ebx = LD32((uint32_t)(0x86f3e0u));
  /* 8218e5 mov edi, esi */ edi = esi;
  /* 8218e7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 8218eb sub edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 8218ed xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 8218ef add edi, 0x28a4 */ { uint32_t a = edi, b = 0x28a4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_8218f5:
  /* 8218f5 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 8218f7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 8218f9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 8218fa mov byte ptr [esp + 0x1d], 0 */ ST8((uint32_t)(esp + 0x1du), 0x0u);
  /* 8218ff call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821901u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 821901 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 821902 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x821904u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 821904 cmp al, 0xb4 */ { uint32_t a = (eax & 0xffu), b = 0xb4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821906 mov byte ptr [esp + 0x10], al */ ST8((uint32_t)(esp + 0x10u), (eax & 0xffu));
  /* 82190a jne 0x821913 */ if (!zf) { goto L_821913; }
  /* 82190c mov byte ptr [esp + 0x10], 0x27 */ ST8((uint32_t)(esp + 0x10u), 0x27u);
  /* 821911 jmp 0x82193d */ goto L_82193d;
L_821913:
  /* 821913 cmp al, 0x5b */ { uint32_t a = (eax & 0xffu), b = 0x5bu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821915 jne 0x82191e */ if (!zf) { goto L_82191e; }
  /* 821917 mov byte ptr [esp + 0x10], 0xab */ ST8((uint32_t)(esp + 0x10u), 0xabu);
  /* 82191c jmp 0x82193d */ goto L_82193d;
L_82191e:
  /* 82191e cmp al, 0x5d */ { uint32_t a = (eax & 0xffu), b = 0x5du, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821920 jne 0x821929 */ if (!zf) { goto L_821929; }
  /* 821922 mov byte ptr [esp + 0x10], 0xac */ ST8((uint32_t)(esp + 0x10u), 0xacu);
  /* 821927 jmp 0x82193d */ goto L_82193d;
L_821929:
  /* 821929 cmp al, 0x5f */ { uint32_t a = (eax & 0xffu), b = 0x5fu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82192b jne 0x821934 */ if (!zf) { goto L_821934; }
  /* 82192d mov byte ptr [esp + 0x10], 0xaa */ ST8((uint32_t)(esp + 0x10u), 0xaau);
  /* 821932 jmp 0x82193d */ goto L_82193d;
L_821934:
  /* 821934 cmp al, 0xba */ { uint32_t a = (eax & 0xffu), b = 0xbau, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821936 jne 0x82193d */ if (!zf) { goto L_82193d; }
  /* 821938 mov byte ptr [esp + 0x10], 0xb0 */ ST8((uint32_t)(esp + 0x10u), 0xb0u);
L_82193d:
  /* 82193d lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
L_821941:
  /* 821941 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 821943 mov byte ptr [edi + eax], cl */ ST8((uint32_t)(edi + eax), (ecx & 0xffu));
  /* 821946 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821947 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821949 jne 0x821941 */ if (!zf) { BARRIER; goto L_821941; }
  /* 82194b inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 82194c add edi, 0x100 */ { uint32_t a = edi, b = 0x100u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 821952 cmp ebp, 0x100 */ { uint32_t a = ebp, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821958 jb 0x8218f5 */ if (cf) { BARRIER; goto L_8218f5; }
  /* 82195a mov dword ptr [esi + 0x29a4], 0x435345 */ ST32((uint32_t)(esi + 0x29a4u), 0x435345u);
  /* 821964 mov eax, dword ptr [0x88f9cc] */ eax = LD32((uint32_t)(0x88f9ccu));
  /* 821969 lea edx, [esi + 0x36a4] */ edx = (uint32_t)(esi + 0x36a4u);
  /* 82196f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821971 mov cl, byte ptr [0x88f9d0] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f9d0u))) & 0xffu) << 0);
  /* 821977 mov byte ptr [edx + 4], cl */ ST8((uint32_t)(edx + 0x4u), (ecx & 0xffu));
  /* 82197a mov dword ptr [esi + 0x37a4], 0x424154 */ ST32((uint32_t)(esi + 0x37a4u), 0x424154u);
  /* 821984 mov eax, dword ptr [0x870200] */ eax = LD32((uint32_t)(0x870200u));
  /* 821989 lea edx, [esi + 0x44a4] */ edx = (uint32_t)(esi + 0x44a4u);
  /* 82198f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821991 mov cx, word ptr [0x870204] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x870204u))) & 0xffffu) << 0);
  /* 821998 mov word ptr [edx + 4], cx */ ST16((uint32_t)(edx + 0x4u), (ecx & 0xffffu));
  /* 82199c mov eax, dword ptr [0x88f9c0] */ eax = LD32((uint32_t)(0x88f9c0u));
  /* 8219a1 lea edx, [esi + 0xc5a4] */ edx = (uint32_t)(esi + 0xc5a4u);
  /* 8219a7 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 8219a9 mov cx, word ptr [0x88f9c4] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f9c4u))) & 0xffffu) << 0);
  /* 8219b0 mov word ptr [edx + 4], cx */ ST16((uint32_t)(edx + 0x4u), (ecx & 0xffffu));
  /* 8219b4 mov eax, dword ptr [0x88f9b8] */ eax = LD32((uint32_t)(0x88f9b8u));
  /* 8219b9 lea edx, [esi + 0x45a4] */ edx = (uint32_t)(esi + 0x45a4u);
  /* 8219bf mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 8219c1 mov cx, word ptr [0x88f9bc] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f9bcu))) & 0xffffu) << 0);
  /* 8219c8 mov word ptr [edx + 4], cx */ ST16((uint32_t)(edx + 0x4u), (ecx & 0xffffu));
  /* 8219cc mov eax, dword ptr [0x88f9b0] */ eax = LD32((uint32_t)(0x88f9b0u));
  /* 8219d1 lea edx, [esi + 0x52a4] */ edx = (uint32_t)(esi + 0x52a4u);
  /* 8219d7 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 8219d9 mov cx, word ptr [0x88f9b4] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f9b4u))) & 0xffffu) << 0);
  /* 8219e0 mov word ptr [edx + 4], cx */ ST16((uint32_t)(edx + 0x4u), (ecx & 0xffffu));
  /* 8219e4 mov al, byte ptr [0x88f9b6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f9b6u))) & 0xffu) << 0);
  /* 8219e9 mov byte ptr [edx + 6], al */ ST8((uint32_t)(edx + 0x6u), (eax & 0xffu));
  /* 8219ec mov edx, dword ptr [0x88f9a8] */ edx = LD32((uint32_t)(0x88f9a8u));
  /* 8219f2 lea ecx, [esi + 0x5ea4] */ ecx = (uint32_t)(esi + 0x5ea4u);
  /* 8219f8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 8219fa mov ax, word ptr [0x88f9ac] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f9acu))) & 0xffffu) << 0);
  /* 821a00 mov word ptr [ecx + 4], ax */ ST16((uint32_t)(ecx + 0x4u), (eax & 0xffffu));
  /* 821a04 mov dl, byte ptr [0x88f9ae] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f9aeu))) & 0xffu) << 0);
  /* 821a0a mov byte ptr [ecx + 6], dl */ ST8((uint32_t)(ecx + 0x6u), (edx & 0xffu));
  /* 821a0d mov ecx, dword ptr [0x88f9a0] */ ecx = LD32((uint32_t)(0x88f9a0u));
  /* 821a13 lea eax, [esi + 0x61a4] */ eax = (uint32_t)(esi + 0x61a4u);
  /* 821a19 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 821a1b mov dx, word ptr [0x88f9a4] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f9a4u))) & 0xffffu) << 0);
  /* 821a22 mov word ptr [eax + 4], dx */ ST16((uint32_t)(eax + 0x4u), (edx & 0xffffu));
  /* 821a26 mov ecx, dword ptr [0x88f998] */ ecx = LD32((uint32_t)(0x88f998u));
  /* 821a2c lea eax, [esi + 0x62a4] */ eax = (uint32_t)(esi + 0x62a4u);
  /* 821a32 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 821a34 mov dx, word ptr [0x88f99c] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f99cu))) & 0xffffu) << 0);
  /* 821a3b mov word ptr [eax + 4], dx */ ST16((uint32_t)(eax + 0x4u), (edx & 0xffffu));
  /* 821a3f mov ecx, dword ptr [0x88f990] */ ecx = LD32((uint32_t)(0x88f990u));
  /* 821a45 lea eax, [esi + 0x6ea4] */ eax = (uint32_t)(esi + 0x6ea4u);
  /* 821a4b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 821a4d mov dx, word ptr [0x88f994] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f994u))) & 0xffffu) << 0);
  /* 821a54 mov word ptr [eax + 4], dx */ ST16((uint32_t)(eax + 0x4u), (edx & 0xffffu));
  /* 821a58 mov cl, byte ptr [0x88f996] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f996u))) & 0xffu) << 0);
  /* 821a5e mov byte ptr [eax + 6], cl */ ST8((uint32_t)(eax + 0x6u), (ecx & 0xffu));
  /* 821a61 mov eax, dword ptr [0x88f988] */ eax = LD32((uint32_t)(0x88f988u));
  /* 821a66 lea edx, [esi + 0x60a4] */ edx = (uint32_t)(esi + 0x60a4u);
  /* 821a6c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821a6e mov cl, byte ptr [0x88f98c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f98cu))) & 0xffu) << 0);
  /* 821a74 mov byte ptr [edx + 4], cl */ ST8((uint32_t)(edx + 0x4u), (ecx & 0xffu));
  /* 821a77 mov eax, dword ptr [0x88f980] */ eax = LD32((uint32_t)(0x88f980u));
  /* 821a7c lea edx, [esi + 0xe0a4] */ edx = (uint32_t)(esi + 0xe0a4u);
  /* 821a82 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821a84 mov cl, byte ptr [0x88f984] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f984u))) & 0xffu) << 0);
  /* 821a8a mov byte ptr [edx + 4], cl */ ST8((uint32_t)(edx + 0x4u), (ecx & 0xffu));
  /* 821a8d mov eax, dword ptr [0x88f978] */ eax = LD32((uint32_t)(0x88f978u));
  /* 821a92 lea edx, [esi + 0xeda4] */ edx = (uint32_t)(esi + 0xeda4u);
  /* 821a98 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821a9a mov cx, word ptr [0x88f97c] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f97cu))) & 0xffffu) << 0);
  /* 821aa1 mov word ptr [edx + 4], cx */ ST16((uint32_t)(edx + 0x4u), (ecx & 0xffffu));
  /* 821aa5 mov eax, dword ptr [0x88f970] */ eax = LD32((uint32_t)(0x88f970u));
  /* 821aaa lea edx, [esi + 0xefa4] */ edx = (uint32_t)(esi + 0xefa4u);
  /* 821ab0 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821ab2 mov cl, byte ptr [0x88f974] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f974u))) & 0xffu) << 0);
  /* 821ab8 mov byte ptr [edx + 4], cl */ ST8((uint32_t)(edx + 0x4u), (ecx & 0xffu));
  /* 821abb mov eax, dword ptr [0x88f968] */ eax = LD32((uint32_t)(0x88f968u));
  /* 821ac0 lea edx, [esi + 0xf1a4] */ edx = (uint32_t)(esi + 0xf1a4u);
  /* 821ac6 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821ac8 mov cl, byte ptr [0x88f96c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f96cu))) & 0xffu) << 0);
  /* 821ace mov byte ptr [edx + 4], cl */ ST8((uint32_t)(edx + 0x4u), (ecx & 0xffu));
  /* 821ad1 mov ax, word ptr [0x88f964] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f964u))) & 0xffffu) << 0);
  /* 821ad7 lea edx, [esi + 0xf0a4] */ edx = (uint32_t)(esi + 0xf0a4u);
  /* 821add mov word ptr [edx], ax */ ST16((uint32_t)(edx), (eax & 0xffffu));
  /* 821ae0 mov cl, byte ptr [0x88f966] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f966u))) & 0xffu) << 0);
  /* 821ae6 mov byte ptr [edx + 2], cl */ ST8((uint32_t)(edx + 0x2u), (ecx & 0xffu));
  /* 821ae9 mov eax, dword ptr [0x88f95c] */ eax = LD32((uint32_t)(0x88f95cu));
  /* 821aee lea edx, [esi + 0xf3a4] */ edx = (uint32_t)(esi + 0xf3a4u);
  /* 821af4 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821af6 mov cl, byte ptr [0x88f960] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f960u))) & 0xffu) << 0);
  /* 821afc mov byte ptr [edx + 4], cl */ ST8((uint32_t)(edx + 0x4u), (ecx & 0xffu));
  /* 821aff mov eax, dword ptr [0x88f954] */ eax = LD32((uint32_t)(0x88f954u));
  /* 821b04 lea edx, [esi + 0xf8a4] */ edx = (uint32_t)(esi + 0xf8a4u);
  /* 821b0a mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821b0c mov cl, byte ptr [0x88f958] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f958u))) & 0xffu) << 0);
  /* 821b12 mov byte ptr [edx + 4], cl */ ST8((uint32_t)(edx + 0x4u), (ecx & 0xffu));
  /* 821b15 mov eax, dword ptr [0x88f94c] */ eax = LD32((uint32_t)(0x88f94cu));
  /* 821b1a lea edx, [esi + 0xf5a4] */ edx = (uint32_t)(esi + 0xf5a4u);
  /* 821b20 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821b22 mov cx, word ptr [0x88f950] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f950u))) & 0xffffu) << 0);
  /* 821b29 mov word ptr [edx + 4], cx */ ST16((uint32_t)(edx + 0x4u), (ecx & 0xffffu));
  /* 821b2d mov dword ptr [esi + 0xfba4], 0x4c4544 */ ST32((uint32_t)(esi + 0xfba4u), 0x4c4544u);
  /* 821b37 mov dword ptr [esi + 0xfaa4], 0x534e49 */ ST32((uint32_t)(esi + 0xfaa4u), 0x534e49u);
  /* 821b41 mov dword ptr [esi + 0xf7a4], 0x444e45 */ ST32((uint32_t)(esi + 0xf7a4u), 0x444e45u);
  /* 821b4b mov eax, dword ptr [0x88f938] */ eax = LD32((uint32_t)(0x88f938u));
  /* 821b50 lea edx, [esi + 0xf9a4] */ edx = (uint32_t)(esi + 0xf9a4u);
  /* 821b56 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 821b58 mov cx, word ptr [0x88f93c] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f93cu))) & 0xffffu) << 0);
  /* 821b5f mov word ptr [edx + 4], cx */ ST16((uint32_t)(edx + 0x4u), (ecx & 0xffffu));
  /* 821b63 mov dword ptr [esi + 0xdba4], 0x2c504b */ ST32((uint32_t)(esi + 0xdba4u), 0x2c504bu);
  /* 821b6d mov dword ptr [esi + 0x7ba4], 0x2e504b */ ST32((uint32_t)(esi + 0x7ba4u), 0x2e504bu);
  /* 821b77 mov edx, dword ptr [0x88f920] */ edx = LD32((uint32_t)(0x88f920u));
  /* 821b7d mov dword ptr [esi + 0xc4a4], edx */ ST32((uint32_t)(esi + 0xc4a4u), edx);
  /* 821b83 mov eax, dword ptr [0x88f924] */ eax = LD32((uint32_t)(0x88f924u));
  /* 821b88 mov dword ptr [esi + 0xc4a8], eax */ ST32((uint32_t)(esi + 0xc4a8u), eax);
  /* 821b8e mov word ptr [esi + 0xdda4], 0x2f */ ST16((uint32_t)(esi + 0xdda4u), 0x2fu);
  /* 821b97 mov word ptr [esi + 0x72a4], 0x2d */ ST16((uint32_t)(esi + 0x72a4u), 0x2du);
  /* 821ba0 mov edx, dword ptr [0x88f918] */ edx = LD32((uint32_t)(0x88f918u));
  /* 821ba6 lea ecx, [esi + 0x6da4] */ ecx = (uint32_t)(esi + 0x6da4u);
  /* 821bac mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 821bae mov al, byte ptr [0x88f91c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f91cu))) & 0xffu) << 0);
  /* 821bb3 mov byte ptr [ecx + 4], al */ ST8((uint32_t)(ecx + 0x4u), (eax & 0xffu));
  /* 821bb6 mov word ptr [esi + 0x76a4], 0x2b */ ST16((uint32_t)(esi + 0x76a4u), 0x2bu);
  /* 821bbf mov word ptr [esi + 0x5fa4], 0x2a */ ST16((uint32_t)(esi + 0x5fa4u), 0x2au);
  /* 821bc8 mov dword ptr [esi + 0x7aa4], 0x30504b */ ST32((uint32_t)(esi + 0x7aa4u), 0x30504bu);
  /* 821bd2 mov dword ptr [esi + 0x77a4], 0x31504b */ ST32((uint32_t)(esi + 0x77a4u), 0x31504bu);
  /* 821bdc mov dword ptr [esi + 0x78a4], 0x32504b */ ST32((uint32_t)(esi + 0x78a4u), 0x32504bu);
  /* 821be6 mov dword ptr [esi + 0x79a4], 0x33504b */ ST32((uint32_t)(esi + 0x79a4u), 0x33504bu);
  /* 821bf0 mov dword ptr [esi + 0x73a4], 0x34504b */ ST32((uint32_t)(esi + 0x73a4u), 0x34504bu);
  /* 821bfa mov dword ptr [esi + 0x74a4], 0x35504b */ ST32((uint32_t)(esi + 0x74a4u), 0x35504bu);
  /* 821c04 mov dword ptr [esi + 0x75a4], 0x36504b */ ST32((uint32_t)(esi + 0x75a4u), 0x36504bu);
  /* 821c0e mov dword ptr [esi + 0x6fa4], 0x37504b */ ST32((uint32_t)(esi + 0x6fa4u), 0x37504bu);
  /* 821c18 mov dword ptr [esi + 0x70a4], 0x38504b */ ST32((uint32_t)(esi + 0x70a4u), 0x38504bu);
  /* 821c22 mov dword ptr [esi + 0x71a4], 0x39504b */ ST32((uint32_t)(esi + 0x71a4u), 0x39504bu);
  /* 821c2c mov dx, word ptr [0x88f8ec] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8ecu))) & 0xffffu) << 0);
  /* 821c33 lea ecx, [esi + 0x63a4] */ ecx = (uint32_t)(esi + 0x63a4u);
  /* 821c39 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821c3c mov al, byte ptr [0x88f8ee] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8eeu))) & 0xffu) << 0);
  /* 821c41 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821c44 mov dx, word ptr [0x88f8e8] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8e8u))) & 0xffffu) << 0);
  /* 821c4b lea ecx, [esi + 0x64a4] */ ecx = (uint32_t)(esi + 0x64a4u);
  /* 821c51 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821c54 mov al, byte ptr [0x88f8ea] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8eau))) & 0xffu) << 0);
  /* 821c59 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821c5c mov dx, word ptr [0x88f8e4] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8e4u))) & 0xffffu) << 0);
  /* 821c63 lea ecx, [esi + 0x65a4] */ ecx = (uint32_t)(esi + 0x65a4u);
  /* 821c69 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821c6c mov al, byte ptr [0x88f8e6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8e6u))) & 0xffu) << 0);
  /* 821c71 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821c74 mov dx, word ptr [0x88f8e0] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8e0u))) & 0xffffu) << 0);
  /* 821c7b lea ecx, [esi + 0x66a4] */ ecx = (uint32_t)(esi + 0x66a4u);
  /* 821c81 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821c84 mov al, byte ptr [0x88f8e2] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8e2u))) & 0xffu) << 0);
  /* 821c89 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821c8c mov dx, word ptr [0x88f8dc] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8dcu))) & 0xffffu) << 0);
  /* 821c93 lea ecx, [esi + 0x67a4] */ ecx = (uint32_t)(esi + 0x67a4u);
  /* 821c99 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821c9c mov al, byte ptr [0x88f8de] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8deu))) & 0xffu) << 0);
  /* 821ca1 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821ca4 mov dx, word ptr [0x88f8d8] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8d8u))) & 0xffffu) << 0);
  /* 821cab lea ecx, [esi + 0x68a4] */ ecx = (uint32_t)(esi + 0x68a4u);
  /* 821cb1 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821cb4 mov al, byte ptr [0x88f8da] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8dau))) & 0xffu) << 0);
  /* 821cb9 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821cbc lea ecx, [esi + 0x69a4] */ ecx = (uint32_t)(esi + 0x69a4u);
  /* 821cc2 mov dx, word ptr [0x88f8d4] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8d4u))) & 0xffffu) << 0);
  /* 821cc9 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821ccc mov al, byte ptr [0x88f8d6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8d6u))) & 0xffu) << 0);
  /* 821cd1 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821cd4 mov dx, word ptr [0x88f8d0] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8d0u))) & 0xffffu) << 0);
  /* 821cdb lea ecx, [esi + 0x6aa4] */ ecx = (uint32_t)(esi + 0x6aa4u);
  /* 821ce1 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821ce4 mov al, byte ptr [0x88f8d2] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8d2u))) & 0xffu) << 0);
  /* 821ce9 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821cec mov dx, word ptr [0x88f8cc] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(0x88f8ccu))) & 0xffffu) << 0);
  /* 821cf3 lea ecx, [esi + 0x6ba4] */ ecx = (uint32_t)(esi + 0x6ba4u);
  /* 821cf9 mov word ptr [ecx], dx */ ST16((uint32_t)(ecx), (edx & 0xffffu));
  /* 821cfc mov al, byte ptr [0x88f8ce] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x88f8ceu))) & 0xffu) << 0);
  /* 821d01 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 821d02 mov byte ptr [ecx + 2], al */ ST8((uint32_t)(ecx + 0x2u), (eax & 0xffu));
  /* 821d05 mov dword ptr [esi + 0x6ca4], 0x303146 */ ST32((uint32_t)(esi + 0x6ca4u), 0x303146u);
  /* 821d0f mov dword ptr [esi + 0x7fa4], 0x313146 */ ST32((uint32_t)(esi + 0x7fa4u), 0x313146u);
  /* 821d19 mov dword ptr [esi + 0x80a4], 0x323146 */ ST32((uint32_t)(esi + 0x80a4u), 0x323146u);
  /* 821d23 mov dword ptr [esi + 0x8ca4], 0x333146 */ ST32((uint32_t)(esi + 0x8ca4u), 0x333146u);
  /* 821d2d mov dword ptr [esi + 0x8da4], 0x343146 */ ST32((uint32_t)(esi + 0x8da4u), 0x343146u);
  /* 821d37 mov dword ptr [esi + 0x8ea4], 0x353146 */ ST32((uint32_t)(esi + 0x8ea4u), 0x353146u);
  /* 821d41 mov byte ptr [esi + 0x2890], 1 */ ST8((uint32_t)(esi + 0x2890u), 0x1u);
  /* 821d48 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_821d49:
  /* 821d49 mov ecx, dword ptr [esp + 0x114] */ ecx = LD32((uint32_t)(esp + 0x114u));
  /* 821d50 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 821d51 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 821d53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821d54 call 0x8226c5 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26311)) { c->esp -= 4; ST32(c->esp, 0x821d59u); f_8226c5(c); RC_CHECKRET(0x821d59u, 0x8226c5u, 0x821d59u); } else rc_native(c, 0x8226c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 821d59 add esp, 0x110 */ { uint32_t a = esp, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 821d5f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_821d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26246);
  /* 821d70 mov edx, ecx */ edx = ecx;
  /* 821d72 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 821d73 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821d75 mov ecx, 0x384 */ ecx = 0x384u;
  /* 821d7a lea edi, [edx + 4] */ edi = (uint32_t)(edx + 0x4u);
  /* 821d7d mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 821d83 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 821d85 mov eax, edx */ eax = edx;
  /* 821d87 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 821d88 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x821d70u); RC_RETCHK(ebp, 0x821d70u); RC_RETCHK(esi, 0x821d70u); RC_RETCHK(edi, 0x821d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi); return;
}

void f_821d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26247);
  /* 821d90 mov eax, ecx */ eax = ecx;
  /* 821d92 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 821d96 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 821d98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 821d99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 821d9a lea esi, [ecx + 4] */ esi = (uint32_t)(ecx + 0x4u);
  /* 821d9d lea edi, [eax + 4] */ edi = (uint32_t)(eax + 0x4u);
  /* 821da0 mov ecx, 0x384 */ ecx = 0x384u;
  /* 821da5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 821da7 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 821da9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 821daa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821dab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x821d90u); RC_RETCHK(ebp, 0x821d90u); RC_RETCHK(esi, 0x821d90u); RC_RETCHK(edi, 0x821d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_821db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26248);
  /* 821db0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 821db4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 821db8 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 821dbb lea eax, [edx + eax*2] */ eax = (uint32_t)(edx + eax*2);
  /* 821dbe lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 821dc1 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 821dc4 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 821dc6 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 821dc9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 821dcc mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 821dcf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x821db0u); RC_RETCHK(ebp, 0x821db0u); RC_RETCHK(esi, 0x821db0u); RC_RETCHK(edi, 0x821db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_821de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26249);
  /* 821de0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 821de2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 821de3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 821de4 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 821de6 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 821de8 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821dea jbe 0x821e25 */ if ((cf|zf)) { goto L_821e25; }
  /* 821dec push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 821ded mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 821df1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 821df2 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 821df6 lea eax, [ecx + 8] */ eax = (uint32_t)(ecx + 0x8u);
  /* 821df9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_821e00:
  /* 821e00 mov edx, 6 */ edx = 0x6u;
L_821e05:
  /* 821e05 cmp dword ptr [eax - 4], ebx */ { uint32_t A = (uint32_t)(eax + 0xfffffffcu); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821e08 jne 0x821e16 */ if (!zf) { goto L_821e16; }
  /* 821e0a cmp dword ptr [eax], edi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821e0c jne 0x821e16 */ if (!zf) { goto L_821e16; }
  /* 821e0e mov dword ptr [eax - 4], ebp */ ST32((uint32_t)(eax + 0xfffffffcu), ebp);
  /* 821e11 mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 821e13 mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
L_821e16:
  /* 821e16 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821e19 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 821e1a jne 0x821e05 */ if (!zf) { BARRIER; goto L_821e05; }
  /* 821e1c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 821e1e inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 821e1f cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821e21 jb 0x821e00 */ if (cf) { BARRIER; goto L_821e00; }
  /* 821e23 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 821e24 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_821e25:
  /* 821e25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821e26 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 821e27 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x821de0u); RC_RETCHK(ebp, 0x821de0u); RC_RETCHK(esi, 0x821de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_821e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26250);
  /* 821e30 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 821e32 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 821e33 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 821e34 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 821e36 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 821e38 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821e3a jbe 0x821e6a */ if ((cf|zf)) { goto L_821e6a; }
  /* 821e3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 821e3d mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 821e41 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
L_821e44:
  /* 821e44 mov edx, 6 */ edx = 0x6u;
  /* 821e49 lea esp, [esp] */ esp = (uint32_t)(esp);
L_821e50:
  /* 821e50 cmp dword ptr [eax], edi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821e52 jne 0x821e5c */ if (!zf) { goto L_821e5c; }
  /* 821e54 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 821e56 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 821e59 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
L_821e5c:
  /* 821e5c add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821e5f dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 821e60 jne 0x821e50 */ if (!zf) { BARRIER; goto L_821e50; }
  /* 821e62 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 821e64 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 821e65 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821e67 jb 0x821e44 */ if (cf) { BARRIER; goto L_821e44; }
  /* 821e69 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_821e6a:
  /* 821e6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821e6b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 821e6c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x821e30u); RC_RETCHK(ebx, 0x821e30u); RC_RETCHK(ebp, 0x821e30u); RC_RETCHK(esi, 0x821e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_821e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26251);
  /* 821e70 mov edx, ecx */ edx = ecx;
  /* 821e72 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 821e73 mov ecx, 0x384 */ ecx = 0x384u;
  /* 821e78 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 821e7a lea edi, [edx + 4] */ edi = (uint32_t)(edx + 0x4u);
  /* 821e7d mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 821e83 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 821e85 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 821e86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x821e70u); RC_RETCHK(ebp, 0x821e70u); RC_RETCHK(esi, 0x821e70u); RC_RETCHK(edi, 0x821e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi); return;
}

void __attribute__((hot)) f_821e90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26252);
  /* 821e90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 821e91 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 821e95 cmp eax, dword ptr [ecx] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821e97 jb 0x821ea3 */ if (cf) { goto L_821ea3; }
  /* 821e99 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 821e9f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 821ea0 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x821e90u); RC_RETCHK(ebp, 0x821e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_821ea3:
  /* 821ea3 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 821ea9 lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 821eac shl edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 821eae lea eax, [edx + edx*2] */ eax = (uint32_t)(edx + edx*2);
  /* 821eb1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 821eb2 lea esi, [ecx + eax*4] */ esi = (uint32_t)(ecx + eax*4);
  /* 821eb5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 821eb8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821eba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 821ebb mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 821ec3 je 0x821ee8 */ if (zf) { goto L_821ee8; }
  /* 821ec5 fld dword ptr [esi + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 821ec8 fabs  */ s1 = fabs((double)(s1));
  /* 821eca fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 821ece fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 821ed4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 821ed6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821ed9 jne 0x821ee8 */ if (!zf) { goto L_821ee8; }
  /* 821edb mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 821edf fstp st(0) */ s0 = s0; ;
  /* 821ee1 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 821ee4 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
L_821ee8:
  /* 821ee8 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 821eeb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821eed je 0x821f16 */ if (zf) { goto L_821f16; }
  /* 821eef lea eax, [edx + edx*2 + 6] */ eax = (uint32_t)(edx + edx*2 + 0x6u);
  /* 821ef3 fld dword ptr [ecx + eax*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + eax*4)));
  /* 821ef6 lea edi, [ecx + eax*4] */ edi = (uint32_t)(ecx + eax*4);
  /* 821ef9 fabs  */ s1 = fabs((double)(s1));
  /* 821efb fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 821eff fcomp dword ptr [esp + 0x10] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 821f03 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 821f05 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821f08 jne 0x821f16 */ if (!zf) { goto L_821f16; }
  /* 821f0a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 821f0e fstp st(0) */ s0 = s0; ;
  /* 821f10 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 821f12 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
L_821f16:
  /* 821f16 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 821f19 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821f1b je 0x821f44 */ if (zf) { goto L_821f44; }
  /* 821f1d lea eax, [edx + edx*2 + 9] */ eax = (uint32_t)(edx + edx*2 + 0x9u);
  /* 821f21 fld dword ptr [ecx + eax*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + eax*4)));
  /* 821f24 lea edi, [ecx + eax*4] */ edi = (uint32_t)(ecx + eax*4);
  /* 821f27 fabs  */ s1 = fabs((double)(s1));
  /* 821f29 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 821f2d fcomp dword ptr [esp + 0x10] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 821f31 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 821f33 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821f36 jne 0x821f44 */ if (!zf) { goto L_821f44; }
  /* 821f38 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 821f3c fstp st(0) */ s0 = s0; ;
  /* 821f3e fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 821f40 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
L_821f44:
  /* 821f44 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 821f47 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821f49 je 0x821f72 */ if (zf) { goto L_821f72; }
  /* 821f4b lea eax, [edx + edx*2 + 0xc] */ eax = (uint32_t)(edx + edx*2 + 0xcu);
  /* 821f4f fld dword ptr [ecx + eax*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + eax*4)));
  /* 821f52 lea edi, [ecx + eax*4] */ edi = (uint32_t)(ecx + eax*4);
  /* 821f55 fabs  */ s1 = fabs((double)(s1));
  /* 821f57 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 821f5b fcomp dword ptr [esp + 0x10] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 821f5f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 821f61 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821f64 jne 0x821f72 */ if (!zf) { goto L_821f72; }
  /* 821f66 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 821f6a fstp st(0) */ s0 = s0; ;
  /* 821f6c fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 821f6e mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
L_821f72:
  /* 821f72 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 821f75 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821f77 je 0x821fa0 */ if (zf) { goto L_821fa0; }
  /* 821f79 lea eax, [edx + edx*2 + 0xf] */ eax = (uint32_t)(edx + edx*2 + 0xfu);
  /* 821f7d fld dword ptr [ecx + eax*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + eax*4)));
  /* 821f80 lea edi, [ecx + eax*4] */ edi = (uint32_t)(ecx + eax*4);
  /* 821f83 fabs  */ s1 = fabs((double)(s1));
  /* 821f85 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 821f89 fcomp dword ptr [esp + 0x10] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 821f8d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 821f8f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821f92 jne 0x821fa0 */ if (!zf) { goto L_821fa0; }
  /* 821f94 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 821f98 fstp st(0) */ s0 = s0; ;
  /* 821f9a fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 821f9c mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
L_821fa0:
  /* 821fa0 mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 821fa3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821fa5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 821fa6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 821fa7 je 0x821fc4 */ if (zf) { goto L_821fc4; }
  /* 821fa9 lea edx, [edx + edx*2 + 0x12] */ edx = (uint32_t)(edx + edx*2 + 0x12u);
  /* 821fad fld dword ptr [ecx + edx*4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + edx*4)));
  /* 821fb0 lea ecx, [ecx + edx*4] */ ecx = (uint32_t)(ecx + edx*4);
  /* 821fb3 fabs  */ s1 = fabs((double)(s1));
  /* 821fb5 fcomp dword ptr [esp + 8] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 821fb9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 821fbb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 821fbe jne 0x821fc4 */ if (!zf) { goto L_821fc4; }
  /* 821fc0 fstp st(0) */ s0 = s0; ;
  /* 821fc2 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
L_821fc4:
  /* 821fc4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 821fc5 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x821e90u); RC_RETCHK(ebp, 0x821e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_821fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26253);
  /* 821fd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 821fd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 821fd5 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 821fd7 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 821fda cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 821fdc ja 0x821fe0 */ if (!(cf|zf)) { goto L_821fe0; }
  /* 821fde mov edx, esi */ edx = esi;
L_821fe0:
  /* 821fe0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 821fe2 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 821fe6 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 821fe9 lea eax, [edx + eax*2] */ eax = (uint32_t)(edx + eax*2);
  /* 821fec mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 821ff0 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 821ff3 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 821ff6 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 821ffa mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 821ffd mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 822000 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 822007 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 822008 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x821fd0u); RC_RETCHK(ebp, 0x821fd0u); RC_RETCHK(esi, 0x821fd0u); RC_RETCHK(edi, 0x821fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_822010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26254);
  /* 822010 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822012 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822013 mov esi, ecx */ esi = ecx;
  /* 822015 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 822018 mov byte ptr [esi + 1], al */ ST8((uint32_t)(esi + 0x1u), (eax & 0xffu));
  /* 82201b mov byte ptr [esi + 2], 1 */ ST8((uint32_t)(esi + 0x2u), 0x1u);
  /* 82201f mov byte ptr [esi + 3], al */ ST8((uint32_t)(esi + 0x3u), (eax & 0xffu));
  /* 822022 mov dword ptr [esi + 4], 0x3f7d70a4 */ ST32((uint32_t)(esi + 0x4u), 0x3f7d70a4u);
  /* 822029 mov dword ptr [esi + 8], 0x41200000 */ ST32((uint32_t)(esi + 0x8u), 0x41200000u);
  /* 822030 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 822033 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 822036 mov dword ptr [esi + 0x14], 0x3f800000 */ ST32((uint32_t)(esi + 0x14u), 0x3f800000u);
  /* 82203d call 0x821d70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26246)) { c->esp -= 4; ST32(c->esp, 0x822042u); fi_821d70(c); RC_CHECKRET(0x822042u, 0x821d70u, 0x822042u); } else rc_native(c, 0x821d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 822042 mov eax, esi */ eax = esi;
  /* 822044 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 822045 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x822010u); RC_RETCHK(ebp, 0x822010u); RC_RETCHK(esi, 0x822010u); RC_RETCHK(edi, 0x822010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_822046(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26255);
  /* 822046 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822047 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 82204b jmp 0x82205e */ goto L_82205e;
L_82204d:
  /* 82204d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 82204e call 0x822748 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26327)) { c->esp -= 4; ST32(c->esp, 0x822053u); f_822748(c); RC_CHECKRET(0x822053u, 0x822748u, 0x822053u); } else rc_native(c, 0x822748u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822053 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822055 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 822056 jne 0x82205e */ if (!zf) { goto L_82205e; }
  /* 822058 call dword ptr [0x86f1f0] */ { uint32_t t = LD32((uint32_t)(0x86f1f0u)); SYNC_OUT; rc_call(c, t, 0x82205eu); SYNC_IN; }
L_82205e:
  /* 82205e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 82205f call 0x82234a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26289)) { c->esp -= 4; ST32(c->esp, 0x822064u); f_82234a(c); RC_CHECKRET(0x822064u, 0x82234au, 0x822064u); } else rc_native(c, 0x82234au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822064 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822066 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 822067 je 0x82204d */ if (zf) { BARRIER; goto L_82204d; }
  /* 822069 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82206a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x822046u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82206b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26256);
  /* 82206b jmp 0x822046 */ SYNC_OUT; rc_tail(c, 0x822046u); return;
}

void f_822070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26257);
  /* 822070 jmp dword ptr [0x86f2c4] */ { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_jmp(c, t, 0x822070u); return; }
}

void __attribute__((hot)) f_82207c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26258);
  /* 82207c jmp dword ptr [0x86f2d4] */ { uint32_t t = LD32((uint32_t)(0x86f2d4u)); SYNC_OUT; rc_jmp(c, t, 0x82207cu); return; }
}

void f_822082(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26259);
  /* 822082 jmp dword ptr [0x86f2d8] */ { uint32_t t = LD32((uint32_t)(0x86f2d8u)); SYNC_OUT; rc_jmp(c, t, 0x822082u); return; }
}

void f_822088(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26260);
  /* 822088 jmp dword ptr [0x86f2dc] */ { uint32_t t = LD32((uint32_t)(0x86f2dcu)); SYNC_OUT; rc_jmp(c, t, 0x822088u); return; }
}

void f_82208e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26261);
  /* 82208e jmp dword ptr [0x86f2e0] */ { uint32_t t = LD32((uint32_t)(0x86f2e0u)); SYNC_OUT; rc_jmp(c, t, 0x82208eu); return; }
}

void f_822094(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26262);
  /* 822094 jmp dword ptr [0x86f2e4] */ { uint32_t t = LD32((uint32_t)(0x86f2e4u)); SYNC_OUT; rc_jmp(c, t, 0x822094u); return; }
}

void __attribute__((hot)) f_82209a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26263);
  /* 82209a jmp dword ptr [0x86f2ec] */ { uint32_t t = LD32((uint32_t)(0x86f2ecu)); SYNC_OUT; rc_jmp(c, t, 0x82209au); return; }
}

void f_8220a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26264);
  /* 8220a0 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 8220a2 push 0x8eba98 */ { uint32_t v = 0x8eba98u; esp -= 4; ST32(esp, v); }
  /* 8220a7 call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x8220acu); f_822754(c); RC_CHECKRET(0x8220acu, 0x822754u, 0x8220acu); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 8220ac and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_8220b0:
  /* 8220b0 dec dword ptr [ebp + 0x10] */ { uint32_t A = (uint32_t)(ebp + 0x10u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8220b3 js 0x8220c3 */ if (sf) { goto L_8220c3; }
  /* 8220b5 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 8220b8 sub ecx, dword ptr [ebp + 0xc] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebp + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8220bb mov dword ptr [ebp + 8], ecx */ ST32((uint32_t)(ebp + 0x8u), ecx);
  /* 8220be call dword ptr [ebp + 0x14] */ { uint32_t t = LD32((uint32_t)(ebp + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8220c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8220c1 jmp 0x8220b0 */ BARRIER; goto L_8220b0;
L_8220c3:
  /* 8220c3 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8220c7 call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x8220ccu); fi_82278f(c); RC_CHECKRET(0x8220ccu, 0x82278fu, 0x8220ccu); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8220cc ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8220cf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26265);
  /* 8220cf mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8220d2 mov dword ptr [ebp - 0x1c], eax */ ST32((uint32_t)(ebp + 0xffffffe4u), eax);
  /* 8220d5 mov eax, dword ptr [ebp - 0x1c] */ eax = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8220d8 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 8220da mov dword ptr [ebp - 0x20], eax */ ST32((uint32_t)(ebp + 0xffffffe0u), eax);
  /* 8220dd mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 8220e0 cmp dword ptr [eax], 0xe06d7363 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0xe06d7363u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8220e6 je 0x8220f8 */ if (zf) { goto L_8220f8; }
  /* 8220e8 mov dword ptr [ebp - 0x24], 0 */ ST32((uint32_t)(ebp + 0xffffffdcu), 0x0u);
  /* 8220ef mov eax, dword ptr [ebp - 0x24] */ eax = LD32((uint32_t)(ebp + 0xffffffdcu));
  /* 8220f2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8220f8:
  /* 8220f8 call 0x82274e */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26328)) { c->esp -= 4; ST32(c->esp, 0x8220fdu); f_82274e(c); RC_CHECKRET(0x8220fdu, 0x82274eu, 0x8220fdu); } else rc_native(c, 0x82274eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8220fd int3  */ SYNC_OUT; rc_trap(c, 0x8220fdu, "int3"); return;
}

void f_8220f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26266);
  goto L_8220f3;
L_8220c3:
  /* 8220c3 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8220c7 call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x8220ccu); fi_82278f(c); RC_CHECKRET(0x8220ccu, 0x82278fu, 0x8220ccu); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8220cc ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(eax, 0x8220f3u); RC_RETCHK(edx, 0x8220f3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8220f3:
  /* 8220f3 mov esp, dword ptr [ebp - 0x18] */ esp = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8220f6 jmp 0x8220c3 */ BARRIER; goto L_8220c3;
}

void __attribute__((hot)) f_8220fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26267);
  /* 8220fe push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 822100 push 0x8ebaa8 */ { uint32_t v = 0x8ebaa8u; esp -= 4; ST32(esp, v); }
  /* 822105 call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x82210au); f_822754(c); RC_CHECKRET(0x82210au, 0x822754u, 0x82210au); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 82210a and dword ptr [ebp - 0x1c], 0 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82210e mov esi, dword ptr [ebp + 0xc] */ esi = LD32((uint32_t)(ebp + 0xcu));
  /* 822111 mov eax, esi */ eax = esi;
  /* 822113 imul eax, dword ptr [ebp + 0x10] */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)LD32((uint32_t)(ebp + 0x10u)); uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822117 add dword ptr [ebp + 8], eax */ { uint32_t A = (uint32_t)(ebp + 0x8u); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82211a and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_82211e:
  /* 82211e dec dword ptr [ebp + 0x10] */ { uint32_t A = (uint32_t)(ebp + 0x10u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822121 js 0x82212e */ if (sf) { goto L_82212e; }
  /* 822123 sub dword ptr [ebp + 8], esi */ { uint32_t A = (uint32_t)(ebp + 0x8u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822126 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 822129 call dword ptr [ebp + 0x14] */ { uint32_t t = LD32((uint32_t)(ebp + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x82212cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 82212c jmp 0x82211e */ BARRIER; goto L_82211e;
L_82212e:
  /* 82212e mov dword ptr [ebp - 0x1c], 1 */ ST32((uint32_t)(ebp + 0xffffffe4u), 0x1u);
  /* 822135 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822139 call 0x822146 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26268)) { c->esp -= 4; ST32(c->esp, 0x82213eu); f_822146(c); RC_CHECKRET(0x82213eu, 0x822146u, 0x82213eu); } else rc_native(c, 0x822146u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82213e call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x822143u); fi_82278f(c); RC_CHECKRET(0x822143u, 0x82278fu, 0x822143u); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822143 ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_822146(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26268);
  /* 822146 cmp dword ptr [ebp - 0x1c], 0 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82214a jne 0x82215d */ if (!zf) { goto L_82215d; }
  /* 82214c push dword ptr [ebp + 0x14] */ { uint32_t v = LD32((uint32_t)(ebp + 0x14u)); esp -= 4; ST32(esp, v); }
  /* 82214f push dword ptr [ebp + 0x10] */ { uint32_t v = LD32((uint32_t)(ebp + 0x10u)); esp -= 4; ST32(esp, v); }
  /* 822152 push dword ptr [ebp + 0xc] */ { uint32_t v = LD32((uint32_t)(ebp + 0xcu)); esp -= 4; ST32(esp, v); }
  /* 822155 push dword ptr [ebp + 8] */ { uint32_t v = LD32((uint32_t)(ebp + 0x8u)); esp -= 4; ST32(esp, v); }
  /* 822158 call 0x8220a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26264)) { c->esp -= 4; ST32(c->esp, 0x82215du); f_8220a0(c); RC_CHECKRET(0x82215du, 0x8220a0u, 0x82215du); } else rc_native(c, 0x8220a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_82215d:
  /* 82215d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) fo_822160(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 1 leaves 0 */ s0 = ST(0); FPOP(); 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26269);
  /* 822160 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 822161 mov ebp, esp */ ebp = esp;
  /* 822163 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 822166 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 822169 fld st(0) */ s1 = (s0);
  /* 82216b fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1);
  /* 82216f fistp qword ptr [esp + 0x10] */ ST64((uint32_t)(esp + 0x10u), rc_fist64(s1)); ;
  /* 822173 fild qword ptr [esp + 0x10] */ s1 = ((f80)(int64_t)LD64((uint32_t)(esp + 0x10u)));
  /* 822177 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 82217b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 82217f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822181 je 0x8221bf */ if (zf) { goto L_8221bf; }
L_822183:
  /* 822183 fsubp st(1) */ s0 = s0 - s1; ;
  /* 822185 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822187 jns 0x8221a7 */ if (!sf) { goto L_8221a7; }
  /* 822189 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 82218c mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 82218f xor ecx, 0x80000000 */ { uint32_t a = ecx, b = 0x80000000u, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 822195 add ecx, 0x7fffffff */ { uint32_t a = ecx, b = 0x7fffffffu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82219b adc eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a + b + cf) & 0xffffffffu; cf = (uint64_t)a + b + cf > 0xffffffffu; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82219e mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 8221a2 adc edx, 0 */ { uint32_t a = edx, b = 0x0u, r; r = (a + b + cf) & 0xffffffffu; cf = (uint64_t)a + b + cf > 0xffffffffu; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8221a5 jmp 0x8221d3 */ goto L_8221d3;
L_8221a7:
  /* 8221a7 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 8221aa mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 8221ad add ecx, 0x7fffffff */ { uint32_t a = ecx, b = 0x7fffffffu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8221b3 sbb eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8221b6 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 8221ba sbb edx, 0 */ { uint32_t a = edx, b = 0x0u, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8221bd jmp 0x8221d3 */ goto L_8221d3;
L_8221bf:
  /* 8221bf mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 8221c3 test edx, 0x7fffffff */ { uint32_t a = edx, b = 0x7fffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8221c9 jne 0x822183 */ if (!zf) { BARRIER; goto L_822183; }
  /* 8221cb fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 8221cf fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
L_8221d3:
  /* 8221d3 leave  */ esp = ebp; ebp = LD32(esp); esp += 4;
  /* 8221d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x822160u); RC_RETCHK(esi, 0x822160u); RC_RETCHK(edi, 0x822160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_8221d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26270);
  /* 8221d6 jmp dword ptr [0x86f2f0] */ { uint32_t t = LD32((uint32_t)(0x86f2f0u)); SYNC_OUT; rc_jmp(c, t, 0x8221d6u); return; }
}

void f_8221dc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26271);
  /* 8221dc jmp dword ptr [0x86f2f4] */ { uint32_t t = LD32((uint32_t)(0x86f2f4u)); SYNC_OUT; rc_jmp(c, t, 0x8221dcu); return; }
}

void f_8221e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26272);
  /* 8221e2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8221e3 mov bl, byte ptr [esp + 8] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 8221e7 test bl, 2 */ { uint32_t a = (ebx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8221ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8221eb mov esi, ecx */ esi = ecx;
  /* 8221ed je 0x822213 */ if (zf) { goto L_822213; }
  /* 8221ef push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 8221f0 push 0x8227a0 */ { uint32_t v = 0x8227a0u; esp -= 4; ST32(esp, v); }
  /* 8221f5 lea edi, [esi - 4] */ edi = (uint32_t)(esi + 0xfffffffcu);
  /* 8221f8 push dword ptr [edi] */ { uint32_t v = LD32((uint32_t)(edi)); esp -= 4; ST32(esp, v); }
  /* 8221fa push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 8221fc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8221fd call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x822202u); f_8220fe(c); RC_CHECKRET(0x822202u, 0x8220feu, 0x822202u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822202 test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822205 je 0x82220e */ if (zf) { goto L_82220e; }
  /* 822207 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 822208 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x82220du); f_82207c(c); RC_CHECKRET(0x82220du, 0x82207cu, 0x82220du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82220d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
L_82220e:
  /* 82220e mov eax, edi */ eax = edi;
  /* 822210 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 822211 jmp 0x822228 */ goto L_822228;
L_822213:
  /* 822213 mov ecx, esi */ ecx = esi;
  /* 822215 call 0x8227a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26331)) { c->esp -= 4; ST32(c->esp, 0x82221au); f_8227a0(c); RC_CHECKRET(0x82221au, 0x8227a0u, 0x82221au); } else rc_native(c, 0x8227a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82221a test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 82221d je 0x822226 */ if (zf) { goto L_822226; }
  /* 82221f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822220 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x822225u); f_82207c(c); RC_CHECKRET(0x822225u, 0x82207cu, 0x822225u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822225 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
L_822226:
  /* 822226 mov eax, esi */ eax = esi;
  goto L_822228;
L_822228:
  /* 822228 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 822229 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 82222a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x8221e2u); RC_RETCHK(esi, 0x8221e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_822230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26273);
  /* 822230 cmp eax, 0x1000 */ { uint32_t a = eax, b = 0x1000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822235 jae 0x822245 */ if (!cf) { goto L_822245; }
  /* 822237 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822239 add eax, esp */ { uint32_t a = eax, b = esp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82223b add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82223e test dword ptr [eax], eax */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822240 xchg esp, eax */ { uint32_t t = esp; esp = eax; eax = t; }
  /* 822241 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 822243 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 822244 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x822230u); RC_RETCHK(ebx, 0x822230u); RC_RETCHK(ebp, 0x822230u); RC_RETCHK(esi, 0x822230u); RC_RETCHK(edi, 0x822230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_822245:
  /* 822245 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 822246 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
L_82224a:
  /* 82224a sub ecx, 0x1000 */ { uint32_t a = ecx, b = 0x1000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 822250 sub eax, 0x1000 */ { uint32_t a = eax, b = 0x1000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822255 test dword ptr [ecx], eax */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822257 cmp eax, 0x1000 */ { uint32_t a = eax, b = 0x1000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82225c jae 0x82224a */ if (!cf) { BARRIER; goto L_82224a; }
  /* 82225e sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 822260 mov eax, esp */ eax = esp;
  /* 822262 test dword ptr [ecx], eax */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822264 mov esp, ecx */ esp = ecx;
  /* 822266 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 822268 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 82226b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82226c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x822230u); RC_RETCHK(ebx, 0x822230u); RC_RETCHK(ebp, 0x822230u); RC_RETCHK(esi, 0x822230u); RC_RETCHK(edi, 0x822230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82226d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26274);
  /* 82226d cmp dword ptr [0x987be4], -1 */ { uint32_t A = (uint32_t)(0x987be4u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822274 jne 0x82227c */ if (!zf) { goto L_82227c; }
  /* 822276 jmp dword ptr [0x86f2a4] */ { uint32_t t = LD32((uint32_t)(0x86f2a4u)); SYNC_OUT; rc_jmp(c, t, 0x822276u); return; }
L_82227c:
  /* 82227c push 0x987be0 */ { uint32_t v = 0x987be0u; esp -= 4; ST32(esp, v); }
  /* 822281 push 0x987be4 */ { uint32_t v = 0x987be4u; esp -= 4; ST32(esp, v); }
  /* 822286 push dword ptr [esp + 0xc] */ { uint32_t v = LD32((uint32_t)(esp + 0xcu)); esp -= 4; ST32(esp, v); }
  /* 82228a call 0x8227a6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26332)) { c->esp -= 4; ST32(c->esp, 0x82228fu); f_8227a6(c); RC_CHECKRET(0x82228fu, 0x8227a6u, 0x82228fu); } else rc_native(c, 0x8227a6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82228f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 822292 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_822293(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26275);
  /* 822293 push dword ptr [esp + 4] */ { uint32_t v = LD32((uint32_t)(esp + 0x4u)); esp -= 4; ST32(esp, v); }
  /* 822297 call 0x82226d */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26274)) { c->esp -= 4; ST32(c->esp, 0x82229cu); f_82226d(c); RC_CHECKRET(0x82229cu, 0x82226du, 0x82229cu); } else rc_native(c, 0x82226du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82229c neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82229e sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8222a0 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8222a2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8222a3 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8222a4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8222a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26276);
  /* 8222a6 jmp dword ptr [0x86f300] */ { uint32_t t = LD32((uint32_t)(0x86f300u)); SYNC_OUT; rc_jmp(c, t, 0x8222a6u); return; }
}

void f_8222ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26277);
  /* 8222ac jmp dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_jmp(c, t, 0x8222acu); return; }
}

void f_8222b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26278);
  /* 8222b2 jmp dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_jmp(c, t, 0x8222b2u); return; }
}

void f_8222b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26279);
  /* 8222b8 jmp dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_jmp(c, t, 0x8222b8u); return; }
}

void __attribute__((hot)) f_8222be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26280);
  /* 8222be push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 8222c0 push 0x8ebac0 */ { uint32_t v = 0x8ebac0u; esp -= 4; ST32(esp, v); }
  /* 8222c5 call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x8222cau); f_822754(c); RC_CHECKRET(0x8222cau, 0x822754u, 0x8222cau); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 8222ca xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8222cc mov dword ptr [ebp - 0x20], eax */ ST32((uint32_t)(ebp + 0xffffffe0u), eax);
  /* 8222cf mov dword ptr [ebp - 4], eax */ ST32((uint32_t)(ebp + 0xfffffffcu), eax);
  /* 8222d2 mov dword ptr [ebp - 0x1c], eax */ ST32((uint32_t)(ebp + 0xffffffe4u), eax);
L_8222d5:
  /* 8222d5 mov eax, dword ptr [ebp - 0x1c] */ eax = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8222d8 cmp eax, dword ptr [ebp + 0x10] */ { uint32_t a = eax, b = LD32((uint32_t)(ebp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8222db jge 0x8222f0 */ if ((sf==of)) { goto L_8222f0; }
  /* 8222dd mov esi, dword ptr [ebp + 8] */ esi = LD32((uint32_t)(ebp + 0x8u));
  /* 8222e0 mov ecx, esi */ ecx = esi;
  /* 8222e2 call dword ptr [ebp + 0x14] */ { uint32_t t = LD32((uint32_t)(ebp + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8222e5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8222e5 add esi, dword ptr [ebp + 0xc] */ { uint32_t a = esi, b = LD32((uint32_t)(ebp + 0xcu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8222e8 mov dword ptr [ebp + 8], esi */ ST32((uint32_t)(ebp + 0x8u), esi);
  /* 8222eb inc dword ptr [ebp - 0x1c] */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8222ee jmp 0x8222d5 */ BARRIER; goto L_8222d5;
L_8222f0:
  /* 8222f0 mov dword ptr [ebp - 0x20], 1 */ ST32((uint32_t)(ebp + 0xffffffe0u), 0x1u);
  /* 8222f7 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8222fb call 0x822308 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26281)) { c->esp -= 4; ST32(c->esp, 0x822300u); f_822308(c); RC_CHECKRET(0x822300u, 0x822308u, 0x822300u); } else rc_native(c, 0x822308u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822300 call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x822305u); fi_82278f(c); RC_CHECKRET(0x822305u, 0x82278fu, 0x822305u); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822305 ret 0x14 */ c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_822308(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26281);
  /* 822308 cmp dword ptr [ebp - 0x20], 0 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82230c jne 0x82231f */ if (!zf) { goto L_82231f; }
  /* 82230e push dword ptr [ebp + 0x18] */ { uint32_t v = LD32((uint32_t)(ebp + 0x18u)); esp -= 4; ST32(esp, v); }
  /* 822311 push dword ptr [ebp - 0x1c] */ { uint32_t v = LD32((uint32_t)(ebp + 0xffffffe4u)); esp -= 4; ST32(esp, v); }
  /* 822314 push dword ptr [ebp + 0xc] */ { uint32_t v = LD32((uint32_t)(ebp + 0xcu)); esp -= 4; ST32(esp, v); }
  /* 822317 push dword ptr [ebp + 8] */ { uint32_t v = LD32((uint32_t)(ebp + 0x8u)); esp -= 4; ST32(esp, v); }
  /* 82231a call 0x8220a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26264)) { c->esp -= 4; ST32(c->esp, 0x82231fu); f_8220a0(c); RC_CHECKRET(0x82231fu, 0x8220a0u, 0x82231fu); } else rc_native(c, 0x8220a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_82231f:
  /* 82231f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_822320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26282);
  /* 822320 jmp dword ptr [0x86f318] */ { uint32_t t = LD32((uint32_t)(0x86f318u)); SYNC_OUT; rc_jmp(c, t, 0x822320u); return; }
}

void __attribute__((hot)) f_822326(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26283);
  /* 822326 jmp dword ptr [0x86f31c] */ { uint32_t t = LD32((uint32_t)(0x86f31cu)); SYNC_OUT; rc_jmp(c, t, 0x822326u); return; }
}

void __attribute__((hot)) f_82232c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26284);
  /* 82232c jmp dword ptr [0x86f324] */ { uint32_t t = LD32((uint32_t)(0x86f324u)); SYNC_OUT; rc_jmp(c, t, 0x82232cu); return; }
}

void f_822332(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26285);
  /* 822332 jmp dword ptr [0x86f32c] */ { uint32_t t = LD32((uint32_t)(0x86f32cu)); SYNC_OUT; rc_jmp(c, t, 0x822332u); return; }
}

void f_822338(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26286);
  /* 822338 jmp dword ptr [0x86f340] */ { uint32_t t = LD32((uint32_t)(0x86f340u)); SYNC_OUT; rc_jmp(c, t, 0x822338u); return; }
}

void f_82233e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26287);
  /* 82233e jmp dword ptr [0x86f344] */ { uint32_t t = LD32((uint32_t)(0x86f344u)); SYNC_OUT; rc_jmp(c, t, 0x82233eu); return; }
}

void f_822344(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26288);
  /* 822344 jmp dword ptr [0x86f34c] */ { uint32_t t = LD32((uint32_t)(0x86f34cu)); SYNC_OUT; rc_jmp(c, t, 0x822344u); return; }
}

void __attribute__((hot)) f_82234a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26289);
  /* 82234a jmp dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_jmp(c, t, 0x82234au); return; }
}

void __attribute__((hot)) f_822350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26290);
  /* 822350 jmp dword ptr [0x86f35c] */ { uint32_t t = LD32((uint32_t)(0x86f35cu)); SYNC_OUT; rc_jmp(c, t, 0x822350u); return; }
}

void f_822356(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26291);
  /* 822356 jmp dword ptr [0x86f360] */ { uint32_t t = LD32((uint32_t)(0x86f360u)); SYNC_OUT; rc_jmp(c, t, 0x822356u); return; }
}

void __attribute__((hot)) f_822360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26292);
  /* 822360 cmp cl, 0x40 */ { uint32_t a = (ecx & 0xffu), b = 0x40u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822363 jae 0x82237a */ if (!cf) { goto L_82237a; }
  /* 822365 cmp cl, 0x20 */ { uint32_t a = (ecx & 0xffu), b = 0x20u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822368 jae 0x822370 */ if (!cf) { goto L_822370; }
  /* 82236a shld edx, eax, cl */ { uint32_t a = edx, b = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (a << n) | (b >> (32 - n)); cf = (a >> (32 - n)) & 1; of = ((r >> 31) & 1) ^ ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 82236d shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 82236f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x822360u); RC_RETCHK(ebp, 0x822360u); RC_RETCHK(esi, 0x822360u); RC_RETCHK(edi, 0x822360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_822370:
  /* 822370 mov edx, eax */ edx = eax;
  /* 822372 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822374 and cl, 0x1f */ { uint32_t a = (ecx & 0xffu), b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 822377 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 822379 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x822360u); RC_RETCHK(ebp, 0x822360u); RC_RETCHK(esi, 0x822360u); RC_RETCHK(edi, 0x822360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_82237a:
  /* 82237a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82237c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82237e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x822360u); RC_RETCHK(ebp, 0x822360u); RC_RETCHK(esi, 0x822360u); RC_RETCHK(edi, 0x822360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_822380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26293);
  /* 822380 jmp dword ptr [0x86f370] */ { uint32_t t = LD32((uint32_t)(0x86f370u)); SYNC_OUT; rc_jmp(c, t, 0x822380u); return; }
}

void f_822386(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26294);
  /* 822386 jmp dword ptr [0x86f380] */ { uint32_t t = LD32((uint32_t)(0x86f380u)); SYNC_OUT; rc_jmp(c, t, 0x822386u); return; }
}

void f_82238c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26295);
  /* 82238c jmp dword ptr [0x86f384] */ { uint32_t t = LD32((uint32_t)(0x86f384u)); SYNC_OUT; rc_jmp(c, t, 0x82238cu); return; }
}

void f_822392(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26296);
  /* 822392 jmp dword ptr [0x86f390] */ { uint32_t t = LD32((uint32_t)(0x86f390u)); SYNC_OUT; rc_jmp(c, t, 0x822392u); return; }
}

void f_822398(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26297);
  /* 822398 jmp dword ptr [0x86f394] */ { uint32_t t = LD32((uint32_t)(0x86f394u)); SYNC_OUT; rc_jmp(c, t, 0x822398u); return; }
}

void f_82239e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26298);
  /* 82239e jmp dword ptr [0x86f290] */ { uint32_t t = LD32((uint32_t)(0x86f290u)); SYNC_OUT; rc_jmp(c, t, 0x82239eu); return; }
}

void f_8223b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26299);
  /* 8223b0 cmp cl, 0x40 */ { uint32_t a = (ecx & 0xffu), b = 0x40u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8223b3 jae 0x8223ca */ if (!cf) { goto L_8223ca; }
  /* 8223b5 cmp cl, 0x20 */ { uint32_t a = (ecx & 0xffu), b = 0x20u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 8223b8 jae 0x8223c0 */ if (!cf) { goto L_8223c0; }
  /* 8223ba shrd eax, edx, cl */ { uint32_t a = eax, b = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (a >> n) | (b << (32 - n)); cf = (a >> (n - 1)) & 1; of = ((r >> 31) & 1) ^ ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 8223bd shr edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 8223bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8223b0u); RC_RETCHK(ebp, 0x8223b0u); RC_RETCHK(esi, 0x8223b0u); RC_RETCHK(edi, 0x8223b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_8223c0:
  /* 8223c0 mov eax, edx */ eax = edx;
  /* 8223c2 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8223c4 and cl, 0x1f */ { uint32_t a = (ecx & 0xffu), b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 8223c7 shr eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 8223c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8223b0u); RC_RETCHK(ebp, 0x8223b0u); RC_RETCHK(esi, 0x8223b0u); RC_RETCHK(edi, 0x8223b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_8223ca:
  /* 8223ca xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8223cc xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 8223ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8223b0u); RC_RETCHK(ebp, 0x8223b0u); RC_RETCHK(esi, 0x8223b0u); RC_RETCHK(edi, 0x8223b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_8223d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26300);
  /* 8223d0 jmp dword ptr [0x86f288] */ { uint32_t t = LD32((uint32_t)(0x86f288u)); SYNC_OUT; rc_jmp(c, t, 0x8223d0u); return; }
}

void f_8223d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26301);
  /* 8223d6 push 0x74 */ { uint32_t v = 0x74u; esp -= 4; ST32(esp, v); }
  /* 8223d8 push 0x8ebad0 */ { uint32_t v = 0x8ebad0u; esp -= 4; ST32(esp, v); }
  /* 8223dd call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x8223e2u); f_822754(c); RC_CHECKRET(0x8223e2u, 0x822754u, 0x8223e2u); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 8223e2 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 8223e4 mov dword ptr [ebp - 0x20], ebx */ ST32((uint32_t)(ebp + 0xffffffe0u), ebx);
  /* 8223e7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8223e8 mov edi, dword ptr [0x86f070] */ edi = LD32((uint32_t)(0x86f070u));
  /* 8223ee call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8223f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8223f0 cmp word ptr [eax], 0x5a4d */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD16(A), b = 0x5a4du, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 8223f5 jne 0x822416 */ if (!zf) { goto L_822416; }
  /* 8223f7 mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 8223fa add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8223fc cmp dword ptr [ecx], 0x4550 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x4550u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822402 jne 0x822416 */ if (!zf) { goto L_822416; }
  /* 822404 movzx eax, word ptr [ecx + 0x18] */ eax = (LD16((uint32_t)(ecx + 0x18u)) & 0xffffffffu);
  /* 822408 cmp eax, 0x10b */ { uint32_t a = eax, b = 0x10bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82240d je 0x82242e */ if (zf) { goto L_82242e; }
  /* 82240f cmp eax, 0x20b */ { uint32_t a = eax, b = 0x20bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822414 je 0x82241b */ if (zf) { goto L_82241b; }
L_822416:
  /* 822416 mov dword ptr [ebp - 0x1c], ebx */ ST32((uint32_t)(ebp + 0xffffffe4u), ebx);
  /* 822419 jmp 0x822442 */ goto L_822442;
L_82241b:
  /* 82241b cmp dword ptr [ecx + 0x84], 0xe */ { uint32_t A = (uint32_t)(ecx + 0x84u); uint32_t a = LD32(A), b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822422 jbe 0x822416 */ if ((cf|zf)) { BARRIER; goto L_822416; }
  /* 822424 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822426 cmp dword ptr [ecx + 0xf8], ebx */ { uint32_t A = (uint32_t)(ecx + 0xf8u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82242c jmp 0x82243c */ goto L_82243c;
L_82242e:
  /* 82242e cmp dword ptr [ecx + 0x74], 0xe */ { uint32_t A = (uint32_t)(ecx + 0x74u); uint32_t a = LD32(A), b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822432 jbe 0x822416 */ if ((cf|zf)) { BARRIER; goto L_822416; }
  /* 822434 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822436 cmp dword ptr [ecx + 0xe8], ebx */ { uint32_t A = (uint32_t)(ecx + 0xe8u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_82243c:
  /* 82243c setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 82243f mov dword ptr [ebp - 0x1c], eax */ ST32((uint32_t)(ebp + 0xffffffe4u), eax);
L_822442:
  /* 822442 mov dword ptr [ebp - 4], ebx */ ST32((uint32_t)(ebp + 0xfffffffcu), ebx);
  /* 822445 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 822447 call dword ptr [0x86f254] */ { uint32_t t = LD32((uint32_t)(0x86f254u)); SYNC_OUT; rc_call(c, t, 0x82244du); SYNC_IN; }
  /* 82244d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82244e or dword ptr [0x987be0], 0xffffffff */ { uint32_t A = (uint32_t)(0x987be0u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822455 or dword ptr [0x987be4], 0xffffffff */ { uint32_t A = (uint32_t)(0x987be4u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82245c call dword ptr [0x86f244] */ { uint32_t t = LD32((uint32_t)(0x86f244u)); SYNC_OUT; rc_call(c, t, 0x822462u); SYNC_IN; }
  /* 822462 mov ecx, dword ptr [0x987bd8] */ ecx = LD32((uint32_t)(0x987bd8u));
  /* 822468 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 82246a call dword ptr [0x86f240] */ { uint32_t t = LD32((uint32_t)(0x86f240u)); SYNC_OUT; rc_call(c, t, 0x822470u); SYNC_IN; }
  /* 822470 mov ecx, dword ptr [0x987bd4] */ ecx = LD32((uint32_t)(0x987bd4u));
  /* 822476 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 822478 mov eax, dword ptr [0x86f2bc] */ eax = LD32((uint32_t)(0x86f2bcu));
  /* 82247d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 82247f mov dword ptr [0x987bdc], eax */ ST32((uint32_t)(0x987bdcu), eax);
  /* 822484 call 0x8227b8 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26335)) { c->esp -= 4; ST32(c->esp, 0x822489u); f_8227b8(c); RC_CHECKRET(0x822489u, 0x8227b8u, 0x822489u); } else rc_native(c, 0x8227b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822489 call 0x822858 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26343)) { c->esp -= 4; ST32(c->esp, 0x82248eu); fi_822858(c); RC_CHECKRET(0x82248eu, 0x822858u, 0x82248eu); } else rc_native(c, 0x822858u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 82248e cmp dword ptr [0x956284], ebx */ { uint32_t A = (uint32_t)(0x956284u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822494 jne 0x8224a2 */ if (!zf) { goto L_8224a2; }
  /* 822496 push 0x822858 */ { uint32_t v = 0x822858u; esp -= 4; ST32(esp, v); }
  /* 82249b call dword ptr [0x86f238] */ { uint32_t t = LD32((uint32_t)(0x86f238u)); SYNC_OUT; rc_call(c, t, 0x8224a1u); SYNC_IN; }
  /* 8224a1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
L_8224a2:
  /* 8224a2 call 0x822846 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26342)) { c->esp -= 4; ST32(c->esp, 0x8224a7u); f_822846(c); RC_CHECKRET(0x8224a7u, 0x822846u, 0x8224a7u); } else rc_native(c, 0x822846u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8224a7 push 0x91d938 */ { uint32_t v = 0x91d938u; esp -= 4; ST32(esp, v); }
  /* 8224ac push 0x91d934 */ { uint32_t v = 0x91d934u; esp -= 4; ST32(esp, v); }
  /* 8224b1 call 0x822840 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26341)) { c->esp -= 4; ST32(c->esp, 0x8224b6u); f_822840(c); RC_CHECKRET(0x8224b6u, 0x822840u, 0x8224b6u); } else rc_native(c, 0x822840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8224b6 push 0x8227fc */ { uint32_t v = 0x8227fcu; esp -= 4; ST32(esp, v); }
  /* 8224bb call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8224c0u); f_822293(c); RC_CHECKRET(0x8224c0u, 0x822293u, 0x8224c0u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8224c0 mov eax, dword ptr [0x987bd0] */ eax = LD32((uint32_t)(0x987bd0u));
  /* 8224c5 mov dword ptr [ebp - 0x28], eax */ ST32((uint32_t)(ebp + 0xffffffd8u), eax);
  /* 8224c8 lea eax, [ebp - 0x28] */ eax = (uint32_t)(ebp + 0xffffffd8u);
  /* 8224cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8224cc push dword ptr [0x987bcc] */ { uint32_t v = LD32((uint32_t)(0x987bccu)); esp -= 4; ST32(esp, v); }
  /* 8224d2 lea eax, [ebp - 0x30] */ eax = (uint32_t)(ebp + 0xffffffd0u);
  /* 8224d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8224d6 lea eax, [ebp - 0x34] */ eax = (uint32_t)(ebp + 0xffffffccu);
  /* 8224d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8224da lea eax, [ebp - 0x38] */ eax = (uint32_t)(ebp + 0xffffffc8u);
  /* 8224dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8224de call dword ptr [0x86f230] */ { uint32_t t = LD32((uint32_t)(0x86f230u)); SYNC_OUT; rc_call(c, t, 0x8224e4u); SYNC_IN; }
  /* 8224e4 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8224e7 mov dword ptr [ebp - 0x3c], eax */ ST32((uint32_t)(ebp + 0xffffffc4u), eax);
  /* 8224ea cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8224ec jge 0x8224f6 */ if ((sf==of)) { goto L_8224f6; }
  /* 8224ee push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 8224f0 call 0x8227b2 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26334)) { c->esp -= 4; ST32(c->esp, 0x8224f5u); f_8227b2(c); RC_CHECKRET(0x8224f5u, 0x8227b2u, 0x8224f5u); } else rc_native(c, 0x8227b2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8224f5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
L_8224f6:
  /* 8224f6 push 0x91d930 */ { uint32_t v = 0x91d930u; esp -= 4; ST32(esp, v); }
  /* 8224fb push 0x91b000 */ { uint32_t v = 0x91b000u; esp -= 4; ST32(esp, v); }
  /* 822500 call 0x822840 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26341)) { c->esp -= 4; ST32(c->esp, 0x822505u); f_822840(c); RC_CHECKRET(0x822505u, 0x822840u, 0x822505u); } else rc_native(c, 0x822840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822505 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 822506 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 822507 mov eax, dword ptr [0x86f2b8] */ eax = LD32((uint32_t)(0x86f2b8u));
  /* 82250c mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
L_82250e:
  /* 82250e mov dword ptr [ebp - 0x24], esi */ ST32((uint32_t)(ebp + 0xffffffdcu), esi);
  /* 822511 mov al, byte ptr [esi] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi))) & 0xffu) << 0);
  /* 822513 cmp al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822515 ja 0x822574 */ if (!(cf|zf)) { goto L_822574; }
  /* 822517 cmp al, bl */ { uint32_t a = (eax & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822519 je 0x822520 */ if (zf) { goto L_822520; }
  /* 82251b cmp dword ptr [ebp - 0x20], ebx */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82251e jne 0x822574 */ if (!zf) { goto L_822574; }
L_822520:
  /* 822520 mov al, byte ptr [esi] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi))) & 0xffu) << 0);
  /* 822522 cmp al, bl */ { uint32_t a = (eax & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822524 je 0x822530 */ if (zf) { goto L_822530; }
  /* 822526 cmp al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822528 ja 0x822530 */ if (!(cf|zf)) { goto L_822530; }
  /* 82252a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82252b mov dword ptr [ebp - 0x24], esi */ ST32((uint32_t)(ebp + 0xffffffdcu), esi);
  /* 82252e jmp 0x822520 */ BARRIER; goto L_822520;
L_822530:
  /* 822530 mov dword ptr [ebp - 0x58], ebx */ ST32((uint32_t)(ebp + 0xffffffa8u), ebx);
  /* 822533 lea eax, [ebp - 0x84] */ eax = (uint32_t)(ebp + 0xffffff7cu);
  /* 822539 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82253a call dword ptr [0x86f140] */ { uint32_t t = LD32((uint32_t)(0x86f140u)); SYNC_OUT; rc_call(c, t, 0x822540u); SYNC_IN; }
  /* 822540 test byte ptr [ebp - 0x58], 1 */ { uint32_t A = (uint32_t)(ebp + 0xffffffa8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822544 je 0x82254c */ if (zf) { goto L_82254c; }
  /* 822546 movzx eax, word ptr [ebp - 0x54] */ eax = (LD16((uint32_t)(ebp + 0xffffffacu)) & 0xffffffffu);
  /* 82254a jmp 0x82254f */ goto L_82254f;
L_82254c:
  /* 82254c push 0xa */ { uint32_t v = 0xau; esp -= 4; ST32(esp, v); }
  /* 82254e pop eax */ { uint32_t v = LD32(esp); esp += 4; eax = v; }
L_82254f:
  /* 82254f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 822550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822551 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 822552 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 822553 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x822555u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 822555 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 822556 call 0x5ac1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11174)) { c->esp -= 4; ST32(c->esp, 0x82255bu); f_5ac1e0(c); RC_CHECKRET(0x82255bu, 0x5ac1e0u, 0x82255bu); } else rc_native(c, 0x5ac1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82255b mov esi, eax */ esi = eax;
  /* 82255d mov dword ptr [ebp - 0x40], esi */ ST32((uint32_t)(ebp + 0xffffffc0u), esi);
  /* 822560 cmp dword ptr [ebp - 0x1c], ebx */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822563 jne 0x82256c */ if (!zf) { goto L_82256c; }
  /* 822565 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822566 call dword ptr [0x86f390] */ { uint32_t t = LD32((uint32_t)(0x86f390u)); SYNC_OUT; rc_call(c, t, 0x82256cu); SYNC_IN; }
L_82256c:
  /* 82256c call dword ptr [0x86f2b4] */ { uint32_t t = LD32((uint32_t)(0x86f2b4u)); SYNC_OUT; rc_call(c, t, 0x822572u); SYNC_IN; }
  /* 822572 jmp 0x8225c9 */ goto L_8225c9;
L_822574:
  /* 822574 cmp al, 0x22 */ { uint32_t a = (eax & 0xffu), b = 0x22u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 822576 jne 0x822583 */ if (!zf) { goto L_822583; }
  /* 822578 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82257a cmp dword ptr [ebp - 0x20], ebx */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82257d sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 822580 mov dword ptr [ebp - 0x20], ecx */ ST32((uint32_t)(ebp + 0xffffffe0u), ecx);
L_822583:
  /* 822583 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 822586 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 822587 call dword ptr [0x86f2b0] */ { uint32_t t = LD32((uint32_t)(0x86f2b0u)); SYNC_OUT; rc_call(c, t, 0x82258du); SYNC_IN; }
  /* 82258d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82258e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822590 je 0x822596 */ if (zf) { goto L_822596; }
  /* 822592 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 822593 mov dword ptr [ebp - 0x24], esi */ ST32((uint32_t)(ebp + 0xffffffdcu), esi);
L_822596:
  /* 822596 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 822597 jmp 0x82250e */ BARRIER; goto L_82250e;
L_8225c9:
  /* 8225c9 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8225cd mov eax, esi */ eax = esi;
  /* 8225cf call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x8225d4u); fi_82278f(c); RC_CHECKRET(0x8225d4u, 0x82278fu, 0x8225d4u); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8225d4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82259c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26302);
  /* 82259c mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82259f mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 8225a1 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 8225a3 mov dword ptr [ebp - 0x2c], ecx */ ST32((uint32_t)(ebp + 0xffffffd4u), ecx);
  /* 8225a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8225a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8225a8 call 0x8227ac */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26333)) { c->esp -= 4; ST32(c->esp, 0x8225adu); f_8227ac(c); RC_CHECKRET(0x8225adu, 0x8227acu, 0x8225adu); } else rc_native(c, 0x8227acu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8225ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8225ae pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8225af ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8225b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26303);
  /* 8225b0 mov esp, dword ptr [ebp - 0x18] */ esp = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8225b3 mov esi, dword ptr [ebp - 0x2c] */ esi = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 8225b6 cmp dword ptr [ebp - 0x1c], 0 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8225ba jne 0x8225c3 */ if (!zf) { goto L_8225c3; }
  /* 8225bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 8225bd call dword ptr [0x86f388] */ { uint32_t t = LD32((uint32_t)(0x86f388u)); SYNC_OUT; rc_call(c, t, 0x8225c3u); SYNC_IN; }
L_8225c3:
  /* 8225c3 call dword ptr [0x86f2a8] */ { uint32_t t = LD32((uint32_t)(0x86f2a8u)); SYNC_OUT; rc_call(c, t, 0x8225c9u); SYNC_IN; }
  /* 8225c9 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8225cd mov eax, esi */ eax = esi;
  /* 8225cf call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x8225d4u); fi_82278f(c); RC_CHECKRET(0x8225d4u, 0x82278fu, 0x8225d4u); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8225d4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8225e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26304);
  /* 8225e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 8225e4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 8225e8 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8225ea mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 8225ee jne 0x8225f9 */ if (!zf) { goto L_8225f9; }
  /* 8225f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 8225f4 mul ecx */ { uint64_t p = (uint64_t)eax * ecx; eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 8225f6 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x8225e0u); RC_RETCHK(esi, 0x8225e0u); RC_RETCHK(edi, 0x8225e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
L_8225f9:
  /* 8225f9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 8225fa mul ecx */ { uint64_t p = (uint64_t)eax * ecx; eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 8225fc mov ebx, eax */ ebx = eax;
  /* 8225fe mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 822602 mul dword ptr [esp + 0x14] */ { uint64_t p = (uint64_t)eax * LD32((uint32_t)(esp + 0x14u)); eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 822606 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 822608 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 82260c mul ecx */ { uint64_t p = (uint64_t)eax * ecx; eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 82260e add edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 822610 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 822611 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x8225e0u); RC_RETCHK(esi, 0x8225e0u); RC_RETCHK(edi, 0x8225e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
}

void __attribute__((hot)) f_822620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26305);
  /* 822620 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 822621 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822622 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 822626 or eax, eax */ { uint32_t a = eax, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 822628 jne 0x822642 */ if (!zf) { goto L_822642; }
  /* 82262a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 82262e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 822632 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 822634 div ecx */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 822636 mov ebx, eax */ ebx = eax;
  /* 822638 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 82263c div ecx */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 82263e mov edx, ebx */ edx = ebx;
  /* 822640 jmp 0x822683 */ goto L_822683;
L_822642:
  /* 822642 mov ecx, eax */ ecx = eax;
  /* 822644 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 822648 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 82264c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
L_822650:
  /* 822650 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 822652 rcr ebx, 1 */ { uint32_t a = ebx, k = (0x1u & 31) % 33; if (k) { uint64_t v = ((uint64_t)cf << 32) | a, r; of = ((a >> 31) & 1) ^ cf; r = ((v >> k) | (v << (33 - k))) & 0x1ffffffffull; cf = (r >> 32) & 1; ebx = ((uint32_t)r & 0xffffffffu); } }
  /* 822654 shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 822656 rcr eax, 1 */ { uint32_t a = eax, k = (0x1u & 31) % 33; if (k) { uint64_t v = ((uint64_t)cf << 32) | a, r; of = ((a >> 31) & 1) ^ cf; r = ((v >> k) | (v << (33 - k))) & 0x1ffffffffull; cf = (r >> 32) & 1; eax = ((uint32_t)r & 0xffffffffu); } }
  /* 822658 or ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82265a jne 0x822650 */ if (!zf) { BARRIER; goto L_822650; }
  /* 82265c div ebx */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = ebx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 82265e mov esi, eax */ esi = eax;
  /* 822660 mul dword ptr [esp + 0x18] */ { uint64_t p = (uint64_t)eax * LD32((uint32_t)(esp + 0x18u)); eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 822664 mov ecx, eax */ ecx = eax;
  /* 822666 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 82266a mul esi */ { uint64_t p = (uint64_t)eax * esi; eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 82266c add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 82266e jb 0x82267e */ if (cf) { goto L_82267e; }
  /* 822670 cmp edx, dword ptr [esp + 0x10] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822674 ja 0x82267e */ if (!(cf|zf)) { goto L_82267e; }
  /* 822676 jb 0x82267f */ if (cf) { goto L_82267f; }
  /* 822678 cmp eax, dword ptr [esp + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82267c jbe 0x82267f */ if ((cf|zf)) { goto L_82267f; }
L_82267e:
  /* 82267e dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_82267f:
  /* 82267f xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 822681 mov eax, esi */ eax = esi;
L_822683:
  /* 822683 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 822684 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 822685 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x822620u); RC_RETCHK(ebp, 0x822620u); RC_RETCHK(esi, 0x822620u); RC_RETCHK(edi, 0x822620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_822688(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26306);
  /* 822688 jmp dword ptr [0x86f250] */ { uint32_t t = LD32((uint32_t)(0x86f250u)); SYNC_OUT; rc_jmp(c, t, 0x822688u); return; }
}

void f_82268e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26307);
  /* 82268e jmp dword ptr [0x86f248] */ { uint32_t t = LD32((uint32_t)(0x86f248u)); SYNC_OUT; rc_jmp(c, t, 0x82268eu); return; }
}

void f_822694(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26308);
  /* 822694 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 822696 push 0x8ebae0 */ { uint32_t v = 0x8ebae0u; esp -= 4; ST32(esp, v); }
  /* 82269b call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x8226a0u); f_822754(c); RC_CHECKRET(0x8226a0u, 0x822754u, 0x8226a0u); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 8226a0 and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8226a4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8226a6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 8226a8 call 0x8228c2 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26345)) { c->esp -= 4; ST32(c->esp, 0x8226adu); f_8228c2(c); RC_CHECKRET(0x8226adu, 0x8228c2u, 0x8226adu); } else rc_native(c, 0x8228c2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8226ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8226ae pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8226af jmp 0x8226b8 */ goto L_8226b8;
L_8226b8:
  /* 8226b8 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8226bc push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 8226be call dword ptr [0x86f13c] */ { uint32_t t = LD32((uint32_t)(0x86f13cu)); SYNC_OUT; rc_call(c, t, 0x8226c4u); SYNC_IN; }
  goto L_8226c4;
L_8226c4:
  /* 8226c4 int3  */ SYNC_OUT; rc_trap(c, 0x8226c4u, "int3"); return;
}

void f_8226b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26309);
  /* 8226b1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8226b3 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8226b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8226b1u); RC_RETCHK(edx, 0x8226b1u); RC_RETCHK(ebx, 0x8226b1u); RC_RETCHK(ebp, 0x8226b1u); RC_RETCHK(esi, 0x8226b1u); RC_RETCHK(edi, 0x8226b1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8226b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26310);
  /* 8226b5 mov esp, dword ptr [ebp - 0x18] */ esp = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8226b8 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8226bc push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 8226be call dword ptr [0x86f13c] */ { uint32_t t = LD32((uint32_t)(0x86f13cu)); SYNC_OUT; rc_call(c, t, 0x8226c4u); SYNC_IN; }
  /* 8226c4 int3  */ SYNC_OUT; rc_trap(c, 0x8226c4u, "int3"); return;
}

void f_8226c5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26311);
  /* 8226c5 cmp ecx, dword ptr [0x956280] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x956280u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8226cb jne 0x8226ce */ if (!zf) { goto L_8226ce; }
  /* 8226cd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_8226ce:
  /* 8226ce jmp 0x822694 */ BARRIER; goto L_822694;
L_822694:
  /* 822694 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 822696 push 0x8ebae0 */ { uint32_t v = 0x8ebae0u; esp -= 4; ST32(esp, v); }
  /* 82269b call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x8226a0u); f_822754(c); RC_CHECKRET(0x8226a0u, 0x822754u, 0x8226a0u); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 8226a0 and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8226a4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8226a6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 8226a8 call 0x8228c2 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26345)) { c->esp -= 4; ST32(c->esp, 0x8226adu); f_8228c2(c); RC_CHECKRET(0x8226adu, 0x8228c2u, 0x8226adu); } else rc_native(c, 0x8228c2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8226ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8226ae pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8226af jmp 0x8226b8 */ goto L_8226b8;
L_8226b8:
  /* 8226b8 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8226bc push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 8226be call dword ptr [0x86f13c] */ { uint32_t t = LD32((uint32_t)(0x86f13cu)); SYNC_OUT; rc_call(c, t, 0x8226c4u); SYNC_IN; }
  /* 8226c4 int3  */ SYNC_OUT; rc_trap(c, 0x8226c4u, "int3"); return;
}

void f_8226d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26312);
  /* 8226d4 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 8226d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8226d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 8226dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8226de mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 8226e2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 8226e9 mov dword ptr [esp + 0xc], ebp */ ST32((uint32_t)(esp + 0xcu), ebp);
  /* 8226ed lea ebp, [esp + 0xc] */ ebp = (uint32_t)(esp + 0xcu);
  /* 8226f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8226f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8226d4u); RC_RETCHK(edx, 0x8226d4u); RC_RETCHK(ebx, 0x8226d4u); RC_RETCHK(esi, 0x8226d4u); RC_RETCHK(edi, 0x8226d4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ebp = ebp); return;
}

void f_8226f4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26313);
  /* 8226f4 jmp dword ptr [0x86f22c] */ { uint32_t t = LD32((uint32_t)(0x86f22cu)); SYNC_OUT; rc_jmp(c, t, 0x8226f4u); return; }
}

void f_8226fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26314);
  /* 8226fa jmp dword ptr [0x86f228] */ { uint32_t t = LD32((uint32_t)(0x86f228u)); SYNC_OUT; rc_jmp(c, t, 0x8226fau); return; }
}

void f_822700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26315);
  /* 822700 jmp dword ptr [0x86f224] */ { uint32_t t = LD32((uint32_t)(0x86f224u)); SYNC_OUT; rc_jmp(c, t, 0x822700u); return; }
}

void f_822706(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26316);
  /* 822706 jmp dword ptr [0x86f220] */ { uint32_t t = LD32((uint32_t)(0x86f220u)); SYNC_OUT; rc_jmp(c, t, 0x822706u); return; }
}

void f_82270c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26317);
  /* 82270c jmp dword ptr [0x86f21c] */ { uint32_t t = LD32((uint32_t)(0x86f21cu)); SYNC_OUT; rc_jmp(c, t, 0x82270cu); return; }
}

void f_822712(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26318);
  /* 822712 jmp dword ptr [0x86f218] */ { uint32_t t = LD32((uint32_t)(0x86f218u)); SYNC_OUT; rc_jmp(c, t, 0x822712u); return; }
}

void f_822718(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26319);
  /* 822718 jmp dword ptr [0x86f214] */ { uint32_t t = LD32((uint32_t)(0x86f214u)); SYNC_OUT; rc_jmp(c, t, 0x822718u); return; }
}

void f_82271e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26320);
  /* 82271e jmp dword ptr [0x86f210] */ { uint32_t t = LD32((uint32_t)(0x86f210u)); SYNC_OUT; rc_jmp(c, t, 0x82271eu); return; }
}

void f_822724(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26321);
  /* 822724 jmp dword ptr [0x86f20c] */ { uint32_t t = LD32((uint32_t)(0x86f20cu)); SYNC_OUT; rc_jmp(c, t, 0x822724u); return; }
}

void f_82272a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26322);
  /* 82272a jmp dword ptr [0x86f208] */ { uint32_t t = LD32((uint32_t)(0x86f208u)); SYNC_OUT; rc_jmp(c, t, 0x82272au); return; }
}

void f_822730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26323);
  /* 822730 jmp dword ptr [0x86f204] */ { uint32_t t = LD32((uint32_t)(0x86f204u)); SYNC_OUT; rc_jmp(c, t, 0x822730u); return; }
}

void f_822736(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26324);
  /* 822736 jmp dword ptr [0x86f200] */ { uint32_t t = LD32((uint32_t)(0x86f200u)); SYNC_OUT; rc_jmp(c, t, 0x822736u); return; }
}

void f_82273c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26325);
  /* 82273c jmp dword ptr [0x86f1fc] */ { uint32_t t = LD32((uint32_t)(0x86f1fcu)); SYNC_OUT; rc_jmp(c, t, 0x82273cu); return; }
}

void f_822742(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26326);
  /* 822742 jmp dword ptr [0x86f1f8] */ { uint32_t t = LD32((uint32_t)(0x86f1f8u)); SYNC_OUT; rc_jmp(c, t, 0x822742u); return; }
}

void f_822748(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26327);
  /* 822748 jmp dword ptr [0x86f23c] */ { uint32_t t = LD32((uint32_t)(0x86f23cu)); SYNC_OUT; rc_jmp(c, t, 0x822748u); return; }
}

void f_82274e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26328);
  /* 82274e jmp dword ptr [0x86f298] */ { uint32_t t = LD32((uint32_t)(0x86f298u)); SYNC_OUT; rc_jmp(c, t, 0x82274eu); return; }
}

void f_822754(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26329);
  /* 822754 push 0x82273c */ { uint32_t v = 0x82273cu; esp -= 4; ST32(esp, v); }
  /* 822759 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 82275f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 822760 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 822764 mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 822768 lea ebp, [esp + 0x10] */ ebp = (uint32_t)(esp + 0x10u);
  /* 82276c sub esp, eax */ { uint32_t a = esp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82276e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 82276f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822770 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 822771 mov eax, dword ptr [ebp - 8] */ eax = LD32((uint32_t)(ebp + 0xfffffff8u));
  /* 822774 mov dword ptr [ebp - 0x18], esp */ ST32((uint32_t)(ebp + 0xffffffe8u), esp);
  /* 822777 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 822778 mov eax, dword ptr [ebp - 4] */ eax = LD32((uint32_t)(ebp + 0xfffffffcu));
  /* 82277b mov dword ptr [ebp - 4], 0xffffffff */ ST32((uint32_t)(ebp + 0xfffffffcu), 0xffffffffu);
  /* 822782 mov dword ptr [ebp - 8], eax */ ST32((uint32_t)(ebp + 0xfffffff8u), eax);
  /* 822785 lea eax, [ebp - 0x10] */ eax = (uint32_t)(ebp + 0xfffffff0u);
  /* 822788 mov dword ptr fs:[0], eax */ ST32((uint32_t)(c->fsbase), eax);
  /* 82278e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x822754u); RC_RETCHK(edx, 0x822754u); RC_RETCHK(ebx, 0x822754u); RC_RETCHK(esi, 0x822754u); RC_RETCHK(edi, 0x822754u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ebp = ebp); return;
}

void __attribute__((hot)) f_82278f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26330);
  /* 82278f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 822792 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 822799 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82279a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 82279b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 82279c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 82279d leave  */ esp = ebp; ebp = LD32(esp); esp += 4;
  /* 82279e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82279f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82278fu); RC_RETCHK(edx, 0x82278fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8227a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26331);
  /* 8227a0 jmp dword ptr [0x86f29c] */ { uint32_t t = LD32((uint32_t)(0x86f29cu)); SYNC_OUT; rc_jmp(c, t, 0x8227a0u); return; }
}

void f_8227a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26332);
  /* 8227a6 jmp dword ptr [0x86f2a0] */ { uint32_t t = LD32((uint32_t)(0x86f2a0u)); SYNC_OUT; rc_jmp(c, t, 0x8227a6u); return; }
}

void f_8227ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26333);
  /* 8227ac jmp dword ptr [0x86f2ac] */ { uint32_t t = LD32((uint32_t)(0x86f2acu)); SYNC_OUT; rc_jmp(c, t, 0x8227acu); return; }
}

void f_8227b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26334);
  /* 8227b2 jmp dword ptr [0x86f2c0] */ { uint32_t t = LD32((uint32_t)(0x86f2c0u)); SYNC_OUT; rc_jmp(c, t, 0x8227b2u); return; }
}

void f_8227b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26335);
  /* 8227b8 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 8227ba push 0x8ebaf0 */ { uint32_t v = 0x8ebaf0u; esp -= 4; ST32(esp, v); }
  /* 8227bf call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x8227c4u); f_822754(c); RC_CHECKRET(0x8227c4u, 0x822754u, 0x8227c4u); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 8227c4 mov dword ptr [ebp - 0x1c], 0x8ebbe0 */ ST32((uint32_t)(ebp + 0xffffffe4u), 0x8ebbe0u);
L_8227cb:
  /* 8227cb cmp dword ptr [ebp - 0x1c], 0x8ebbe0 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x8ebbe0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8227d2 jae 0x8227f6 */ if (!cf) { goto L_8227f6; }
  /* 8227d4 and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8227d8 mov eax, dword ptr [ebp - 0x1c] */ eax = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8227db mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 8227dd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8227df je 0x8227ec */ if (zf) { goto L_8227ec; }
  /* 8227e1 call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8227e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8227e3 jmp 0x8227ec */ goto L_8227ec;
L_8227ec:
  /* 8227ec or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8227f0 add dword ptr [ebp - 0x1c], 4 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8227f4 jmp 0x8227cb */ BARRIER; goto L_8227cb;
L_8227f6:
  /* 8227f6 call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x8227fbu); fi_82278f(c); RC_CHECKRET(0x8227fbu, 0x82278fu, 0x8227fbu); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8227fb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8227e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26336);
  /* 8227e5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8227e7 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8227e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8227e5u); RC_RETCHK(edx, 0x8227e5u); RC_RETCHK(ebx, 0x8227e5u); RC_RETCHK(ebp, 0x8227e5u); RC_RETCHK(esi, 0x8227e5u); RC_RETCHK(edi, 0x8227e5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8227e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26337);
  goto L_8227e9;
L_8227cb:
  /* 8227cb cmp dword ptr [ebp - 0x1c], 0x8ebbe0 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x8ebbe0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8227d2 jae 0x8227f6 */ if (!cf) { goto L_8227f6; }
  /* 8227d4 and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8227d8 mov eax, dword ptr [ebp - 0x1c] */ eax = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8227db mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 8227dd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 8227df je 0x8227ec */ if (zf) { goto L_8227ec; }
  /* 8227e1 call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x8227e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 8227e3 jmp 0x8227ec */ goto L_8227ec;
L_8227e9:
  /* 8227e9 mov esp, dword ptr [ebp - 0x18] */ esp = LD32((uint32_t)(ebp + 0xffffffe8u));
L_8227ec:
  /* 8227ec or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8227f0 add dword ptr [ebp - 0x1c], 4 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8227f4 jmp 0x8227cb */ BARRIER; goto L_8227cb;
L_8227f6:
  /* 8227f6 call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x8227fbu); fi_82278f(c); RC_CHECKRET(0x8227fbu, 0x82278fu, 0x8227fbu); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8227fb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8227fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26338);
  /* 8227fc push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 8227fe push 0x8ebb00 */ { uint32_t v = 0x8ebb00u; esp -= 4; ST32(esp, v); }
  /* 822803 call 0x822754 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(26329)) { c->esp -= 4; ST32(c->esp, 0x822808u); f_822754(c); RC_CHECKRET(0x822808u, 0x822754u, 0x822808u); } else rc_native(c, 0x822754u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ebp = c->ebp);
  /* 822808 mov dword ptr [ebp - 0x1c], 0x8ebbe8 */ ST32((uint32_t)(ebp + 0xffffffe4u), 0x8ebbe8u);
L_82280f:
  /* 82280f cmp dword ptr [ebp - 0x1c], 0x8ebbe8 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x8ebbe8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822816 jae 0x82283a */ if (!cf) { goto L_82283a; }
  /* 822818 and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82281c mov eax, dword ptr [ebp - 0x1c] */ eax = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 82281f mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 822821 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822823 je 0x822830 */ if (zf) { goto L_822830; }
  /* 822825 call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x822827u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 822827 jmp 0x822830 */ goto L_822830;
L_822830:
  /* 822830 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822834 add dword ptr [ebp - 0x1c], 4 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822838 jmp 0x82280f */ BARRIER; goto L_82280f;
L_82283a:
  /* 82283a call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x82283fu); fi_82278f(c); RC_CHECKRET(0x82283fu, 0x82278fu, 0x82283fu); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82283f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_822829(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26339);
  /* 822829 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82282b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82282c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x822829u); RC_RETCHK(edx, 0x822829u); RC_RETCHK(ebx, 0x822829u); RC_RETCHK(ebp, 0x822829u); RC_RETCHK(esi, 0x822829u); RC_RETCHK(edi, 0x822829u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82282d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26340);
  goto L_82282d;
L_82280f:
  /* 82280f cmp dword ptr [ebp - 0x1c], 0x8ebbe8 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x8ebbe8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822816 jae 0x82283a */ if (!cf) { goto L_82283a; }
  /* 822818 and dword ptr [ebp - 4], 0 */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0x0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82281c mov eax, dword ptr [ebp - 0x1c] */ eax = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 82281f mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 822821 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822823 je 0x822830 */ if (zf) { goto L_822830; }
  /* 822825 call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x822827u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 822827 jmp 0x822830 */ goto L_822830;
L_82282d:
  /* 82282d mov esp, dword ptr [ebp - 0x18] */ esp = LD32((uint32_t)(ebp + 0xffffffe8u));
L_822830:
  /* 822830 or dword ptr [ebp - 4], 0xffffffff */ { uint32_t A = (uint32_t)(ebp + 0xfffffffcu); uint32_t a = LD32(A), b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822834 add dword ptr [ebp - 0x1c], 4 */ { uint32_t A = (uint32_t)(ebp + 0xffffffe4u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 822838 jmp 0x82280f */ BARRIER; goto L_82280f;
L_82283a:
  /* 82283a call 0x82278f */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26330)) { c->esp -= 4; ST32(c->esp, 0x82283fu); fi_82278f(c); RC_CHECKRET(0x82283fu, 0x82278fu, 0x82283fu); } else rc_native(c, 0x82278fu); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82283f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_822840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26341);
  /* 822840 jmp dword ptr [0x86f234] */ { uint32_t t = LD32((uint32_t)(0x86f234u)); SYNC_OUT; rc_jmp(c, t, 0x822840u); return; }
}

void f_822846(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26342);
  /* 822846 push 0x30000 */ { uint32_t v = 0x30000u; esp -= 4; ST32(esp, v); }
  /* 82284b push 0x10000 */ { uint32_t v = 0x10000u; esp -= 4; ST32(esp, v); }
  /* 822850 call 0x822356 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26291)) { c->esp -= 4; ST32(c->esp, 0x822855u); f_822356(c); RC_CHECKRET(0x822855u, 0x822356u, 0x822855u); } else rc_native(c, 0x822356u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 822855 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 822856 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 822857 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_822858(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26343);
  /* 822858 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82285a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x822858u); RC_RETCHK(edx, 0x822858u); RC_RETCHK(ebx, 0x822858u); RC_RETCHK(ebp, 0x822858u); RC_RETCHK(esi, 0x822858u); RC_RETCHK(edi, 0x822858u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82285b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26344);
  /* 82285b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 82285c mov ebp, esp */ ebp = esp;
  /* 82285e sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 822861 mov eax, dword ptr [0x956280] */ eax = LD32((uint32_t)(0x956280u));
  /* 822866 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 822868 je 0x822871 */ if (zf) { goto L_822871; }
  /* 82286a cmp eax, 0xbb40e64e */ { uint32_t a = eax, b = 0xbb40e64eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 82286f jne 0x8228bf */ if (!zf) { goto L_8228bf; }
L_822871:
  /* 822871 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 822872 lea eax, [ebp - 8] */ eax = (uint32_t)(ebp + 0xfffffff8u);
  /* 822875 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 822876 call dword ptr [0x86f134] */ { uint32_t t = LD32((uint32_t)(0x86f134u)); SYNC_OUT; rc_call(c, t, 0x82287cu); SYNC_IN; }
  /* 82287c mov esi, dword ptr [ebp - 4] */ esi = LD32((uint32_t)(ebp + 0xfffffffcu));
  /* 82287f xor esi, dword ptr [ebp - 8] */ { uint32_t a = esi, b = LD32((uint32_t)(ebp + 0xfffffff8u)), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 822882 call dword ptr [0x86f0ec] */ { uint32_t t = LD32((uint32_t)(0x86f0ecu)); SYNC_OUT; rc_call(c, t, 0x822888u); SYNC_IN; }
  /* 822888 xor esi, eax */ { uint32_t a = esi, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82288a call dword ptr [0x86f138] */ { uint32_t t = LD32((uint32_t)(0x86f138u)); SYNC_OUT; rc_call(c, t, 0x822890u); SYNC_IN; }
  /* 822890 xor esi, eax */ { uint32_t a = esi, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 822892 call dword ptr [0x86f1c0] */ { uint32_t t = LD32((uint32_t)(0x86f1c0u)); SYNC_OUT; rc_call(c, t, 0x822898u); SYNC_IN; }
  /* 822898 xor esi, eax */ { uint32_t a = esi, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 82289a lea eax, [ebp - 0x10] */ eax = (uint32_t)(ebp + 0xfffffff0u);
  /* 82289d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82289e call dword ptr [0x86f1b8] */ { uint32_t t = LD32((uint32_t)(0x86f1b8u)); SYNC_OUT; rc_call(c, t, 0x8228a4u); SYNC_IN; }
  /* 8228a4 mov eax, dword ptr [ebp - 0xc] */ eax = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 8228a7 xor eax, dword ptr [ebp - 0x10] */ { uint32_t a = eax, b = LD32((uint32_t)(ebp + 0xfffffff0u)), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8228aa xor esi, eax */ { uint32_t a = esi, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 8228ac mov dword ptr [0x956280], esi */ ST32((uint32_t)(0x956280u), esi);
  /* 8228b2 jne 0x8228be */ if (!zf) { goto L_8228be; }
  /* 8228b4 mov dword ptr [0x956280], 0xbb40e64e */ ST32((uint32_t)(0x956280u), 0xbb40e64eu);
L_8228be:
  /* 8228be pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_8228bf:
  /* 8228bf leave  */ esp = ebp; ebp = LD32(esp); esp += 4;
  /* 8228c0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8228c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26345);
  /* 8228c2 jmp dword ptr [0x86f258] */ { uint32_t t = LD32((uint32_t)(0x86f258u)); SYNC_OUT; rc_jmp(c, t, 0x8228c2u); return; }
}

void f_8243c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26346);
  /* 8243c0 jmp dword ptr [0x86f038] */ { uint32_t t = LD32((uint32_t)(0x86f038u)); SYNC_OUT; rc_jmp(c, t, 0x8243c0u); return; }
}

void f_8243d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26347);
  /* 8243d0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8243d3 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8243d0u); RC_RETCHK(edx, 0x8243d0u); RC_RETCHK(ebx, 0x8243d0u); RC_RETCHK(ebp, 0x8243d0u); RC_RETCHK(esi, 0x8243d0u); RC_RETCHK(edi, 0x8243d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8243d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26348);
  goto L_8243d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8243d8:
  /* 8243d8 mov eax, 0x8ebc18 */ eax = 0x8ebc18u;
  /* 8243dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8243f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26349);
  /* 8243f0 lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 8243f3 jmp dword ptr [0x86f1e8] */ { uint32_t t = LD32((uint32_t)(0x86f1e8u)); SYNC_OUT; rc_jmp(c, t, 0x8243f3u); return; }
}

void f_8243f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26350);
  /* 8243f9 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 8243fc jmp dword ptr [0x86f2c8] */ { uint32_t t = LD32((uint32_t)(0x86f2c8u)); SYNC_OUT; rc_jmp(c, t, 0x8243fcu); return; }
}

void f_824402(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26351);
  goto L_824402;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824402:
  /* 824402 mov eax, 0x8ebcb8 */ eax = 0x8ebcb8u;
  /* 824407 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26352);
  /* 824410 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824413 jmp dword ptr [0x86f2c8] */ { uint32_t t = LD32((uint32_t)(0x86f2c8u)); SYNC_OUT; rc_jmp(c, t, 0x824413u); return; }
}

void f_824419(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26353);
  goto L_824419;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824419:
  /* 824419 mov eax, 0x8ebcdc */ eax = 0x8ebcdcu;
  /* 82441e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26354);
  /* 824430 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 824433 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_824438(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26355);
  goto L_824438;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824438:
  /* 824438 mov eax, 0x8ebd90 */ eax = 0x8ebd90u;
  /* 82443d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824442(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26356);
  /* 824442 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 824445 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_82444a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26357);
  goto L_82444a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82444a:
  /* 82444a mov eax, 0x8ebdb4 */ eax = 0x8ebdb4u;
  /* 82444f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824454(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26358);
  /* 824454 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 824457 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_82445c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26359);
  goto L_82445c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82445c:
  /* 82445c mov eax, 0x8ebdd8 */ eax = 0x8ebdd8u;
  /* 824461 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824466(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26360);
  /* 824466 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 824469 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_82446e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26361);
  goto L_82446e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82446e:
  /* 82446e mov eax, 0x8ebdfc */ eax = 0x8ebdfcu;
  /* 824473 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824478(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26362);
  /* 824478 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 82447b jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_824480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26363);
  goto L_824480;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824480:
  /* 824480 mov eax, 0x8ebe20 */ eax = 0x8ebe20u;
  /* 824485 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82448a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26364);
  /* 82448a lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 82448d jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_824492(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26365);
  goto L_824492;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824492:
  /* 824492 mov eax, 0x8ebe44 */ eax = 0x8ebe44u;
  /* 824497 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82449c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26366);
  /* 82449c lea ecx, [ebp - 0x38] */ ecx = (uint32_t)(ebp + 0xffffffc8u);
  /* 82449f jmp 0x56c860 */ SYNC_OUT; rc_tail(c, 0x56c860u); return;
}

void f_8244a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26367);
  /* 8244a4 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8244a7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8244ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26368);
  /* 8244ac lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8244af jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8244acu); RC_RETCHK(edx, 0x8244acu); RC_RETCHK(ebx, 0x8244acu); RC_RETCHK(ebp, 0x8244acu); RC_RETCHK(esi, 0x8244acu); RC_RETCHK(edi, 0x8244acu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8244b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26369);
  goto L_8244b4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8244b4:
  /* 8244b4 mov eax, 0x8ebe78 */ eax = 0x8ebe78u;
  /* 8244b9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8244c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26370);
  /* 8244c0 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8244c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8244c4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8244c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8244c8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8244cdu); fi_4acee0(c); RC_CHECKRET(0x8244cdu, 0x4acee0u, 0x8244cdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8244cd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8244d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8244c0u); RC_RETCHK(ebx, 0x8244c0u); RC_RETCHK(ebp, 0x8244c0u); RC_RETCHK(esi, 0x8244c0u); RC_RETCHK(edi, 0x8244c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8244d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26371);
  goto L_8244d1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8244d1:
  /* 8244d1 mov eax, 0x8ebf74 */ eax = 0x8ebf74u;
  /* 8244d6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8244e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26372);
  /* 8244e0 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 8244e3 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_8244e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26373);
  goto L_8244e8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8244e8:
  /* 8244e8 mov eax, 0x8ebfe0 */ eax = 0x8ebfe0u;
  /* 8244ed jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26374);
  /* 824500 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 824503 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824504 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 824507 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824508 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82450du); fi_4acee0(c); RC_CHECKRET(0x82450du, 0x4acee0u, 0x82450du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82450d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824510 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824500u); RC_RETCHK(ebx, 0x824500u); RC_RETCHK(ebp, 0x824500u); RC_RETCHK(esi, 0x824500u); RC_RETCHK(edi, 0x824500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824511(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26375);
  goto L_824511;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824511:
  /* 824511 mov eax, 0x8ec16c */ eax = 0x8ec16cu;
  /* 824516 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26376);
  /* 824520 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 824523 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 824524 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824527 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824528 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82452du); fi_4acee0(c); RC_CHECKRET(0x82452du, 0x4acee0u, 0x82452du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82452d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824530 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x824520u); RC_RETCHK(ebx, 0x824520u); RC_RETCHK(ebp, 0x824520u); RC_RETCHK(esi, 0x824520u); RC_RETCHK(edi, 0x824520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_824531(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26377);
  goto L_824531;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824531:
  /* 824531 mov eax, 0x8ec1b4 */ eax = 0x8ec1b4u;
  /* 824536 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26378);
  /* 824540 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824543 jmp 0x41dd80 */ SYNC_OUT; rc_tail(c, 0x41dd80u); return;
}

void f_824548(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26379);
  goto L_824548;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824548:
  /* 824548 mov eax, 0x8ec244 */ eax = 0x8ec244u;
  /* 82454d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26380);
  /* 824560 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824563 jmp 0x436ba0 */ SYNC_OUT; rc_tail(c, 0x436ba0u); return;
}

void f_824568(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26381);
  goto L_824568;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824568:
  /* 824568 mov eax, 0x8ec3b4 */ eax = 0x8ec3b4u;
  /* 82456d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26382);
  /* 824580 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824583 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_824588(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26383);
  /* 824588 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82458b jmp 0x436ba0 */ SYNC_OUT; rc_tail(c, 0x436ba0u); return;
}

void f_824590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26384);
  goto L_824590;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824590:
  /* 824590 mov eax, 0x8ec430 */ eax = 0x8ec430u;
  /* 824595 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8245a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26385);
  /* 8245a0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8245a3 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_8245a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26386);
  /* 8245a8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8245ab jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_8245b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26387);
  goto L_8245b0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8245b0:
  /* 8245b0 mov eax, 0x8ec4ac */ eax = 0x8ec4acu;
  /* 8245b5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8245c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26388);
  /* 8245c0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8245c3 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8245c6 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_8245cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26389);
  goto L_8245cb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8245cb:
  /* 8245cb mov eax, 0x8ec6ec */ eax = 0x8ec6ecu;
  /* 8245d0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8245e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26390);
  /* 8245e0 lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 8245e3 jmp dword ptr [0x86f1e8] */ { uint32_t t = LD32((uint32_t)(0x86f1e8u)); SYNC_OUT; rc_jmp(c, t, 0x8245e3u); return; }
}

void f_8245e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26391);
  /* 8245e9 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 8245ec jmp dword ptr [0x86f2c8] */ { uint32_t t = LD32((uint32_t)(0x86f2c8u)); SYNC_OUT; rc_jmp(c, t, 0x8245ecu); return; }
}

void f_8245f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26392);
  goto L_8245f2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8245f2:
  /* 8245f2 mov eax, 0x8ec814 */ eax = 0x8ec814u;
  /* 8245f7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26393);
  /* 824600 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 824603 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 824605 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 824606 mov edx, dword ptr [ebp - 0x10] */ edx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824609 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 82460a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82460fu); fi_4acee0(c); RC_CHECKRET(0x82460fu, 0x4acee0u, 0x82460fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82460f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 824612 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x824600u); RC_RETCHK(ebp, 0x824600u); RC_RETCHK(esi, 0x824600u); RC_RETCHK(edi, 0x824600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_824613(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26394);
  goto L_824613;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824613:
  /* 824613 mov eax, 0x8ec8ec */ eax = 0x8ec8ecu;
  /* 824618 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26395);
  /* 824620 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824623 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_824628(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26396);
  goto L_824628;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824628:
  /* 824628 mov eax, 0x8ec910 */ eax = 0x8ec910u;
  /* 82462d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26397);
  /* 824640 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 824643 jmp 0x439fe0 */ SYNC_OUT; rc_tail(c, 0x439fe0u); return;
}

void f_824648(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26398);
  goto L_824648;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_824648:
  /* 824648 mov eax, 0x8ec934 */ eax = 0x8ec934u;
  /* 82464d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_824660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26399);
  /* 824660 lea ecx, [ebp - 0x14] */ ecx = (uint32_t)(ebp + 0xffffffecu);
  /* 824663 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

