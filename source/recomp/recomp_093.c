#include "recomp.h"
#include "leaves.h"

void f_6f5c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20460);
  /* 6f5c10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5c11 mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f5c17 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5c1a mov eax, esp */ eax = esp;
  /* 6f5c1c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5c1e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f5c22 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f5c26 mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f5c2d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5c32u); f_6d6e20(c); RC_CHECKRET(0x6f5c32u, 0x6d6e20u, 0x6f5c32u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5c32 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f5c33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f5c10u); RC_RETCHK(ebp, 0x6f5c10u); RC_RETCHK(esi, 0x6f5c10u); RC_RETCHK(edi, 0x6f5c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5c40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20461);
  /* 6f5c40 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5c43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5c44 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f5c45 mov edi, dword ptr [esp + 0x34] */ edi = LD32((uint32_t)(esp + 0x34u));
  /* 6f5c49 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f5c4c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f5c4f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5c51 mov esi, ecx */ esi = ecx;
  /* 6f5c53 je 0x6f5c5e */ if (zf) { goto L_6f5c5e; }
  /* 6f5c55 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5c57 mov ecx, edi */ ecx = edi;
  /* 6f5c59 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f5c5eu); f_4db590(c); RC_CHECKRET(0x6f5c5eu, 0x4db590u, 0x6f5c5eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5c59u); }
L_6f5c5e:
  /* 6f5c5e mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6f5c61 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f5c64 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6f5c66 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6f5c69 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f5c6c mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f5c70 mov ecx, esi */ ecx = esi;
  /* 6f5c72 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6f5c76 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f5c7a call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f5c7fu); fi_6bd4b0(c); RC_CHECKRET(0x6f5c7fu, 0x6bd4b0u, 0x6f5c7fu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5c7au); }
  /* 6f5c7f mov edi, eax */ edi = eax;
  /* 6f5c81 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f5c84 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f5c87 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5c8a je 0x6f5c95 */ if (zf) { goto L_6f5c95; }
  /* 6f5c8c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5c8e mov ecx, edi */ ecx = edi;
  /* 6f5c90 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f5c95u); f_4db590(c); RC_CHECKRET(0x6f5c95u, 0x4db590u, 0x6f5c95u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5c90u); }
L_6f5c95:
  /* 6f5c95 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f5c98 fld dword ptr [0x9389cc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9389ccu)));
  /* 6f5c9e fmul dword ptr [eax + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 6f5ca1 fld dword ptr [0x9389cc] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9389ccu)));
  /* 6f5ca7 fmul dword ptr [eax + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x24u));
  /* 6f5caa fld dword ptr [0x9389cc] */ s2 = ((rc_ff)LDF32((uint32_t)(0x9389ccu)));
  /* 6f5cb0 fmul dword ptr [eax + 0x28] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x28u));
  /* 6f5cb3 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 6f5cb7 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f5cb9 fadd dword ptr [eax + 0x30] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6f5cbc fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 6f5cc0 fadd dword ptr [eax + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x34u));
  /* 6f5cc3 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f5cc7 fadd dword ptr [eax + 0x38] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 6f5cca fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f5cce fsub dword ptr [esp + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6f5cd2 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 6f5cd6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f5cda fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f5cdc mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6f5ce0 fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f5ce4 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f5ce8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6f5cec mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f5cf0 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f5cf4 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f5cf8 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6f5d00 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f5d04 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f5d08 fld dword ptr [esi + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x48u)));
  /* 6f5d0b mov ecx, edx */ ecx = edx;
  /* 6f5d0d fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6f5d11 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f5d15 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f5d19 fst dword ptr [esi + 0x48] */ STF32((uint32_t)(esi + 0x48u), s0);
  /* 6f5d1c fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f5d22 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f5d24 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5d27 jp 0x6f5d7b */ if (pf) { goto L_6f5d7b; }
  /* 6f5d29 lea edx, [esi + 0x30] */ edx = (uint32_t)(esi + 0x30u);
  /* 6f5d2c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f5d2d lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6f5d31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5d32 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6f5d36 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5d37 call 0x401870 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(45)) { c->esp -= 4; ST32(c->esp, 0x6f5d3cu); f_401870(c); RC_CHECKRET(0x6f5d3cu, 0x401870u, 0x6f5d3cu); } else rc_native(c, 0x401870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f5d37u); }
  /* 6f5d3c fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f5d3f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f5d45 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5d48 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f5d4a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5d4d jp 0x6f5d69 */ if (pf) { goto L_6f5d69; }
  /* 6f5d4f fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6f5d55 mov edx, dword ptr [0x9389c8] */ edx = LD32((uint32_t)(0x9389c8u));
  /* 6f5d5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5d5c fstp dword ptr [esi + 0x4c] */ STF32((uint32_t)(esi + 0x4cu), s0); ;
  /* 6f5d5f mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 6f5d62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5d63 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5d66 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f5c40u); RC_RETCHK(edi, 0x6f5c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f5d69:
  /* 6f5d69 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 6f5d6f mov edx, dword ptr [0x9389c8] */ edx = LD32((uint32_t)(0x9389c8u));
  /* 6f5d75 fstp dword ptr [esi + 0x4c] */ STF32((uint32_t)(esi + 0x4cu), s0); ;
  /* 6f5d78 mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
L_6f5d7b:
  /* 6f5d7b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5d7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5d7d add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5d80 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f5c40u); RC_RETCHK(edi, 0x6f5c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20462);
  /* 6f5d90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5d91 mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f5d97 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5d9a mov eax, esp */ eax = esp;
  /* 6f5d9c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5d9e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f5da2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f5da6 mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f5dad call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5db2u); f_6d6e20(c); RC_CHECKRET(0x6f5db2u, 0x6d6e20u, 0x6f5db2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5db2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f5db3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f5d90u); RC_RETCHK(ebp, 0x6f5d90u); RC_RETCHK(esi, 0x6f5d90u); RC_RETCHK(edi, 0x6f5d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5dc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20463);
  /* 6f5dc0 fld dword ptr [0x9389d0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9389d0u)));
  /* 6f5dc6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f5dc0u); RC_RETCHK(ecx, 0x6f5dc0u); RC_RETCHK(edx, 0x6f5dc0u); RC_RETCHK(ebx, 0x6f5dc0u); RC_RETCHK(ebp, 0x6f5dc0u); RC_RETCHK(esi, 0x6f5dc0u); RC_RETCHK(edi, 0x6f5dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f5dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20464);
  /* 6f5dd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f5dd4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5dd6 je 0x6f5de3 */ if (zf) { goto L_6f5de3; }
  /* 6f5dd8 cmp dword ptr [eax + 0x14], 0x23 */ { uint32_t A = (uint32_t)(eax + 0x14u); uint32_t a = LD32(A), b = 0x23u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5ddc jne 0x6f5de3 */ if (!zf) { goto L_6f5de3; }
  /* 6f5dde mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f5de0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f5dd0u); RC_RETCHK(edx, 0x6f5dd0u); RC_RETCHK(ebx, 0x6f5dd0u); RC_RETCHK(ebp, 0x6f5dd0u); RC_RETCHK(esi, 0x6f5dd0u); RC_RETCHK(edi, 0x6f5dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f5de3:
  /* 6f5de3 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6f5de7 jmp 0x448240 */ SYNC_OUT; rc_tail(c, 0x448240u); return;
}

void f_6f5df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20465);
  /* 6f5df0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f5df4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5df6 je 0x6f5e03 */ if (zf) { goto L_6f5e03; }
  /* 6f5df8 cmp dword ptr [eax + 0x14], 0x1a */ { uint32_t A = (uint32_t)(eax + 0x14u); uint32_t a = LD32(A), b = 0x1au, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5dfc jne 0x6f5e03 */ if (!zf) { goto L_6f5e03; }
  /* 6f5dfe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f5e00 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f5df0u); RC_RETCHK(edx, 0x6f5df0u); RC_RETCHK(ebx, 0x6f5df0u); RC_RETCHK(ebp, 0x6f5df0u); RC_RETCHK(esi, 0x6f5df0u); RC_RETCHK(edi, 0x6f5df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f5e03:
  /* 6f5e03 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6f5e07 jmp 0x448240 */ SYNC_OUT; rc_tail(c, 0x448240u); return;
}

void f_6f5e10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20466);
  /* 6f5e10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f5e12 push 0x8417dd */ { uint32_t v = 0x8417ddu; esp -= 4; ST32(esp, v); }
  /* 6f5e17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f5e1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5e1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f5e25 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5e28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5e29 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f5e2a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5e2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5e2d mov esi, ecx */ esi = ecx;
  /* 6f5e2f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f5e35 mov eax, esp */ eax = esp;
  /* 6f5e37 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f5e3b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5e3d mov ecx, esi */ ecx = esi;
  /* 6f5e3f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f5e47 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5e4cu); fi_6bd4c0(c); RC_CHECKRET(0x6f5e4cu, 0x6bd4c0u, 0x6f5e4cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5e47u); }
  /* 6f5e4c mov ecx, eax */ ecx = eax;
  /* 6f5e4e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f5e53u); f_6a3390(c); RC_CHECKRET(0x6f5e53u, 0x6a3390u, 0x6f5e53u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5e4eu); }
  /* 6f5e53 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f5e55 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f5e59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5e5a mov ecx, eax */ ecx = eax;
  /* 6f5e5c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5e5fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5e5cu); }
  /* 6f5e5f mov ecx, eax */ ecx = eax;
  /* 6f5e61 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f5e66u); f_6016c0(c); RC_CHECKRET(0x6f5e66u, 0x6016c0u, 0x6f5e66u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f5e61u); }
  /* 6f5e66 mov edi, eax */ edi = eax;
  /* 6f5e68 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5e6a je 0x6f5e95 */ if (zf) { goto L_6f5e95; }
  /* 6f5e6c mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f5e6f shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f5e72 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5e75 je 0x6f5e80 */ if (zf) { goto L_6f5e80; }
  /* 6f5e77 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5e79 mov ecx, edi */ ecx = edi;
  /* 6f5e7b call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f5e80u); f_4db590(c); RC_CHECKRET(0x6f5e80u, 0x4db590u, 0x6f5e80u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5e7bu); }
L_6f5e80:
  /* 6f5e80 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f5e83 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f5e86 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5e87 mov ecx, esi */ ecx = esi;
  /* 6f5e89 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5e8eu); fi_6bd4c0(c); RC_CHECKRET(0x6f5e8eu, 0x6bd4c0u, 0x6f5e8eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5e89u); }
  /* 6f5e8e mov ecx, eax */ ecx = eax;
  /* 6f5e90 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f5e95u); f_6b4840(c); RC_CHECKRET(0x6f5e95u, 0x6b4840u, 0x6f5e95u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f5e90u); }
L_6f5e95:
  /* 6f5e95 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6f5e9b mov ecx, esi */ ecx = esi;
  /* 6f5e9d fld dword ptr [esi + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6f5ea0 fucompp  */ FCMP(s1, s0); ; ;
  /* 6f5ea2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f5ea4 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5ea7 jp 0x6f5ef4 */ if (pf) { goto L_6f5ef4; }
  /* 6f5ea9 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5eaeu); fi_6bd4c0(c); RC_CHECKRET(0x6f5eaeu, 0x6bd4c0u, 0x6f5eaeu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5ea9u); }
  /* 6f5eae mov ecx, eax */ ecx = eax;
  /* 6f5eb0 call 0x687b40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16740)) { c->esp -= 4; ST32(c->esp, 0x6f5eb5u); f_687b40(c); RC_CHECKRET(0x6f5eb5u, 0x687b40u, 0x6f5eb5u); } else rc_native(c, 0x687b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5eb0u); }
  /* 6f5eb5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f5eb7 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f5ebb mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f5ebe mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f5ec2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f5ec5 mov ecx, esi */ ecx = esi;
  /* 6f5ec7 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f5ecb call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f5ed0u); f_6bd4f0(c); RC_CHECKRET(0x6f5ed0u, 0x6bd4f0u, 0x6f5ed0u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5ecbu); }
  /* 6f5ed0 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6f5ed3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5ed5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f5ed7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f5ed9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f5edb lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6f5edf mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6f5ee3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f5ee4 mov ecx, esi */ ecx = esi;
  /* 6f5ee6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5eebu); fi_6bd4c0(c); RC_CHECKRET(0x6f5eebu, 0x6bd4c0u, 0x6f5eebu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5ee6u); }
  /* 6f5eeb mov ecx, eax */ ecx = eax;
  /* 6f5eed call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6f5ef2u); f_6ae610(c); RC_CHECKRET(0x6f5ef2u, 0x6ae610u, 0x6f5ef2u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f5eedu); }
  /* 6f5ef2 jmp 0x6f5f00 */ goto L_6f5f00;
L_6f5ef4:
  /* 6f5ef4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5ef9u); fi_6bd4c0(c); RC_CHECKRET(0x6f5ef9u, 0x6bd4c0u, 0x6f5ef9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5ef4u); }
  /* 6f5ef9 mov ecx, eax */ ecx = eax;
  /* 6f5efb call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6f5f00u); f_6a3590(c); RC_CHECKRET(0x6f5f00u, 0x6a3590u, 0x6f5f00u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5efbu); }
L_6f5f00:
  /* 6f5f00 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6f5f04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5f05 mov ecx, esi */ ecx = esi;
  /* 6f5f07 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f5f0cu); fi_6bd5a0(c); RC_CHECKRET(0x6f5f0cu, 0x6bd5a0u, 0x6f5f0cu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5f07u); }
  /* 6f5f0c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f5f10 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5f11 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5f18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5f19 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5f1c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f5e10u); RC_RETCHK(edi, 0x6f5e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5f20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20467);
  /* 6f5f20 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5f23 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5f24 mov esi, ecx */ esi = ecx;
  /* 6f5f26 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6f5f29 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f5f2a fcomp dword ptr [0x9389d8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9389d8u))); ;
  /* 6f5f30 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f5f32 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5f35 jne 0x6f5f98 */ if (!zf) { goto L_6f5f98; }
  /* 6f5f37 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f5f3cu); fi_6bd4b0(c); RC_CHECKRET(0x6f5f3cu, 0x6bd4b0u, 0x6f5f3cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5f37u); }
  /* 6f5f3c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f5f3e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f5f42 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5f43 mov ecx, eax */ ecx = eax;
  /* 6f5f45 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5f48u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5f45u); }
  /* 6f5f48 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f5f4b fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f5f4e fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6f5f50 fld st(0) */ s3 = (s2);
  /* 6f5f52 fmul st(1) */ s3 = s3 * s2;
  /* 6f5f54 fld st(2) */ s4 = (s1);
  /* 6f5f56 fmul st(3) */ s4 = s4 * s1;
  /* 6f5f58 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f5f5a fld st(3) */ s4 = (s0);
  /* 6f5f5c fmul st(4) */ s4 = s4 * s0;
  /* 6f5f5e faddp st(1) */ s3 = s3 + s4; ;
  /* 6f5f60 fld dword ptr [0x9389d4] */ s4 = ((rc_ff)LDF32((uint32_t)(0x9389d4u)));
  /* 6f5f66 fmul dword ptr [0x9389d4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x9389d4u));
  /* 6f5f6c fcompp  */ FCMP(s4, s3); ; ;
  /* 6f5f6e fstp st(0) */ s2 = s2; ;
  /* 6f5f70 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f5f72 fstp st(0) */ s1 = s1; ;
  /* 6f5f74 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5f77 fstp st(0) */ s0 = s0; ;
  /* 6f5f79 jne 0x6f5f98 */ if (!zf) { goto L_6f5f98; }
  /* 6f5f7b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f5f7f mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 6f5f83 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f5f85 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5f87 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5f88 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f5f89 mov ecx, esi */ ecx = esi;
  /* 6f5f8b call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5f8eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5f8bu); }
  /* 6f5f8e mov eax, edi */ eax = edi;
  /* 6f5f90 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5f91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5f92 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5f95 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f5f20u); RC_RETCHK(ebp, 0x6f5f20u); RC_RETCHK(esi, 0x6f5f20u); RC_RETCHK(edi, 0x6f5f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6f5f98:
  /* 6f5f98 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f5f9c mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 6f5fa0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5fa1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f5fa2 mov ecx, esi */ ecx = esi;
  /* 6f5fa4 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f5fa9u); f_6bd600(c); RC_CHECKRET(0x6f5fa9u, 0x6bd600u, 0x6f5fa9u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f5fa4u); }
  /* 6f5fa9 mov eax, edi */ eax = edi;
  /* 6f5fab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5fac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5fad add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5fb0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f5f20u); RC_RETCHK(ebp, 0x6f5f20u); RC_RETCHK(esi, 0x6f5f20u); RC_RETCHK(edi, 0x6f5f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6f5fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20468);
  /* 6f5fc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5fc1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f5fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5fc8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f5fcc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5fcf mov eax, esp */ eax = esp;
  /* 6f5fd1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5fd3 mov ecx, esi */ ecx = esi;
  /* 6f5fd5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f5fd9 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f5fe0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5fe5u); f_6d6e20(c); RC_CHECKRET(0x6f5fe5u, 0x6d6e20u, 0x6f5fe5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5fe5 mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f5feb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5fee mov eax, esp */ eax = esp;
  /* 6f5ff0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5ff2 mov ecx, esi */ ecx = esi;
  /* 6f5ff4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f5ff8 mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f5fff call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f6004u); f_6d6e20(c); RC_CHECKRET(0x6f6004u, 0x6d6e20u, 0x6f6004u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6004 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6005 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f6006 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f5fc0u); RC_RETCHK(ebp, 0x6f5fc0u); RC_RETCHK(esi, 0x6f5fc0u); RC_RETCHK(edi, 0x6f5fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6010(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20469);
  /* 6f6010 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6013 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6014 mov esi, ecx */ esi = ecx;
  /* 6f6016 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f601bu); f_6bd4f0(c); RC_CHECKRET(0x6f601bu, 0x6bd4f0u, 0x6f601bu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6016u); }
  /* 6f601b fld dword ptr [0x938538] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938538u)));
  /* 6f6021 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6f6024 mov ecx, dword ptr [0x9387d8] */ ecx = LD32((uint32_t)(0x9387d8u));
  /* 6f602a mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6f602e fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f6032 mov eax, dword ptr [0x9387e0] */ eax = LD32((uint32_t)(0x9387e0u));
  /* 6f6037 fld dword ptr [0x93853c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 6f603d mov edx, dword ptr [0x9387dc] */ edx = LD32((uint32_t)(0x9387dcu));
  /* 6f6043 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f6047 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f604b fld dword ptr [0x938540] */ s2 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 6f6051 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6f6055 fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f6059 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f605d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f605e mov ecx, esi */ ecx = esi;
  /* 6f6060 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 6f6064 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f6068 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f606c fadd st(2) */ s2 = s2 + s0;
  /* 6f606e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 6f6072 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 6f6076 fstp st(0) */ s0 = s0; ;
  /* 6f6078 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6f607c fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f6080 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f6084 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6089u); fi_6bd4c0(c); RC_CHECKRET(0x6f6089u, 0x6bd4c0u, 0x6f6089u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6084u); }
  /* 6f6089 mov ecx, eax */ ecx = eax;
  /* 6f608b call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f6090u); f_6b4840(c); RC_CHECKRET(0x6f6090u, 0x6b4840u, 0x6f6090u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f608bu); }
  /* 6f6090 mov ecx, esi */ ecx = esi;
  /* 6f6092 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6097u); fi_6bd4c0(c); RC_CHECKRET(0x6f6097u, 0x6bd4c0u, 0x6f6097u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6092u); }
  /* 6f6097 mov ecx, eax */ ecx = eax;
  /* 6f6099 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6f609eu); f_6a3590(c); RC_CHECKRET(0x6f609eu, 0x6a3590u, 0x6f609eu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6099u); }
  /* 6f609e mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6f60a2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f60a3 mov ecx, esi */ ecx = esi;
  /* 6f60a5 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f60aau); fi_6bd5a0(c); RC_CHECKRET(0x6f60aau, 0x6bd5a0u, 0x6f60aau); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f60a5u); }
  /* 6f60aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f60ab add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f60ae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f6010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f60c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20470);
  /* 6f60c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f60c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f60c2 mov esi, ecx */ esi = ecx;
  /* 6f60c4 call 0x6bd4f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f60c9u); f_6bd4f0(c); RC_CHECKRET(0x6f60c9u, 0x6bd4f0u, 0x6f60c9u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f60c9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f60cd mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f60d1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f60d3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f60d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f60d6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f60d7 mov ecx, esi */ ecx = esi;
  /* 6f60d9 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f60dcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f60dc mov eax, edi */ eax = edi;
  /* 6f60de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f60df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f60e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f60c0u); RC_RETCHK(edi, 0x6f60c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f60f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20471);
  /* 6f60f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f60f0u); RC_RETCHK(ecx, 0x6f60f0u); RC_RETCHK(edx, 0x6f60f0u); RC_RETCHK(ebx, 0x6f60f0u); RC_RETCHK(ebp, 0x6f60f0u); RC_RETCHK(esi, 0x6f60f0u); RC_RETCHK(edi, 0x6f60f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f6100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20472);
  /* 6f6100 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f6104 lea eax, [eax + eax*2 + 9] */ eax = (uint32_t)(eax + eax*2 + 0x9u);
  /* 6f6108 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 6f610b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f6100u); RC_RETCHK(edx, 0x6f6100u); RC_RETCHK(ebx, 0x6f6100u); RC_RETCHK(ebp, 0x6f6100u); RC_RETCHK(esi, 0x6f6100u); RC_RETCHK(edi, 0x6f6100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f6110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20473);
  /* 6f6110 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f6114 cmp dword ptr [ecx + 0x1c], eax */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6117 je 0x6f6123 */ if (zf) { goto L_6f6123; }
  /* 6f6119 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 6f611c mov dword ptr [ecx + 0x54], 0 */ ST32((uint32_t)(ecx + 0x54u), 0x0u);
L_6f6123:
  /* 6f6123 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f6110u); RC_RETCHK(edx, 0x6f6110u); RC_RETCHK(ebx, 0x6f6110u); RC_RETCHK(ebp, 0x6f6110u); RC_RETCHK(esi, 0x6f6110u); RC_RETCHK(edi, 0x6f6110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f6130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20474);
  /* 6f6130 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6f6140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20475);
  /* 6f6140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6141 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6142 mov esi, ecx */ esi = ecx;
  /* 6f6144 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6149u); fi_6bd4c0(c); RC_CHECKRET(0x6f6149u, 0x6bd4c0u, 0x6f6149u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f6149 cmp dword ptr [eax + 0x44], 1 */ { uint32_t A = (uint32_t)(eax + 0x44u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f614d mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f6151 jne 0x6f6169 */ if (!zf) { goto L_6f6169; }
  /* 6f6153 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f6157 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f6159 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f615b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f615c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f615d mov ecx, esi */ ecx = esi;
  /* 6f615f call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6162u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f6162 mov eax, edi */ eax = edi;
  /* 6f6164 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6165 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6166 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f6140u); RC_RETCHK(ebp, 0x6f6140u); RC_RETCHK(esi, 0x6f6140u); RC_RETCHK(edi, 0x6f6140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6f6169:
  /* 6f6169 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f616d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f616e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f616f mov ecx, esi */ ecx = esi;
  /* 6f6171 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f6176u); f_6bd600(c); RC_CHECKRET(0x6f6176u, 0x6bd600u, 0x6f6176u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6176 mov eax, edi */ eax = edi;
  /* 6f6178 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6179 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f617a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f6140u); RC_RETCHK(ebp, 0x6f6140u); RC_RETCHK(esi, 0x6f6140u); RC_RETCHK(edi, 0x6f6140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6f6180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20476);
  /* 6f6180 mov eax, 1 */ eax = 0x1u;
  /* 6f6185 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f6180u); RC_RETCHK(edx, 0x6f6180u); RC_RETCHK(ebx, 0x6f6180u); RC_RETCHK(ebp, 0x6f6180u); RC_RETCHK(esi, 0x6f6180u); RC_RETCHK(edi, 0x6f6180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f6190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20477);
  /* 6f6190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6191 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6192 mov esi, ecx */ esi = ecx;
  /* 6f6194 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6199u); fi_6bd4c0(c); RC_CHECKRET(0x6f6199u, 0x6bd4c0u, 0x6f6199u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f6199 cmp dword ptr [eax + 0x44], 1 */ { uint32_t A = (uint32_t)(eax + 0x44u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f619d mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f61a1 jne 0x6f61b9 */ if (!zf) { goto L_6f61b9; }
  /* 6f61a3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f61a7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f61a9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f61ab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f61ac push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f61ad mov ecx, esi */ ecx = esi;
  /* 6f61af call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f61b2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f61b2 mov eax, edi */ eax = edi;
  /* 6f61b4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f61b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f61b6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f6190u); RC_RETCHK(esi, 0x6f6190u); RC_RETCHK(edi, 0x6f6190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f61b9:
  /* 6f61b9 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f61bd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f61be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f61bf mov ecx, esi */ ecx = esi;
  /* 6f61c1 call 0x6ce5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18787)) { c->esp -= 4; ST32(c->esp, 0x6f61c6u); f_6ce5d0(c); RC_CHECKRET(0x6f61c6u, 0x6ce5d0u, 0x6f61c6u); } else rc_native(c, 0x6ce5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6f61c6 mov eax, edi */ eax = edi;
  /* 6f61c8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f61c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f61ca ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f6190u); RC_RETCHK(esi, 0x6f6190u); RC_RETCHK(edi, 0x6f6190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f61d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20478);
  /* 6f61d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f61d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f61d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f61d6 call 0x6f5250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20445)) { c->esp -= 4; ST32(c->esp, 0x6f61dbu); f_6f5250(c); RC_CHECKRET(0x6f61dbu, 0x6f5250u, 0x6f61dbu); } else rc_native(c, 0x6f5250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f61db mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f61e1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f61e4 mov eax, esp */ eax = esp;
  /* 6f61e6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f61e8 mov ecx, esi */ ecx = esi;
  /* 6f61ea mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f61ee mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f61f5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f61fau); f_6d6e20(c); RC_CHECKRET(0x6f61fau, 0x6d6e20u, 0x6f61fau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f61fa mov ecx, dword ptr [0x96e450] */ ecx = LD32((uint32_t)(0x96e450u));
  /* 6f6200 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6203 mov eax, esp */ eax = esp;
  /* 6f6205 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6207 mov ecx, esi */ ecx = esi;
  /* 6f6209 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f620d mov dword ptr [eax + 4], 0x16 */ ST32((uint32_t)(eax + 0x4u), 0x16u);
  /* 6f6214 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f6219u); f_6d6e20(c); RC_CHECKRET(0x6f6219u, 0x6d6e20u, 0x6f6219u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6219 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f621a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f61d0u); RC_RETCHK(ebp, 0x6f61d0u); RC_RETCHK(esi, 0x6f61d0u); RC_RETCHK(edi, 0x6f61d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20479);
  /* 6f6220 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6f6230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20480);
  /* 6f6230 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f6232 push 0x8417ef */ { uint32_t v = 0x8417efu; esp -= 4; ST32(esp, v); }
  /* 6f6237 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f623d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f623e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f6245 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6248 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6249 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f624b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f624c mov esi, ecx */ esi = ecx;
  /* 6f624e mov ecx, dword ptr [0x96e450] */ ecx = LD32((uint32_t)(0x96e450u));
  /* 6f6254 mov eax, esp */ eax = esp;
  /* 6f6256 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f625a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f625c mov ecx, esi */ ecx = esi;
  /* 6f625e mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6f6266 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f626bu); fi_6bd4c0(c); RC_CHECKRET(0x6f626bu, 0x6bd4c0u, 0x6f626bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f626b mov ecx, eax */ ecx = eax;
  /* 6f626d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6272u); f_6a3390(c); RC_CHECKRET(0x6f6272u, 0x6a3390u, 0x6f6272u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f6272 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 6f6275 lea edx, [ecx + ecx*2 + 9] */ edx = (uint32_t)(ecx + ecx*2 + 0x9u);
  /* 6f6279 lea eax, [eax + edx*4] */ eax = (uint32_t)(eax + edx*4);
  /* 6f627c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f627e mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f6282 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f6285 mov ecx, dword ptr [0x9389e4] */ ecx = LD32((uint32_t)(0x9389e4u));
  /* 6f628b mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6f628f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f6292 mov edx, dword ptr [0x9389e0] */ edx = LD32((uint32_t)(0x9389e0u));
  /* 6f6298 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6f629c mov eax, dword ptr [0x9389dc] */ eax = LD32((uint32_t)(0x9389dcu));
  /* 6f62a1 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6f62a5 mov ecx, esi */ ecx = esi;
  /* 6f62a7 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6f62ab mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f62af call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f62b4u); fi_6bd4c0(c); RC_CHECKRET(0x6f62b4u, 0x6bd4c0u, 0x6f62b4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f62b4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f62b8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f62bc push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 6f62be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f62bf mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f62c3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f62c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f62c5 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6f62c9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f62ca mov ecx, eax */ ecx = eax;
  /* 6f62cc call 0x6ae610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6f62d1u); f_6ae610(c); RC_CHECKRET(0x6f62d1u, 0x6ae610u, 0x6f62d1u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f62d1 mov ecx, dword ptr [0x9387dc] */ ecx = LD32((uint32_t)(0x9387dcu));
  /* 6f62d7 mov eax, dword ptr [0x9387d8] */ eax = LD32((uint32_t)(0x9387d8u));
  /* 6f62dc mov edx, dword ptr [0x9387e0] */ edx = LD32((uint32_t)(0x9387e0u));
  /* 6f62e2 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6f62e6 mov ecx, esi */ ecx = esi;
  /* 6f62e8 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6f62ec mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6f62f0 call 0x6bd4f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f62f5u); f_6bd4f0(c); RC_CHECKRET(0x6f62f5u, 0x6bd4f0u, 0x6f62f5u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f62f5 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6f62f8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f62fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f62fd mov ecx, esi */ ecx = esi;
  /* 6f62ff mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f6303 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6308u); fi_6bd4c0(c); RC_CHECKRET(0x6f6308u, 0x6bd4c0u, 0x6f6308u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f6308 mov ecx, eax */ ecx = eax;
  /* 6f630a call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f630fu); f_6b4840(c); RC_CHECKRET(0x6f630fu, 0x6b4840u, 0x6f630fu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f630f mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 6f6313 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f6314 mov ecx, esi */ ecx = esi;
  /* 6f6316 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f631bu); fi_6bd5a0(c); RC_CHECKRET(0x6f631bu, 0x6bd5a0u, 0x6f631bu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f631b mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f631f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6326 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6327 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f632a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f6230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f626d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20481);
  /* 6f626d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6272u); f_6a3390(c); RC_CHECKRET(0x6f6272u, 0x6a3390u, 0x6f6272u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f6272 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 6f6275 lea edx, [ecx + ecx*2 + 9] */ edx = (uint32_t)(ecx + ecx*2 + 0x9u);
  /* 6f6279 lea eax, [eax + edx*4] */ eax = (uint32_t)(eax + edx*4);
  /* 6f627c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f627e mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f6282 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f6285 mov ecx, dword ptr [0x9389e4] */ ecx = LD32((uint32_t)(0x9389e4u));
  /* 6f628b mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6f628f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f6292 mov edx, dword ptr [0x9389e0] */ edx = LD32((uint32_t)(0x9389e0u));
  /* 6f6298 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6f629c mov eax, dword ptr [0x9389dc] */ eax = LD32((uint32_t)(0x9389dcu));
  /* 6f62a1 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6f62a5 mov ecx, esi */ ecx = esi;
  /* 6f62a7 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6f62ab mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f62af call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f62b4u); fi_6bd4c0(c); RC_CHECKRET(0x6f62b4u, 0x6bd4c0u, 0x6f62b4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f62b4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f62b8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f62bc push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 6f62be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f62bf mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f62c3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f62c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f62c5 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6f62c9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f62ca mov ecx, eax */ ecx = eax;
  /* 6f62cc call 0x6ae610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6f62d1u); f_6ae610(c); RC_CHECKRET(0x6f62d1u, 0x6ae610u, 0x6f62d1u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f62d1 mov ecx, dword ptr [0x9387dc] */ ecx = LD32((uint32_t)(0x9387dcu));
  /* 6f62d7 mov eax, dword ptr [0x9387d8] */ eax = LD32((uint32_t)(0x9387d8u));
  /* 6f62dc mov edx, dword ptr [0x9387e0] */ edx = LD32((uint32_t)(0x9387e0u));
  /* 6f62e2 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6f62e6 mov ecx, esi */ ecx = esi;
  /* 6f62e8 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6f62ec mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6f62f0 call 0x6bd4f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f62f5u); f_6bd4f0(c); RC_CHECKRET(0x6f62f5u, 0x6bd4f0u, 0x6f62f5u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f62f5 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6f62f8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f62fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f62fd mov ecx, esi */ ecx = esi;
  /* 6f62ff mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f6303 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6308u); fi_6bd4c0(c); RC_CHECKRET(0x6f6308u, 0x6bd4c0u, 0x6f6308u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f6308 mov ecx, eax */ ecx = eax;
  /* 6f630a call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f630fu); f_6b4840(c); RC_CHECKRET(0x6f630fu, 0x6b4840u, 0x6f630fu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f630f mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 6f6313 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f6314 mov ecx, esi */ ecx = esi;
  /* 6f6316 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f631bu); fi_6bd5a0(c); RC_CHECKRET(0x6f631bu, 0x6bd5a0u, 0x6f631bu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f631b mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f631f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6326 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6327 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f632a ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6330(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20482);
  /* 6f6330 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f6332 push 0x841809 */ { uint32_t v = 0x841809u; esp -= 4; ST32(esp, v); }
  /* 6f6337 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f633d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f633e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f6345 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6348 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6349 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f634a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f634c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f634d mov esi, ecx */ esi = ecx;
  /* 6f634f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f6355 mov eax, esp */ eax = esp;
  /* 6f6357 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f635b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f635d mov ecx, esi */ ecx = esi;
  /* 6f635f mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6f6367 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f636cu); fi_6bd4c0(c); RC_CHECKRET(0x6f636cu, 0x6bd4c0u, 0x6f636cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6367u); }
  /* 6f636c mov ecx, eax */ ecx = eax;
  /* 6f636e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6373u); f_6a3390(c); RC_CHECKRET(0x6f6373u, 0x6a3390u, 0x6f6373u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f636eu); }
  /* 6f6373 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f6375 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f6379 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f637a mov ecx, eax */ ecx = eax;
  /* 6f637c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f637fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f637cu); }
  /* 6f637f mov ecx, eax */ ecx = eax;
  /* 6f6381 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f6386u); f_6016c0(c); RC_CHECKRET(0x6f6386u, 0x6016c0u, 0x6f6386u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6381u); }
  /* 6f6386 mov edi, eax */ edi = eax;
  /* 6f6388 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f638a jne 0x6f6393 */ if (!zf) { goto L_6f6393; }
  /* 6f638c push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f638e jmp 0x6f64b6 */ goto L_6f64b6;
L_6f6393:
  /* 6f6393 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f6396 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f6399 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f639c je 0x6f63a7 */ if (zf) { goto L_6f63a7; }
  /* 6f639e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f63a0 mov ecx, edi */ ecx = edi;
  /* 6f63a2 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f63a7u); f_4db590(c); RC_CHECKRET(0x6f63a7u, 0x4db590u, 0x6f63a7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f63a2u); }
L_6f63a7:
  /* 6f63a7 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f63aa add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f63ad mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f63af mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f63b2 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f63b5 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6f63b9 mov ecx, esi */ ecx = esi;
  /* 6f63bb mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f63bf mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6f63c3 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f63c8u); f_6bd4f0(c); RC_CHECKRET(0x6f63c8u, 0x6bd4f0u, 0x6f63c8u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f63c3u); }
  /* 6f63c8 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f63cc fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f63cf lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f63d3 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f63d7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f63d8 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f63db mov ecx, edi */ ecx = edi;
  /* 6f63dd fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f63e1 fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6f63e3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6f63e5 fld st(0) */ s3 = (s2);
  /* 6f63e7 fmul st(1) */ s3 = s3 * s2;
  /* 6f63e9 fld st(3) */ s4 = (s0);
  /* 6f63eb fmul st(4) */ s4 = s4 * s0;
  /* 6f63ed faddp st(1) */ s3 = s3 + s4; ;
  /* 6f63ef fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s3); ;
  /* 6f63f3 fstp st(0) */ s2 = s2; ;
  /* 6f63f5 fabs  */ s1 = fabs((double)(s1));
  /* 6f63f7 fstp st(1) */ s0 = s1; ;
  /* 6f63f9 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f63fd call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f63fdu); }
  /* 6f6400 mov ecx, esi */ ecx = esi;
  /* 6f6402 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f6407u); f_6bd4f0(c); RC_CHECKRET(0x6f6407u, 0x6bd4f0u, 0x6f6407u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6402u); }
  /* 6f6407 fld dword ptr [0x9389f4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9389f4u)));
  /* 6f640d fmul dword ptr [0x9389f4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9389f4u));
  /* 6f6413 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 6f6417 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6419 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f641c jne 0x6f6436 */ if (!zf) { goto L_6f6436; }
  /* 6f641e fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f6422 fcomp dword ptr [0x9389f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9389f0u))); ;
  /* 6f6428 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f642a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f642d jp 0x6f6436 */ if (pf) { goto L_6f6436; }
  /* 6f642f push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6f6431 jmp 0x6f64b6 */ goto L_6f64b6;
L_6f6436:
  /* 6f6436 fld dword ptr [0x9389ec] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9389ecu)));
  /* 6f643c fmul dword ptr [0x9389ec] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9389ecu));
  /* 6f6442 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 6f6446 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6448 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f644b jne 0x6f64b4 */ if (!zf) { goto L_6f64b4; }
  /* 6f644d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f644f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6450 mov ecx, dword ptr [0x96e450] */ ecx = LD32((uint32_t)(0x96e450u));
  /* 6f6456 mov eax, esp */ eax = esp;
  /* 6f6458 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f645c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f645e mov ecx, esi */ ecx = esi;
  /* 6f6460 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6f6468 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f646du); fi_6bd4c0(c); RC_CHECKRET(0x6f646du, 0x6bd4c0u, 0x6f646du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6468u); }
  /* 6f646d mov ecx, eax */ ecx = eax;
  /* 6f646f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6474u); f_6a3390(c); RC_CHECKRET(0x6f6474u, 0x6a3390u, 0x6f6474u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f646fu); }
  /* 6f6474 mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 6f6477 cmp edx, dword ptr [eax + 0x1c] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0x1cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f647a je 0x6f64b4 */ if (zf) { goto L_6f64b4; }
  /* 6f647c fld dword ptr [eax + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x54u)));
  /* 6f647f fcomp dword ptr [0x9389e8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9389e8u))); ;
  /* 6f6485 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6487 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f648a jne 0x6f64b4 */ if (!zf) { goto L_6f64b4; }
  /* 6f648c mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6f6490 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 6f6494 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f6496 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6498 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6499 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f649a mov ecx, esi */ ecx = esi;
  /* 6f649c call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f649fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f649cu); }
  /* 6f649f mov eax, edi */ eax = edi;
  /* 6f64a1 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f64a5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f64ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f64ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f64ae add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f64b1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6330u); RC_RETCHK(edi, 0x6f6330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f64b4:
  /* 6f64b4 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
L_6f64b6:
  /* 6f64b6 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6f64ba mov edi, dword ptr [esp + 0x34] */ edi = LD32((uint32_t)(esp + 0x34u));
  /* 6f64be mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f64c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f64c1 mov ecx, esi */ ecx = esi;
  /* 6f64c3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f64c4 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f64c7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f64c4u); }
  /* 6f64c7 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f64cb mov eax, edi */ eax = edi;
  /* 6f64cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f64ce mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f64d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f64d6 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f64d9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6330u); RC_RETCHK(edi, 0x6f6330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f64e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20483);
  /* 6f64e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f64e1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f64e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f64e8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f64ec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f64ef mov eax, esp */ eax = esp;
  /* 6f64f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f64f3 mov ecx, esi */ ecx = esi;
  /* 6f64f5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f64f9 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f6500 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f6505u); f_6d6e20(c); RC_CHECKRET(0x6f6505u, 0x6d6e20u, 0x6f6505u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6505 mov ecx, dword ptr [0x96e450] */ ecx = LD32((uint32_t)(0x96e450u));
  /* 6f650b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f650e mov eax, esp */ eax = esp;
  /* 6f6510 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6512 mov ecx, esi */ ecx = esi;
  /* 6f6514 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f6518 mov dword ptr [eax + 4], 0x16 */ ST32((uint32_t)(eax + 0x4u), 0x16u);
  /* 6f651f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f6524u); f_6d6e20(c); RC_CHECKRET(0x6f6524u, 0x6d6e20u, 0x6f6524u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6524 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6525 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f6526 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f64e0u); RC_RETCHK(ebp, 0x6f64e0u); RC_RETCHK(esi, 0x6f64e0u); RC_RETCHK(edi, 0x6f64e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20484);
  /* 6f6530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f6534 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6536 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6537 mov esi, ecx */ esi = ecx;
  /* 6f6539 mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 6f6540 jg 0x6f6560 */ if (!(zf|(sf!=of))) { goto L_6f6560; }
  /* 6f6542 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f6544 push 0x9389f8 */ { uint32_t v = 0x9389f8u; esp -= 4; ST32(esp, v); }
  /* 6f6549 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f654a mov ecx, dword ptr [0x96dbfc] */ ecx = LD32((uint32_t)(0x96dbfcu));
  /* 6f6550 mov eax, esp */ eax = esp;
  /* 6f6552 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6554 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6f6557 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f655b call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6f6560u); f_6cdf50(c); RC_CHECKRET(0x6f6560u, 0x6cdf50u, 0x6f6560u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_6f6560:
  /* 6f6560 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 6f6563 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6564 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f6530u); RC_RETCHK(esi, 0x6f6530u); RC_RETCHK(edi, 0x6f6530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20485);
  /* 6f6570 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6571 mov esi, ecx */ esi = ecx;
  /* 6f6573 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f6575 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6578u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f6578 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f657c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f657d mov ecx, esi */ ecx = esi;
  /* 6f657f call 0x6af230 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18009)) { c->esp -= 4; ST32(c->esp, 0x6f6584u); f_6af230(c); RC_CHECKRET(0x6f6584u, 0x6af230u, 0x6f6584u); } else rc_native(c, 0x6af230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6584 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6585 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f6570u); RC_RETCHK(ebp, 0x6f6570u); RC_RETCHK(esi, 0x6f6570u); RC_RETCHK(edi, 0x6f6570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20486);
  /* 6f6590 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f6592 push 0x841823 */ { uint32_t v = 0x841823u; esp -= 4; ST32(esp, v); }
  /* 6f6597 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f659d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f659e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f65a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f65a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f65a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f65a8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f65aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f65ab mov esi, ecx */ esi = ecx;
  /* 6f65ad mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6f65b3 mov eax, esp */ eax = esp;
  /* 6f65b5 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f65b9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f65bb or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f65be mov ecx, esi */ ecx = esi;
  /* 6f65c0 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 6f65c4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f65c9u); fi_6bd4c0(c); RC_CHECKRET(0x6f65c9u, 0x6bd4c0u, 0x6f65c9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f65c9 mov ecx, eax */ ecx = eax;
  /* 6f65cb call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f65d0u); f_6a3390(c); RC_CHECKRET(0x6f65d0u, 0x6a3390u, 0x6f65d0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f65d0 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6f65d3 cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f65d6 je 0x6f6637 */ if (zf) { goto L_6f6637; }
  /* 6f65d8 mov cl, byte ptr [eax + 0x82] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x82u))) & 0xffu) << 0);
  /* 6f65de test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f65e0 jne 0x6f6637 */ if (!zf) { goto L_6f6637; }
  /* 6f65e2 mov edx, dword ptr [0x96e7ac] */ edx = LD32((uint32_t)(0x96e7acu));
  /* 6f65e8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f65ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f65eb mov eax, esp */ eax = esp;
  /* 6f65ed mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f65f1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f65f3 mov ecx, esi */ ecx = esi;
  /* 6f65f5 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 6f65f9 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f65feu); fi_6bd4c0(c); RC_CHECKRET(0x6f65feu, 0x6bd4c0u, 0x6f65feu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f65fe mov ecx, eax */ ecx = eax;
  /* 6f6600 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6605u); f_6a3390(c); RC_CHECKRET(0x6f6605u, 0x6a3390u, 0x6f6605u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f6605 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 6f6608 cmp ecx, dword ptr [eax + 0x20] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x20u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f660b mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f660f jle 0x6f6615 */ if ((zf|(sf!=of))) { goto L_6f6615; }
  /* 6f6611 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6613 jmp 0x6f663d */ goto L_6f663d;
L_6f6615:
  /* 6f6615 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f6619 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f661a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f661b mov ecx, esi */ ecx = esi;
  /* 6f661d call 0x6ce5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18787)) { c->esp -= 4; ST32(c->esp, 0x6f6622u); f_6ce5d0(c); RC_CHECKRET(0x6f6622u, 0x6ce5d0u, 0x6f6622u); } else rc_native(c, 0x6ce5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6f6622 mov eax, edi */ eax = edi;
  /* 6f6624 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6628 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f662f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6630 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6631 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6634 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6590u); RC_RETCHK(edi, 0x6f6590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6637:
  /* 6f6637 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f663b push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
L_6f663d:
  /* 6f663d mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f6641 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f6643 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6644 mov ecx, esi */ ecx = esi;
  /* 6f6646 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6647 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f664au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f664a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f664e mov eax, edi */ eax = edi;
  /* 6f6650 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6651 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6658 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6659 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f665c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6590u); RC_RETCHK(edi, 0x6f6590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20487);
  /* 6f6660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6661 mov ecx, dword ptr [0x96e7ac] */ ecx = LD32((uint32_t)(0x96e7acu));
  /* 6f6667 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f666a mov eax, esp */ eax = esp;
  /* 6f666c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f666e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f6672 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f6676 mov dword ptr [eax + 4], 0x24 */ ST32((uint32_t)(eax + 0x4u), 0x24u);
  /* 6f667d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f6682u); f_6d6e20(c); RC_CHECKRET(0x6f6682u, 0x6d6e20u, 0x6f6682u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6682 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f6683 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f6660u); RC_RETCHK(ebp, 0x6f6660u); RC_RETCHK(esi, 0x6f6660u); RC_RETCHK(edi, 0x6f6660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20488);
  /* 6f6690 mov eax, 1 */ eax = 0x1u;
  /* 6f6695 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f6690u); RC_RETCHK(edx, 0x6f6690u); RC_RETCHK(ebx, 0x6f6690u); RC_RETCHK(ebp, 0x6f6690u); RC_RETCHK(esi, 0x6f6690u); RC_RETCHK(edi, 0x6f6690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f66a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20489);
  /* 6f66a0 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6f66b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20490);
  /* 6f66b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f66b2 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f66b8 push 0x841845 */ { uint32_t v = 0x841845u; esp -= 4; ST32(esp, v); }
  /* 6f66bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f66be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f66c5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f66c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f66c9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f66ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f66cb mov esi, ecx */ esi = ecx;
  /* 6f66cd mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6f66d0 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f66d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f66d4 jne 0x6f66ee */ if (!zf) { goto L_6f66ee; }
  /* 6f66d6 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6f66da mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 6f66de mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f66e0 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f66e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f66e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f66e4 mov ecx, esi */ ecx = esi;
  /* 6f66e6 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f66e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f66e6u); }
  /* 6f66e9 jmp 0x6f68a5 */ goto L_6f68a5;
L_6f66ee:
  /* 6f66ee mov edx, dword ptr [0x96e7ac] */ edx = LD32((uint32_t)(0x96e7acu));
  /* 6f66f4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f66f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f66f7 mov eax, esp */ eax = esp;
  /* 6f66f9 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f66fd mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f66ff or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6f6702 mov ecx, esi */ ecx = esi;
  /* 6f6704 mov dword ptr [esp + 0x40], ebp */ ST32((uint32_t)(esp + 0x40u), ebp);
  /* 6f6708 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f670du); fi_6bd4c0(c); RC_CHECKRET(0x6f670du, 0x6bd4c0u, 0x6f670du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6708u); }
  /* 6f670d mov ecx, eax */ ecx = eax;
  /* 6f670f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6714u); f_6a3390(c); RC_CHECKRET(0x6f6714u, 0x6a3390u, 0x6f6714u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f670fu); }
  /* 6f6714 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6716 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6717 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f671d mov ebx, eax */ ebx = eax;
  /* 6f671f mov eax, esp */ eax = esp;
  /* 6f6721 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f6725 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6727 mov ecx, esi */ ecx = esi;
  /* 6f6729 mov dword ptr [esp + 0x40], ebp */ ST32((uint32_t)(esp + 0x40u), ebp);
  /* 6f672d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6732u); fi_6bd4c0(c); RC_CHECKRET(0x6f6732u, 0x6bd4c0u, 0x6f6732u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f672du); }
  /* 6f6732 mov ecx, eax */ ecx = eax;
  /* 6f6734 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6739u); f_6a3390(c); RC_CHECKRET(0x6f6739u, 0x6a3390u, 0x6f6739u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6734u); }
  /* 6f6739 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f673b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f673f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6740 mov ecx, eax */ ecx = eax;
  /* 6f6742 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6745u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6742u); }
  /* 6f6745 mov ecx, eax */ ecx = eax;
  /* 6f6747 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f674cu); f_6016c0(c); RC_CHECKRET(0x6f674cu, 0x6016c0u, 0x6f674cu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6747u); }
  /* 6f674c mov edi, eax */ edi = eax;
  /* 6f674e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6750 jne 0x6f676a */ if (!zf) { goto L_6f676a; }
  /* 6f6752 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6f6756 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 6f675a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f675c push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f675e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f675f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6760 mov ecx, esi */ ecx = esi;
  /* 6f6762 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6765u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6762u); }
  /* 6f6765 jmp 0x6f68a5 */ goto L_6f68a5;
L_6f676a:
  /* 6f676a fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6f676d fcomp dword ptr [0x938a00] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938a00u))); ;
  /* 6f6773 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6775 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6778 jp 0x6f67ba */ if (pf) { goto L_6f67ba; }
  /* 6f677a mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f677c mov ecx, edi */ ecx = edi;
  /* 6f677e call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6781u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f677eu); }
  /* 6f6781 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6783 je 0x6f67ba */ if (zf) { goto L_6f67ba; }
  /* 6f6785 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f6787 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6788 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6f678e mov eax, esp */ eax = esp;
  /* 6f6790 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f6794 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6796 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f6798 mov ecx, edi */ ecx = edi;
  /* 6f679a mov dword ptr [esp + 0x40], ebp */ ST32((uint32_t)(esp + 0x40u), ebp);
  /* 6f679e call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f67a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f679eu); }
  /* 6f67a1 mov ecx, eax */ ecx = eax;
  /* 6f67a3 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f67a8u); f_6a3390(c); RC_CHECKRET(0x6f67a8u, 0x6a3390u, 0x6f67a8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f67a3u); }
  /* 6f67a8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f67aa je 0x6f67ba */ if (zf) { goto L_6f67ba; }
  /* 6f67ac mov cl, byte ptr [eax + 0x82] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x82u))) & 0xffu) << 0);
  /* 6f67b2 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f67b4 jne 0x6f6894 */ if (!zf) { goto L_6f6894; }
L_6f67ba:
  /* 6f67ba mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f67bd mov ebp, dword ptr [ebx + 0x1c] */ ebp = LD32((uint32_t)(ebx + 0x1cu));
  /* 6f67c0 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f67c3 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f67c5 je 0x6f67d0 */ if (zf) { goto L_6f67d0; }
  /* 6f67c7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f67c9 mov ecx, edi */ ecx = edi;
  /* 6f67cb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f67d0u); f_4db590(c); RC_CHECKRET(0x6f67d0u, 0x4db590u, 0x6f67d0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f67cbu); }
L_6f67d0:
  /* 6f67d0 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6f67d3 mov ecx, esi */ ecx = esi;
  /* 6f67d5 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f67d8 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f67ddu); f_6bd4f0(c); RC_CHECKRET(0x6f67ddu, 0x6bd4f0u, 0x6f67ddu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f67d8u); }
  /* 6f67dd fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6f67df test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f67e1 fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 6f67e3 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6f67e7 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f67eb fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f67ee mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6f67f2 fsub dword ptr [edi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6f67f5 mov ecx, esi */ ecx = esi;
  /* 6f67f7 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f67fb mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6f67ff fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f6802 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6f6806 fsub dword ptr [edi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6f6809 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 6f680d fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f6811 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6f6815 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6f6819 jne 0x6f6831 */ if (!zf) { goto L_6f6831; }
  /* 6f681b mov ebp, dword ptr [ebx + 0x1c] */ ebp = LD32((uint32_t)(ebx + 0x1cu));
  /* 6f681e mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6f6822 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 6f6824 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6f6825 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6826 mov dword ptr [ebx + 0x1c], ebp */ ST32((uint32_t)(ebx + 0x1cu), ebp);
  /* 6f6829 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f682b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f682c call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f682fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f682cu); }
  /* 6f682f jmp 0x6f68a5 */ goto L_6f68a5;
L_6f6831:
  /* 6f6831 cmp ebp, 1 */ { uint32_t a = ebp, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6834 jne 0x6f684c */ if (!zf) { goto L_6f684c; }
  /* 6f6836 mov ebp, dword ptr [ebx + 0x1c] */ ebp = LD32((uint32_t)(ebx + 0x1cu));
  /* 6f6839 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6f683d push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 6f683f inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6f6840 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6841 mov dword ptr [ebx + 0x1c], ebp */ ST32((uint32_t)(ebx + 0x1cu), ebp);
  /* 6f6844 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f6846 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6847 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f684au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6847u); }
  /* 6f684a jmp 0x6f68a5 */ goto L_6f68a5;
L_6f684c:
  /* 6f684c fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f6850 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f6854 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f6858 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6f685c faddp st(1) */ s0 = s0 + s1; ;
  /* 6f685e fld dword ptr [0x9389fc] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9389fcu)));
  /* 6f6864 fmul dword ptr [0x9389fc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9389fcu));
  /* 6f686a fcompp  */ FCMP(s1, s0); ; ;
  /* 6f686c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f686e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6871 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6f6875 jne 0x6f6882 */ if (!zf) { goto L_6f6882; }
  /* 6f6877 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f6879 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f687b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f687c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f687d call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f687du); }
  /* 6f6880 jmp 0x6f68a5 */ goto L_6f68a5;
L_6f6882:
  /* 6f6882 mov ebp, dword ptr [ebx + 0x1c] */ ebp = LD32((uint32_t)(ebx + 0x1cu));
  /* 6f6885 push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 6f6887 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6f6888 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6889 mov dword ptr [ebx + 0x1c], ebp */ ST32((uint32_t)(ebx + 0x1cu), ebp);
  /* 6f688c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f688e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f688f call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6892u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f688fu); }
  /* 6f6892 jmp 0x6f68a5 */ goto L_6f68a5;
L_6f6894:
  /* 6f6894 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6f6898 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 6f689c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f689d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f689e mov ecx, esi */ ecx = esi;
  /* 6f68a0 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f68a5u); f_6bd600(c); RC_CHECKRET(0x6f68a5u, 0x6bd600u, 0x6f68a5u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f68a0u); }
  goto L_6f68a5;
L_6f68a5:
  /* 6f68a5 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f68a9 mov eax, edi */ eax = edi;
  /* 6f68ab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f68ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f68ad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f68ae mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f68b5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f68b6 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f68b9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f66b0u); RC_RETCHK(ebp, 0x6f66b0u); RC_RETCHK(esi, 0x6f66b0u); RC_RETCHK(edi, 0x6f66b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f68c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20491);
  /* 6f68c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f68c1 mov ecx, dword ptr [0x96e7ac] */ ecx = LD32((uint32_t)(0x96e7acu));
  /* 6f68c7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f68ca mov eax, esp */ eax = esp;
  /* 6f68cc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f68ce mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f68d2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f68d6 mov dword ptr [eax + 4], 0x24 */ ST32((uint32_t)(eax + 0x4u), 0x24u);
  /* 6f68dd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f68e2u); f_6d6e20(c); RC_CHECKRET(0x6f68e2u, 0x6d6e20u, 0x6f68e2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f68e2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f68e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f68c0u); RC_RETCHK(ebp, 0x6f68c0u); RC_RETCHK(esi, 0x6f68c0u); RC_RETCHK(edi, 0x6f68c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f68f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20492);
  /* 6f68f0 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_6f6900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20493);
  /* 6f6900 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f6900u); RC_RETCHK(ecx, 0x6f6900u); RC_RETCHK(edx, 0x6f6900u); RC_RETCHK(ebx, 0x6f6900u); RC_RETCHK(ebp, 0x6f6900u); RC_RETCHK(esi, 0x6f6900u); RC_RETCHK(edi, 0x6f6900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f6910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20494);
  /* 6f6910 jmp 0x6af230 */ SYNC_OUT; rc_tail(c, 0x6af230u); return;
}

void f_6f6920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20495);
  /* 6f6920 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f6922 push 0x841857 */ { uint32_t v = 0x841857u; esp -= 4; ST32(esp, v); }
  /* 6f6927 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f692d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f692e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f6935 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6936 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6937 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6938 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f693a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f693b mov esi, ecx */ esi = ecx;
  /* 6f693d mov ecx, dword ptr [0x96e494] */ ecx = LD32((uint32_t)(0x96e494u));
  /* 6f6943 mov eax, esp */ eax = esp;
  /* 6f6945 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f6949 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f694b mov ecx, esi */ ecx = esi;
  /* 6f694d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6f6955 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f695au); fi_6bd4c0(c); RC_CHECKRET(0x6f695au, 0x6bd4c0u, 0x6f695au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f695a mov ecx, eax */ ecx = eax;
  /* 6f695c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6961u); f_6a3390(c); RC_CHECKRET(0x6f6961u, 0x6a3390u, 0x6f6961u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f6961 mov edx, dword ptr [eax + 0x28] */ edx = LD32((uint32_t)(eax + 0x28u));
  /* 6f6964 cmp edx, dword ptr [esi + 0x44] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x44u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6967 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f696b jl 0x6f6991 */ if ((sf!=of)) { goto L_6f6991; }
  /* 6f696d mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f6971 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f6973 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6975 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6976 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6977 mov ecx, esi */ ecx = esi;
  /* 6f6979 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f697cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f697c mov eax, edi */ eax = edi;
  /* 6f697e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6982 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6989 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f698a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f698b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f698e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6920u); RC_RETCHK(edi, 0x6f6920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6991:
  /* 6f6991 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6f6995 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f6996 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6997 mov ecx, esi */ ecx = esi;
  /* 6f6999 call 0x6ce5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18787)) { c->esp -= 4; ST32(c->esp, 0x6f699eu); f_6ce5d0(c); RC_CHECKRET(0x6f699eu, 0x6ce5d0u, 0x6f699eu); } else rc_native(c, 0x6ce5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6f699e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f69a2 mov eax, edi */ eax = edi;
  /* 6f69a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f69a5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f69ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f69ad add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f69b0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6920u); RC_RETCHK(edi, 0x6f6920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f69c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20496);
  /* 6f69c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f69c1 mov ecx, dword ptr [0x96e494] */ ecx = LD32((uint32_t)(0x96e494u));
  /* 6f69c7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f69ca mov eax, esp */ eax = esp;
  /* 6f69cc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f69ce mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f69d2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f69d6 mov dword ptr [eax + 4], 0x1e */ ST32((uint32_t)(eax + 0x4u), 0x1eu);
  /* 6f69dd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f69e2u); f_6d6e20(c); RC_CHECKRET(0x6f69e2u, 0x6d6e20u, 0x6f69e2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f69e2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f69e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f69c0u); RC_RETCHK(ebp, 0x6f69c0u); RC_RETCHK(esi, 0x6f69c0u); RC_RETCHK(edi, 0x6f69c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f69f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20497);
  /* 6f69f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f69f2 push 0x841869 */ { uint32_t v = 0x841869u; esp -= 4; ST32(esp, v); }
  /* 6f69f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f69fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f69fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f6a05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6a06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6a07 mov esi, ecx */ esi = ecx;
  /* 6f6a09 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6f6a0c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6a0d fcomp dword ptr [0x938a08] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938a08u))); ;
  /* 6f6a13 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6a15 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6a18 jne 0x6f6b2f */ if (!zf) { goto L_6f6b2f; }
  /* 6f6a1e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6a23u); fi_6bd4c0(c); RC_CHECKRET(0x6f6a23u, 0x6bd4c0u, 0x6f6a23u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6a1eu); }
  /* 6f6a23 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 6f6a26 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6a29 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6a2b jne 0x6f6a53 */ if (!zf) { goto L_6f6a53; }
  /* 6f6a2d mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f6a31 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6f6a35 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f6a37 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6a38 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6a39 mov ecx, esi */ ecx = esi;
  /* 6f6a3b call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6a3eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6a3bu); }
  /* 6f6a3e mov eax, edi */ eax = edi;
  /* 6f6a40 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6a44 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6a4b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6a4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6a4d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6a50 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f69f0u); RC_RETCHK(edi, 0x6f69f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6a53:
  /* 6f6a53 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f6a59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6a5a mov eax, esp */ eax = esp;
  /* 6f6a5c mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f6a60 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f6a62 mov ecx, esi */ ecx = esi;
  /* 6f6a64 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6f6a6c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6a71u); fi_6bd4c0(c); RC_CHECKRET(0x6f6a71u, 0x6bd4c0u, 0x6f6a71u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6a6cu); }
  /* 6f6a71 mov ecx, eax */ ecx = eax;
  /* 6f6a73 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6a78u); f_6a3390(c); RC_CHECKRET(0x6f6a78u, 0x6a3390u, 0x6f6a78u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6a73u); }
  /* 6f6a78 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f6a7a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f6a7e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6a7f mov ecx, eax */ ecx = eax;
  /* 6f6a81 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6a84u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6a81u); }
  /* 6f6a84 mov ecx, eax */ ecx = eax;
  /* 6f6a86 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f6a8bu); f_6016c0(c); RC_CHECKRET(0x6f6a8bu, 0x6016c0u, 0x6f6a8bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6a86u); }
  /* 6f6a8b mov edi, eax */ edi = eax;
  /* 6f6a8d test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6a8f jne 0x6f6ab9 */ if (!zf) { goto L_6f6ab9; }
  /* 6f6a91 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f6a95 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f6a99 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f6a9b push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f6a9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6a9e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6a9f mov ecx, esi */ ecx = esi;
  /* 6f6aa1 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6aa4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6aa1u); }
  /* 6f6aa4 mov eax, edi */ eax = edi;
  /* 6f6aa6 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6aaa mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6ab1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6ab2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6ab3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6ab6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f69f0u); RC_RETCHK(edi, 0x6f69f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6ab9:
  /* 6f6ab9 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f6abc shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f6abf test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6ac2 je 0x6f6acd */ if (zf) { goto L_6f6acd; }
  /* 6f6ac4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6ac6 mov ecx, edi */ ecx = edi;
  /* 6f6ac8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f6acdu); f_4db590(c); RC_CHECKRET(0x6f6acdu, 0x4db590u, 0x6f6acdu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6ac8u); }
L_6f6acd:
  /* 6f6acd mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6f6ad0 mov ecx, esi */ ecx = esi;
  /* 6f6ad2 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f6ad5 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f6adau); f_6bd4f0(c); RC_CHECKRET(0x6f6adau, 0x6bd4f0u, 0x6f6adau); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6ad5u); }
  /* 6f6ada fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6f6adc fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6f6ade fld dword ptr [edi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 6f6ae1 fsub dword ptr [eax + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f6ae4 fld st(0) */ s2 = (s1);
  /* 6f6ae6 fmul st(1) */ s2 = s2 * s1;
  /* 6f6ae8 fld st(2) */ s3 = (s0);
  /* 6f6aea fmul st(3) */ s3 = s3 * s0;
  /* 6f6aec faddp st(1) */ s2 = s2 + s3; ;
  /* 6f6aee fld dword ptr [0x938a04] */ s3 = ((rc_ff)LDF32((uint32_t)(0x938a04u)));
  /* 6f6af4 fmul dword ptr [0x938a04] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x938a04u));
  /* 6f6afa fcompp  */ FCMP(s3, s2); ; ;
  /* 6f6afc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f6afe fstp st(0) */ s1 = s1; ;
  /* 6f6b00 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6b03 fstp st(0) */ s0 = s0; ;
  /* 6f6b05 jp 0x6f6b2f */ if (pf) { goto L_6f6b2f; }
  /* 6f6b07 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f6b0b mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f6b0f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f6b11 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6b13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6b14 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6b15 mov ecx, esi */ ecx = esi;
  /* 6f6b17 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6b1au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6b17u); }
  /* 6f6b1a mov eax, edi */ eax = edi;
  /* 6f6b1c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6b20 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6b27 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6b28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6b29 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6b2c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f69f0u); RC_RETCHK(edi, 0x6f69f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6b2f:
  /* 6f6b2f mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f6b33 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f6b37 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6b38 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6b39 mov ecx, esi */ ecx = esi;
  /* 6f6b3b call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f6b40u); f_6bd600(c); RC_CHECKRET(0x6f6b40u, 0x6bd600u, 0x6f6b40u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6b3bu); }
  /* 6f6b40 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6b44 mov eax, edi */ eax = edi;
  /* 6f6b46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6b47 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6b4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6b4f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6b52 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f69f0u); RC_RETCHK(edi, 0x6f69f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20498);
  /* 6f6b60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6b61 mov ecx, dword ptr [0x96e494] */ ecx = LD32((uint32_t)(0x96e494u));
  /* 6f6b67 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6b6a mov eax, esp */ eax = esp;
  /* 6f6b6c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6b6e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f6b72 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f6b76 mov dword ptr [eax + 4], 0x1e */ ST32((uint32_t)(eax + 0x4u), 0x1eu);
  /* 6f6b7d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f6b82u); f_6d6e20(c); RC_CHECKRET(0x6f6b82u, 0x6d6e20u, 0x6f6b82u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6b82 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f6b83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f6b60u); RC_RETCHK(ebp, 0x6f6b60u); RC_RETCHK(esi, 0x6f6b60u); RC_RETCHK(edi, 0x6f6b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6b90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20499);
  /* 6f6b90 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f6b94 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6b98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6b99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6b9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6b9b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f6b9f mov esi, ecx */ esi = ecx;
  /* 6f6ba1 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f6ba5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6ba6 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f6baa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f6bab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6bac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6bad mov ecx, esi */ ecx = esi;
  /* 6f6baf call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f6bb4u); f_6ce1d0(c); RC_CHECKRET(0x6f6bb4u, 0x6ce1d0u, 0x6f6bb4u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6bafu); }
  /* 6f6bb4 mov edi, dword ptr [0x86f2e8] */ edi = LD32((uint32_t)(0x86f2e8u));
  /* 6f6bba call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6bbcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6bbau); }
  /* 6f6bbc mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6f6bc0 fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 6f6bc4 fmul dword ptr [0x888998] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888998u));
  /* 6f6bca call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6f6bcfu); f_822160(c); RC_CHECKRET(0x6f6bcfu, 0x822160u, 0x6f6bcfu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6f6bcau); }
  /* 6f6bcf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6bd1 jne 0x6f6bdb */ if (!zf) { goto L_6f6bdb; }
  /* 6f6bd3 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6f6bd9 jmp 0x6f6be1 */ goto L_6f6be1;
L_6f6bdb:
  /* 6f6bdb fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  goto L_6f6be1;
L_6f6be1:
  /* 6f6be1 fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 6f6be4 call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6be6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6be4u); }
  /* 6f6be6 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6f6bea fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 6f6bee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6bef fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f6bf5 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6f6bf7 fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6f6bfd fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
  /* 6f6c00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6c01 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f6b90u); RC_RETCHK(ebp, 0x6f6b90u); RC_RETCHK(esi, 0x6f6b90u); RC_RETCHK(edi, 0x6f6b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6c10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20500);
  /* 6f6c10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f6c16 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f6c18 push 0x84187b */ { uint32_t v = 0x84187bu; esp -= 4; ST32(esp, v); }
  /* 6f6c1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6c1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f6c25 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6c28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6c29 mov esi, ecx */ esi = ecx;
  /* 6f6c2b fld dword ptr [esi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 6f6c2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6c2f fcomp dword ptr [esi + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x1cu))); ;
  /* 6f6c32 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6c34 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6c37 jp 0x6f6d41 */ if (pf) { goto L_6f6d41; }
  /* 6f6c3d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6c3f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6c40 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f6c46 mov eax, esp */ eax = esp;
  /* 6f6c48 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f6c4c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6c4e mov ecx, esi */ ecx = esi;
  /* 6f6c50 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f6c58 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6c5du); fi_6bd4c0(c); RC_CHECKRET(0x6f6c5du, 0x6bd4c0u, 0x6f6c5du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6c58u); }
  /* 6f6c5d mov ecx, eax */ ecx = eax;
  /* 6f6c5f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6c64u); f_6a3390(c); RC_CHECKRET(0x6f6c64u, 0x6a3390u, 0x6f6c64u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6c5fu); }
  /* 6f6c64 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f6c66 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f6c6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6c6b mov ecx, eax */ ecx = eax;
  /* 6f6c6d call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6c70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6c6du); }
  /* 6f6c70 mov ecx, eax */ ecx = eax;
  /* 6f6c72 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f6c77u); f_6016c0(c); RC_CHECKRET(0x6f6c77u, 0x6016c0u, 0x6f6c77u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6c72u); }
  /* 6f6c77 mov edi, eax */ edi = eax;
  /* 6f6c79 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6c7b jne 0x6f6ca5 */ if (!zf) { goto L_6f6ca5; }
  /* 6f6c7d mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6f6c81 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f6c85 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f6c87 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f6c89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6c8a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6c8b mov ecx, esi */ ecx = esi;
  /* 6f6c8d call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6c8du); }
  /* 6f6c90 mov eax, edi */ eax = edi;
  /* 6f6c92 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f6c96 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6c9d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6c9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6c9f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6ca2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6c10u); RC_RETCHK(edi, 0x6f6c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6ca5:
  /* 6f6ca5 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f6ca8 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f6cab test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6cae je 0x6f6cb9 */ if (zf) { goto L_6f6cb9; }
  /* 6f6cb0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6cb2 mov ecx, edi */ ecx = edi;
  /* 6f6cb4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f6cb9u); f_4db590(c); RC_CHECKRET(0x6f6cb9u, 0x4db590u, 0x6f6cb9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6cb4u); }
L_6f6cb9:
  /* 6f6cb9 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f6cbc add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f6cbf mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f6cc1 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f6cc4 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f6cc7 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f6ccb mov ecx, esi */ ecx = esi;
  /* 6f6ccd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f6cd1 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f6cd5 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f6cdau); f_6bd4f0(c); RC_CHECKRET(0x6f6cdau, 0x6bd4f0u, 0x6f6cdau); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6cd5u); }
  /* 6f6cda fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f6cde fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6f6ce0 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f6ce4 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f6ce7 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f6ceb fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f6cee fld st(0) */ s3 = (s2);
  /* 6f6cf0 fmul st(1) */ s3 = s3 * s2;
  /* 6f6cf2 fld st(2) */ s4 = (s1);
  /* 6f6cf4 fmul st(3) */ s4 = s4 * s1;
  /* 6f6cf6 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f6cf8 fld st(3) */ s4 = (s0);
  /* 6f6cfa fmul st(4) */ s4 = s4 * s0;
  /* 6f6cfc faddp st(1) */ s3 = s3 + s4; ;
  /* 6f6cfe fld dword ptr [0x938a0c] */ s4 = ((rc_ff)LDF32((uint32_t)(0x938a0cu)));
  /* 6f6d04 fmul dword ptr [0x938a0c] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x938a0cu));
  /* 6f6d0a fcompp  */ FCMP(s4, s3); ; ;
  /* 6f6d0c fstp st(0) */ s2 = s2; ;
  /* 6f6d0e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f6d10 fstp st(0) */ s1 = s1; ;
  /* 6f6d12 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6d15 fstp st(0) */ s0 = s0; ;
  /* 6f6d17 jp 0x6f6d41 */ if (pf) { goto L_6f6d41; }
  /* 6f6d19 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f6d1d mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f6d21 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f6d23 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6d25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6d26 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6d27 mov ecx, esi */ ecx = esi;
  /* 6f6d29 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6d2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6d29u); }
  /* 6f6d2c mov eax, edi */ eax = edi;
  /* 6f6d2e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f6d32 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6d39 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6d3a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6d3b add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6d3e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6c10u); RC_RETCHK(edi, 0x6f6c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6d41:
  /* 6f6d41 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f6d45 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f6d49 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f6d4a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6d4b mov ecx, esi */ ecx = esi;
  /* 6f6d4d call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f6d52u); f_6bd600(c); RC_CHECKRET(0x6f6d52u, 0x6bd600u, 0x6f6d52u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6d4du); }
  /* 6f6d52 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f6d56 mov eax, edi */ eax = edi;
  /* 6f6d58 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6d59 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6d60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6d61 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6d64 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6c10u); RC_RETCHK(edi, 0x6f6c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20501);
  /* 6f6d70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6d71 mov ecx, dword ptr [0x96e494] */ ecx = LD32((uint32_t)(0x96e494u));
  /* 6f6d77 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6d7a mov eax, esp */ eax = esp;
  /* 6f6d7c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6d7e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f6d82 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f6d86 mov dword ptr [eax + 4], 0x1e */ ST32((uint32_t)(eax + 0x4u), 0x1eu);
  /* 6f6d8d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f6d92u); f_6d6e20(c); RC_CHECKRET(0x6f6d92u, 0x6d6e20u, 0x6f6d92u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6d92 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f6d93 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f6d70u); RC_RETCHK(ebp, 0x6f6d70u); RC_RETCHK(esi, 0x6f6d70u); RC_RETCHK(edi, 0x6f6d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20502);
  /* 6f6da0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f6da4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6da8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6da9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6daa mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f6dae mov esi, ecx */ esi = ecx;
  /* 6f6db0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f6db4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6db5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f6db9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f6dba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6dbb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6dbc mov ecx, esi */ ecx = esi;
  /* 6f6dbe call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f6dc3u); f_6ce1d0(c); RC_CHECKRET(0x6f6dc3u, 0x6ce1d0u, 0x6f6dc3u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f6dc3 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 6f6dc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6dc8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f6da0u); RC_RETCHK(ebp, 0x6f6da0u); RC_RETCHK(esi, 0x6f6da0u); RC_RETCHK(edi, 0x6f6da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20503);
  /* 6f6dd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f6dd2 push 0x841895 */ { uint32_t v = 0x841895u; esp -= 4; ST32(esp, v); }
  /* 6f6dd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f6ddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6dde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f6de5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6de8 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6f6dec push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6ded push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6dee mov esi, ecx */ esi = ecx;
  /* 6f6df0 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6f6df5u); fi_6bd4a0(c); RC_CHECKRET(0x6f6df5u, 0x6bd4a0u, 0x6f6df5u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6f6df5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6df7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6df8 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f6dfe mov eax, esp */ eax = esp;
  /* 6f6e00 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6f6e04 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f6e06 mov ecx, esi */ ecx = esi;
  /* 6f6e08 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6f6e10 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6e15u); fi_6bd4c0(c); RC_CHECKRET(0x6f6e15u, 0x6bd4c0u, 0x6f6e15u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f6e15 mov ecx, eax */ ecx = eax;
  /* 6f6e17 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6e1cu); f_6a3390(c); RC_CHECKRET(0x6f6e1cu, 0x6a3390u, 0x6f6e1cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f6e1c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f6e1e mov ecx, eax */ ecx = eax;
  /* 6f6e20 mov dword ptr [esp + 8], 0x35 */ ST32((uint32_t)(esp + 0x8u), 0x35u);
  /* 6f6e28 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6f6e30 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f6e35u); f_689ba0(c); RC_CHECKRET(0x6f6e35u, 0x689ba0u, 0x6f6e35u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f6e35 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f6e37 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6f6e3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6e3c mov ecx, eax */ ecx = eax;
  /* 6f6e3e call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6e41u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f6e41 mov edx, dword ptr [0x96e494] */ edx = LD32((uint32_t)(0x96e494u));
  /* 6f6e47 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6e49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6e4a mov eax, esp */ eax = esp;
  /* 6f6e4c mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6f6e50 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f6e52 mov ecx, esi */ ecx = esi;
  /* 6f6e54 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6f6e5c call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6e61u); fi_6bd4c0(c); RC_CHECKRET(0x6f6e61u, 0x6bd4c0u, 0x6f6e61u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f6e61 mov ecx, eax */ ecx = eax;
  /* 6f6e63 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6e68u); f_6a3390(c); RC_CHECKRET(0x6f6e68u, 0x6a3390u, 0x6f6e68u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f6e68 inc dword ptr [eax + 0x28] */ { uint32_t A = (uint32_t)(eax + 0x28u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6f6e6b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f6e6f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6e76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6e77 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6e7a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f6dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f6e80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20504);
  /* 6f6e80 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f6e86 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f6e88 push 0x8418a7 */ { uint32_t v = 0x8418a7u; esp -= 4; ST32(esp, v); }
  /* 6f6e8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f6e8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f6e95 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6e98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f6e99 mov esi, ecx */ esi = ecx;
  /* 6f6e9b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6f6e9e cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6ea1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6ea2 jne 0x6f6ecc */ if (!zf) { goto L_6f6ecc; }
  /* 6f6ea4 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6f6ea8 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 6f6eac mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f6eae push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f6eb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6eb1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6eb2 mov ecx, esi */ ecx = esi;
  /* 6f6eb4 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6eb7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6eb4u); }
  /* 6f6eb7 mov eax, edi */ eax = edi;
  /* 6f6eb9 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f6ebd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6ec4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6ec5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6ec6 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6ec9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6e80u); RC_RETCHK(edi, 0x6f6e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6ecc:
  /* 6f6ecc mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f6ed2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6ed4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6ed5 mov eax, esp */ eax = esp;
  /* 6f6ed7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f6edb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f6edd mov ecx, esi */ ecx = esi;
  /* 6f6edf mov dword ptr [esp + 0x40], 0xffffffff */ ST32((uint32_t)(esp + 0x40u), 0xffffffffu);
  /* 6f6ee7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6eecu); fi_6bd4c0(c); RC_CHECKRET(0x6f6eecu, 0x6bd4c0u, 0x6f6eecu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6ee7u); }
  /* 6f6eec mov ecx, eax */ ecx = eax;
  /* 6f6eee call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f6ef3u); f_6a3390(c); RC_CHECKRET(0x6f6ef3u, 0x6a3390u, 0x6f6ef3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6eeeu); }
  /* 6f6ef3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f6ef5 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f6ef9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6efa mov ecx, eax */ ecx = eax;
  /* 6f6efc call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f6effu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f6efcu); }
  /* 6f6eff mov ecx, eax */ ecx = eax;
  /* 6f6f01 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f6f06u); f_6016c0(c); RC_CHECKRET(0x6f6f06u, 0x6016c0u, 0x6f6f06u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6f01u); }
  /* 6f6f06 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6f08 je 0x6f6ffe */ if (zf) { goto L_6f6ffe; }
  /* 6f6f0e mov ecx, esi */ ecx = esi;
  /* 6f6f10 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6f15u); fi_6bd4c0(c); RC_CHECKRET(0x6f6f15u, 0x6bd4c0u, 0x6f6f15u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6f10u); }
  /* 6f6f15 cmp dword ptr [eax + 0x44], 1 */ { uint32_t A = (uint32_t)(eax + 0x44u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f6f19 je 0x6f6ffe */ if (zf) { goto L_6f6ffe; }
  /* 6f6f1f mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 6f6f22 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6f24 je 0x6f6f2d */ if (zf) { goto L_6f6f2d; }
  /* 6f6f26 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f6f28 jmp 0x6f7000 */ goto L_6f7000;
L_6f6f2d:
  /* 6f6f2d fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6f6f30 fcomp dword ptr [0x938a10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938a10u))); ;
  /* 6f6f36 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6f38 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6f3b jne 0x6f6fd8 */ if (!zf) { goto L_6f6fd8; }
  /* 6f6f41 mov ecx, esi */ ecx = esi;
  /* 6f6f43 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f6f48u); fi_6bd4c0(c); RC_CHECKRET(0x6f6f48u, 0x6bd4c0u, 0x6f6f48u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6f43u); }
  /* 6f6f48 mov ecx, eax */ ecx = eax;
  /* 6f6f4a call 0x687b40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16740)) { c->esp -= 4; ST32(c->esp, 0x6f6f4fu); f_687b40(c); RC_CHECKRET(0x6f6f4fu, 0x687b40u, 0x6f6f4fu); } else rc_native(c, 0x687b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6f4au); }
  /* 6f6f4f mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f6f51 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f6f54 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f6f57 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f6f5b mov ecx, esi */ ecx = esi;
  /* 6f6f5d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f6f61 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f6f65 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f6f6au); f_6bd4f0(c); RC_CHECKRET(0x6f6f6au, 0x6bd4f0u, 0x6f6f6au); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6f65u); }
  /* 6f6f6a fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f6f6e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f6f70 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f6f73 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f6f76 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6f6f7a fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f6f7e mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6f6f82 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6f6f86 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6f6f8a mov ecx, esi */ ecx = esi;
  /* 6f6f8c fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f6f90 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f6f94 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f6f98 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f6f9c fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6f6fa0 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f6fa4 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f6fa9u); fi_6bd4b0(c); RC_CHECKRET(0x6f6fa9u, 0x6bd4b0u, 0x6f6fa9u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f6fa4u); }
  /* 6f6fa9 mov ecx, eax */ ecx = eax;
  /* 6f6fab call 0x48ac20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3733)) { c->esp -= 4; ST32(c->esp, 0x6f6fb0u); f_48ac20(c); RC_CHECKRET(0x6f6fb0u, 0x48ac20u, 0x6f6fb0u); } else rc_native(c, 0x48ac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f6fabu); }
  /* 6f6fb0 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6f6fb4 fmul dword ptr [eax + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x28u));
  /* 6f6fb7 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f6fba fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f6fbe fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f6fc1 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f6fc3 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f6fc7 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 6f6fc9 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f6fcb fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f6fd1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f6fd3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f6fd6 jnp 0x6f6ffe */ if (!pf) { goto L_6f6ffe; }
L_6f6fd8:
  /* 6f6fd8 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6f6fdc mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 6f6fe0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f6fe1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f6fe2 mov ecx, esi */ ecx = esi;
  /* 6f6fe4 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f6fe9u); f_6bd600(c); RC_CHECKRET(0x6f6fe9u, 0x6bd600u, 0x6f6fe9u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f6fe4u); }
  /* 6f6fe9 mov eax, edi */ eax = edi;
  /* 6f6feb mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f6fef mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f6ff6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f6ff7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f6ff8 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f6ffb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6e80u); RC_RETCHK(edi, 0x6f6e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f6ffe:
  /* 6f6ffe push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  goto L_6f7000;
L_6f7000:
  /* 6f7000 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6f7004 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6f7008 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f700a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f700b mov ecx, esi */ ecx = esi;
  /* 6f700d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f700e call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7011u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f700eu); }
  /* 6f7011 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f7015 mov eax, edi */ eax = edi;
  /* 6f7017 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7018 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f701f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7020 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7023 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f6e80u); RC_RETCHK(edi, 0x6f6e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20505);
  /* 6f7030 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f7032 push 0x8418b9 */ { uint32_t v = 0x8418b9u; esp -= 4; ST32(esp, v); }
  /* 6f7037 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f703d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f703e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f7045 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7048 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7049 mov esi, ecx */ esi = ecx;
  /* 6f704b lea eax, [esi + 0x34] */ eax = (uint32_t)(esi + 0x34u);
  /* 6f704e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f7050 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f7053 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f7056 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f705a mov ecx, esi */ ecx = esi;
  /* 6f705c mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f7060 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f7064 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f7069u); f_6bd4f0(c); RC_CHECKRET(0x6f7069u, 0x6bd4f0u, 0x6f7069u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7064u); }
  /* 6f7069 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f706d fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f7070 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f7074 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f7077 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f707b fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6f707d fld st(0) */ s3 = (s2);
  /* 6f707f fmul st(1) */ s3 = s3 * s2;
  /* 6f7081 fld st(2) */ s4 = (s1);
  /* 6f7083 fmul st(3) */ s4 = s4 * s1;
  /* 6f7085 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f7087 fld st(3) */ s4 = (s0);
  /* 6f7089 fmul st(4) */ s4 = s4 * s0;
  /* 6f708b faddp st(1) */ s3 = s3 + s4; ;
  /* 6f708d fstp st(3) */ s0 = s3; ;
  /* 6f708f fstp st(0) */ s2 = s2; ;
  /* 6f7091 fstp st(0) */ s1 = s1; ;
  /* 6f7093 fld dword ptr [0x938a14] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a14u)));
  /* 6f7099 fmul dword ptr [0x938a14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a14u));
  /* 6f709f fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f70a1 fcompp  */ FCMP(s1, s0); ; ;
  /* 6f70a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f70a5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f70a8 jp 0x6f70f6 */ if (pf) { goto L_6f70f6; }
  /* 6f70aa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f70ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f70ad mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f70b3 mov eax, esp */ eax = esp;
  /* 6f70b5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f70b9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f70bb mov ecx, esi */ ecx = esi;
  /* 6f70bd mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6f70c5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f70cau); fi_6bd4c0(c); RC_CHECKRET(0x6f70cau, 0x6bd4c0u, 0x6f70cau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f70c5u); }
  /* 6f70ca mov ecx, eax */ ecx = eax;
  /* 6f70cc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f70d1u); f_6a3390(c); RC_CHECKRET(0x6f70d1u, 0x6a3390u, 0x6f70d1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f70ccu); }
  /* 6f70d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f70d3 mov ecx, eax */ ecx = eax;
  /* 6f70d5 mov dword ptr [esp + 0xc], 0x35 */ ST32((uint32_t)(esp + 0xcu), 0x35u);
  /* 6f70dd mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 6f70e5 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f70eau); f_689ba0(c); RC_CHECKRET(0x6f70eau, 0x689ba0u, 0x6f70eau); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f70e5u); }
  /* 6f70ea mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f70ec lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f70f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f70f1 mov ecx, eax */ ecx = eax;
  /* 6f70f3 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f70f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f70f3u); }
L_6f70f6:
  /* 6f70f6 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f70fa mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f7101 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7102 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7105 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f7030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7110(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20506);
  /* 6f7110 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7111 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f7112 mov ebx, ecx */ ebx = ecx;
  /* 6f7114 mov al, byte ptr [ebx + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x30u))) & 0xffu) << 0);
  /* 6f7117 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7119 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f711a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f711b jne 0x6f71fc */ if (!zf) { goto L_6f71fc; }
  /* 6f7121 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 6f7125 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f7128 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f712b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f712d je 0x6f7138 */ if (zf) { goto L_6f7138; }
  /* 6f712f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7131 mov ecx, edi */ ecx = edi;
  /* 6f7133 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7138u); f_4db590(c); RC_CHECKRET(0x6f7138u, 0x4db590u, 0x6f7138u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7133u); }
L_6f7138:
  /* 6f7138 mov esi, dword ptr [edi + 0x14] */ esi = LD32((uint32_t)(edi + 0x14u));
  /* 6f713b mov ecx, ebx */ ecx = ebx;
  /* 6f713d add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6f7140 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f7145u); f_6bd4f0(c); RC_CHECKRET(0x6f7145u, 0x6bd4f0u, 0x6f7145u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7140u); }
  /* 6f7145 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f7148 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6f714b fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f714e fsub dword ptr [esi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6f7151 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6f7153 fsub dword ptr [esi] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6f7155 fld st(0) */ s3 = (s2);
  /* 6f7157 fmul st(1) */ s3 = s3 * s2;
  /* 6f7159 fld st(2) */ s4 = (s1);
  /* 6f715b fmul st(3) */ s4 = s4 * s1;
  /* 6f715d faddp st(1) */ s3 = s3 + s4; ;
  /* 6f715f fld st(3) */ s4 = (s0);
  /* 6f7161 fmul st(4) */ s4 = s4 * s0;
  /* 6f7163 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f7165 fstp st(3) */ s0 = s3; ;
  /* 6f7167 fstp st(0) */ s2 = s2; ;
  /* 6f7169 fstp st(0) */ s1 = s1; ;
  /* 6f716b fld dword ptr [0x938a1c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a1cu)));
  /* 6f7171 fmul dword ptr [0x938a1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a1cu));
  /* 6f7177 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f7179 fcompp  */ FCMP(s1, s0); ; ;
  /* 6f717b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f717d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7180 jp 0x6f71fc */ if (pf) { goto L_6f71fc; }
  /* 6f7182 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f7184 mov ecx, edi */ ecx = edi;
  /* 6f7186 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7189u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7186u); }
  /* 6f7189 mov esi, eax */ esi = eax;
  /* 6f718b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f718d je 0x6f71f8 */ if (zf) { goto L_6f71f8; }
  /* 6f718f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f7191 push 0x8a7388 */ { uint32_t v = 0x8a7388u; esp -= 4; ST32(esp, v); }
  /* 6f7196 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f7198 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6f719c call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6f71a1u); f_547a00(c); RC_CHECKRET(0x6f71a1u, 0x547a00u, 0x6f71a1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f719cu); }
  /* 6f71a1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f71a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f71a4 mov ecx, dword ptr [0x9587ac] */ ecx = LD32((uint32_t)(0x9587acu));
  /* 6f71aa mov eax, esp */ eax = esp;
  /* 6f71ac mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f71ae mov ecx, esi */ ecx = esi;
  /* 6f71b0 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f71b4 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f71b9u); f_6a3390(c); RC_CHECKRET(0x6f71b9u, 0x6a3390u, 0x6f71b9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f71b4u); }
  /* 6f71b9 mov esi, eax */ esi = eax;
  /* 6f71bb test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f71bd je 0x6f71f8 */ if (zf) { goto L_6f71f8; }
  /* 6f71bf mov ecx, ebx */ ecx = ebx;
  /* 6f71c1 call 0x6bd510 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18374)) { c->esp -= 4; ST32(c->esp, 0x6f71c6u); f_6bd510(c); RC_CHECKRET(0x6f71c6u, 0x6bd510u, 0x6f71c6u); } else rc_native(c, 0x6bd510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f71c1u); }
  /* 6f71c6 fld dword ptr [0x938a18] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938a18u)));
  /* 6f71cc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f71ce lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6f71d2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f71d3 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f71d6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f71d8 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f71db mov ecx, esp */ ecx = esp;
  /* 6f71dd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f71df mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f71e2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f71e5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f71e8 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6f71eb call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6f71f0u); f_822160(c); RC_CHECKRET(0x6f71f0u, 0x822160u, 0x6f71f0u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6f71ebu); }
  /* 6f71f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f71f1 mov ecx, esi */ ecx = esi;
  /* 6f71f3 call 0x444da0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2080)) { c->esp -= 4; ST32(c->esp, 0x6f71f8u); f_444da0(c); RC_CHECKRET(0x6f71f8u, 0x444da0u, 0x6f71f8u); } else rc_native(c, 0x444da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f71f3u); }
L_6f71f8:
  /* 6f71f8 mov byte ptr [ebx + 0x30], 1 */ ST8((uint32_t)(ebx + 0x30u), 0x1u);
L_6f71fc:
  /* 6f71fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f71fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f71fe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f71ff pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f7200 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f7110u); RC_RETCHK(esi, 0x6f7110u); RC_RETCHK(edi, 0x6f7110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20507);
  /* 6f7210 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7211 mov ecx, dword ptr [0x96e494] */ ecx = LD32((uint32_t)(0x96e494u));
  /* 6f7217 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f721a mov eax, esp */ eax = esp;
  /* 6f721c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f721e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f7222 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f7226 mov dword ptr [eax + 4], 0x1e */ ST32((uint32_t)(eax + 0x4u), 0x1eu);
  /* 6f722d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f7232u); f_6d6e20(c); RC_CHECKRET(0x6f7232u, 0x6d6e20u, 0x6f7232u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f7232 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f7233 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f7210u); RC_RETCHK(ebp, 0x6f7210u); RC_RETCHK(esi, 0x6f7210u); RC_RETCHK(edi, 0x6f7210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20508);
  /* 6f7240 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f7250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20509);
  /* 6f7250 mov eax, 0x1d7 */ eax = 0x1d7u;
  /* 6f7255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7250u); RC_RETCHK(edx, 0x6f7250u); RC_RETCHK(ebx, 0x6f7250u); RC_RETCHK(ebp, 0x6f7250u); RC_RETCHK(esi, 0x6f7250u); RC_RETCHK(edi, 0x6f7250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20510);
  /* 6f7260 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6f7270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20511);
  /* 6f7270 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f7280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20512);
  /* 6f7280 mov eax, 0x1d6 */ eax = 0x1d6u;
  /* 6f7285 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7280u); RC_RETCHK(edx, 0x6f7280u); RC_RETCHK(ebx, 0x6f7280u); RC_RETCHK(ebp, 0x6f7280u); RC_RETCHK(esi, 0x6f7280u); RC_RETCHK(edi, 0x6f7280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20513);
  /* 6f7290 jmp 0x6d85e0 */ SYNC_OUT; rc_tail(c, 0x6d85e0u); return;
}

void f_6f72a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20514);
  goto L_6f72a0;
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
L_6f72a0:
  /* 6f72a0 jmp 0x6d7490 */ BARRIER; goto L_6d7490;
}

void f_6f72b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20515);
  /* 6f72b0 mov eax, 0x1c9 */ eax = 0x1c9u;
  /* 6f72b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f72b0u); RC_RETCHK(edx, 0x6f72b0u); RC_RETCHK(ebx, 0x6f72b0u); RC_RETCHK(ebp, 0x6f72b0u); RC_RETCHK(esi, 0x6f72b0u); RC_RETCHK(edi, 0x6f72b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f72c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20516);
  /* 6f72c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f72c1 mov esi, ecx */ esi = ecx;
  /* 6f72c3 lea ecx, [esi + 0x330] */ ecx = (uint32_t)(esi + 0x330u);
  /* 6f72c9 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6f72ceu); fi_50db60(c); RC_CHECKRET(0x6f72ceu, 0x50db60u, 0x6f72ceu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6f72ce lea ecx, [esi + 0x334] */ ecx = (uint32_t)(esi + 0x334u);
  /* 6f72d4 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6f72d9u); fi_50db60(c); RC_CHECKRET(0x6f72d9u, 0x50db60u, 0x6f72d9u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6f72d9 lea ecx, [esi + 0x350] */ ecx = (uint32_t)(esi + 0x350u);
  /* 6f72df call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6f72e4u); fi_50db60(c); RC_CHECKRET(0x6f72e4u, 0x50db60u, 0x6f72e4u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6f72e4 mov ecx, esi */ ecx = esi;
  /* 6f72e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f72e7 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6f72f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20517);
  /* 6f72f0 mov eax, 0x1ce */ eax = 0x1ceu;
  /* 6f72f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f72f0u); RC_RETCHK(edx, 0x6f72f0u); RC_RETCHK(ebx, 0x6f72f0u); RC_RETCHK(ebp, 0x6f72f0u); RC_RETCHK(esi, 0x6f72f0u); RC_RETCHK(edi, 0x6f72f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20518);
  /* 6f7300 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7304 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7305 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7306 mov esi, ecx */ esi = ecx;
  /* 6f7308 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f730du); fi_6bd970(c); RC_CHECKRET(0x6f730du, 0x6bd970u, 0x6f730du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f730d mov dword ptr [esi], 0x877fa0 */ ST32((uint32_t)(esi), 0x877fa0u);
  /* 6f7313 mov eax, esi */ eax = esi;
  /* 6f7315 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7316 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7300u); RC_RETCHK(ebx, 0x6f7300u); RC_RETCHK(ebp, 0x6f7300u); RC_RETCHK(esi, 0x6f7300u); RC_RETCHK(edi, 0x6f7300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20519);
  /* 6f7320 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f7330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20520);
  /* 6f7330 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f7340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20521);
  /* 6f7340 mov eax, 0x1cb */ eax = 0x1cbu;
  /* 6f7345 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7340u); RC_RETCHK(edx, 0x6f7340u); RC_RETCHK(ebx, 0x6f7340u); RC_RETCHK(ebp, 0x6f7340u); RC_RETCHK(esi, 0x6f7340u); RC_RETCHK(edi, 0x6f7340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20522);
  /* 6f7350 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7354 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7355 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7356 mov esi, ecx */ esi = ecx;
  /* 6f7358 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f735du); fi_6bd970(c); RC_CHECKRET(0x6f735du, 0x6bd970u, 0x6f735du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f735d mov dword ptr [esi], 0x877fe0 */ ST32((uint32_t)(esi), 0x877fe0u);
  /* 6f7363 mov eax, esi */ eax = esi;
  /* 6f7365 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7366 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7350u); RC_RETCHK(ebx, 0x6f7350u); RC_RETCHK(ebp, 0x6f7350u); RC_RETCHK(esi, 0x6f7350u); RC_RETCHK(edi, 0x6f7350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20523);
  /* 6f7370 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f7380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20524);
  /* 6f7380 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f7390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20525);
  /* 6f7390 mov eax, 0x1cc */ eax = 0x1ccu;
  /* 6f7395 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7390u); RC_RETCHK(edx, 0x6f7390u); RC_RETCHK(ebx, 0x6f7390u); RC_RETCHK(ebp, 0x6f7390u); RC_RETCHK(esi, 0x6f7390u); RC_RETCHK(edi, 0x6f7390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f73a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20526);
  /* 6f73a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f73a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f73a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f73a6 mov esi, ecx */ esi = ecx;
  /* 6f73a8 call 0x4472f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2211)) { c->esp -= 4; ST32(c->esp, 0x6f73adu); f_4472f0(c); RC_CHECKRET(0x6f73adu, 0x4472f0u, 0x6f73adu); } else rc_native(c, 0x4472f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f73ad mov dword ptr [esi], 0x878020 */ ST32((uint32_t)(esi), 0x878020u);
  /* 6f73b3 mov eax, esi */ eax = esi;
  /* 6f73b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f73b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f73a0u); RC_RETCHK(ebx, 0x6f73a0u); RC_RETCHK(ebp, 0x6f73a0u); RC_RETCHK(esi, 0x6f73a0u); RC_RETCHK(edi, 0x6f73a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f73c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20527);
  goto L_6f73c0;
L_447310:
  /* 447310 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f73c0:
  /* 6f73c0 jmp 0x447310 */ BARRIER; goto L_447310;
}

void f_6f73d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20528);
  goto L_6f73d0;
L_447320:
  /* 447320 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f73d0:
  /* 6f73d0 jmp 0x447320 */ BARRIER; goto L_447320;
}

void f_6f73e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20529);
  /* 6f73e0 mov eax, 0x1df */ eax = 0x1dfu;
  /* 6f73e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f73e0u); RC_RETCHK(edx, 0x6f73e0u); RC_RETCHK(ebx, 0x6f73e0u); RC_RETCHK(ebp, 0x6f73e0u); RC_RETCHK(esi, 0x6f73e0u); RC_RETCHK(edi, 0x6f73e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f73f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20530);
  /* 6f73f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f73f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f73f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f73f6 mov esi, ecx */ esi = ecx;
  /* 6f73f8 call 0x4473e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2223)) { c->esp -= 4; ST32(c->esp, 0x6f73fdu); f_4473e0(c); RC_CHECKRET(0x6f73fdu, 0x4473e0u, 0x6f73fdu); } else rc_native(c, 0x4473e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f73fd mov dword ptr [esi], 0x878068 */ ST32((uint32_t)(esi), 0x878068u);
  /* 6f7403 mov eax, esi */ eax = esi;
  /* 6f7405 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7406 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f73f0u); RC_RETCHK(ebx, 0x6f73f0u); RC_RETCHK(ebp, 0x6f73f0u); RC_RETCHK(esi, 0x6f73f0u); RC_RETCHK(edi, 0x6f73f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20531);
  goto L_6f7410;
L_447400:
  /* 447400 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f7410:
  /* 6f7410 jmp 0x447400 */ BARRIER; goto L_447400;
}

void f_6f7420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20532);
  goto L_6f7420;
L_447410:
  /* 447410 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f7420:
  /* 6f7420 jmp 0x447410 */ BARRIER; goto L_447410;
}

void f_6f7430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20533);
  /* 6f7430 mov eax, 0x1db */ eax = 0x1dbu;
  /* 6f7435 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7430u); RC_RETCHK(edx, 0x6f7430u); RC_RETCHK(ebx, 0x6f7430u); RC_RETCHK(ebp, 0x6f7430u); RC_RETCHK(esi, 0x6f7430u); RC_RETCHK(edi, 0x6f7430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20534);
  /* 6f7440 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7444 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7445 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7446 mov esi, ecx */ esi = ecx;
  /* 6f7448 call 0x4473e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2223)) { c->esp -= 4; ST32(c->esp, 0x6f744du); f_4473e0(c); RC_CHECKRET(0x6f744du, 0x4473e0u, 0x6f744du); } else rc_native(c, 0x4473e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f744d mov dword ptr [esi], 0x8780b0 */ ST32((uint32_t)(esi), 0x8780b0u);
  /* 6f7453 mov eax, esi */ eax = esi;
  /* 6f7455 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7456 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7440u); RC_RETCHK(ebx, 0x6f7440u); RC_RETCHK(ebp, 0x6f7440u); RC_RETCHK(esi, 0x6f7440u); RC_RETCHK(edi, 0x6f7440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20535);
  goto L_6f7460;
L_447400:
  /* 447400 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f7460:
  /* 6f7460 jmp 0x447400 */ BARRIER; goto L_447400;
}

void f_6f7470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20536);
  goto L_6f7470;
L_447410:
  /* 447410 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f7470:
  /* 6f7470 jmp 0x447410 */ BARRIER; goto L_447410;
}

void f_6f7480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20537);
  /* 6f7480 mov eax, 0x1da */ eax = 0x1dau;
  /* 6f7485 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7480u); RC_RETCHK(edx, 0x6f7480u); RC_RETCHK(ebx, 0x6f7480u); RC_RETCHK(ebp, 0x6f7480u); RC_RETCHK(esi, 0x6f7480u); RC_RETCHK(edi, 0x6f7480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20538);
  goto L_6f7490;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6f7490:
  /* 6f7490 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6f74a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20539);
  goto L_6f74a0;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6f74a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6f74a0:
  /* 6f74a0 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6f74b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20540);
  /* 6f74b0 mov eax, 0x1cf */ eax = 0x1cfu;
  /* 6f74b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f74b0u); RC_RETCHK(edx, 0x6f74b0u); RC_RETCHK(ebx, 0x6f74b0u); RC_RETCHK(ebp, 0x6f74b0u); RC_RETCHK(esi, 0x6f74b0u); RC_RETCHK(edi, 0x6f74b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f74e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20541);
  goto L_6f74e0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f74e0:
  /* 6f74e0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6f74f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20542);
  goto L_6f74f0;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f74f0:
  /* 6f74f0 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6f7500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20543);
  /* 6f7500 mov eax, 0x232 */ eax = 0x232u;
  /* 6f7505 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7500u); RC_RETCHK(edx, 0x6f7500u); RC_RETCHK(ebx, 0x6f7500u); RC_RETCHK(ebp, 0x6f7500u); RC_RETCHK(esi, 0x6f7500u); RC_RETCHK(edi, 0x6f7500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20544);
  /* 6f7510 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7514 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7515 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7516 mov esi, ecx */ esi = ecx;
  /* 6f7518 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6f751du); f_699200(c); RC_CHECKRET(0x6f751du, 0x699200u, 0x6f751du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f751d mov dword ptr [esi], 0x87ac10 */ ST32((uint32_t)(esi), 0x87ac10u);
  /* 6f7523 mov eax, esi */ eax = esi;
  /* 6f7525 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7526 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7510u); RC_RETCHK(ebx, 0x6f7510u); RC_RETCHK(ebp, 0x6f7510u); RC_RETCHK(esi, 0x6f7510u); RC_RETCHK(edi, 0x6f7510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20545);
  goto L_6f7530;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f7530:
  /* 6f7530 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6f7540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20546);
  goto L_6f7540;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f7540:
  /* 6f7540 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6f7550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20547);
  /* 6f7550 mov eax, 0x1d4 */ eax = 0x1d4u;
  /* 6f7555 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7550u); RC_RETCHK(edx, 0x6f7550u); RC_RETCHK(ebx, 0x6f7550u); RC_RETCHK(ebp, 0x6f7550u); RC_RETCHK(esi, 0x6f7550u); RC_RETCHK(edi, 0x6f7550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20548);
  /* 6f7560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7564 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7565 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7566 mov esi, ecx */ esi = ecx;
  /* 6f7568 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6f756du); f_699200(c); RC_CHECKRET(0x6f756du, 0x699200u, 0x6f756du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f756d mov dword ptr [esi], 0x87ac68 */ ST32((uint32_t)(esi), 0x87ac68u);
  /* 6f7573 mov eax, esi */ eax = esi;
  /* 6f7575 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7576 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7560u); RC_RETCHK(ebx, 0x6f7560u); RC_RETCHK(ebp, 0x6f7560u); RC_RETCHK(esi, 0x6f7560u); RC_RETCHK(edi, 0x6f7560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20549);
  goto L_6f7580;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f7580:
  /* 6f7580 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6f7590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20550);
  goto L_6f7590;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f7590:
  /* 6f7590 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6f75a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20551);
  /* 6f75a0 mov eax, 0x1e1 */ eax = 0x1e1u;
  /* 6f75a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f75a0u); RC_RETCHK(edx, 0x6f75a0u); RC_RETCHK(ebx, 0x6f75a0u); RC_RETCHK(ebp, 0x6f75a0u); RC_RETCHK(esi, 0x6f75a0u); RC_RETCHK(edi, 0x6f75a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f75b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20552);
  /* 6f75b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f75b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f75b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f75b6 mov esi, ecx */ esi = ecx;
  /* 6f75b8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6f75bdu); f_699200(c); RC_CHECKRET(0x6f75bdu, 0x699200u, 0x6f75bdu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f75bd mov dword ptr [esi], 0x87acc0 */ ST32((uint32_t)(esi), 0x87acc0u);
  /* 6f75c3 mov eax, esi */ eax = esi;
  /* 6f75c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f75c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f75b0u); RC_RETCHK(ebx, 0x6f75b0u); RC_RETCHK(ebp, 0x6f75b0u); RC_RETCHK(esi, 0x6f75b0u); RC_RETCHK(edi, 0x6f75b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f75d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20553);
  goto L_6f75d0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f75d0:
  /* 6f75d0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6f75e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20554);
  goto L_6f75e0;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f75e0:
  /* 6f75e0 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6f75f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20555);
  /* 6f75f0 mov eax, 0x1d1 */ eax = 0x1d1u;
  /* 6f75f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f75f0u); RC_RETCHK(edx, 0x6f75f0u); RC_RETCHK(ebx, 0x6f75f0u); RC_RETCHK(ebp, 0x6f75f0u); RC_RETCHK(esi, 0x6f75f0u); RC_RETCHK(edi, 0x6f75f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20556);
  /* 6f7600 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7604 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7605 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7606 mov esi, ecx */ esi = ecx;
  /* 6f7608 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6f760du); f_699200(c); RC_CHECKRET(0x6f760du, 0x699200u, 0x6f760du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f760d mov dword ptr [esi], 0x87ad18 */ ST32((uint32_t)(esi), 0x87ad18u);
  /* 6f7613 mov eax, esi */ eax = esi;
  /* 6f7615 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7616 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7600u); RC_RETCHK(ebx, 0x6f7600u); RC_RETCHK(ebp, 0x6f7600u); RC_RETCHK(esi, 0x6f7600u); RC_RETCHK(edi, 0x6f7600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20557);
  goto L_6f7620;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f7620:
  /* 6f7620 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6f7630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20558);
  goto L_6f7630;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f7630:
  /* 6f7630 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6f7640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20559);
  /* 6f7640 mov eax, 0x1d3 */ eax = 0x1d3u;
  /* 6f7645 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7640u); RC_RETCHK(edx, 0x6f7640u); RC_RETCHK(ebx, 0x6f7640u); RC_RETCHK(ebp, 0x6f7640u); RC_RETCHK(esi, 0x6f7640u); RC_RETCHK(edi, 0x6f7640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20560);
  /* 6f7650 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7654 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7655 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7656 mov esi, ecx */ esi = ecx;
  /* 6f7658 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6f765du); f_699200(c); RC_CHECKRET(0x6f765du, 0x699200u, 0x6f765du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f765d mov dword ptr [esi], 0x87ad70 */ ST32((uint32_t)(esi), 0x87ad70u);
  /* 6f7663 mov eax, esi */ eax = esi;
  /* 6f7665 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7666 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7650u); RC_RETCHK(ebx, 0x6f7650u); RC_RETCHK(ebp, 0x6f7650u); RC_RETCHK(esi, 0x6f7650u); RC_RETCHK(edi, 0x6f7650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20561);
  goto L_6f7670;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f7670:
  /* 6f7670 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6f7680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20562);
  goto L_6f7680;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f7680:
  /* 6f7680 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6f7690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20563);
  /* 6f7690 mov eax, 0x1d0 */ eax = 0x1d0u;
  /* 6f7695 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7690u); RC_RETCHK(edx, 0x6f7690u); RC_RETCHK(ebx, 0x6f7690u); RC_RETCHK(ebp, 0x6f7690u); RC_RETCHK(esi, 0x6f7690u); RC_RETCHK(edi, 0x6f7690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f76a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20564);
  /* 6f76a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f76a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f76a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f76a6 mov esi, ecx */ esi = ecx;
  /* 6f76a8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6f76adu); f_699200(c); RC_CHECKRET(0x6f76adu, 0x699200u, 0x6f76adu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f76ad mov dword ptr [esi], 0x87adc8 */ ST32((uint32_t)(esi), 0x87adc8u);
  /* 6f76b3 mov eax, esi */ eax = esi;
  /* 6f76b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f76b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f76a0u); RC_RETCHK(ebx, 0x6f76a0u); RC_RETCHK(ebp, 0x6f76a0u); RC_RETCHK(esi, 0x6f76a0u); RC_RETCHK(edi, 0x6f76a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f76c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20565);
  goto L_6f76c0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f76c0:
  /* 6f76c0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6f76d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20566);
  goto L_6f76d0;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f76d0:
  /* 6f76d0 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6f76e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20567);
  /* 6f76e0 mov eax, 0x1d9 */ eax = 0x1d9u;
  /* 6f76e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f76e0u); RC_RETCHK(edx, 0x6f76e0u); RC_RETCHK(ebx, 0x6f76e0u); RC_RETCHK(ebp, 0x6f76e0u); RC_RETCHK(esi, 0x6f76e0u); RC_RETCHK(edi, 0x6f76e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f76f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20568);
  goto L_6f76f0;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_68c440:
  /* 68c440 jmp 0x468300 */ BARRIER; goto L_468300;
L_6f76f0:
  /* 6f76f0 jmp 0x68c440 */ BARRIER; goto L_68c440;
}

void f_6f7700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20569);
  goto L_6f7700;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6f7700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_68c450:
  /* 68c450 jmp 0x472110 */ BARRIER; goto L_472110;
L_6f7700:
  /* 6f7700 jmp 0x68c450 */ BARRIER; goto L_68c450;
}

void f_6f7710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20570);
  /* 6f7710 mov eax, 0x1d8 */ eax = 0x1d8u;
  /* 6f7715 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7710u); RC_RETCHK(edx, 0x6f7710u); RC_RETCHK(ebx, 0x6f7710u); RC_RETCHK(ebp, 0x6f7710u); RC_RETCHK(esi, 0x6f7710u); RC_RETCHK(edi, 0x6f7710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20571);
  /* 6f7720 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7724 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7725 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7726 mov esi, ecx */ esi = ecx;
  /* 6f7728 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6f772du); f_6936e0(c); RC_CHECKRET(0x6f772du, 0x6936e0u, 0x6f772du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f772d mov dword ptr [esi], 0x8780f8 */ ST32((uint32_t)(esi), 0x8780f8u);
  /* 6f7733 mov eax, esi */ eax = esi;
  /* 6f7735 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7736 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7720u); RC_RETCHK(ebx, 0x6f7720u); RC_RETCHK(ebp, 0x6f7720u); RC_RETCHK(esi, 0x6f7720u); RC_RETCHK(edi, 0x6f7720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20572);
  /* 6f7740 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6f7750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20573);
  /* 6f7750 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6f7760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20574);
  /* 6f7760 mov eax, 0x1e2 */ eax = 0x1e2u;
  /* 6f7765 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7760u); RC_RETCHK(edx, 0x6f7760u); RC_RETCHK(ebx, 0x6f7760u); RC_RETCHK(ebp, 0x6f7760u); RC_RETCHK(esi, 0x6f7760u); RC_RETCHK(edi, 0x6f7760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20575);
  /* 6f7770 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7774 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7775 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7776 mov esi, ecx */ esi = ecx;
  /* 6f7778 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f777du); fi_6bd970(c); RC_CHECKRET(0x6f777du, 0x6bd970u, 0x6f777du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f777d mov dword ptr [esi], 0x878140 */ ST32((uint32_t)(esi), 0x878140u);
  /* 6f7783 mov eax, esi */ eax = esi;
  /* 6f7785 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7786 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7770u); RC_RETCHK(ebx, 0x6f7770u); RC_RETCHK(ebp, 0x6f7770u); RC_RETCHK(esi, 0x6f7770u); RC_RETCHK(edi, 0x6f7770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20576);
  /* 6f7790 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f77a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20577);
  /* 6f77a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f77b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20578);
  /* 6f77b0 mov eax, 0x1dd */ eax = 0x1ddu;
  /* 6f77b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f77b0u); RC_RETCHK(edx, 0x6f77b0u); RC_RETCHK(ebx, 0x6f77b0u); RC_RETCHK(ebp, 0x6f77b0u); RC_RETCHK(esi, 0x6f77b0u); RC_RETCHK(edi, 0x6f77b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f77c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20579);
  /* 6f77c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f77c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f77c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f77c6 mov esi, ecx */ esi = ecx;
  /* 6f77c8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f77cdu); fi_6bd970(c); RC_CHECKRET(0x6f77cdu, 0x6bd970u, 0x6f77cdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f77cd mov dword ptr [esi], 0x878180 */ ST32((uint32_t)(esi), 0x878180u);
  /* 6f77d3 mov eax, esi */ eax = esi;
  /* 6f77d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f77d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f77c0u); RC_RETCHK(ebx, 0x6f77c0u); RC_RETCHK(ebp, 0x6f77c0u); RC_RETCHK(esi, 0x6f77c0u); RC_RETCHK(edi, 0x6f77c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f77e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20580);
  /* 6f77e0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f77f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20581);
  /* 6f77f0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f7800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20582);
  /* 6f7800 mov eax, 0x1ca */ eax = 0x1cau;
  /* 6f7805 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7800u); RC_RETCHK(edx, 0x6f7800u); RC_RETCHK(ebx, 0x6f7800u); RC_RETCHK(ebp, 0x6f7800u); RC_RETCHK(esi, 0x6f7800u); RC_RETCHK(edi, 0x6f7800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20583);
  /* 6f7810 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f7812 push 0x8418cb */ { uint32_t v = 0x8418cbu; esp -= 4; ST32(esp, v); }
  /* 6f7817 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f781d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f781e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f7825 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7826 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f782a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f782b mov esi, ecx */ esi = ecx;
  /* 6f782d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f782e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 6f7832 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f7837u); fi_6bd970(c); RC_CHECKRET(0x6f7837u, 0x6bd970u, 0x6f7837u); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f7837 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 6f783a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6f7842 mov dword ptr [esi], 0x8781c0 */ ST32((uint32_t)(esi), 0x8781c0u);
  /* 6f7848 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6f784du); fi_50db50(c); RC_CHECKRET(0x6f784du, 0x50db50u, 0x6f784du); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f784d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f7851 mov eax, esi */ eax = esi;
  /* 6f7853 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7854 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f785b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f785e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7810u); RC_RETCHK(ebx, 0x6f7810u); RC_RETCHK(ebp, 0x6f7810u); RC_RETCHK(esi, 0x6f7810u); RC_RETCHK(edi, 0x6f7810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20584);
  /* 6f7870 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f7880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20585);
  /* 6f7880 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f7890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20586);
  /* 6f7890 mov eax, 0x1d2 */ eax = 0x1d2u;
  /* 6f7895 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7890u); RC_RETCHK(edx, 0x6f7890u); RC_RETCHK(ebx, 0x6f7890u); RC_RETCHK(ebp, 0x6f7890u); RC_RETCHK(esi, 0x6f7890u); RC_RETCHK(edi, 0x6f7890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f78a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20587);
  /* 6f78a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f78a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f78a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f78a6 mov esi, ecx */ esi = ecx;
  /* 6f78a8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f78adu); fi_6bd970(c); RC_CHECKRET(0x6f78adu, 0x6bd970u, 0x6f78adu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f78ad mov dword ptr [esi], 0x878200 */ ST32((uint32_t)(esi), 0x878200u);
  /* 6f78b3 mov eax, esi */ eax = esi;
  /* 6f78b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f78b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f78a0u); RC_RETCHK(ebx, 0x6f78a0u); RC_RETCHK(ebp, 0x6f78a0u); RC_RETCHK(esi, 0x6f78a0u); RC_RETCHK(edi, 0x6f78a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f78c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20588);
  /* 6f78c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f78d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20589);
  /* 6f78d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f78e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20590);
  /* 6f78e0 mov eax, 0x1de */ eax = 0x1deu;
  /* 6f78e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f78e0u); RC_RETCHK(edx, 0x6f78e0u); RC_RETCHK(ebx, 0x6f78e0u); RC_RETCHK(ebp, 0x6f78e0u); RC_RETCHK(esi, 0x6f78e0u); RC_RETCHK(edi, 0x6f78e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f78f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20591);
  /* 6f78f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f78f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f78f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f78f6 mov esi, ecx */ esi = ecx;
  /* 6f78f8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f78fdu); fi_6bd970(c); RC_CHECKRET(0x6f78fdu, 0x6bd970u, 0x6f78fdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f78fd mov dword ptr [esi], 0x878240 */ ST32((uint32_t)(esi), 0x878240u);
  /* 6f7903 mov eax, esi */ eax = esi;
  /* 6f7905 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7906 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f78f0u); RC_RETCHK(ebx, 0x6f78f0u); RC_RETCHK(ebp, 0x6f78f0u); RC_RETCHK(esi, 0x6f78f0u); RC_RETCHK(edi, 0x6f78f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20592);
  /* 6f7910 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f7920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20593);
  /* 6f7920 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f7930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20594);
  /* 6f7930 mov eax, 0x1cd */ eax = 0x1cdu;
  /* 6f7935 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7930u); RC_RETCHK(edx, 0x6f7930u); RC_RETCHK(ebx, 0x6f7930u); RC_RETCHK(ebp, 0x6f7930u); RC_RETCHK(esi, 0x6f7930u); RC_RETCHK(edi, 0x6f7930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20595);
  /* 6f7940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7944 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7945 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7946 mov esi, ecx */ esi = ecx;
  /* 6f7948 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f794du); fi_6bd970(c); RC_CHECKRET(0x6f794du, 0x6bd970u, 0x6f794du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f794d mov dword ptr [esi], 0x878280 */ ST32((uint32_t)(esi), 0x878280u);
  /* 6f7953 mov eax, esi */ eax = esi;
  /* 6f7955 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7956 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7940u); RC_RETCHK(ebx, 0x6f7940u); RC_RETCHK(ebp, 0x6f7940u); RC_RETCHK(esi, 0x6f7940u); RC_RETCHK(edi, 0x6f7940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20596);
  /* 6f7960 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f7970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20597);
  /* 6f7970 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f7980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20598);
  /* 6f7980 mov eax, 0x1dc */ eax = 0x1dcu;
  /* 6f7985 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7980u); RC_RETCHK(edx, 0x6f7980u); RC_RETCHK(ebx, 0x6f7980u); RC_RETCHK(ebp, 0x6f7980u); RC_RETCHK(esi, 0x6f7980u); RC_RETCHK(edi, 0x6f7980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20599);
  /* 6f7990 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f7994 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7995 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7996 mov esi, ecx */ esi = ecx;
  /* 6f7998 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f799du); fi_6bd970(c); RC_CHECKRET(0x6f799du, 0x6bd970u, 0x6f799du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f799d mov dword ptr [esi], 0x8782c0 */ ST32((uint32_t)(esi), 0x8782c0u);
  /* 6f79a3 mov eax, esi */ eax = esi;
  /* 6f79a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f79a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f7990u); RC_RETCHK(ebx, 0x6f7990u); RC_RETCHK(ebp, 0x6f7990u); RC_RETCHK(esi, 0x6f7990u); RC_RETCHK(edi, 0x6f7990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f79b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20600);
  /* 6f79b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f79c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20601);
  /* 6f79c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f79d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20602);
  /* 6f79d0 mov eax, 0x1e0 */ eax = 0x1e0u;
  /* 6f79d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f79d0u); RC_RETCHK(edx, 0x6f79d0u); RC_RETCHK(ebx, 0x6f79d0u); RC_RETCHK(ebp, 0x6f79d0u); RC_RETCHK(esi, 0x6f79d0u); RC_RETCHK(edi, 0x6f79d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f79e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20603);
  /* 6f79e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f79e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f79e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f79e6 mov esi, ecx */ esi = ecx;
  /* 6f79e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f79edu); fi_6bd970(c); RC_CHECKRET(0x6f79edu, 0x6bd970u, 0x6f79edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f79ed mov dword ptr [esi], 0x878300 */ ST32((uint32_t)(esi), 0x878300u);
  /* 6f79f3 mov eax, esi */ eax = esi;
  /* 6f79f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f79f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f79e0u); RC_RETCHK(ebx, 0x6f79e0u); RC_RETCHK(ebp, 0x6f79e0u); RC_RETCHK(esi, 0x6f79e0u); RC_RETCHK(edi, 0x6f79e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20604);
  /* 6f7a00 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f7a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20605);
  /* 6f7a10 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f7a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20606);
  /* 6f7a20 mov eax, 0x1d5 */ eax = 0x1d5u;
  /* 6f7a25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7a20u); RC_RETCHK(edx, 0x6f7a20u); RC_RETCHK(ebx, 0x6f7a20u); RC_RETCHK(ebp, 0x6f7a20u); RC_RETCHK(esi, 0x6f7a20u); RC_RETCHK(edi, 0x6f7a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7a30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20607);
  /* 6f7a30 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f7a32 fcomp dword ptr [0x938504] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938504u))); ;
  /* 6f7a38 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7a3a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7a3d jne 0x6f7a74 */ if (!zf) { goto L_6f7a74; }
  /* 6f7a3f fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f7a41 fcomp dword ptr [0x938508] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938508u))); ;
  /* 6f7a47 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7a49 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7a4c jp 0x6f7a74 */ if (pf) { goto L_6f7a74; }
  /* 6f7a4e fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f7a51 fcomp dword ptr [0x93850c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x93850cu))); ;
  /* 6f7a57 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7a59 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7a5c jne 0x6f7a74 */ if (!zf) { goto L_6f7a74; }
  /* 6f7a5e fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f7a61 fcomp dword ptr [0x938510] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938510u))); ;
  /* 6f7a67 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7a69 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7a6c jp 0x6f7a74 */ if (pf) { goto L_6f7a74; }
  /* 6f7a6e mov eax, 1 */ eax = 0x1u;
  /* 6f7a73 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7a30u); RC_RETCHK(edx, 0x6f7a30u); RC_RETCHK(ebx, 0x6f7a30u); RC_RETCHK(ebp, 0x6f7a30u); RC_RETCHK(esi, 0x6f7a30u); RC_RETCHK(edi, 0x6f7a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f7a74:
  /* 6f7a74 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f7a76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7a30u); RC_RETCHK(edx, 0x6f7a30u); RC_RETCHK(ebx, 0x6f7a30u); RC_RETCHK(ebp, 0x6f7a30u); RC_RETCHK(esi, 0x6f7a30u); RC_RETCHK(edi, 0x6f7a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7a80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20608);
  /* 6f7a80 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f7a82 fcomp dword ptr [0x938514] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938514u))); ;
  /* 6f7a88 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7a8a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7a8d jne 0x6f7ac4 */ if (!zf) { goto L_6f7ac4; }
  /* 6f7a8f fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f7a91 fcomp dword ptr [0x938518] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938518u))); ;
  /* 6f7a97 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7a99 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7a9c jp 0x6f7ac4 */ if (pf) { goto L_6f7ac4; }
  /* 6f7a9e fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f7aa1 fcomp dword ptr [0x93851c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x93851cu))); ;
  /* 6f7aa7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7aa9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7aac jne 0x6f7ac4 */ if (!zf) { goto L_6f7ac4; }
  /* 6f7aae fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f7ab1 fcomp dword ptr [0x938520] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938520u))); ;
  /* 6f7ab7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7ab9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7abc jp 0x6f7ac4 */ if (pf) { goto L_6f7ac4; }
  /* 6f7abe mov eax, 1 */ eax = 0x1u;
  /* 6f7ac3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7a80u); RC_RETCHK(edx, 0x6f7a80u); RC_RETCHK(ebx, 0x6f7a80u); RC_RETCHK(ebp, 0x6f7a80u); RC_RETCHK(esi, 0x6f7a80u); RC_RETCHK(edi, 0x6f7a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f7ac4:
  /* 6f7ac4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f7ac6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7a80u); RC_RETCHK(edx, 0x6f7a80u); RC_RETCHK(ebx, 0x6f7a80u); RC_RETCHK(ebp, 0x6f7a80u); RC_RETCHK(esi, 0x6f7a80u); RC_RETCHK(edi, 0x6f7a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20609);
  /* 6f7ad0 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 6f7ad7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f7ad0u); RC_RETCHK(ecx, 0x6f7ad0u); RC_RETCHK(edx, 0x6f7ad0u); RC_RETCHK(ebx, 0x6f7ad0u); RC_RETCHK(ebp, 0x6f7ad0u); RC_RETCHK(esi, 0x6f7ad0u); RC_RETCHK(edi, 0x6f7ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f7ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20610);
  /* 6f7ae0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f7ae5 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 6f7aeb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7aed je 0x6f7b0f */ if (zf) { goto L_6f7b0f; }
  /* 6f7aef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7af0 mov esi, dword ptr [eax + 0x8c] */ esi = LD32((uint32_t)(eax + 0x8cu));
  /* 6f7af6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7af8 je 0x6f7b0e */ if (zf) { goto L_6f7b0e; }
  /* 6f7afa mov ecx, esi */ ecx = esi;
  /* 6f7afc call 0x449340 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2278)) { c->esp -= 4; ST32(c->esp, 0x6f7b01u); fi_449340(c); RC_CHECKRET(0x6f7b01u, 0x449340u, 0x6f7b01u); } else rc_native(c, 0x449340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f7b01 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7b03 jne 0x6f7b0e */ if (!zf) { goto L_6f7b0e; }
  /* 6f7b05 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7b07 mov ecx, esi */ ecx = esi;
  /* 6f7b09 call 0x449370 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2280)) { c->esp -= 4; ST32(c->esp, 0x6f7b0eu); f_449370(c); RC_CHECKRET(0x6f7b0eu, 0x449370u, 0x6f7b0eu); } else rc_native(c, 0x449370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_6f7b0e:
  /* 6f7b0e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6f7b0f:
  /* 6f7b0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6f7ae0u); RC_RETCHK(ebx, 0x6f7ae0u); RC_RETCHK(ebp, 0x6f7ae0u); RC_RETCHK(edi, 0x6f7ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f7b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20611);
  /* 6f7b10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f7b12 push 0x8418dd */ { uint32_t v = 0x8418ddu; esp -= 4; ST32(esp, v); }
  /* 6f7b17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f7b1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7b1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f7b25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7b26 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f7b2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7b2c mov esi, dword ptr [eax + 0x230] */ esi = LD32((uint32_t)(eax + 0x230u));
  /* 6f7b32 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7b34 je 0x6f7b86 */ if (zf) { goto L_6f7b86; }
  /* 6f7b36 mov ecx, dword ptr [esi + 0x8c] */ ecx = LD32((uint32_t)(esi + 0x8cu));
  /* 6f7b3c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7b3e je 0x6f7b86 */ if (zf) { goto L_6f7b86; }
  /* 6f7b40 call 0x4735c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(3458)) { c->esp -= 4; ST32(c->esp, 0x6f7b45u); f_4735c0(c); RC_CHECKRET(0x6f7b45u, 0x4735c0u, 0x6f7b45u); } else rc_native(c, 0x4735c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6f7b45 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f7b47 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7b48 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6f7b4e mov eax, esp */ eax = esp;
  /* 6f7b50 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f7b54 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f7b56 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7b58 mov ecx, esi */ ecx = esi;
  /* 6f7b5a mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f7b62 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7b65u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7b65 mov ecx, eax */ ecx = eax;
  /* 6f7b67 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f7b6cu); f_6a3390(c); RC_CHECKRET(0x6f7b6cu, 0x6a3390u, 0x6f7b6cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f7b6c mov esi, eax */ esi = eax;
  /* 6f7b6e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7b70 je 0x6f7b86 */ if (zf) { goto L_6f7b86; }
  /* 6f7b72 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f7b74 mov ecx, esi */ ecx = esi;
  /* 6f7b76 call dword ptr [eax + 0xac] */ { uint32_t t = LD32((uint32_t)(eax + 0xacu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7b7cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7b7c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7b7e mov ecx, esi */ ecx = esi;
  /* 6f7b80 call dword ptr [edx + 0xbc] */ { uint32_t t = LD32((uint32_t)(edx + 0xbcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7b86u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6f7b86:
  /* 6f7b86 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f7b8a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f7b91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7b92 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7b95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f7b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20612);
  /* 6f7ba0 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 6f7ba3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6f7ba7 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7ba9 je 0x6f7bb1 */ if (zf) { goto L_6f7bb1; }
  /* 6f7bab mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 6f7bae mov dword ptr [ecx + 0x28], edx */ ST32((uint32_t)(ecx + 0x28u), edx);
L_6f7bb1:
  /* 6f7bb1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f7ba0u); RC_RETCHK(ebx, 0x6f7ba0u); RC_RETCHK(ebp, 0x6f7ba0u); RC_RETCHK(esi, 0x6f7ba0u); RC_RETCHK(edi, 0x6f7ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f7bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20613);
  /* 6f7bc0 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f7bc3 jmp 0x687a90 */ SYNC_OUT; rc_tail(c, 0x687a90u); return;
}

void f_6f7bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20614);
  /* 6f7bd0 mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 6f7bd3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f7bd5 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7bd8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6f7bdb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f7bd0u); RC_RETCHK(ebx, 0x6f7bd0u); RC_RETCHK(ebp, 0x6f7bd0u); RC_RETCHK(esi, 0x6f7bd0u); RC_RETCHK(edi, 0x6f7bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f7be0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20615);
  /* 6f7be0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7be3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f7be4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7be5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f7be6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7be8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7be9 mov ebx, ecx */ ebx = ecx;
  /* 6f7beb mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f7bf1 mov eax, esp */ eax = esp;
  /* 6f7bf3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f7bf5 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f7bf8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f7bfc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f7c01u); f_6a3390(c); RC_CHECKRET(0x6f7c01u, 0x6a3390u, 0x6f7c01u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7bfcu); }
  /* 6f7c01 mov edi, eax */ edi = eax;
  /* 6f7c03 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f7c05 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6f7c09 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7c0a mov ecx, edi */ ecx = edi;
  /* 6f7c0c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7c0fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7c0cu); }
  /* 6f7c0f mov ecx, eax */ ecx = eax;
  /* 6f7c11 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f7c16u); f_6016c0(c); RC_CHECKRET(0x6f7c16u, 0x6016c0u, 0x6f7c16u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f7c11u); }
  /* 6f7c16 mov esi, eax */ esi = eax;
  /* 6f7c18 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7c1a je 0x6f7cfa */ if (zf) { goto L_6f7cfa; }
  /* 6f7c20 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f7c22 mov ecx, edi */ ecx = edi;
  /* 6f7c24 call dword ptr [edx + 0x70] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7c27u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7c24u); }
  /* 6f7c27 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7c29 je 0x6f7cfa */ if (zf) { goto L_6f7cfa; }
  /* 6f7c2f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f7c32 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f7c35 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7c37 je 0x6f7c42 */ if (zf) { goto L_6f7c42; }
  /* 6f7c39 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7c3b mov ecx, esi */ ecx = esi;
  /* 6f7c3d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7c42u); f_4db590(c); RC_CHECKRET(0x6f7c42u, 0x4db590u, 0x6f7c42u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7c3du); }
L_6f7c42:
  /* 6f7c42 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f7c45 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f7c48 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f7c4a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f7c4d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f7c50 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f7c54 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f7c57 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f7c5a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7c5d mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6f7c61 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6f7c65 je 0x6f7c70 */ if (zf) { goto L_6f7c70; }
  /* 6f7c67 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7c69 mov ecx, esi */ ecx = esi;
  /* 6f7c6b call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7c70u); f_4db590(c); RC_CHECKRET(0x6f7c70u, 0x4db590u, 0x6f7c70u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7c6bu); }
L_6f7c70:
  /* 6f7c70 mov edi, dword ptr [ebx + 0xc] */ edi = LD32((uint32_t)(ebx + 0xcu));
  /* 6f7c73 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f7c76 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f7c79 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7c7c je 0x6f7c87 */ if (zf) { goto L_6f7c87; }
  /* 6f7c7e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7c80 mov ecx, edi */ ecx = edi;
  /* 6f7c82 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7c87u); f_4db590(c); RC_CHECKRET(0x6f7c87u, 0x4db590u, 0x6f7c87u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7c82u); }
L_6f7c87:
  /* 6f7c87 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6f7c8a mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f7c8d fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 6f7c90 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6f7c93 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f7c96 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f7c99 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f7c9d fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f7ca0 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f7ca3 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f7ca7 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f7caa lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f7cae fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f7cb1 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f7cb5 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f7cbau); f_4016c0(c); RC_CHECKRET(0x6f7cbau, 0x4016c0u, 0x6f7cbau); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f7cb5u); }
  /* 6f7cba fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f7cbe fchs  */ s0 = -s0;
  /* 6f7cc0 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f7cc4 fchs  */ s1 = -s1;
  /* 6f7cc6 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f7cca fchs  */ s2 = -s2;
  /* 6f7ccc fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f7cd0 fmul st(1) */ s3 = s3 * s2;
  /* 6f7cd2 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 6f7cd4 fmul dword ptr [esp + 0x14] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f7cd8 faddp st(2) */ s1 = s1 + s3; ;
  /* 6f7cda fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 6f7cdc fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f7ce0 faddp st(1) */ s1 = s1 + s2; ;
  /* 6f7ce2 fcomp dword ptr [esp + 0x2c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x2cu))); ;
  /* 6f7ce6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f7ce8 fstp st(0) */ s0 = s0; ;
  /* 6f7cea test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7ced jne 0x6f7cfa */ if (!zf) { goto L_6f7cfa; }
  /* 6f7cef mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f7cf1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7cf2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7cf3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f7cf4 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7cf7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f7be0u); RC_RETCHK(esi, 0x6f7be0u); RC_RETCHK(edi, 0x6f7be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f7cfa:
  /* 6f7cfa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7cfb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7cfc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f7cfe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f7cff add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7d02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f7be0u); RC_RETCHK(esi, 0x6f7be0u); RC_RETCHK(edi, 0x6f7be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20616);
  /* 6f7d10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7d11 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f7d17 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7d18 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f7d19 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7d1b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7d1c mov eax, esp */ eax = esp;
  /* 6f7d1e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f7d20 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f7d23 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f7d27 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f7d2cu); f_6a3390(c); RC_CHECKRET(0x6f7d2cu, 0x6a3390u, 0x6f7d2cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f7d2c mov esi, eax */ esi = eax;
  /* 6f7d2e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f7d30 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f7d34 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7d35 mov ecx, esi */ ecx = esi;
  /* 6f7d37 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7d3au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7d3a mov ecx, eax */ ecx = eax;
  /* 6f7d3c call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f7d41u); f_6016c0(c); RC_CHECKRET(0x6f7d41u, 0x6016c0u, 0x6f7d41u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f7d41 mov edi, eax */ edi = eax;
  /* 6f7d43 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7d45 je 0x6f7d79 */ if (zf) { goto L_6f7d79; }
  /* 6f7d47 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7d49 mov ecx, esi */ ecx = esi;
  /* 6f7d4b call dword ptr [edx + 0x70] */ { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7d4eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7d4e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7d50 je 0x6f7d79 */ if (zf) { goto L_6f7d79; }
  /* 6f7d52 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6f7d54 mov ecx, edi */ ecx = edi;
  /* 6f7d56 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7d5cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7d5c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7d5e je 0x6f7d79 */ if (zf) { goto L_6f7d79; }
  /* 6f7d60 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f7d62 mov ecx, edi */ ecx = edi;
  /* 6f7d64 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7d6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7d6a test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7d71 je 0x6f7d79 */ if (zf) { goto L_6f7d79; }
  /* 6f7d73 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f7d75 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7d76 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7d77 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f7d78 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f7d10u); RC_RETCHK(edi, 0x6f7d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f7d79:
  /* 6f7d79 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7d7a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f7d7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7d7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f7d7e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f7d10u); RC_RETCHK(edi, 0x6f7d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7d80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20617);
  /* 6f7d80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7d81 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f7d82 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7d83 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f7d84 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7d86 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7d87 mov ebx, ecx */ ebx = ecx;
  /* 6f7d89 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f7d8f mov eax, esp */ eax = esp;
  /* 6f7d91 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f7d93 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f7d96 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f7d9a call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f7d9fu); f_6a3390(c); RC_CHECKRET(0x6f7d9fu, 0x6a3390u, 0x6f7d9fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7d9au); }
  /* 6f7d9f mov esi, eax */ esi = eax;
  /* 6f7da1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7da3 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6f7da7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7da8 mov ecx, esi */ ecx = esi;
  /* 6f7daa call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7dadu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7daau); }
  /* 6f7dad mov ecx, eax */ ecx = eax;
  /* 6f7daf call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f7db4u); f_6016c0(c); RC_CHECKRET(0x6f7db4u, 0x6016c0u, 0x6f7db4u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f7dafu); }
  /* 6f7db4 mov edi, eax */ edi = eax;
  /* 6f7db6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7db8 je 0x6f7e0f */ if (zf) { goto L_6f7e0f; }
  /* 6f7dba mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7dbc mov ecx, esi */ ecx = esi;
  /* 6f7dbe call dword ptr [edx + 0x70] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7dc1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7dbeu); }
  /* 6f7dc1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7dc3 je 0x6f7e0f */ if (zf) { goto L_6f7e0f; }
  /* 6f7dc5 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f7dc8 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f7dcb test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7dcd je 0x6f7dd8 */ if (zf) { goto L_6f7dd8; }
  /* 6f7dcf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7dd1 mov ecx, edi */ ecx = edi;
  /* 6f7dd3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7dd8u); f_4db590(c); RC_CHECKRET(0x6f7dd8u, 0x4db590u, 0x6f7dd8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7dd3u); }
L_6f7dd8:
  /* 6f7dd8 mov ebx, dword ptr [ebx + 0xc] */ ebx = LD32((uint32_t)(ebx + 0xcu));
  /* 6f7ddb mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f7dde shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f7de1 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7de4 je 0x6f7def */ if (zf) { goto L_6f7def; }
  /* 6f7de6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7de8 mov ecx, ebx */ ecx = ebx;
  /* 6f7dea call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7defu); f_4db590(c); RC_CHECKRET(0x6f7defu, 0x4db590u, 0x6f7defu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7deau); }
L_6f7def:
  /* 6f7def mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6f7df2 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f7df6 fadd dword ptr [eax + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x34u));
  /* 6f7df9 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f7dfc fcomp dword ptr [edx + 0x34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x34u))); ;
  /* 6f7dff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f7e01 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7e04 jp 0x6f7e0f */ if (pf) { goto L_6f7e0f; }
  /* 6f7e06 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f7e08 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7e09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7e0a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f7e0b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f7e0c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f7d80u); RC_RETCHK(esi, 0x6f7d80u); RC_RETCHK(edi, 0x6f7d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f7e0f:
  /* 6f7e0f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7e10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7e11 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f7e13 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f7e14 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f7e15 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f7d80u); RC_RETCHK(esi, 0x6f7d80u); RC_RETCHK(edi, 0x6f7d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20618);
  /* 6f7e20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f7e22 push 0x8418ef */ { uint32_t v = 0x8418efu; esp -= 4; ST32(esp, v); }
  /* 6f7e27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f7e2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7e2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f7e35 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7e38 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f7e3e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7e3f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f7e40 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7e42 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7e43 mov eax, esp */ eax = esp;
  /* 6f7e45 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f7e47 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f7e4a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f7e4e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f7e53u); f_6a3390(c); RC_CHECKRET(0x6f7e53u, 0x6a3390u, 0x6f7e53u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f7e53 mov edi, eax */ edi = eax;
  /* 6f7e55 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6f7e57 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f7e5b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7e5c mov ecx, edi */ ecx = edi;
  /* 6f7e5e call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7e61u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7e61 mov ecx, eax */ ecx = eax;
  /* 6f7e63 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f7e68u); f_6016c0(c); RC_CHECKRET(0x6f7e68u, 0x6016c0u, 0x6f7e68u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f7e68 mov esi, eax */ esi = eax;
  /* 6f7e6a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7e6c je 0x6f7ebd */ if (zf) { goto L_6f7ebd; }
  /* 6f7e6e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f7e70 mov ecx, edi */ ecx = edi;
  /* 6f7e72 call dword ptr [edx + 0x70] */ { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7e75u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7e75 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7e77 je 0x6f7ebd */ if (zf) { goto L_6f7ebd; }
  /* 6f7e79 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7e7b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7e7c mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6f7e82 mov eax, esp */ eax = esp;
  /* 6f7e84 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f7e88 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f7e8a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7e8c mov ecx, esi */ ecx = esi;
  /* 6f7e8e mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6f7e96 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7e99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f7e99 mov ecx, eax */ ecx = eax;
  /* 6f7e9b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f7ea0u); f_6a3390(c); RC_CHECKRET(0x6f7ea0u, 0x6a3390u, 0x6f7ea0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f7ea0 mov cl, byte ptr [eax + 0x82] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x82u))) & 0xffu) << 0);
  /* 6f7ea6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7ea8 je 0x6f7ebd */ if (zf) { goto L_6f7ebd; }
  /* 6f7eaa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f7eac mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f7eb0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f7eb7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7eb8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7eb9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7ebc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f7e20u); RC_RETCHK(edi, 0x6f7e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f7ebd:
  /* 6f7ebd mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f7ec1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f7ec2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f7ec4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f7ecb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f7ecc add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7ecf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f7e20u); RC_RETCHK(edi, 0x6f7e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f7ed0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20619);
  /* 6f7ed0 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f7ed3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f7ed4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f7ed5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f7ed6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7ed8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f7ed9 mov ebx, ecx */ ebx = ecx;
  /* 6f7edb mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f7ee1 mov eax, esp */ eax = esp;
  /* 6f7ee3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f7ee5 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f7ee8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f7eec call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f7ef1u); f_6a3390(c); RC_CHECKRET(0x6f7ef1u, 0x6a3390u, 0x6f7ef1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7eecu); }
  /* 6f7ef1 mov esi, eax */ esi = eax;
  /* 6f7ef3 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7ef5 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6f7ef9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7efa mov ecx, esi */ ecx = esi;
  /* 6f7efc call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7effu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7efcu); }
  /* 6f7eff mov ecx, eax */ ecx = eax;
  /* 6f7f01 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f7f06u); f_6016c0(c); RC_CHECKRET(0x6f7f06u, 0x6016c0u, 0x6f7f06u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f7f01u); }
  /* 6f7f06 mov edi, eax */ edi = eax;
  /* 6f7f08 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f7f0a je 0x6f8057 */ if (zf) { goto L_6f8057; }
  /* 6f7f10 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f7f12 mov ecx, esi */ ecx = esi;
  /* 6f7f14 call dword ptr [edx + 0x70] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7f17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7f14u); }
  /* 6f7f17 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7f19 je 0x6f8057 */ if (zf) { goto L_6f8057; }
  /* 6f7f1f mov ebx, dword ptr [ebx + 0xc] */ ebx = LD32((uint32_t)(ebx + 0xcu));
  /* 6f7f22 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6f7f25 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f7f28 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7f2a je 0x6f7f35 */ if (zf) { goto L_6f7f35; }
  /* 6f7f2c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7f2e mov ecx, ebx */ ecx = ebx;
  /* 6f7f30 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7f35u); f_4db590(c); RC_CHECKRET(0x6f7f35u, 0x4db590u, 0x6f7f35u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7f30u); }
L_6f7f35:
  /* 6f7f35 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 6f7f38 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f7f3b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6f7f3d mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6f7f40 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f7f43 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6f7f47 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6f7f4b mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6f7f4f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f7f51 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6f7f55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f7f56 mov ecx, edi */ ecx = edi;
  /* 6f7f58 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f7f5bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f7f58u); }
  /* 6f7f5b mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 6f7f5f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f7f61 mov ecx, esi */ ecx = esi;
  /* 6f7f63 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f7f65 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f7f68 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f7f6b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f7f6e mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6f7f71 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6f7f74 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6f7f77 fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6f7f79 fld st(0) */ s3 = (s2);
  /* 6f7f7b fmul st(1) */ s3 = s3 * s2;
  /* 6f7f7d fld st(2) */ s4 = (s1);
  /* 6f7f7f fmul st(3) */ s4 = s4 * s1;
  /* 6f7f81 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f7f83 fld st(3) */ s4 = (s0);
  /* 6f7f85 fmul st(4) */ s4 = s4 * s0;
  /* 6f7f87 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f7f89 fcomp dword ptr [0x87ea00] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87ea00u))); ;
  /* 6f7f8f fstp st(0) */ s2 = s2; ;
  /* 6f7f91 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f7f93 fstp st(0) */ s1 = s1; ;
  /* 6f7f95 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7f98 fstp st(0) */ s0 = s0; ;
  /* 6f7f9a jne 0x6f7fc3 */ if (!zf) { goto L_6f7fc3; }
  /* 6f7f9c call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f7fa1u); f_4016c0(c); RC_CHECKRET(0x6f7fa1u, 0x4016c0u, 0x6f7fa1u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f7f9cu); }
  /* 6f7fa1 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6f7fa3 fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6f7fa9 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 6f7fab fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6f7fae fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6f7fb4 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 6f7fb7 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6f7fba fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6f7fc0 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
L_6f7fc3:
  /* 6f7fc3 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f7fc7 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f7fca fmul dword ptr [esi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6f7fcc shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f7fcf test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f7fd2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f7fd6 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f7fda fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6f7fdd fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f7fe1 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f7fe5 fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6f7fe8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f7fec je 0x6f7ff7 */ if (zf) { goto L_6f7ff7; }
  /* 6f7fee push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f7ff0 mov ecx, edi */ ecx = edi;
  /* 6f7ff2 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f7ff7u); f_4db590(c); RC_CHECKRET(0x6f7ff7u, 0x4db590u, 0x6f7ff7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f7ff2u); }
L_6f7ff7:
  /* 6f7ff7 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6f7ffa fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f7ffe fadd dword ptr [edi + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x30u));
  /* 6f8001 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f8004 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f8008 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 6f800c fadd dword ptr [edi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6f800f fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f8013 fadd dword ptr [edi + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6f8016 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 6f801a fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f801c fsub dword ptr [esp + 0x1c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f8020 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6f8024 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f8028 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6f802a fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6f802e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f8032 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f8036 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6f803a mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6f803d fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f8041 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f8045 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6f8049 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6f804c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f804e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f804f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8050 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f8051 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8054 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6f7ed0u); RC_RETCHK(esi, 0x6f7ed0u); RC_RETCHK(edi, 0x6f7ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f8057:
  /* 6f8057 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8058 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8059 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f805b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f805c add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f805f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6f7ed0u); RC_RETCHK(esi, 0x6f7ed0u); RC_RETCHK(edi, 0x6f7ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8070(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20620);
  /* 6f8070 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f8072 push 0x841901 */ { uint32_t v = 0x841901u; esp -= 4; ST32(esp, v); }
  /* 6f8077 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f807d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f807e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f8085 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8088 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f8089 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f808a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f808b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f808d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f808e mov ebx, ecx */ ebx = ecx;
  /* 6f8090 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f8096 mov eax, esp */ eax = esp;
  /* 6f8098 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f809a mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f809d mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f80a1 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f80a6u); f_6a3390(c); RC_CHECKRET(0x6f80a6u, 0x6a3390u, 0x6f80a6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f80a1u); }
  /* 6f80a6 mov edi, eax */ edi = eax;
  /* 6f80a8 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f80aa lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6f80ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f80af mov ecx, edi */ ecx = edi;
  /* 6f80b1 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f80b4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f80b1u); }
  /* 6f80b4 mov ecx, eax */ ecx = eax;
  /* 6f80b6 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f80bbu); f_6016c0(c); RC_CHECKRET(0x6f80bbu, 0x6016c0u, 0x6f80bbu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f80b6u); }
  /* 6f80bb mov esi, eax */ esi = eax;
  /* 6f80bd test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f80bf je 0x6f8177 */ if (zf) { goto L_6f8177; }
  /* 6f80c5 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f80c7 mov ecx, edi */ ecx = edi;
  /* 6f80c9 call dword ptr [edx + 0x70] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f80ccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f80c9u); }
  /* 6f80cc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f80ce je 0x6f8177 */ if (zf) { goto L_6f8177; }
  /* 6f80d4 mov edi, dword ptr [ebx + 0xc] */ edi = LD32((uint32_t)(ebx + 0xcu));
  /* 6f80d7 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f80da shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f80dd test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f80df je 0x6f80ea */ if (zf) { goto L_6f80ea; }
  /* 6f80e1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f80e3 mov ecx, edi */ ecx = edi;
  /* 6f80e5 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f80eau); f_4db590(c); RC_CHECKRET(0x6f80eau, 0x4db590u, 0x6f80eau); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f80e5u); }
L_6f80ea:
  /* 6f80ea mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f80ed shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f80f0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f80f3 je 0x6f80fe */ if (zf) { goto L_6f80fe; }
  /* 6f80f5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f80f7 mov ecx, esi */ ecx = esi;
  /* 6f80f9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f80feu); f_4db590(c); RC_CHECKRET(0x6f80feu, 0x4db590u, 0x6f80feu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f80f9u); }
L_6f80fe:
  /* 6f80fe mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f8101 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6f8104 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 6f8107 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f810a fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 6f810d add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8110 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f8113 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f8116 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f8118 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f811c fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6f811e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 6f8122 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6f8126 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f812a call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f812fu); f_4016c0(c); RC_CHECKRET(0x6f812fu, 0x4016c0u, 0x6f812fu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f812au); }
  /* 6f812f lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f8133 call 0x493bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6f8138u); fi_493bb0(c); RC_CHECKRET(0x6f8138u, 0x493bb0u, 0x6f8138u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8133u); }
  /* 6f8138 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 6f813c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f813d push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 6f813f lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f8143 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 6f814b call 0x499690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x6f8150u); f_499690(c); RC_CHECKRET(0x6f8150u, 0x499690u, 0x6f8150u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f814bu); }
  /* 6f8150 mov ecx, dword ptr [ebx + 0x30] */ ecx = LD32((uint32_t)(ebx + 0x30u));
  /* 6f8153 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f8155 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f815au); f_689ba0(c); RC_CHECKRET(0x6f815au, 0x689ba0u, 0x6f815au); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8155u); }
  /* 6f815a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f815c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f8160 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8161 mov ecx, eax */ ecx = eax;
  /* 6f8163 call dword ptr [edx + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f8166u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f8163u); }
  /* 6f8166 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f816a mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f8172 call 0x49fe60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6f8177u); f_49fe60(c); RC_CHECKRET(0x6f8177u, 0x49fe60u, 0x6f8177u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6f8172u); }
L_6f8177:
  /* 6f8177 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f817b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f817c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f817d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f8184 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f8185 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8188 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f8070u); RC_RETCHK(esi, 0x6f8070u); RC_RETCHK(edi, 0x6f8070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20621);
  /* 6f8190 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8193 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8194 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 6f8197 mov eax, dword ptr [esi + 0xbc] */ eax = LD32((uint32_t)(esi + 0xbcu));
  /* 6f819d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f819e call 0x542740 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9036)) { c->esp -= 4; ST32(c->esp, 0x6f81a3u); f_542740(c); RC_CHECKRET(0x6f81a3u, 0x542740u, 0x6f81a3u); } else rc_native(c, 0x542740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6f81a3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f81a6 mov ecx, esi */ ecx = esi;
  /* 6f81a8 call 0x4ef390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6761)) { c->esp -= 4; ST32(c->esp, 0x6f81adu); f_4ef390(c); RC_CHECKRET(0x6f81adu, 0x4ef390u, 0x6f81adu); } else rc_native(c, 0x4ef390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f81ad mov esi, eax */ esi = eax;
  /* 6f81af push 0x96e6a0 */ { uint32_t v = 0x96e6a0u; esp -= 4; ST32(esp, v); }
  /* 6f81b4 mov ecx, esi */ ecx = esi;
  /* 6f81b6 call 0x4cf2a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6157)) { c->esp -= 4; ST32(c->esp, 0x6f81bbu); f_4cf2a0(c); RC_CHECKRET(0x6f81bbu, 0x4cf2a0u, 0x6f81bbu); } else rc_native(c, 0x4cf2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f81bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f81bd jne 0x6f8271 */ if (!zf) { goto L_6f8271; }
  /* 6f81c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f81c4 push 0x8a7394 */ { uint32_t v = 0x8a7394u; esp -= 4; ST32(esp, v); }
  /* 6f81c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f81ca lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f81ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6f81d3u); f_547a00(c); RC_CHECKRET(0x6f81d3u, 0x547a00u, 0x6f81d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f81d3 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f81d7 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6f81dcu); fi_50db50(c); RC_CHECKRET(0x6f81dcu, 0x50db50u, 0x6f81dcu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f81dc push 0x3a */ { uint32_t v = 0x3au; esp -= 4; ST32(esp, v); }
  /* 6f81de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f81df mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f81e3 mov eax, esp */ eax = esp;
  /* 6f81e5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f81e7 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f81eb mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f81ef call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x6f81f4u); fi_4201e0(c); RC_CHECKRET(0x6f81f4u, 0x4201e0u, 0x6f81f4u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6f81f4 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6f81f8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f81f9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f81fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f81fc mov ecx, dword ptr [0x96e6a0] */ ecx = LD32((uint32_t)(0x96e6a0u));
  /* 6f8202 mov eax, esp */ eax = esp;
  /* 6f8204 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8206 mov ecx, esi */ ecx = esi;
  /* 6f8208 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f820c call 0x4daf20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6497)) { c->esp -= 4; ST32(c->esp, 0x6f8211u); f_4daf20(c); RC_CHECKRET(0x6f8211u, 0x4daf20u, 0x6f8211u); } else rc_native(c, 0x4daf20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8211 mov edx, dword ptr [0x96e6a0] */ edx = LD32((uint32_t)(0x96e6a0u));
  /* 6f8217 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6f8219 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f821a mov eax, esp */ eax = esp;
  /* 6f821c mov ecx, esi */ ecx = esi;
  /* 6f821e mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f8222 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f8224 call 0x4cf450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6165)) { c->esp -= 4; ST32(c->esp, 0x6f8229u); f_4cf450(c); RC_CHECKRET(0x6f8229u, 0x4cf450u, 0x6f8229u); } else rc_native(c, 0x4cf450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8229 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f822b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f822c mov ecx, dword ptr [0x96e6a0] */ ecx = LD32((uint32_t)(0x96e6a0u));
  /* 6f8232 mov eax, esp */ eax = esp;
  /* 6f8234 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8236 mov ecx, esi */ ecx = esi;
  /* 6f8238 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f823c call 0x4cf410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6163)) { c->esp -= 4; ST32(c->esp, 0x6f8241u); f_4cf410(c); RC_CHECKRET(0x6f8241u, 0x4cf410u, 0x6f8241u); } else rc_native(c, 0x4cf410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8241 mov edx, dword ptr [0x96e6a0] */ edx = LD32((uint32_t)(0x96e6a0u));
  /* 6f8247 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8249 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f824a mov eax, esp */ eax = esp;
  /* 6f824c mov ecx, esi */ ecx = esi;
  /* 6f824e mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f8252 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f8254 call 0x4cf430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6164)) { c->esp -= 4; ST32(c->esp, 0x6f8259u); f_4cf430(c); RC_CHECKRET(0x6f8259u, 0x4cf430u, 0x6f8259u); } else rc_native(c, 0x4cf430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8259 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 6f825b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f825c mov ecx, dword ptr [0x96e6a0] */ ecx = LD32((uint32_t)(0x96e6a0u));
  /* 6f8262 mov eax, esp */ eax = esp;
  /* 6f8264 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8266 mov ecx, esi */ ecx = esi;
  /* 6f8268 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f826c call 0x4cf470 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6166)) { c->esp -= 4; ST32(c->esp, 0x6f8271u); f_4cf470(c); RC_CHECKRET(0x6f8271u, 0x4cf470u, 0x6f8271u); } else rc_native(c, 0x4cf470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6f8271:
  /* 6f8271 call 0x537530 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8859)) { c->esp -= 4; ST32(c->esp, 0x6f8276u); f_537530(c); RC_CHECKRET(0x6f8276u, 0x537530u, 0x6f8276u); } else rc_native(c, 0x537530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8276 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8277 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f827a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20622);
  /* 6f8280 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f8285 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 6f828b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f828d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f828e mov esi, ecx */ esi = ecx;
  /* 6f8290 je 0x6f82bf */ if (zf) { goto L_6f82bf; }
  /* 6f8292 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 6f8298 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6f829a call dword ptr [edx + 0x3c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f829du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f829au); }
  /* 6f829d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f829f je 0x6f82bf */ if (zf) { goto L_6f82bf; }
  /* 6f82a1 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6f82a6 mov ecx, esi */ ecx = esi;
  /* 6f82a8 call 0x6f7d80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20617)) { c->esp -= 4; ST32(c->esp, 0x6f82adu); f_6f7d80(c); RC_CHECKRET(0x6f82adu, 0x6f7d80u, 0x6f82adu); } else rc_native(c, 0x6f7d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f82a8u); }
  /* 6f82ad test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f82af je 0x6f82bf */ if (zf) { goto L_6f82bf; }
  /* 6f82b1 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f82b5 fadd dword ptr [esi + 0x4c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4cu));
  /* 6f82b8 fstp dword ptr [esi + 0x4c] */ STF32((uint32_t)(esi + 0x4cu), s0); ;
  /* 6f82bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f82bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f8280u); RC_RETCHK(esi, 0x6f8280u); RC_RETCHK(edi, 0x6f8280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f82bf:
  /* 6f82bf mov dword ptr [esi + 0x4c], 0 */ ST32((uint32_t)(esi + 0x4cu), 0x0u);
  /* 6f82c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f82c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f8280u); RC_RETCHK(esi, 0x6f8280u); RC_RETCHK(edi, 0x6f8280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f82d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20623);
  /* 6f82d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f82d1 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f82d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f82d8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f82d9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f82db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f82dc mov eax, esp */ eax = esp;
  /* 6f82de mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f82e0 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f82e3 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f82e7 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f82ecu); f_6a3390(c); RC_CHECKRET(0x6f82ecu, 0x6a3390u, 0x6f82ecu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f82ec mov esi, eax */ esi = eax;
  /* 6f82ee mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f82f0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f82f4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f82f5 mov ecx, esi */ ecx = esi;
  /* 6f82f7 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f82fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f82fa mov ecx, eax */ ecx = eax;
  /* 6f82fc call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f8301u); f_6016c0(c); RC_CHECKRET(0x6f8301u, 0x6016c0u, 0x6f8301u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8301 mov edi, eax */ edi = eax;
  /* 6f8303 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f8305 je 0x6f8334 */ if (zf) { goto L_6f8334; }
  /* 6f8307 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f8309 mov ecx, esi */ ecx = esi;
  /* 6f830b call dword ptr [edx + 0x70] */ { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f830eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f830e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8310 je 0x6f8334 */ if (zf) { goto L_6f8334; }
  /* 6f8312 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f8315 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f8318 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f831a je 0x6f8325 */ if (zf) { goto L_6f8325; }
  /* 6f831c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f831e mov ecx, edi */ ecx = edi;
  /* 6f8320 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f8325u); f_4db590(c); RC_CHECKRET(0x6f8325u, 0x4db590u, 0x6f8325u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6f8325:
  /* 6f8325 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6f8328 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f832b call 0x6f7a80 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20608)) { c->esp -= 4; ST32(c->esp, 0x6f8330u); f_6f7a80(c); RC_CHECKRET(0x6f8330u, 0x6f7a80u, 0x6f8330u); } else rc_native(c, 0x6f7a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f8330 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8331 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8332 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f8333 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f82d0u); RC_RETCHK(edi, 0x6f82d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f8334:
  /* 6f8334 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8335 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f8337 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8338 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f8339 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f82d0u); RC_RETCHK(edi, 0x6f82d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8340(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20624);
  /* 6f8340 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8343 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8344 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f8345 mov edi, ecx */ edi = ecx;
  /* 6f8347 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6f834b fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f834e fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f8351 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f8353 fld st(0) */ s3 = (s2);
  /* 6f8355 fmul st(1) */ s3 = s3 * s2;
  /* 6f8357 fld st(2) */ s4 = (s1);
  /* 6f8359 fmul st(3) */ s4 = s4 * s1;
  /* 6f835b faddp st(1) */ s3 = s3 + s4; ;
  /* 6f835d fld st(3) */ s4 = (s0);
  /* 6f835f fmul st(4) */ s4 = s4 * s0;
  /* 6f8361 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8363 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6f8365 fstp st(3) */ s0 = s3; ;
  /* 6f8367 fstp st(0) */ s2 = s2; ;
  /* 6f8369 fstp st(0) */ s1 = s1; ;
  /* 6f836b fst dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0);
  /* 6f836f fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 6f8375 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f8377 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f837a jne 0x6f85ce */ if (!zf) { goto L_6f85ce; }
  /* 6f8380 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6f8386 mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 6f8389 fdiv dword ptr [esp + 0x44] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 6f838d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f8390 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f8393 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8395 fld st(0) */ s1 = (s0);
  /* 6f8397 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 6f8399 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6f839d fld st(0) */ s1 = (s0);
  /* 6f839f fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6f83a2 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6f83a6 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6f83a9 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f83ad je 0x6f83b8 */ if (zf) { goto L_6f83b8; }
  /* 6f83af push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f83b1 mov ecx, esi */ ecx = esi;
  /* 6f83b3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f83b8u); f_4db590(c); RC_CHECKRET(0x6f83b8u, 0x4db590u, 0x6f83b8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f83b3u); }
L_6f83b8:
  /* 6f83b8 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6f83bb add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f83be mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6f83c0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6f83c3 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f83c6 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f83ca mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6f83ce fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f83d0 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f83d4 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f83d8 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f83dc fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f83df fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f83e3 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f83e6 fsub dword ptr [esp + 0x1c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f83ea fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f83ee fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6f83f0 fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f83f4 faddp st(1) */ s1 = s1 + s2; ;
  /* 6f83f6 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f83f8 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6f83fc faddp st(1) */ s0 = s0 + s1; ;
  /* 6f83fe fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6f8404 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f8406 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8409 jne 0x6f85cc */ if (!zf) { goto L_6f85cc; }
  /* 6f840f fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f8413 fmul st(1) */ s1 = s1 * s0;
  /* 6f8415 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f8419 fmul st(2) */ s2 = s2 * s0;
  /* 6f841b fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f841f fmul st(3) */ s3 = s3 * s0;
  /* 6f8421 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s3); ;
  /* 6f8425 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6f8427 fadd dword ptr [esp + 0x14] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f842b fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 6f842f fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f8433 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6f8437 fstp st(0) */ s0 = s0; ;
  /* 6f8439 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f843d fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f8441 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f8445 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f8449 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f844d fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f8451 fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f8455 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f8459 fsub dword ptr [esp + 0x1c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f845d fld st(0) */ s3 = (s2);
  /* 6f845f fmul st(1) */ s3 = s3 * s2;
  /* 6f8461 fld st(2) */ s4 = (s1);
  /* 6f8463 fmul st(3) */ s4 = s4 * s1;
  /* 6f8465 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8467 fld st(3) */ s4 = (s0);
  /* 6f8469 fmul st(4) */ s4 = s4 * s0;
  /* 6f846b faddp st(1) */ s3 = s3 + s4; ;
  /* 6f846d fld dword ptr [esp + 0x44] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6f8471 fmul dword ptr [esp + 0x44] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 6f8475 fcompp  */ FCMP(s4, s3); ; ;
  /* 6f8477 fstp st(0) */ s2 = s2; ;
  /* 6f8479 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f847b fstp st(0) */ s1 = s1; ;
  /* 6f847d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8480 fstp st(0) */ s0 = s0; ;
  /* 6f8482 jne 0x6f85ce */ if (!zf) { goto L_6f85ce; }
  /* 6f8488 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f848c mov eax, dword ptr [0x96db34] */ eax = LD32((uint32_t)(0x96db34u));
  /* 6f8491 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6f8493 mov edx, dword ptr [0x96db30] */ edx = LD32((uint32_t)(0x96db30u));
  /* 6f8499 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6f849d mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6f84a1 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f84a5 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f84a9 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6f84ac fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f84b0 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f84b4 fsub dword ptr [ecx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6f84b7 mov ecx, dword ptr [0x96db38] */ ecx = LD32((uint32_t)(0x96db38u));
  /* 6f84bd mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6f84c1 fst dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0);
  /* 6f84c5 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f84c9 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f84cd fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f84d1 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f84d3 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f84d7 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f84db faddp st(1) */ s0 = s0 + s1; ;
  /* 6f84dd fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6f84df fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 6f84e3 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 6f84e9 fld dword ptr [esp + 0x44] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6f84ed fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f84f3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f84f5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f84f8 jne 0x6f854b */ if (!zf) { goto L_6f854b; }
  /* 6f84fa mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 6f84fe fstp st(0) */ s0 = s0; ;
  /* 6f8500 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8501 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6f8505 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f8506 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 6f850a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f850b call 0x48a920 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3720)) { c->esp -= 4; ST32(c->esp, 0x6f8510u); f_48a920(c); RC_CHECKRET(0x6f8510u, 0x48a920u, 0x6f8510u); } else rc_native(c, 0x48a920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f850bu); }
  /* 6f8510 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f8512 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6f8516 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f8519 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f851c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f851d mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6f8521 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 6f8525 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f8528 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6f852c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f852d mov ecx, dword ptr [edi + 0x38] */ ecx = LD32((uint32_t)(edi + 0x38u));
  /* 6f8530 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f8531 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6f8535 call 0x6c5dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18650)) { c->esp -= 4; ST32(c->esp, 0x6f853au); f_6c5dd0(c); RC_CHECKRET(0x6f853au, 0x6c5dd0u, 0x6f853au); } else rc_native(c, 0x6c5dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6f8535u); s0 = ST(0); FPOP(); }
  /* 6f853a fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6f8540 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f8542 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8545 jp 0x6f85cc */ if (pf) { goto L_6f85cc; }
L_6f854b:
  /* 6f854b fld dword ptr [0x938a20] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a20u)));
  /* 6f8551 fchs  */ s1 = -s1;
  /* 6f8553 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f8555 fcompp  */ FCMP(s1, s0); ; ;
  /* 6f8557 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f8559 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f855c jne 0x6f85a7 */ if (!zf) { goto L_6f85a7; }
  /* 6f855e mov eax, dword ptr [0x938a20] */ eax = LD32((uint32_t)(0x938a20u));
  /* 6f8563 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8564 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6f8568 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8569 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 6f856d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f856e call 0x4017f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(42)) { c->esp -= 4; ST32(c->esp, 0x6f8573u); fi_4017f0(c); RC_CHECKRET(0x6f8573u, 0x4017f0u, 0x6f8573u); } else rc_native(c, 0x4017f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f856eu); }
  /* 6f8573 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8574 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6f8578 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8579 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6f857d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f857e call 0x4017c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(41)) { c->esp -= 4; ST32(c->esp, 0x6f8583u); f_4017c0(c); RC_CHECKRET(0x6f8583u, 0x4017c0u, 0x6f8583u); } else rc_native(c, 0x4017c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6f857eu); }
  /* 6f8583 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f8585 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 6f8589 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6f858b mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6f858e add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8591 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6f8594 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f8597 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8598 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6f859b mov eax, 1 */ eax = 0x1u;
  /* 6f85a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f85a1 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f85a4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x6f8340u); RC_RETCHK(edi, 0x6f8340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f85a7:
  /* 6f85a7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f85ab mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6f85af mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6f85b3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f85b5 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f85b9 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6f85bc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f85bd mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f85c0 mov eax, 1 */ eax = 0x1u;
  /* 6f85c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f85c6 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f85c9 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x6f8340u); RC_RETCHK(edi, 0x6f8340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f85cc:
  /* 6f85cc fstp st(0) */ s0 = s0; ;
L_6f85ce:
  /* 6f85ce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f85cf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f85d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f85d2 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f85d5 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x6f8340u); RC_RETCHK(edi, 0x6f8340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f85e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20625);
  /* 6f85e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f85e1 mov esi, ecx */ esi = ecx;
  /* 6f85e3 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6f85e6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f85e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f85e9 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f85efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f85e9u); }
  /* 6f85ef mov edi, eax */ edi = eax;
  /* 6f85f1 mov ecx, edi */ ecx = edi;
  /* 6f85f3 call 0x4df450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(6573)) { c->esp -= 4; ST32(c->esp, 0x6f85f8u); f_4df450(c); RC_CHECKRET(0x6f85f8u, 0x4df450u, 0x6f85f8u); } else rc_native(c, 0x4df450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x6f85f3u); s0 = ST(0); FPOP(); }
  /* 6f85f8 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f85fe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f8600 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8603 jp 0x6f8624 */ if (pf) { goto L_6f8624; }
  /* 6f8605 mov eax, dword ptr [esi + 0x68] */ eax = LD32((uint32_t)(esi + 0x68u));
  /* 6f8608 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f860a jne 0x6f861f */ if (!zf) { goto L_6f861f; }
  /* 6f860c fld dword ptr [edi + 0xf8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xf8u)));
  /* 6f8612 fcomp dword ptr [0x938a24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938a24u))); ;
  /* 6f8618 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f861a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f861d jne 0x6f8624 */ if (!zf) { goto L_6f8624; }
L_6f861f:
  /* 6f861f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8620 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f8622 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8623 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f85e0u); RC_RETCHK(edi, 0x6f85e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f8624:
  /* 6f8624 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8625 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f8627 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8628 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f85e0u); RC_RETCHK(edi, 0x6f85e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20626);
  /* 6f8630 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f8634 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f8638 mov dword ptr [ecx + 0x64], eax */ ST32((uint32_t)(ecx + 0x64u), eax);
  /* 6f863b mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f863d add ecx, 0x6c */ { uint32_t a = ecx, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f8640 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6f8642 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 6f8645 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6f8648 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f864b mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f864e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f8630u); RC_RETCHK(ebp, 0x6f8630u); RC_RETCHK(esi, 0x6f8630u); RC_RETCHK(edi, 0x6f8630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f8660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20627);
  /* 6f8660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8661 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f8666 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8667 mov esi, dword ptr [eax + 0x230] */ esi = LD32((uint32_t)(eax + 0x230u));
  /* 6f866d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f866f mov ecx, esi */ ecx = esi;
  /* 6f8671 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f8677u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f8677 test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f867e jne 0x6f86db */ if (!zf) { goto L_6f86db; }
  /* 6f8680 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f8682 mov ecx, esi */ ecx = esi;
  /* 6f8684 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f8687u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f8687 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6f868d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f868f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8690 mov ecx, esp */ ecx = esp;
  /* 6f8692 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f8694 mov ecx, eax */ ecx = eax;
  /* 6f8696 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f869a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f869fu); f_6a3390(c); RC_CHECKRET(0x6f869fu, 0x6a3390u, 0x6f869fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f869f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f86a1 mov ecx, eax */ ecx = eax;
  /* 6f86a3 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f86a8u); f_689ba0(c); RC_CHECKRET(0x6f86a8u, 0x689ba0u, 0x6f86a8u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f86a8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f86aa mov ecx, eax */ ecx = eax;
  /* 6f86ac call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f86afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f86af test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f86b1 je 0x6f86db */ if (zf) { goto L_6f86db; }
  /* 6f86b3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f86b5 mov ecx, esi */ ecx = esi;
  /* 6f86b7 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f86bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f86ba mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6f86bd lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6f86c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f86c2 mov ecx, dword ptr [edx + 0x10] */ ecx = LD32((uint32_t)(edx + 0x10u));
  /* 6f86c5 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x6f86cau); f_6bd4d0(c); RC_CHECKRET(0x6f86cau, 0x6bd4d0u, 0x6f86cau); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f86ca mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f86ce cmp eax, dword ptr [0x9583b4] */ { uint32_t a = eax, b = LD32((uint32_t)(0x9583b4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f86d4 jne 0x6f86db */ if (!zf) { goto L_6f86db; }
  /* 6f86d6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f86d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f86d9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f86da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f86db:
  /* 6f86db xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f86dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f86de pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f86df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f86e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20628);
  /* 6f86e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f86e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f86e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f86e6 mov esi, ecx */ esi = ecx;
  /* 6f86e8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6f86edu); fi_6bd3e0(c); RC_CHECKRET(0x6f86edu, 0x6bd3e0u, 0x6f86edu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f86ed push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f86ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f86f0 mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 6f86f7 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6f86fd mov eax, esp */ eax = esp;
  /* 6f86ff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8701 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f8704 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f8708 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f870du); f_6a3390(c); RC_CHECKRET(0x6f870du, 0x6a3390u, 0x6f870du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f870d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f870f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8710 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 6f8713 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6f8719 mov eax, esp */ eax = esp;
  /* 6f871b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f871d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f8720 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f8724 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8729u); f_6a3390(c); RC_CHECKRET(0x6f8729u, 0x6a3390u, 0x6f8729u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8729 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f872b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f872c mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 6f872f mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6f8735 mov eax, esp */ eax = esp;
  /* 6f8737 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8739 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f873c mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f8740 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8745u); f_6a3390(c); RC_CHECKRET(0x6f8745u, 0x6a3390u, 0x6f8745u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8745 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 6f8748 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8749 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f86e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20629);
  /* 6f8750 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f8750u); RC_RETCHK(ecx, 0x6f8750u); RC_RETCHK(edx, 0x6f8750u); RC_RETCHK(ebx, 0x6f8750u); RC_RETCHK(ebp, 0x6f8750u); RC_RETCHK(esi, 0x6f8750u); RC_RETCHK(edi, 0x6f8750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f8760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20630);
  /* 6f8760 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f8760u); RC_RETCHK(ecx, 0x6f8760u); RC_RETCHK(edx, 0x6f8760u); RC_RETCHK(ebx, 0x6f8760u); RC_RETCHK(ebp, 0x6f8760u); RC_RETCHK(esi, 0x6f8760u); RC_RETCHK(edi, 0x6f8760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f8770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20631);
  /* 6f8770 mov dword ptr [ecx + 0x28], 0 */ ST32((uint32_t)(ecx + 0x28u), 0x0u);
  /* 6f8777 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f8770u); RC_RETCHK(ecx, 0x6f8770u); RC_RETCHK(edx, 0x6f8770u); RC_RETCHK(ebx, 0x6f8770u); RC_RETCHK(ebp, 0x6f8770u); RC_RETCHK(esi, 0x6f8770u); RC_RETCHK(edi, 0x6f8770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f8780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20632);
  /* 6f8780 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 6f8783 mov eax, dword ptr [eax + 0x28] */ eax = LD32((uint32_t)(eax + 0x28u));
  /* 6f8786 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f8788 je 0x6f8792 */ if (zf) { goto L_6f8792; }
  /* 6f878a cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f878d je 0x6f8792 */ if (zf) { goto L_6f8792; }
  /* 6f878f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8791 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f8780u); RC_RETCHK(edx, 0x6f8780u); RC_RETCHK(ebx, 0x6f8780u); RC_RETCHK(ebp, 0x6f8780u); RC_RETCHK(esi, 0x6f8780u); RC_RETCHK(edi, 0x6f8780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f8792:
  /* 6f8792 mov eax, 1 */ eax = 0x1u;
  /* 6f8797 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f8780u); RC_RETCHK(edx, 0x6f8780u); RC_RETCHK(ebx, 0x6f8780u); RC_RETCHK(ebp, 0x6f8780u); RC_RETCHK(esi, 0x6f8780u); RC_RETCHK(edi, 0x6f8780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f87a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20633);
  /* 6f87a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f87a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f87a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f87a6 call 0x6ce830 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18791)) { c->esp -= 4; ST32(c->esp, 0x6f87abu); f_6ce830(c); RC_CHECKRET(0x6f87abu, 0x6ce830u, 0x6f87abu); } else rc_native(c, 0x6ce830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6f87ab test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f87ad je 0x6f87d5 */ if (zf) { goto L_6f87d5; }
  /* 6f87af test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f87b1 je 0x6f87d5 */ if (zf) { goto L_6f87d5; }
  /* 6f87b3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f87b5 mov ecx, esi */ ecx = esi;
  /* 6f87b7 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f87bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f87bd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f87bf je 0x6f87cc */ if (zf) { goto L_6f87cc; }
  /* 6f87c1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f87c3 mov ecx, esi */ ecx = esi;
  /* 6f87c5 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f87c8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f87c8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f87ca je 0x6f87d5 */ if (zf) { goto L_6f87d5; }
L_6f87cc:
  /* 6f87cc mov eax, 1 */ eax = 0x1u;
  /* 6f87d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f87d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f87a0u); RC_RETCHK(esi, 0x6f87a0u); RC_RETCHK(edi, 0x6f87a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f87d5:
  /* 6f87d5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f87d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f87d8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f87a0u); RC_RETCHK(esi, 0x6f87a0u); RC_RETCHK(edi, 0x6f87a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f87e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20634);
  /* 6f87e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f87e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f87e2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f87e6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f87e7 mov esi, ecx */ esi = ecx;
  /* 6f87e9 call 0x467440 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6f87eeu); f_467440(c); RC_CHECKRET(0x6f87eeu, 0x467440u, 0x6f87eeu); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f87ee push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f87f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f87f1 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6f87f7 mov eax, esp */ eax = esp;
  /* 6f87f9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f87fb mov ecx, edi */ ecx = edi;
  /* 6f87fd mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f8801 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8806u); f_6a3390(c); RC_CHECKRET(0x6f8806u, 0x6a3390u, 0x6f8806u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8806 mov dword ptr [esi + 0x328], eax */ ST32((uint32_t)(esi + 0x328u), eax);
  /* 6f880c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f880e mov dword ptr [esi + 0x32c], 0xffffffff */ ST32((uint32_t)(esi + 0x32cu), 0xffffffffu);
  /* 6f8818 mov dword ptr [esi + 0x330], eax */ ST32((uint32_t)(esi + 0x330u), eax);
  /* 6f881e mov dword ptr [esi + 0x334], eax */ ST32((uint32_t)(esi + 0x334u), eax);
  /* 6f8824 mov dword ptr [esi + 0x338], 0x47c34f80 */ ST32((uint32_t)(esi + 0x338u), 0x47c34f80u);
  /* 6f882e mov dword ptr [esi + 0x33c], 0x3f800000 */ ST32((uint32_t)(esi + 0x33cu), 0x3f800000u);
  /* 6f8838 mov dword ptr [esi + 0x340], 0xbf800000 */ ST32((uint32_t)(esi + 0x340u), 0xbf800000u);
  /* 6f8842 mov dword ptr [esi + 0x344], eax */ ST32((uint32_t)(esi + 0x344u), eax);
  /* 6f8848 mov dword ptr [esi + 0x348], eax */ ST32((uint32_t)(esi + 0x348u), eax);
  /* 6f884e mov dword ptr [esi + 0x350], eax */ ST32((uint32_t)(esi + 0x350u), eax);
  /* 6f8854 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8855 mov dword ptr [esi + 0x34c], 0x447a0000 */ ST32((uint32_t)(esi + 0x34cu), 0x447a0000u);
  /* 6f885f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8860 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f87e0u); RC_RETCHK(edi, 0x6f87e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20635);
  /* 6f8870 fld dword ptr [ecx + 0x33c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x33cu)));
  /* 6f8876 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f887a fst dword ptr [ecx + 0x33c] */ STF32((uint32_t)(ecx + 0x33cu), s0);
  /* 6f8880 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f8886 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f8888 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f888b jp 0x6f889c */ if (pf) { goto L_6f889c; }
  /* 6f888d mov dword ptr [ecx + 0x33c], 0x3f800000 */ ST32((uint32_t)(ecx + 0x33cu), 0x3f800000u);
  /* 6f8897 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f8899 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f8870u); RC_RETCHK(edx, 0x6f8870u); RC_RETCHK(ebx, 0x6f8870u); RC_RETCHK(ebp, 0x6f8870u); RC_RETCHK(esi, 0x6f8870u); RC_RETCHK(edi, 0x6f8870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f889c:
  /* 6f889c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f889e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f8870u); RC_RETCHK(edx, 0x6f8870u); RC_RETCHK(ebx, 0x6f8870u); RC_RETCHK(ebp, 0x6f8870u); RC_RETCHK(esi, 0x6f8870u); RC_RETCHK(edi, 0x6f8870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f88b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20636);
  /* 6f88b0 fld dword ptr [ecx + 0x340] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x340u)));
  /* 6f88b6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f88bc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f88be test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f88c1 jne 0x6f88ea */ if (!zf) { goto L_6f88ea; }
  /* 6f88c3 fld dword ptr [ecx + 0x340] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x340u)));
  /* 6f88c9 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f88cd fst dword ptr [ecx + 0x340] */ STF32((uint32_t)(ecx + 0x340u), s0);
  /* 6f88d3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f88d9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f88db test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f88de jp 0x6f88ea */ if (pf) { goto L_6f88ea; }
  /* 6f88e0 mov dword ptr [ecx + 0x344], 0 */ ST32((uint32_t)(ecx + 0x344u), 0x0u);
L_6f88ea:
  /* 6f88ea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f88b0u); RC_RETCHK(edx, 0x6f88b0u); RC_RETCHK(ebx, 0x6f88b0u); RC_RETCHK(ebp, 0x6f88b0u); RC_RETCHK(esi, 0x6f88b0u); RC_RETCHK(edi, 0x6f88b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f88f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20637);
  /* 6f88f0 fld dword ptr [ecx + 0x340] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x340u)));
  /* 6f88f6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f88fc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f88fe test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8901 jne 0x6f8915 */ if (!zf) { goto L_6f8915; }
  /* 6f8903 fld dword ptr [ecx + 0x344] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x344u)));
  /* 6f8909 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 6f890f fstp dword ptr [ecx + 0x344] */ STF32((uint32_t)(ecx + 0x344u), s0); ;
L_6f8915:
  /* 6f8915 fild dword ptr [0x938a2c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(0x938a2cu)));
  /* 6f891b fcomp dword ptr [ecx + 0x344] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x344u))); ;
  /* 6f8921 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f8923 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8926 jne 0x6f8933 */ if (!zf) { goto L_6f8933; }
  /* 6f8928 mov eax, dword ptr [0x938a28] */ eax = LD32((uint32_t)(0x938a28u));
  /* 6f892d mov dword ptr [ecx + 0x340], eax */ ST32((uint32_t)(ecx + 0x340u), eax);
L_6f8933:
  /* 6f8933 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f88f0u); RC_RETCHK(edx, 0x6f88f0u); RC_RETCHK(ebx, 0x6f88f0u); RC_RETCHK(ebp, 0x6f88f0u); RC_RETCHK(esi, 0x6f88f0u); RC_RETCHK(edi, 0x6f88f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f8940(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20638);
  /* 6f8940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f8944 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f8946 cmp edx, dword ptr [ecx + 0x334] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0x334u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f894c jne 0x6f8966 */ if (!zf) { goto L_6f8966; }
  /* 6f894e fld dword ptr [ecx + 0x338] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x338u)));
  /* 6f8954 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 6f895a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f895c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f895f je 0x6f8966 */ if (zf) { goto L_6f8966; }
  /* 6f8961 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f8963 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f8940u); RC_RETCHK(ebx, 0x6f8940u); RC_RETCHK(ebp, 0x6f8940u); RC_RETCHK(esi, 0x6f8940u); RC_RETCHK(edi, 0x6f8940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6f8966:
  /* 6f8966 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f8968 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f8940u); RC_RETCHK(ebx, 0x6f8940u); RC_RETCHK(ebp, 0x6f8940u); RC_RETCHK(esi, 0x6f8940u); RC_RETCHK(edi, 0x6f8940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f8970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20639);
  /* 6f8970 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8971 mov edx, dword ptr [0x96edd8] */ edx = LD32((uint32_t)(0x96edd8u));
  /* 6f8977 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8979 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f897a mov eax, esp */ eax = esp;
  /* 6f897c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f897e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f8981 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f8985 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f898au); f_6a3390(c); RC_CHECKRET(0x6f898au, 0x6a3390u, 0x6f898au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f898a mov cl, byte ptr [eax + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x20u))) & 0xffu) << 0);
  /* 6f898d test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f898f je 0x6f899d */ if (zf) { goto L_6f899d; }
  /* 6f8991 cmp dword ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f8996 mov eax, 0x96e4cc */ eax = 0x96e4ccu;
  /* 6f899b je 0x6f89a2 */ if (zf) { goto L_6f89a2; }
L_6f899d:
  /* 6f899d mov eax, 0x96e45c */ eax = 0x96e45cu;
L_6f89a2:
  /* 6f89a2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f89a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f8970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f89b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20640);
  /* 6f89b0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f89b4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f89b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f89b9 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f89bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f89be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f89bf mov eax, esp */ eax = esp;
  /* 6f89c1 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f89c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f89c6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f89c8 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6f89cc mov eax, esp */ eax = esp;
  /* 6f89ce mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f89d2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f89d3 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f89d5 call 0x445390 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2101)) { c->esp -= 4; ST32(c->esp, 0x6f89dau); fi_445390(c); RC_CHECKRET(0x6f89dau, 0x445390u, 0x6f89dau); } else rc_native(c, 0x445390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f89da mov eax, esi */ eax = esi;
  /* 6f89dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f89dd ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6f89b0u); RC_RETCHK(ebp, 0x6f89b0u); RC_RETCHK(esi, 0x6f89b0u); RC_RETCHK(edi, 0x6f89b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f89e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20641);
  /* 6f89e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f89e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f89e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f89e4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f89e6 mov esi, ecx */ esi = ecx;
  /* 6f89e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f89ea lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f89ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6f89f3u); f_547a00(c); RC_CHECKRET(0x6f89f3u, 0x547a00u, 0x6f89f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f89f3 mov ecx, dword ptr [esi + 0x330] */ ecx = LD32((uint32_t)(esi + 0x330u));
  /* 6f89f9 cmp ecx, dword ptr [esp + 4] */ { uint32_t a = ecx, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f89fd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6f8a01 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8a02 jne 0x6f8a08 */ if (!zf) { goto L_6f8a08; }
  /* 6f8a04 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
L_6f8a08:
  /* 6f8a08 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8a0a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f8a0b ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20642);
  /* 6f8a10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8a11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8a12 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8a13 mov esi, ecx */ esi = ecx;
  /* 6f8a15 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f8a19 mov eax, esp */ eax = esp;
  /* 6f8a1b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8a1d mov ecx, esi */ ecx = esi;
  /* 6f8a1f mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f8a23 call 0x4451b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2097)) { c->esp -= 4; ST32(c->esp, 0x6f8a28u); f_4451b0(c); RC_CHECKRET(0x6f8a28u, 0x4451b0u, 0x6f8a28u); } else rc_native(c, 0x4451b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8a28 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f8a2b jne 0x6f8a33 */ if (!zf) { goto L_6f8a33; }
  /* 6f8a2d mov eax, dword ptr [esi + 0x32c] */ eax = LD32((uint32_t)(esi + 0x32cu));
L_6f8a33:
  /* 6f8a33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8a34 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f8a35 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f8a10u); RC_RETCHK(ebp, 0x6f8a10u); RC_RETCHK(esi, 0x6f8a10u); RC_RETCHK(edi, 0x6f8a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f8a40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20643);
  /* 6f8a40 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8a43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8a44 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f8a45 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8a47 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8a48 mov edi, ecx */ edi = ecx;
  /* 6f8a4a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f8a50 mov eax, esp */ eax = esp;
  /* 6f8a52 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8a54 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f8a57 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f8a5b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8a60u); f_6a3390(c); RC_CHECKRET(0x6f8a60u, 0x6a3390u, 0x6f8a60u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8a5bu); }
  /* 6f8a60 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f8a62 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f8a66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8a67 mov ecx, eax */ ecx = eax;
  /* 6f8a69 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f8a6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f8a69u); }
  /* 6f8a6c mov ecx, eax */ ecx = eax;
  /* 6f8a6e call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f8a73u); f_6016c0(c); RC_CHECKRET(0x6f8a73u, 0x6016c0u, 0x6f8a73u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f8a6eu); }
  /* 6f8a73 mov esi, eax */ esi = eax;
  /* 6f8a75 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f8a77 je 0x6f8b8e */ if (zf) { goto L_6f8b8e; }
  /* 6f8a7d mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6f8a80 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f8a83 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8a86 je 0x6f8a91 */ if (zf) { goto L_6f8a91; }
  /* 6f8a88 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8a8a mov ecx, esi */ ecx = esi;
  /* 6f8a8c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f8a91u); f_4db590(c); RC_CHECKRET(0x6f8a91u, 0x4db590u, 0x6f8a91u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8a8cu); }
L_6f8a91:
  /* 6f8a91 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f8a94 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8a97 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f8a99 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f8a9c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f8a9f mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f8aa3 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f8aa7 fmul dword ptr [0x93853c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x93853cu));
  /* 6f8aad mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f8ab1 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f8ab5 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f8ab9 fmul dword ptr [0x938540] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938540u));
  /* 6f8abf fsubp st(1) */ s0 = s0 - s1; ;
  /* 6f8ac1 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f8ac5 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f8ac9 fld dword ptr [0x938540] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 6f8acf fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f8ad3 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f8ad7 fmul dword ptr [0x938538] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938538u));
  /* 6f8add fsubp st(1) */ s0 = s0 - s1; ;
  /* 6f8adf fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f8ae3 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f8ae7 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f8aeb mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f8aef fmul dword ptr [0x938538] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938538u));
  /* 6f8af5 fld dword ptr [0x93853c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 6f8afb fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f8aff mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f8b03 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f8b06 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f8b09 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8b0c fsubp st(1) */ s0 = s0 - s1; ;
  /* 6f8b0e fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f8b12 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f8b16 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f8b1a je 0x6f8b25 */ if (zf) { goto L_6f8b25; }
  /* 6f8b1c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8b1e mov ecx, esi */ ecx = esi;
  /* 6f8b20 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f8b25u); f_4db590(c); RC_CHECKRET(0x6f8b25u, 0x4db590u, 0x6f8b25u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8b20u); }
L_6f8b25:
  /* 6f8b25 mov edi, dword ptr [edi + 0xc] */ edi = LD32((uint32_t)(edi + 0xcu));
  /* 6f8b28 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f8b2b shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f8b2e test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8b31 je 0x6f8b3c */ if (zf) { goto L_6f8b3c; }
  /* 6f8b33 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8b35 mov ecx, edi */ ecx = edi;
  /* 6f8b37 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f8b3cu); f_4db590(c); RC_CHECKRET(0x6f8b3cu, 0x4db590u, 0x6f8b3cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8b37u); }
L_6f8b3c:
  /* 6f8b3c mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6f8b3f mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f8b42 fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 6f8b45 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6f8b48 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f8b4b fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f8b4e add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8b51 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f8b54 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f8b57 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f8b5a fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f8b5e fmul st(1) */ s3 = s3 * s2;
  /* 6f8b60 fld dword ptr [esp + 0x10] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f8b64 fmul st(3) */ s4 = s4 * s1;
  /* 6f8b66 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8b68 fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f8b6c fmul st(4) */ s4 = s4 * s0;
  /* 6f8b6e faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8b70 fcomp dword ptr [0x871780] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f8b76 fstp st(0) */ s2 = s2; ;
  /* 6f8b78 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f8b7a fstp st(0) */ s1 = s1; ;
  /* 6f8b7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8b7f fstp st(0) */ s0 = s0; ;
  /* 6f8b81 je 0x6f8bac */ if (zf) { goto L_6f8bac; }
L_6f8b83:
  /* 6f8b83 mov eax, 0x96e47c */ eax = 0x96e47cu;
  /* 6f8b88 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8b89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8b8a add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8b8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8a40u); RC_RETCHK(edi, 0x6f8a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f8b8e:
  /* 6f8b8e call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f8b94u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f8b8eu); }
  /* 6f8b94 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6f8b98 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6f8b9c fmul dword ptr [0x883d50] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x883d50u));
  /* 6f8ba2 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6f8ba7u); f_822160(c); RC_CHECKRET(0x6f8ba7u, 0x822160u, 0x6f8ba7u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6f8ba2u); }
  /* 6f8ba7 cmp eax, 0x32 */ { uint32_t a = eax, b = 0x32u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f8baa jge 0x6f8b83 */ if ((sf==of)) { BARRIER; goto L_6f8b83; }
L_6f8bac:
  /* 6f8bac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8bad mov eax, 0x96ecb8 */ eax = 0x96ecb8u;
  /* 6f8bb2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8bb3 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8bb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8a40u); RC_RETCHK(edi, 0x6f8a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20644);
  /* 6f8bc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8bc1 mov edx, dword ptr [0x96e49c] */ edx = LD32((uint32_t)(0x96e49cu));
  /* 6f8bc7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8bc9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8bca mov eax, esp */ eax = esp;
  /* 6f8bcc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f8bce mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f8bd1 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f8bd5 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8bdau); f_6a3390(c); RC_CHECKRET(0x6f8bdau, 0x6a3390u, 0x6f8bdau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8bda mov eax, dword ptr [eax + 0x28] */ eax = LD32((uint32_t)(eax + 0x28u));
  /* 6f8bdd cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 6f8bde mov ecx, 3 */ ecx = 0x3u;
  /* 6f8be3 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 6f8be5 mov eax, edx */ eax = edx;
  /* 6f8be7 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8be9 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8beb inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8bec pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f8bed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8bf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20645);
  /* 6f8bf0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f8bf5 fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6f8bfb fsub dword ptr [ecx + 0x348] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x348u));
  /* 6f8c01 fcomp dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 6f8c07 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f8c09 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8c0c jp 0x6f8c14 */ if (pf) { goto L_6f8c14; }
  /* 6f8c0e mov eax, 1 */ eax = 0x1u;
  /* 6f8c13 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f8bf0u); RC_RETCHK(edx, 0x6f8bf0u); RC_RETCHK(ebx, 0x6f8bf0u); RC_RETCHK(ebp, 0x6f8bf0u); RC_RETCHK(esi, 0x6f8bf0u); RC_RETCHK(edi, 0x6f8bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f8c14:
  /* 6f8c14 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8c16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f8bf0u); RC_RETCHK(edx, 0x6f8bf0u); RC_RETCHK(ebx, 0x6f8bf0u); RC_RETCHK(ebp, 0x6f8bf0u); RC_RETCHK(esi, 0x6f8bf0u); RC_RETCHK(edi, 0x6f8bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f8c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20646);
  /* 6f8c20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f8c24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8c25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8c26 mov esi, ecx */ esi = ecx;
  /* 6f8c28 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6f8c2du); fi_6bd4a0(c); RC_CHECKRET(0x6f8c2du, 0x6bd4a0u, 0x6f8c2du); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6f8c2d mov ecx, esi */ ecx = esi;
  /* 6f8c2f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8c34u); fi_6bd4c0(c); RC_CHECKRET(0x6f8c34u, 0x6bd4c0u, 0x6f8c34u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f8c34 mov ecx, eax */ ecx = eax;
  /* 6f8c36 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6f8c3bu); f_6a3590(c); RC_CHECKRET(0x6f8c3bu, 0x6a3590u, 0x6f8c3bu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8c3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8c3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f8c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8c40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20647);
  /* 6f8c40 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f8c41 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8c42 mov esi, ecx */ esi = ecx;
  /* 6f8c44 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 6f8c47 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6f8c4a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f8c4b call 0x687a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16735)) { c->esp -= 4; ST32(c->esp, 0x6f8c50u); fi_687a90(c); RC_CHECKRET(0x6f8c50u, 0x687a90u, 0x6f8c50u); } else rc_native(c, 0x687a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8c4bu); }
  /* 6f8c50 mov ecx, esi */ ecx = esi;
  /* 6f8c52 mov edi, eax */ edi = eax;
  /* 6f8c54 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f8c59u); fi_6bd4b0(c); RC_CHECKRET(0x6f8c59u, 0x6bd4b0u, 0x6f8c59u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8c54u); }
  /* 6f8c59 mov ebx, eax */ ebx = eax;
  /* 6f8c5b mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f8c5e shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f8c61 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8c64 je 0x6f8c6f */ if (zf) { goto L_6f8c6f; }
  /* 6f8c66 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8c68 mov ecx, ebx */ ecx = ebx;
  /* 6f8c6a call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f8c6fu); f_4db590(c); RC_CHECKRET(0x6f8c6fu, 0x4db590u, 0x6f8c6fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8c6au); }
L_6f8c6f:
  /* 6f8c6f mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6f8c72 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6f8c75 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8c78 fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 6f8c7a mov ecx, esi */ ecx = esi;
  /* 6f8c7c fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f8c7f fsub dword ptr [edi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6f8c82 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f8c85 fsub dword ptr [edi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6f8c88 fld st(0) */ s3 = (s2);
  /* 6f8c8a fmul st(1) */ s3 = s3 * s2;
  /* 6f8c8c fld st(3) */ s4 = (s0);
  /* 6f8c8e fmul st(4) */ s4 = s4 * s0;
  /* 6f8c90 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8c92 fld st(2) */ s4 = (s1);
  /* 6f8c94 fmul st(3) */ s4 = s4 * s1;
  /* 6f8c96 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8c98 fld dword ptr [0x938a30] */ s4 = ((rc_ff)LDF32((uint32_t)(0x938a30u)));
  /* 6f8c9e fmul dword ptr [0x938a30] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x938a30u));
  /* 6f8ca4 fcompp  */ FCMP(s4, s3); ; ;
  /* 6f8ca6 fstp st(0) */ s2 = s2; ;
  /* 6f8ca8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f8caa fstp st(0) */ s1 = s1; ;
  /* 6f8cac test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8caf fstp st(0) */ s0 = s0; ;
  /* 6f8cb1 jne 0x6f8cd7 */ if (!zf) { goto L_6f8cd7; }
  /* 6f8cb3 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8cb8u); fi_6bd4c0(c); RC_CHECKRET(0x6f8cb8u, 0x6bd4c0u, 0x6f8cb8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8cb3u); }
  /* 6f8cb8 mov ecx, eax */ ecx = eax;
  /* 6f8cba call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6f8cbfu); f_6a3590(c); RC_CHECKRET(0x6f8cbfu, 0x6a3590u, 0x6f8cbfu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8cbau); }
  /* 6f8cbf lea edx, [esi + 0x48] */ edx = (uint32_t)(esi + 0x48u);
  /* 6f8cc2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f8cc3 mov ecx, esi */ ecx = esi;
  /* 6f8cc5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8ccau); fi_6bd4c0(c); RC_CHECKRET(0x6f8ccau, 0x6bd4c0u, 0x6f8ccau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8cc5u); }
  /* 6f8cca mov ecx, eax */ ecx = eax;
  /* 6f8ccc call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f8cd1u); f_6b4840(c); RC_CHECKRET(0x6f8cd1u, 0x6b4840u, 0x6f8cd1u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f8cccu); }
  /* 6f8cd1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8cd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8cd3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f8cd4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f8c40u); RC_RETCHK(esi, 0x6f8c40u); RC_RETCHK(edi, 0x6f8c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f8cd7:
  /* 6f8cd7 mov eax, dword ptr [0x938a30] */ eax = LD32((uint32_t)(0x938a30u));
  /* 6f8cdc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f8cde push 0x3e4ccccd */ { uint32_t v = 0x3e4ccccdu; esp -= 4; ST32(esp, v); }
  /* 6f8ce3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8ce4 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6f8ce9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f8cea call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8cefu); fi_6bd4c0(c); RC_CHECKRET(0x6f8cefu, 0x6bd4c0u, 0x6f8cefu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8ceau); }
  /* 6f8cef mov ecx, eax */ ecx = eax;
  /* 6f8cf1 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6f8cf6u); f_6ae610(c); RC_CHECKRET(0x6f8cf6u, 0x6ae610u, 0x6f8cf6u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f8cf1u); }
  /* 6f8cf6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8cf7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8cf8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f8cf9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f8c40u); RC_RETCHK(esi, 0x6f8c40u); RC_RETCHK(edi, 0x6f8c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8d00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20648);
  /* 6f8d00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8d01 mov esi, ecx */ esi = ecx;
  /* 6f8d03 fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 6f8d06 fld st(0) */ s1 = (s0);
  /* 6f8d08 fmul st(1) */ s1 = s1 * s0;
  /* 6f8d0a fld dword ptr [esi + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6f8d0d fcompp  */ FCMP(s2, s1); ; ;
  /* 6f8d0f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f8d11 fstp st(0) */ s0 = s0; ;
  /* 6f8d13 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8d16 jne 0x6f8da4 */ if (!zf) { goto L_6f8da4; }
  /* 6f8d1c fld dword ptr [esi + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x5cu)));
  /* 6f8d1f fld st(0) */ s1 = (s0);
  /* 6f8d21 fmul st(1) */ s1 = s1 * s0;
  /* 6f8d23 fld dword ptr [esi + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6f8d26 fcompp  */ FCMP(s2, s1); ; ;
  /* 6f8d28 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f8d2a fstp st(0) */ s0 = s0; ;
  /* 6f8d2c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8d2f jp 0x6f8da4 */ if (pf) { goto L_6f8da4; }
  /* 6f8d31 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6f8d34 fcomp dword ptr [0x938a38] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938a38u))); ;
  /* 6f8d3a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f8d3c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8d3f je 0x6f8da0 */ if (zf) { goto L_6f8da0; }
  /* 6f8d41 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f8d42 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f8d47u); fi_6bd4b0(c); RC_CHECKRET(0x6f8d47u, 0x6bd4b0u, 0x6f8d47u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8d42u); }
  /* 6f8d47 mov edi, eax */ edi = eax;
  /* 6f8d49 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f8d4c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f8d4f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8d51 je 0x6f8d5c */ if (zf) { goto L_6f8d5c; }
  /* 6f8d53 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8d55 mov ecx, edi */ ecx = edi;
  /* 6f8d57 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f8d5cu); f_4db590(c); RC_CHECKRET(0x6f8d5cu, 0x4db590u, 0x6f8d5cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8d57u); }
L_6f8d5c:
  /* 6f8d5c mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f8d5f fld dword ptr [esi + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x60u)));
  /* 6f8d62 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6f8d65 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f8d68 fld dword ptr [esi + 0x64] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x64u)));
  /* 6f8d6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f8d6c fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f8d6f fld dword ptr [esi + 0x68] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x68u)));
  /* 6f8d72 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f8d75 fld st(0) */ s3 = (s2);
  /* 6f8d77 fmul st(1) */ s3 = s3 * s2;
  /* 6f8d79 fld st(3) */ s4 = (s0);
  /* 6f8d7b fmul st(4) */ s4 = s4 * s0;
  /* 6f8d7d faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8d7f fld st(2) */ s4 = (s1);
  /* 6f8d81 fmul st(3) */ s4 = s4 * s1;
  /* 6f8d83 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f8d85 fld dword ptr [0x938a34] */ s4 = ((rc_ff)LDF32((uint32_t)(0x938a34u)));
  /* 6f8d8b fmul dword ptr [0x938a34] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x938a34u));
  /* 6f8d91 fcompp  */ FCMP(s4, s3); ; ;
  /* 6f8d93 fstp st(0) */ s2 = s2; ;
  /* 6f8d95 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f8d97 fstp st(0) */ s1 = s1; ;
  /* 6f8d99 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8d9c fstp st(0) */ s0 = s0; ;
  /* 6f8d9e jne 0x6f8da4 */ if (!zf) { goto L_6f8da4; }
L_6f8da0:
  /* 6f8da0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f8da2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8da3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f8da4:
  /* 6f8da4 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f8da6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8da7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f8d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20649);
  /* 6f8db0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8db1 mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6f8db7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8db8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f8dbc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8dbf mov eax, esp */ eax = esp;
  /* 6f8dc1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8dc3 mov ecx, esi */ ecx = esi;
  /* 6f8dc5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f8dc9 mov dword ptr [eax + 4], 0x1ce */ ST32((uint32_t)(eax + 0x4u), 0x1ceu);
  /* 6f8dd0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f8dd5u); f_6d6e20(c); RC_CHECKRET(0x6f8dd5u, 0x6d6e20u, 0x6f8dd5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8dd5 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f8ddb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8dde mov eax, esp */ eax = esp;
  /* 6f8de0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8de2 mov ecx, esi */ ecx = esi;
  /* 6f8de4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f8de8 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f8def call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f8df4u); f_6d6e20(c); RC_CHECKRET(0x6f8df4u, 0x6d6e20u, 0x6f8df4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8df4 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6f8dfa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8dfd mov eax, esp */ eax = esp;
  /* 6f8dff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8e01 mov ecx, esi */ ecx = esi;
  /* 6f8e03 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f8e07 mov dword ptr [eax + 4], 0x1d7 */ ST32((uint32_t)(eax + 0x4u), 0x1d7u);
  /* 6f8e0e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f8e13u); f_6d6e20(c); RC_CHECKRET(0x6f8e13u, 0x6d6e20u, 0x6f8e13u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8e13 mov ecx, dword ptr [0x96e49c] */ ecx = LD32((uint32_t)(0x96e49cu));
  /* 6f8e19 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8e1c mov eax, esp */ eax = esp;
  /* 6f8e1e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8e20 mov ecx, esi */ ecx = esi;
  /* 6f8e22 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f8e26 mov dword ptr [eax + 4], 0x1d6 */ ST32((uint32_t)(eax + 0x4u), 0x1d6u);
  /* 6f8e2d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f8e32u); f_6d6e20(c); RC_CHECKRET(0x6f8e32u, 0x6d6e20u, 0x6f8e32u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8e32 mov ecx, dword ptr [0x96e5cc] */ ecx = LD32((uint32_t)(0x96e5ccu));
  /* 6f8e38 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8e3b mov eax, esp */ eax = esp;
  /* 6f8e3d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8e3f mov ecx, esi */ ecx = esi;
  /* 6f8e41 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f8e45 mov dword ptr [eax + 4], 0x1c9 */ ST32((uint32_t)(eax + 0x4u), 0x1c9u);
  /* 6f8e4c call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f8e51u); f_6d6e20(c); RC_CHECKRET(0x6f8e51u, 0x6d6e20u, 0x6f8e51u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8e51 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8e52 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f8e53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f8db0u); RC_RETCHK(ebp, 0x6f8db0u); RC_RETCHK(esi, 0x6f8db0u); RC_RETCHK(edi, 0x6f8db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20650);
  /* 6f8e60 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f8e66 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f8e6a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f8e6c push 0x84191b */ { uint32_t v = 0x84191bu; esp -= 4; ST32(esp, v); }
  /* 6f8e71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8e72 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f8e76 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f8e7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8e7e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8e7f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f8e83 mov esi, ecx */ esi = ecx;
  /* 6f8e85 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f8e89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8e8a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f8e8e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f8e8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8e90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8e91 mov ecx, esi */ ecx = esi;
  /* 6f8e93 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f8e98u); f_6ce1d0(c); RC_CHECKRET(0x6f8e98u, 0x6ce1d0u, 0x6f8e98u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8e98 mov edx, dword ptr [0x96e4a8] */ edx = LD32((uint32_t)(0x96e4a8u));
  /* 6f8e9e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8ea0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8ea1 mov eax, esp */ eax = esp;
  /* 6f8ea3 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6f8ea7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f8ea9 mov ecx, esi */ ecx = esi;
  /* 6f8eab mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f8eb3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8eb8u); fi_6bd4c0(c); RC_CHECKRET(0x6f8eb8u, 0x6bd4c0u, 0x6f8eb8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f8eb8 mov ecx, eax */ ecx = eax;
  /* 6f8eba call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8ebfu); f_6a3390(c); RC_CHECKRET(0x6f8ebfu, 0x6a3390u, 0x6f8ebfu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8ebf mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6f8ec2 mov dword ptr [esi + 0x34], 0x47c34f80 */ ST32((uint32_t)(esi + 0x34u), 0x47c34f80u);
  /* 6f8ec9 mov ecx, dword ptr [0x96db30] */ ecx = LD32((uint32_t)(0x96db30u));
  /* 6f8ecf lea eax, [esi + 0x38] */ eax = (uint32_t)(esi + 0x38u);
  /* 6f8ed2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8ed4 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6f8eda mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f8edd mov ecx, dword ptr [0x96db38] */ ecx = LD32((uint32_t)(0x96db38u));
  /* 6f8ee3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8ee5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f8ee8 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6f8eee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8eef mov eax, esp */ eax = esp;
  /* 6f8ef1 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6f8ef5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f8ef7 mov ecx, esi */ ecx = esi;
  /* 6f8ef9 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f8f01 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8f06u); fi_6bd4c0(c); RC_CHECKRET(0x6f8f06u, 0x6bd4c0u, 0x6f8f06u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f8f06 mov ecx, eax */ ecx = eax;
  /* 6f8f08 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8f0du); f_6a3390(c); RC_CHECKRET(0x6f8f0du, 0x6a3390u, 0x6f8f0du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f8f0d mov edx, dword ptr [0x96c1e8] */ edx = LD32((uint32_t)(0x96c1e8u));
  /* 6f8f13 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f8f15 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f8f17 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8f19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f8f1b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8f1c mov ecx, esp */ ecx = esp;
  /* 6f8f1e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f8f20 mov ecx, eax */ ecx = eax;
  /* 6f8f22 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6f8f26 call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6f8f2bu); f_689d80(c); RC_CHECKRET(0x6f8f2bu, 0x689d80u, 0x6f8f2bu); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f8f2b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f8f2f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f8f36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f8f37 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8f3a ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f8e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f8f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20651);
  /* 6f8f40 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6f8f50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20652);
  /* 6f8f50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f8f52 push 0x84192d */ { uint32_t v = 0x84192du; esp -= 4; ST32(esp, v); }
  /* 6f8f57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f8f5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8f5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f8f65 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f8f68 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f8f69 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f8f6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f8f6b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f8f6c mov esi, ecx */ esi = ecx;
  /* 6f8f6e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8f73u); fi_6bd4c0(c); RC_CHECKRET(0x6f8f73u, 0x6bd4c0u, 0x6f8f73u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8f6eu); }
  /* 6f8f73 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8f75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f8f76 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f8f7c mov ebp, eax */ ebp = eax;
  /* 6f8f7e mov eax, esp */ eax = esp;
  /* 6f8f80 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f8f84 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f8f86 mov ecx, esi */ ecx = esi;
  /* 6f8f88 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6f8f90 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f8f95u); fi_6bd4c0(c); RC_CHECKRET(0x6f8f95u, 0x6bd4c0u, 0x6f8f95u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8f90u); }
  /* 6f8f95 mov ecx, eax */ ecx = eax;
  /* 6f8f97 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f8f9cu); f_6a3390(c); RC_CHECKRET(0x6f8f9cu, 0x6a3390u, 0x6f8f9cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8f97u); }
  /* 6f8f9c mov edi, eax */ edi = eax;
  /* 6f8f9e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f8fa0 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6f8fa4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f8fa5 mov ecx, edi */ ecx = edi;
  /* 6f8fa7 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f8faau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f8fa7u); }
  /* 6f8faa mov ecx, eax */ ecx = eax;
  /* 6f8fac call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f8fb1u); f_6016c0(c); RC_CHECKRET(0x6f8fb1u, 0x6016c0u, 0x6f8fb1u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f8facu); }
  /* 6f8fb1 mov ebx, eax */ ebx = eax;
  /* 6f8fb3 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f8fb5 je 0x6f9064 */ if (zf) { goto L_6f9064; }
  /* 6f8fbb mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f8fbd mov ecx, edi */ ecx = edi;
  /* 6f8fbf call dword ptr [edx + 0x70] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x70u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f8fc2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f8fbfu); }
  /* 6f8fc2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8fc4 je 0x6f9064 */ if (zf) { goto L_6f9064; }
  /* 6f8fca mov ecx, esi */ ecx = esi;
  /* 6f8fcc call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f8fd1u); fi_6bd4b0(c); RC_CHECKRET(0x6f8fd1u, 0x6bd4b0u, 0x6f8fd1u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f8fccu); }
  /* 6f8fd1 mov edi, eax */ edi = eax;
  /* 6f8fd3 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f8fd6 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f8fd9 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f8fdb je 0x6f8fe6 */ if (zf) { goto L_6f8fe6; }
  /* 6f8fdd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f8fdf mov ecx, edi */ ecx = edi;
  /* 6f8fe1 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f8fe6u); f_4db590(c); RC_CHECKRET(0x6f8fe6u, 0x4db590u, 0x6f8fe6u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f8fe1u); }
L_6f8fe6:
  /* 6f8fe6 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6f8fe9 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f8fec mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6f8fee mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6f8ff1 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f8ff4 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f8ff8 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6f8ffb shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f8ffe test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9001 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f9005 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f9009 je 0x6f9014 */ if (zf) { goto L_6f9014; }
  /* 6f900b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f900d mov ecx, ebx */ ecx = ebx;
  /* 6f900f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f9014u); f_4db590(c); RC_CHECKRET(0x6f9014u, 0x4db590u, 0x6f9014u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f900fu); }
L_6f9014:
  /* 6f9014 mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 6f9017 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f901b lea eax, [esi + 0x38] */ eax = (uint32_t)(esi + 0x38u);
  /* 6f901e add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f9021 mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 6f9023 mov edx, eax */ edx = eax;
  /* 6f9025 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 6f9027 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 6f902a mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 6f902d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6f9030 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6f9033 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6f9035 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f9039 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f903a fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f903d mov ecx, ebp */ ecx = ebp;
  /* 6f903f fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f9043 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f9046 fld st(0) */ s3 = (s2);
  /* 6f9048 fmul st(1) */ s3 = s3 * s2;
  /* 6f904a fld st(2) */ s4 = (s1);
  /* 6f904c fmul st(3) */ s4 = s4 * s1;
  /* 6f904e faddp st(1) */ s3 = s3 + s4; ;
  /* 6f9050 fld st(3) */ s4 = (s0);
  /* 6f9052 fmul st(4) */ s4 = s4 * s0;
  /* 6f9054 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f9056 fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s3); ;
  /* 6f9059 fstp st(0) */ s2 = s2; ;
  /* 6f905b fstp st(0) */ s1 = s1; ;
  /* 6f905d fstp st(0) */ s0 = s0; ;
  /* 6f905f call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f9064u); f_6b4840(c); RC_CHECKRET(0x6f9064u, 0x6b4840u, 0x6f9064u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f905fu); }
L_6f9064:
  /* 6f9064 mov ecx, ebp */ ecx = ebp;
  /* 6f9066 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6f906bu); f_6a3590(c); RC_CHECKRET(0x6f906bu, 0x6a3590u, 0x6f906bu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9066u); }
  /* 6f906b mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6f906f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f9070 mov ecx, esi */ ecx = esi;
  /* 6f9072 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f9077u); fi_6bd5a0(c); RC_CHECKRET(0x6f9077u, 0x6bd5a0u, 0x6f9077u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9072u); }
  /* 6f9077 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f907b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f907c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f907d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f907e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f9085 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f9086 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9089 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f8f50u); RC_RETCHK(ebp, 0x6f8f50u); RC_RETCHK(esi, 0x6f8f50u); RC_RETCHK(edi, 0x6f8f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20653);
  /* 6f9090 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9091 mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6f9097 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9098 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f909c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f909f mov eax, esp */ eax = esp;
  /* 6f90a1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f90a3 mov ecx, esi */ ecx = esi;
  /* 6f90a5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f90a9 mov dword ptr [eax + 4], 0x1ce */ ST32((uint32_t)(eax + 0x4u), 0x1ceu);
  /* 6f90b0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f90b5u); f_6d6e20(c); RC_CHECKRET(0x6f90b5u, 0x6d6e20u, 0x6f90b5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f90b5 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f90bb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f90be mov eax, esp */ eax = esp;
  /* 6f90c0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f90c2 mov ecx, esi */ ecx = esi;
  /* 6f90c4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f90c8 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f90cf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f90d4u); f_6d6e20(c); RC_CHECKRET(0x6f90d4u, 0x6d6e20u, 0x6f90d4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f90d4 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6f90da sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f90dd mov eax, esp */ eax = esp;
  /* 6f90df mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f90e1 mov ecx, esi */ ecx = esi;
  /* 6f90e3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f90e7 mov dword ptr [eax + 4], 0x1d7 */ ST32((uint32_t)(eax + 0x4u), 0x1d7u);
  /* 6f90ee call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f90f3u); f_6d6e20(c); RC_CHECKRET(0x6f90f3u, 0x6d6e20u, 0x6f90f3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f90f3 mov ecx, dword ptr [0x96e5cc] */ ecx = LD32((uint32_t)(0x96e5ccu));
  /* 6f90f9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f90fc mov eax, esp */ eax = esp;
  /* 6f90fe mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9100 mov ecx, esi */ ecx = esi;
  /* 6f9102 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f9106 mov dword ptr [eax + 4], 0x1c9 */ ST32((uint32_t)(eax + 0x4u), 0x1c9u);
  /* 6f910d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f9112u); f_6d6e20(c); RC_CHECKRET(0x6f9112u, 0x6d6e20u, 0x6f9112u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9112 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9113 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f9114 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f9090u); RC_RETCHK(ebp, 0x6f9090u); RC_RETCHK(esi, 0x6f9090u); RC_RETCHK(edi, 0x6f9090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20654);
  /* 6f9120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9121 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9122 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6f9126 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9127 mov esi, ecx */ esi = ecx;
  /* 6f9129 call 0x448c30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(2259)) { c->esp -= 4; ST32(c->esp, 0x6f912eu); f_448c30(c); RC_CHECKRET(0x6f912eu, 0x448c30u, 0x6f912eu); } else rc_native(c, 0x448c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6f912e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9130 je 0x6f9160 */ if (zf) { goto L_6f9160; }
  /* 6f9132 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9134 je 0x6f9156 */ if (zf) { goto L_6f9156; }
  /* 6f9136 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f9138 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f9139 mov ebx, dword ptr [edi + 0x14] */ ebx = LD32((uint32_t)(edi + 0x14u));
  /* 6f913c mov ecx, esi */ ecx = esi;
  /* 6f913e call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9141u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f9141 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9143 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f9144 je 0x6f914f */ if (zf) { goto L_6f914f; }
  /* 6f9146 cmp dword ptr [edi + 0x14], 0x1cf */ { uint32_t A = (uint32_t)(edi + 0x14u); uint32_t a = LD32(A), b = 0x1cfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f914d jne 0x6f9156 */ if (!zf) { goto L_6f9156; }
L_6f914f:
  /* 6f914f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9150 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f9152 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9153 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6f9120u); RC_RETCHK(esi, 0x6f9120u); RC_RETCHK(edi, 0x6f9120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_6f9156:
  /* 6f9156 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9157 mov eax, 1 */ eax = 0x1u;
  /* 6f915c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f915d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6f9120u); RC_RETCHK(esi, 0x6f9120u); RC_RETCHK(edi, 0x6f9120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_6f9160:
  /* 6f9160 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9161 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f9163 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9164 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6f9120u); RC_RETCHK(esi, 0x6f9120u); RC_RETCHK(edi, 0x6f9120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6f9170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20655);
  /* 6f9170 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f9176 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f917a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f917c push 0x841947 */ { uint32_t v = 0x841947u; esp -= 4; ST32(esp, v); }
  /* 6f9181 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9182 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f9186 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f918d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f918e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f918f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9190 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f9194 mov esi, ecx */ esi = ecx;
  /* 6f9196 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f919a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f919b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f919f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f91a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f91a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f91a2 mov ecx, esi */ ecx = esi;
  /* 6f91a4 call 0x457590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(3016)) { c->esp -= 4; ST32(c->esp, 0x6f91a9u); f_457590(c); RC_CHECKRET(0x6f91a9u, 0x457590u, 0x6f91a9u); } else rc_native(c, 0x457590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f91a9 mov edx, dword ptr [0x96e4a8] */ edx = LD32((uint32_t)(0x96e4a8u));
  /* 6f91af push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f91b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f91b2 mov eax, esp */ eax = esp;
  /* 6f91b4 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f91b8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f91ba mov ecx, esi */ ecx = esi;
  /* 6f91bc mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f91c4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f91c9u); fi_6bd4c0(c); RC_CHECKRET(0x6f91c9u, 0x6bd4c0u, 0x6f91c9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f91c9 mov ecx, eax */ ecx = eax;
  /* 6f91cb call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f91d0u); f_6a3390(c); RC_CHECKRET(0x6f91d0u, 0x6a3390u, 0x6f91d0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f91d0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f91d2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f91d3 mov ecx, dword ptr [0x96e49c] */ ecx = LD32((uint32_t)(0x96e49cu));
  /* 6f91d9 mov edi, eax */ edi = eax;
  /* 6f91db mov eax, esp */ eax = esp;
  /* 6f91dd mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f91e1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f91e3 mov ecx, esi */ ecx = esi;
  /* 6f91e5 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f91ed call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f91f2u); fi_6bd4c0(c); RC_CHECKRET(0x6f91f2u, 0x6bd4c0u, 0x6f91f2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f91f2 mov ecx, eax */ ecx = eax;
  /* 6f91f4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f91f9u); f_6a3390(c); RC_CHECKRET(0x6f91f9u, 0x6a3390u, 0x6f91f9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f91f9 mov ecx, dword ptr [edi + 0x28] */ ecx = LD32((uint32_t)(edi + 0x28u));
  /* 6f91fc cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f91ff je 0x6f920b */ if (zf) { goto L_6f920b; }
  /* 6f9201 mov dword ptr [edi + 0x2c], ecx */ ST32((uint32_t)(edi + 0x2cu), ecx);
  /* 6f9204 mov dword ptr [edi + 0x28], 3 */ ST32((uint32_t)(edi + 0x28u), 0x3u);
L_6f920b:
  /* 6f920b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f920f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9210 mov dword ptr [eax + 0x28], 0 */ ST32((uint32_t)(eax + 0x28u), 0x0u);
  /* 6f9217 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f921e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f921f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9222 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f9170u); RC_RETCHK(edi, 0x6f9170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20656);
  /* 6f9230 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f9236 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9238 push 0x841959 */ { uint32_t v = 0x841959u; esp -= 4; ST32(esp, v); }
  /* 6f923d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f923e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f9245 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9248 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9249 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f924a mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 6f924e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f924f lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6f9253 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9254 mov esi, ecx */ esi = ecx;
  /* 6f9256 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f925bu); f_6bd600(c); RC_CHECKRET(0x6f925bu, 0x6bd600u, 0x6f925bu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f925b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f925f cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9262 je 0x6f92cb */ if (zf) { goto L_6f92cb; }
  /* 6f9264 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9267 je 0x6f92cb */ if (zf) { goto L_6f92cb; }
  /* 6f9269 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f926b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f926c mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6f9272 mov eax, esp */ eax = esp;
  /* 6f9274 mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 6f9278 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f927a mov ecx, esi */ ecx = esi;
  /* 6f927c mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6f9284 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f9289u); fi_6bd4c0(c); RC_CHECKRET(0x6f9289u, 0x6bd4c0u, 0x6f9289u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f9289 mov ecx, eax */ ecx = eax;
  /* 6f928b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9290u); f_6a3390(c); RC_CHECKRET(0x6f9290u, 0x6a3390u, 0x6f9290u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f9290 mov ecx, eax */ ecx = eax;
  /* 6f9292 call 0x6f7e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(20618)) { c->esp -= 4; ST32(c->esp, 0x6f9297u); f_6f7e20(c); RC_CHECKRET(0x6f9297u, 0x6f7e20u, 0x6f9297u); } else rc_native(c, 0x6f7e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f9297 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9299 jne 0x6f92c7 */ if (!zf) { goto L_6f92c7; }
  /* 6f929b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f929d push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f929f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f92a0 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6f92a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f92a5 mov ecx, esi */ ecx = esi;
  /* 6f92a7 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f92aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f92aa mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f92ac mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f92b0 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f92b3 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6f92b7 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6f92ba mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f92be mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6f92c1 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f92c5 jmp 0x6f92cb */ goto L_6f92cb;
L_6f92c7:
  /* 6f92c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  goto L_6f92cb;
L_6f92cb:
  /* 6f92cb mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6f92cf mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f92d3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f92d5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f92d9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6f92dc mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f92e0 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6f92e3 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f92e7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f92e8 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6f92eb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f92f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f92f3 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f92f6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f9230u); RC_RETCHK(edi, 0x6f9230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20657);
  /* 6f9300 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f9304 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9306 je 0x6f9316 */ if (zf) { goto L_6f9316; }
  /* 6f9308 cmp dword ptr [eax + 0x14], 0x1cf */ { uint32_t A = (uint32_t)(eax + 0x14u); uint32_t a = LD32(A), b = 0x1cfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f930f jne 0x6f9316 */ if (!zf) { goto L_6f9316; }
  /* 6f9311 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f9313 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f9300u); RC_RETCHK(edx, 0x6f9300u); RC_RETCHK(ebx, 0x6f9300u); RC_RETCHK(ebp, 0x6f9300u); RC_RETCHK(esi, 0x6f9300u); RC_RETCHK(edi, 0x6f9300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f9316:
  /* 6f9316 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6f931a jmp 0x448240 */ SYNC_OUT; rc_tail(c, 0x448240u); return;
}

void f_6f9320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20658);
  /* 6f9320 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f9321 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 6f9325 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9326 mov esi, ecx */ esi = ecx;
  /* 6f9328 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9329 mov ecx, ebx */ ecx = ebx;
  /* 6f932b call 0x687f80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6f9330u); fi_687f80(c); RC_CHECKRET(0x6f9330u, 0x687f80u, 0x6f9330u); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f9330 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9332 mov ecx, eax */ ecx = eax;
  /* 6f9334 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f933au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f933a mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6f9340 mov ecx, ebx */ ecx = ebx;
  /* 6f9342 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 6f9345 call 0x687f80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6f934au); fi_687f80(c); RC_CHECKRET(0x6f934au, 0x687f80u, 0x6f934au); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f934a mov edi, eax */ edi = eax;
  /* 6f934c mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f934f shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f9352 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9355 je 0x6f9360 */ if (zf) { goto L_6f9360; }
  /* 6f9357 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9359 mov ecx, edi */ ecx = edi;
  /* 6f935b call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f9360u); f_4db590(c); RC_CHECKRET(0x6f9360u, 0x4db590u, 0x6f9360u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6f9360:
  /* 6f9360 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f9363 add edx, 0x20 */ { uint32_t a = edx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f9366 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6f9368 lea eax, [esi + 0x68] */ eax = (uint32_t)(esi + 0x68u);
  /* 6f936b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f936d mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f9370 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6f9373 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f9376 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f937a mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6f937d mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f9381 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6f9385 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9386 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6f938a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f938b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f938c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f938d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f938e mov ecx, esi */ ecx = esi;
  /* 6f9390 call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6f9395u); f_6b1c90(c); RC_CHECKRET(0x6f9395u, 0x6b1c90u, 0x6f9395u); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9395 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9396 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9397 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f9398 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f9320u); RC_RETCHK(esi, 0x6f9320u); RC_RETCHK(edi, 0x6f9320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f93a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20659);
  /* 6f93a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f93a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f93a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f93a6 mov esi, ecx */ esi = ecx;
  /* 6f93a8 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6f93adu); f_6a8ec0(c); RC_CHECKRET(0x6f93adu, 0x6a8ec0u, 0x6f93adu); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6f93ad mov ecx, esi */ ecx = esi;
  /* 6f93af call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f93b4u); fi_6bd4b0(c); RC_CHECKRET(0x6f93b4u, 0x6bd4b0u, 0x6f93b4u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f93b4 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 6f93b7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f93b9 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f93bd mov ecx, eax */ ecx = eax;
  /* 6f93bf call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f93c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f93c5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f93c9 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6f93cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f93d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f93a0u); RC_RETCHK(edi, 0x6f93a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f93e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20660);
  /* 6f93e0 cmp dword ptr [ecx + 4], 2 */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f93e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f93e5 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f93e9 jne 0x6f93fe */ if (!zf) { goto L_6f93fe; }
  /* 6f93eb mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f93ef mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f93f1 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f93f3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f93f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f93f5 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f93f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f93f8 mov eax, esi */ eax = esi;
  /* 6f93fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f93fb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f93e0u); RC_RETCHK(ebp, 0x6f93e0u); RC_RETCHK(esi, 0x6f93e0u); RC_RETCHK(edi, 0x6f93e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f93fe:
  /* 6f93fe mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6f9402 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9403 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9404 call 0x6a9010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6f9409u); f_6a9010(c); RC_CHECKRET(0x6f9409u, 0x6a9010u, 0x6f9409u); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9409 mov eax, esi */ eax = esi;
  /* 6f940b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f940c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f93e0u); RC_RETCHK(ebp, 0x6f93e0u); RC_RETCHK(esi, 0x6f93e0u); RC_RETCHK(edi, 0x6f93e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20661);
  /* 6f9410 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f9416 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9418 push 0x84196b */ { uint32_t v = 0x84196bu; esp -= 4; ST32(esp, v); }
  /* 6f941d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f941e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f9425 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9428 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9429 mov esi, ecx */ esi = ecx;
  /* 6f942b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f942d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f942e lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f9432 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9433 mov ecx, esi */ ecx = esi;
  /* 6f9435 call dword ptr [eax + 0x50] */ { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9438u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f9438 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f943a je 0x6f947a */ if (zf) { goto L_6f947a; }
  /* 6f943c mov edx, dword ptr [0x96c0e0] */ edx = LD32((uint32_t)(0x96c0e0u));
  /* 6f9442 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9444 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9445 mov eax, esp */ eax = esp;
  /* 6f9447 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f944b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f944d mov ecx, esi */ ecx = esi;
  /* 6f944f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f9457 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f945cu); fi_6bd4c0(c); RC_CHECKRET(0x6f945cu, 0x6bd4c0u, 0x6f945cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f945c mov ecx, eax */ ecx = eax;
  /* 6f945e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9463u); f_6a3390(c); RC_CHECKRET(0x6f9463u, 0x6a3390u, 0x6f9463u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f9463 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f9467 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f946a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f946c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f9470 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f9473 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f9477 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_6f947a:
  /* 6f947a mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6f947e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f947f mov ecx, esi */ ecx = esi;
  /* 6f9481 call 0x6b1fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18053)) { c->esp -= 4; ST32(c->esp, 0x6f9486u); f_6b1fe0(c); RC_CHECKRET(0x6f9486u, 0x6b1fe0u, 0x6f9486u); } else rc_native(c, 0x6b1fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f9486 mov ecx, esi */ ecx = esi;
  /* 6f9488 mov edi, eax */ edi = eax;
  /* 6f948a call 0x68c710 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17092)) { c->esp -= 4; ST32(c->esp, 0x6f948fu); fi_68c710(c); RC_CHECKRET(0x6f948fu, 0x68c710u, 0x6f948fu); } else rc_native(c, 0x68c710u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f948f cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9492 jne 0x6f949b */ if (!zf) { goto L_6f949b; }
  /* 6f9494 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f9496 mov ecx, esi */ ecx = esi;
  /* 6f9498 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f949bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6f949b:
  /* 6f949b mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f949f mov eax, edi */ eax = edi;
  /* 6f94a1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f94a2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f94a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f94aa add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f94ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f9410u); RC_RETCHK(edi, 0x6f9410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f94b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20662);
  /* 6f94b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f94b1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f94b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f94b6 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6f94bbu); f_68c6a0(c); RC_CHECKRET(0x6f94bbu, 0x68c6a0u, 0x6f94bbu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f94bb mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6f94c1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f94c4 mov eax, esp */ eax = esp;
  /* 6f94c6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f94c8 mov ecx, esi */ ecx = esi;
  /* 6f94ca mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f94ce mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6f94d5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f94dau); f_6d6e20(c); RC_CHECKRET(0x6f94dau, 0x6d6e20u, 0x6f94dau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f94da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f94db ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f94b0u); RC_RETCHK(ebp, 0x6f94b0u); RC_RETCHK(esi, 0x6f94b0u); RC_RETCHK(edi, 0x6f94b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f94e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20663);
  /* 6f94e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f94e2 push 0x84197d */ { uint32_t v = 0x84197du; esp -= 4; ST32(esp, v); }
  /* 6f94e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f94ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f94ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f94f5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f94f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f94f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f94fa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f94fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f94fd mov esi, ecx */ esi = ecx;
  /* 6f94ff mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f9505 mov eax, esp */ eax = esp;
  /* 6f9507 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f950b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f950d mov ecx, esi */ ecx = esi;
  /* 6f950f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f9517 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f951cu); fi_6bd4c0(c); RC_CHECKRET(0x6f951cu, 0x6bd4c0u, 0x6f951cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f951c mov ecx, eax */ ecx = eax;
  /* 6f951e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9523u); f_6a3390(c); RC_CHECKRET(0x6f9523u, 0x6a3390u, 0x6f9523u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f9523 mov edx, dword ptr [esi + 0x68] */ edx = LD32((uint32_t)(esi + 0x68u));
  /* 6f9526 mov edi, eax */ edi = eax;
  /* 6f9528 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f952a mov ecx, edi */ ecx = edi;
  /* 6f952c mov dword ptr [esp + 0xc], 0x1b */ ST32((uint32_t)(esp + 0xcu), 0x1bu);
  /* 6f9534 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f9538 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f953du); f_689ba0(c); RC_CHECKRET(0x6f953du, 0x689ba0u, 0x6f953du); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f953d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f953f lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f9543 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9544 mov ecx, eax */ ecx = eax;
  /* 6f9546 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9549u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f9549 mov edx, dword ptr [esi + 0x6c] */ edx = LD32((uint32_t)(esi + 0x6cu));
  /* 6f954c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f954e mov ecx, edi */ ecx = edi;
  /* 6f9550 mov dword ptr [esp + 0xc], 0x1c */ ST32((uint32_t)(esp + 0xcu), 0x1cu);
  /* 6f9558 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f955c call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f9561u); f_689ba0(c); RC_CHECKRET(0x6f9561u, 0x689ba0u, 0x6f9561u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f9561 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9563 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f9567 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9568 mov ecx, eax */ ecx = eax;
  /* 6f956a call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f956du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f956d mov edx, dword ptr [esi + 0x70] */ edx = LD32((uint32_t)(esi + 0x70u));
  /* 6f9570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f9572 mov ecx, edi */ ecx = edi;
  /* 6f9574 mov dword ptr [esp + 0x14], 0x1d */ ST32((uint32_t)(esp + 0x14u), 0x1du);
  /* 6f957c mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6f9580 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f9585u); f_689ba0(c); RC_CHECKRET(0x6f9585u, 0x689ba0u, 0x6f9585u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6f9585 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9587 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f958b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f958c mov ecx, eax */ ecx = eax;
  /* 6f958e call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9591u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f9591 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f9595 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9596 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f959d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f959e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f95a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f94e0u); RC_RETCHK(edi, 0x6f94e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f95b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20664);
  /* 6f95b0 jmp 0x6f9320 */ SYNC_OUT; rc_tail(c, 0x6f9320u); return;
}

void f_6f95c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20665);
  /* 6f95c0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f95c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f95c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f95c5 mov esi, ecx */ esi = ecx;
  /* 6f95c7 mov ecx, dword ptr [0x96db30] */ ecx = LD32((uint32_t)(0x96db30u));
  /* 6f95cd lea ebx, [esi + 0x68] */ ebx = (uint32_t)(esi + 0x68u);
  /* 6f95d0 mov eax, ebx */ eax = ebx;
  /* 6f95d2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f95d4 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6f95da mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f95dd mov ecx, dword ptr [0x96db38] */ ecx = LD32((uint32_t)(0x96db38u));
  /* 6f95e3 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f95e5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f95e8 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6f95ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f95ed mov ecx, esi */ ecx = esi;
  /* 6f95ef call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f95f2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f95efu); }
  /* 6f95f2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f95f4 je 0x6f967b */ if (zf) { goto L_6f967b; }
  /* 6f95fa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f95fb mov ecx, esi */ ecx = esi;
  /* 6f95fd call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f9602u); fi_6bd4b0(c); RC_CHECKRET(0x6f9602u, 0x6bd4b0u, 0x6f9602u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f95fdu); }
  /* 6f9602 mov edi, eax */ edi = eax;
  /* 6f9604 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f9607 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f960a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f960d je 0x6f9618 */ if (zf) { goto L_6f9618; }
  /* 6f960f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9611 mov ecx, edi */ ecx = edi;
  /* 6f9613 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f9618u); f_4db590(c); RC_CHECKRET(0x6f9618u, 0x4db590u, 0x6f9618u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9613u); }
L_6f9618:
  /* 6f9618 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f961b fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f961f add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f9622 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f9624 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f9627 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f962a mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f962e fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f9632 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f9636 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f963a fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f963e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f9642 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f9646 mov eax, ebx */ eax = ebx;
  /* 6f9648 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f964c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f964e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f9652 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f9656 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6f965a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f965d fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f9661 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f9665 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f9669 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f966c mov ecx, ebx */ ecx = ebx;
  /* 6f966e mov dword ptr [esi + 0x6c], 0 */ ST32((uint32_t)(esi + 0x6cu), 0x0u);
  /* 6f9675 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f967au); f_4016c0(c); RC_CHECKRET(0x6f967au, 0x4016c0u, 0x6f967au); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9675u); }
  /* 6f967a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6f967b:
  /* 6f967b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f967c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f967d add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9680 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f95c0u); RC_RETCHK(esi, 0x6f95c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20666);
  /* 6f9690 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9692 push 0x84198f */ { uint32_t v = 0x84198fu; esp -= 4; ST32(esp, v); }
  /* 6f9697 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f969d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f969e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f96a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f96a6 mov edx, dword ptr [0x96e4a8] */ edx = LD32((uint32_t)(0x96e4a8u));
  /* 6f96ac push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f96ae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f96af mov eax, esp */ eax = esp;
  /* 6f96b1 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f96b5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f96b7 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f96bf call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f96c4u); fi_6bd4c0(c); RC_CHECKRET(0x6f96c4u, 0x6bd4c0u, 0x6f96c4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f96c4 mov ecx, eax */ ecx = eax;
  /* 6f96c6 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f96cbu); f_6a3390(c); RC_CHECKRET(0x6f96cbu, 0x6a3390u, 0x6f96cbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f96cb mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f96cf add eax, 0x54 */ { uint32_t a = eax, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f96d2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f96d4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f96d6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f96d9 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f96dc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f96df mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6f96e2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f96e6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f96e8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f96ef add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f96f2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f9690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20667);
  /* 6f9700 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f9704 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9705 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f9709 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f970a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f970b call 0x6f93e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20660)) { c->esp -= 4; ST32(c->esp, 0x6f9710u); f_6f93e0(c); RC_CHECKRET(0x6f9710u, 0x6f93e0u, 0x6f9710u); } else rc_native(c, 0x6f93e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9710 mov eax, esi */ eax = esi;
  /* 6f9712 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9713 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f9700u); RC_RETCHK(ebp, 0x6f9700u); RC_RETCHK(esi, 0x6f9700u); RC_RETCHK(edi, 0x6f9700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9720(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20668);
  /* 6f9720 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9722 push 0x8419a1 */ { uint32_t v = 0x8419a1u; esp -= 4; ST32(esp, v); }
  /* 6f9727 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f972d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f972e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f9735 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9738 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f9739 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f973a mov esi, ecx */ esi = ecx;
  /* 6f973c mov ecx, dword ptr [0x96db30] */ ecx = LD32((uint32_t)(0x96db30u));
  /* 6f9742 lea ebx, [esi + 0x68] */ ebx = (uint32_t)(esi + 0x68u);
  /* 6f9745 mov eax, ebx */ eax = ebx;
  /* 6f9747 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9749 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6f974f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f9752 mov ecx, dword ptr [0x96db38] */ ecx = LD32((uint32_t)(0x96db38u));
  /* 6f9758 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9759 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f975b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f975e mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f9764 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9765 mov eax, esp */ eax = esp;
  /* 6f9767 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f976b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f976d mov ecx, esi */ ecx = esi;
  /* 6f976f mov dword ptr [esp + 0x44], 0xffffffff */ ST32((uint32_t)(esp + 0x44u), 0xffffffffu);
  /* 6f9777 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f977cu); fi_6bd4c0(c); RC_CHECKRET(0x6f977cu, 0x6bd4c0u, 0x6f977cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9777u); }
  /* 6f977c mov ecx, eax */ ecx = eax;
  /* 6f977e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9783u); f_6a3390(c); RC_CHECKRET(0x6f9783u, 0x6a3390u, 0x6f9783u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f977eu); }
  /* 6f9783 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9785 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f9789 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f978a mov ecx, eax */ ecx = eax;
  /* 6f978c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f978fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f978cu); }
  /* 6f978f mov ecx, eax */ ecx = eax;
  /* 6f9791 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f9796u); f_6016c0(c); RC_CHECKRET(0x6f9796u, 0x6016c0u, 0x6f9796u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f9791u); }
  /* 6f9796 mov edi, eax */ edi = eax;
  /* 6f9798 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f979a je 0x6f984d */ if (zf) { goto L_6f984d; }
  /* 6f97a0 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f97a3 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f97a6 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f97a9 je 0x6f97b4 */ if (zf) { goto L_6f97b4; }
  /* 6f97ab push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f97ad mov ecx, edi */ ecx = edi;
  /* 6f97af call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f97b4u); f_4db590(c); RC_CHECKRET(0x6f97b4u, 0x4db590u, 0x6f97b4u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f97afu); }
L_6f97b4:
  /* 6f97b4 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f97b7 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f97ba mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f97bc mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f97bf mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f97c2 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f97c6 mov ecx, esi */ ecx = esi;
  /* 6f97c8 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f97cc mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f97d0 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f97d5u); fi_6bd4b0(c); RC_CHECKRET(0x6f97d5u, 0x6bd4b0u, 0x6f97d5u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f97d0u); }
  /* 6f97d5 mov edi, eax */ edi = eax;
  /* 6f97d7 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f97da shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f97dd test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f97e0 je 0x6f97eb */ if (zf) { goto L_6f97eb; }
  /* 6f97e2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f97e4 mov ecx, edi */ ecx = edi;
  /* 6f97e6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f97ebu); f_4db590(c); RC_CHECKRET(0x6f97ebu, 0x4db590u, 0x6f97ebu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f97e6u); }
L_6f97eb:
  /* 6f97eb mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f97ee fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f97f2 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f97f5 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f97f7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f97fa mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f97fd mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6f9801 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f9805 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6f9809 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6f980d fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f9811 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f9815 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f9819 mov eax, ebx */ eax = ebx;
  /* 6f981b fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6f981f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9821 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f9825 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f9829 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f982d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f9830 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f9834 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6f9838 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f983c mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f983f mov ecx, ebx */ ecx = ebx;
  /* 6f9841 mov dword ptr [esi + 0x6c], 0 */ ST32((uint32_t)(esi + 0x6cu), 0x0u);
  /* 6f9848 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f984du); f_4016c0(c); RC_CHECKRET(0x6f984du, 0x4016c0u, 0x6f984du); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9848u); }
L_6f984d:
  /* 6f984d mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6f9851 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9852 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9853 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f985a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f985b add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f985e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f9720u); RC_RETCHK(esi, 0x6f9720u); RC_RETCHK(edi, 0x6f9720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9860(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20669);
  /* 6f9860 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9863 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f9864 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 6f9868 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f9869 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f986a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f986b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f986d lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6f9871 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9872 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9873 mov esi, ecx */ esi = ecx;
  /* 6f9875 mov ecx, dword ptr [0x96e468] */ ecx = LD32((uint32_t)(0x96e468u));
  /* 6f987b mov eax, esp */ eax = esp;
  /* 6f987d mov dword ptr [esp + 0x1c], 0x40a00000 */ ST32((uint32_t)(esp + 0x1cu), 0x40a00000u);
  /* 6f9885 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9887 mov ecx, ebx */ ecx = ebx;
  /* 6f9889 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f988d call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f9892u); f_6cdf10(c); RC_CHECKRET(0x6f9892u, 0x6cdf10u, 0x6f9892u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f988du); s0 = ST(0); FPOP(); }
  /* 6f9892 fstp dword ptr [esi + 0x74] */ STF32((uint32_t)(esi + 0x74u), s0); ;
  /* 6f9895 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 6f9899 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 6f989c mov edi, dword ptr [edx + 0x64] */ edi = LD32((uint32_t)(edx + 0x64u));
  /* 6f989f mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f98a2 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f98a5 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f98a7 je 0x6f98b2 */ if (zf) { goto L_6f98b2; }
  /* 6f98a9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f98ab mov ecx, edi */ ecx = edi;
  /* 6f98ad call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f98b2u); f_4db590(c); RC_CHECKRET(0x6f98b2u, 0x4db590u, 0x6f98b2u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f98adu); }
L_6f98b2:
  /* 6f98b2 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f98b5 add edx, 0x20 */ { uint32_t a = edx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f98b8 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 6f98ba lea ecx, [esi + 0x78] */ ecx = (uint32_t)(esi + 0x78u);
  /* 6f98bd mov eax, ecx */ eax = ecx;
  /* 6f98bf mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6f98c1 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 6f98c4 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 6f98c7 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f98ca mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6f98cd mov dword ptr [esi + 0x7c], 0 */ ST32((uint32_t)(esi + 0x7cu), 0x0u);
  /* 6f98d4 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f98d9u); f_4016c0(c); RC_CHECKRET(0x6f98d9u, 0x4016c0u, 0x6f98d9u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f98d4u); }
  /* 6f98d9 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6f98dd mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f98e1 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6f98e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f98e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f98e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f98e8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f98e9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f98ea mov ecx, esi */ ecx = esi;
  /* 6f98ec call 0x6f9320 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20658)) { c->esp -= 4; ST32(c->esp, 0x6f98f1u); f_6f9320(c); RC_CHECKRET(0x6f98f1u, 0x6f9320u, 0x6f98f1u); } else rc_native(c, 0x6f9320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f98ecu); }
  /* 6f98f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f98f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f98f3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f98f4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f98f5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f98f8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f9860u); RC_RETCHK(ebp, 0x6f9860u); RC_RETCHK(esi, 0x6f9860u); RC_RETCHK(edi, 0x6f9860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20670);
  /* 6f9900 lea eax, [ecx + 0x78] */ eax = (uint32_t)(ecx + 0x78u);
  /* 6f9903 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9905 add ecx, 0x68 */ { uint32_t a = ecx, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f9908 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f990a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f990d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f9910 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f9913 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6f9916 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f9900u); RC_RETCHK(ebp, 0x6f9900u); RC_RETCHK(esi, 0x6f9900u); RC_RETCHK(edi, 0x6f9900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f9920(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20671);
  /* 6f9920 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9922 push 0x8419b3 */ { uint32_t v = 0x8419b3u; esp -= 4; ST32(esp, v); }
  /* 6f9927 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f992d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f992e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f9935 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9938 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9939 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f993a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f993c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f993d mov esi, ecx */ esi = ecx;
  /* 6f993f mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f9945 mov eax, esp */ eax = esp;
  /* 6f9947 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f994b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f994d mov ecx, esi */ ecx = esi;
  /* 6f994f mov dword ptr [esp + 0x40], 0xffffffff */ ST32((uint32_t)(esp + 0x40u), 0xffffffffu);
  /* 6f9957 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f995cu); fi_6bd4c0(c); RC_CHECKRET(0x6f995cu, 0x6bd4c0u, 0x6f995cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9957u); }
  /* 6f995c mov ecx, eax */ ecx = eax;
  /* 6f995e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9963u); f_6a3390(c); RC_CHECKRET(0x6f9963u, 0x6a3390u, 0x6f9963u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f995eu); }
  /* 6f9963 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9965 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f9969 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f996a mov ecx, eax */ ecx = eax;
  /* 6f996c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f996fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f996cu); }
  /* 6f996f mov ecx, eax */ ecx = eax;
  /* 6f9971 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f9976u); f_6016c0(c); RC_CHECKRET(0x6f9976u, 0x6016c0u, 0x6f9976u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f9971u); }
  /* 6f9976 mov edi, eax */ edi = eax;
  /* 6f9978 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f997a je 0x6f9a1c */ if (zf) { goto L_6f9a1c; }
  /* 6f9980 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f9983 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f9986 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9989 je 0x6f9994 */ if (zf) { goto L_6f9994; }
  /* 6f998b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f998d mov ecx, edi */ ecx = edi;
  /* 6f998f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f9994u); f_4db590(c); RC_CHECKRET(0x6f9994u, 0x4db590u, 0x6f9994u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f998fu); }
L_6f9994:
  /* 6f9994 fld dword ptr [esi + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x60u)));
  /* 6f9997 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f999a fld dword ptr [esi + 0x74] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x74u)));
  /* 6f999d add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f99a0 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f99a2 fld st(0) */ s2 = (s1);
  /* 6f99a4 fmul dword ptr [esi + 0x68] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x68u));
  /* 6f99a7 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f99aa mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f99ad fld st(1) */ s3 = (s1);
  /* 6f99af fmul dword ptr [esi + 0x6c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x6cu));
  /* 6f99b2 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6f99b6 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6f99ba mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6f99be fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s3); ;
  /* 6f99c2 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6f99c6 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6f99c8 fmul dword ptr [esi + 0x70] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x70u));
  /* 6f99cb fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 6f99cf fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f99d3 fadd st(1) */ s2 = s2 + s1;
  /* 6f99d5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 6f99d9 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f99dd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f99df fstp st(0) */ s1 = s1; ;
  /* 6f99e1 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f99e5 fadd st(1) */ s1 = s1 + s0;
  /* 6f99e7 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6f99eb mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f99ef mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 6f99f2 fstp st(0) */ s0 = s0; ;
  /* 6f99f4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f99f6 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f99fa fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6f99fe fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f9a02 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6f9a06 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f9a09 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f9a0d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f9a14 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9a15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9a16 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9a19 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f9920u); RC_RETCHK(edi, 0x6f9920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f9a1c:
  /* 6f9a1c mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f9a20 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9a21 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f9a23 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f9a2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9a2b add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9a2e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f9920u); RC_RETCHK(edi, 0x6f9920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9a40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20672);
  /* 6f9a40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9a42 push 0x8419c5 */ { uint32_t v = 0x8419c5u; esp -= 4; ST32(esp, v); }
  /* 6f9a47 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f9a4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9a4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f9a55 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9a58 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9a59 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9a5a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9a5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9a5d mov esi, ecx */ esi = ecx;
  /* 6f9a5f mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f9a65 mov eax, esp */ eax = esp;
  /* 6f9a67 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f9a6b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9a6d mov ecx, esi */ ecx = esi;
  /* 6f9a6f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f9a77 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f9a7cu); fi_6bd4c0(c); RC_CHECKRET(0x6f9a7cu, 0x6bd4c0u, 0x6f9a7cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9a77u); }
  /* 6f9a7c mov ecx, eax */ ecx = eax;
  /* 6f9a7e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9a83u); f_6a3390(c); RC_CHECKRET(0x6f9a83u, 0x6a3390u, 0x6f9a83u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9a7eu); }
  /* 6f9a83 fld dword ptr [esi + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x68u)));
  /* 6f9a86 mov edi, eax */ edi = eax;
  /* 6f9a88 fchs  */ s0 = -s0;
  /* 6f9a8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f9a8c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f9a90 mov ecx, edi */ ecx = edi;
  /* 6f9a92 mov dword ptr [esp + 0xc], 0x1b */ ST32((uint32_t)(esp + 0xcu), 0x1bu);
  /* 6f9a9a call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f9a9fu); f_689ba0(c); RC_CHECKRET(0x6f9a9fu, 0x689ba0u, 0x6f9a9fu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9a9au); }
  /* 6f9a9f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9aa1 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f9aa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9aa6 mov ecx, eax */ ecx = eax;
  /* 6f9aa8 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9aabu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f9aa8u); }
  /* 6f9aab fld dword ptr [esi + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x6cu)));
  /* 6f9aae fchs  */ s0 = -s0;
  /* 6f9ab0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f9ab2 mov ecx, edi */ ecx = edi;
  /* 6f9ab4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f9ab8 mov dword ptr [esp + 0xc], 0x1c */ ST32((uint32_t)(esp + 0xcu), 0x1cu);
  /* 6f9ac0 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f9ac5u); f_689ba0(c); RC_CHECKRET(0x6f9ac5u, 0x689ba0u, 0x6f9ac5u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9ac0u); }
  /* 6f9ac5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9ac7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6f9acb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9acc mov ecx, eax */ ecx = eax;
  /* 6f9ace call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9ad1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f9aceu); }
  /* 6f9ad1 fld dword ptr [esi + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x70u)));
  /* 6f9ad4 fchs  */ s0 = -s0;
  /* 6f9ad6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f9ad8 mov ecx, edi */ ecx = edi;
  /* 6f9ada fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f9ade mov dword ptr [esp + 0x14], 0x1d */ ST32((uint32_t)(esp + 0x14u), 0x1du);
  /* 6f9ae6 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f9aebu); f_689ba0(c); RC_CHECKRET(0x6f9aebu, 0x689ba0u, 0x6f9aebu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9ae6u); }
  /* 6f9aeb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9aed lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f9af1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9af2 mov ecx, eax */ ecx = eax;
  /* 6f9af4 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9af7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f9af4u); }
  /* 6f9af7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f9afb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9afc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f9b03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9b04 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9b07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f9a40u); RC_RETCHK(edi, 0x6f9a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20673);
  /* 6f9b10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f9b16 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f9b1a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9b1c push 0x8419df */ { uint32_t v = 0x8419dfu; esp -= 4; ST32(esp, v); }
  /* 6f9b21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9b22 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f9b26 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f9b2d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9b2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9b2f mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f9b33 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9b34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9b35 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f9b39 mov esi, ecx */ esi = ecx;
  /* 6f9b3b mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f9b3f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9b40 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f9b41 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9b42 mov ecx, esi */ ecx = esi;
  /* 6f9b44 call 0x6f9860 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20669)) { c->esp -= 4; ST32(c->esp, 0x6f9b49u); f_6f9860(c); RC_CHECKRET(0x6f9b49u, 0x6f9860u, 0x6f9b49u); } else rc_native(c, 0x6f9860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9b49 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9b4b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9b4c mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6f9b52 mov eax, esp */ eax = esp;
  /* 6f9b54 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f9b58 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9b5a mov ecx, esi */ ecx = esi;
  /* 6f9b5c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f9b64 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f9b69u); fi_6bd4c0(c); RC_CHECKRET(0x6f9b69u, 0x6bd4c0u, 0x6f9b69u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f9b69 mov ecx, eax */ ecx = eax;
  /* 6f9b6b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9b70u); f_6a3390(c); RC_CHECKRET(0x6f9b70u, 0x6a3390u, 0x6f9b70u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f9b70 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9b73 mov dword ptr [eax + 0x348], 0xc479c000 */ ST32((uint32_t)(eax + 0x348u), 0xc479c000u);
  /* 6f9b7d je 0x6f9bbf */ if (zf) { goto L_6f9bbf; }
  /* 6f9b7f mov edx, dword ptr [0x96e4a8] */ edx = LD32((uint32_t)(0x96e4a8u));
  /* 6f9b85 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9b87 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9b88 mov eax, esp */ eax = esp;
  /* 6f9b8a mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f9b8e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f9b90 mov ecx, esi */ ecx = esi;
  /* 6f9b92 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f9b9a call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f9b9fu); fi_6bd4c0(c); RC_CHECKRET(0x6f9b9fu, 0x6bd4c0u, 0x6f9b9fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f9b9f mov ecx, eax */ ecx = eax;
  /* 6f9ba1 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9ba6u); f_6a3390(c); RC_CHECKRET(0x6f9ba6u, 0x6a3390u, 0x6f9ba6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f9ba6 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 6f9ba9 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9bac je 0x6f9bb8 */ if (zf) { goto L_6f9bb8; }
  /* 6f9bae mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 6f9bb1 mov dword ptr [eax + 0x28], 4 */ ST32((uint32_t)(eax + 0x28u), 0x4u);
L_6f9bb8:
  /* 6f9bb8 or dword ptr [eax + 0x20], 0x400 */ { uint32_t A = (uint32_t)(eax + 0x20u); uint32_t a = LD32(A), b = 0x400u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_6f9bbf:
  /* 6f9bbf mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f9bc3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9bc4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f9bcb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9bcc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9bcf ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f9b10u); RC_RETCHK(edi, 0x6f9b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9be0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20674);
  /* 6f9be0 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9be3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f9be4 mov ebx, dword ptr [esp + 0x34] */ ebx = LD32((uint32_t)(esp + 0x34u));
  /* 6f9be8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f9be9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9bea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9beb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9bed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9bee mov edi, ecx */ edi = ecx;
  /* 6f9bf0 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6f9bf6 mov eax, esp */ eax = esp;
  /* 6f9bf8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9bfa mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 6f9bfd mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f9c01 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9c06u); f_6a3390(c); RC_CHECKRET(0x6f9c06u, 0x6a3390u, 0x6f9c06u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9c01u); }
  /* 6f9c06 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 6f9c09 mov esi, dword ptr [edx + 0x64] */ esi = LD32((uint32_t)(edx + 0x64u));
  /* 6f9c0c mov ebp, eax */ ebp = eax;
  /* 6f9c0e mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f9c11 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f9c14 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9c16 je 0x6f9c21 */ if (zf) { goto L_6f9c21; }
  /* 6f9c18 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9c1a mov ecx, esi */ ecx = esi;
  /* 6f9c1c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f9c21u); f_4db590(c); RC_CHECKRET(0x6f9c21u, 0x4db590u, 0x6f9c21u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9c1cu); }
L_6f9c21:
  /* 6f9c21 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f9c24 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6f9c27 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f9c2a fmul dword ptr [0x871bd8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 6f9c30 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f9c33 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f9c36 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9c39 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f9c3d fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f9c40 fmul dword ptr [0x871bd8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 6f9c46 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f9c4a fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f9c4d fmul dword ptr [0x871bd8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 6f9c53 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f9c57 je 0x6f9c62 */ if (zf) { goto L_6f9c62; }
  /* 6f9c59 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9c5b mov ecx, esi */ ecx = esi;
  /* 6f9c5d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f9c62u); f_4db590(c); RC_CHECKRET(0x6f9c62u, 0x4db590u, 0x6f9c62u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9c5du); }
L_6f9c62:
  /* 6f9c62 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f9c65 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f9c69 fadd dword ptr [eax + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6f9c6c add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f9c6f lea esi, [edi + 0x78] */ esi = (uint32_t)(edi + 0x78u);
  /* 6f9c72 mov edx, esi */ edx = esi;
  /* 6f9c74 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6f9c78 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f9c7c fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f9c7f fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f9c83 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f9c87 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f9c8b fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f9c8e mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f9c92 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6f9c94 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6f9c97 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f9c9b mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6f9c9f mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6f9ca2 mov ecx, dword ptr [ebp + 0x64] */ ecx = LD32((uint32_t)(ebp + 0x64u));
  /* 6f9ca5 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9ca7 mov dword ptr [edi + 0x74], ecx */ ST32((uint32_t)(edi + 0x74u), ecx);
  /* 6f9caa je 0x6f9dc5 */ if (zf) { goto L_6f9dc5; }
  /* 6f9cb0 call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6f9cb5u); f_601660(c); RC_CHECKRET(0x6f9cb5u, 0x601660u, 0x6f9cb5u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f9cb0u); }
  /* 6f9cb5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9cb7 je 0x6f9dc5 */ if (zf) { goto L_6f9dc5; }
  /* 6f9cbd add ebp, 0x6c */ { uint32_t a = ebp, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6f9cc0 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 6f9cc3 mov ecx, esi */ ecx = esi;
  /* 6f9cc5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f9cc7 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 6f9cca mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f9ccd mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 6f9cd0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f9cd3 mov ecx, dword ptr [edi + 0x7c] */ ecx = LD32((uint32_t)(edi + 0x7cu));
  /* 6f9cd6 mov edx, dword ptr [0x938538] */ edx = LD32((uint32_t)(0x938538u));
  /* 6f9cdc mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 6f9ce0 mov ecx, dword ptr [0x93853c] */ ecx = LD32((uint32_t)(0x93853cu));
  /* 6f9ce6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f9ce8 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6f9cec mov edx, dword ptr [0x938540] */ edx = LD32((uint32_t)(0x938540u));
  /* 6f9cf2 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6f9cf6 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6f9cfc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9cfd mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f9d01 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f9d05 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 6f9d09 mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 6f9d0f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9d10 call 0x52dff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8681)) { c->esp -= 4; ST32(c->esp, 0x6f9d15u); f_52dff0(c); RC_CHECKRET(0x6f9d15u, 0x52dff0u, 0x6f9d15u); } else rc_native(c, 0x52dff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f9d10u); }
  /* 6f9d15 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9d17 je 0x6f9db5 */ if (zf) { goto L_6f9db5; }
  /* 6f9d1d fld dword ptr [0x938538] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938538u)));
  /* 6f9d23 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6f9d29 fmul dword ptr [0x87ebc4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6f9d2f push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6f9d34 fld dword ptr [0x93853c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 6f9d3a lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6f9d3e fmul dword ptr [0x87ebc4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6f9d44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9d45 fld dword ptr [0x938540] */ s2 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 6f9d4b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6f9d4f fmul dword ptr [0x87ebc4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6f9d55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9d56 mov ecx, ebx */ ecx = ebx;
  /* 6f9d58 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s2); ;
  /* 6f9d5c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f9d5e fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 6f9d60 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 6f9d64 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6f9d67 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f9d6b fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6f9d6f fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6f9d72 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f9d76 mov ebp, dword ptr [edx + 0x1ac] */ ebp = LD32((uint32_t)(edx + 0x1acu));
  /* 6f9d7c call 0x687f80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6f9d81u); fi_687f80(c); RC_CHECKRET(0x6f9d81u, 0x687f80u, 0x6f9d81u); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9d7cu); }
  /* 6f9d81 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9d82 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 6f9d86 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f9d87 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 6f9d8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9d8c mov ecx, ebp */ ecx = ebp;
  /* 6f9d8e call 0x544430 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9059)) { c->esp -= 4; ST32(c->esp, 0x6f9d93u); f_544430(c); RC_CHECKRET(0x6f9d93u, 0x544430u, 0x6f9d93u); } else rc_native(c, 0x544430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x6f9d8eu); s0 = ST(0); FPOP(); }
  /* 6f9d93 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6f9d97 mov ecx, ebx */ ecx = ebx;
  /* 6f9d99 call 0x687f80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6f9d9eu); fi_687f80(c); RC_CHECKRET(0x6f9d9eu, 0x687f80u, 0x6f9d9eu); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9d99u); }
  /* 6f9d9e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9da0 mov ecx, eax */ ecx = eax;
  /* 6f9da2 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9da8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f9da2u); }
  /* 6f9da8 mov ecx, eax */ ecx = eax;
  /* 6f9daa call 0x4bcc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5423)) { c->esp -= 4; ST32(c->esp, 0x6f9dafu); f_4bcc50(c); RC_CHECKRET(0x6f9dafu, 0x4bcc50u, 0x6f9dafu); } else rc_native(c, 0x4bcc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6f9daau); s0 = ST(0); FPOP(); }
  /* 6f9daf fadd dword ptr [esp + 0x40] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 6f9db3 jmp 0x6f9db9 */ goto L_6f9db9;
L_6f9db5:
  /* 6f9db5 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
L_6f9db9:
  /* 6f9db9 fstp dword ptr [edi + 0x7c] */ STF32((uint32_t)(edi + 0x7cu), s0); ;
  /* 6f9dbc mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 6f9dbf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9dc0 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f9dc5u); f_6b4840(c); RC_CHECKRET(0x6f9dc5u, 0x6b4840u, 0x6f9dc5u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f9dc0u); }
L_6f9dc5:
  /* 6f9dc5 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 6f9dc9 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6f9dcd mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 6f9dd1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9dd2 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6f9dd6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9dd7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f9dd8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9dd9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f9dda mov ecx, edi */ ecx = edi;
  /* 6f9ddc call 0x6f9320 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20658)) { c->esp -= 4; ST32(c->esp, 0x6f9de1u); f_6f9320(c); RC_CHECKRET(0x6f9de1u, 0x6f9320u, 0x6f9de1u); } else rc_native(c, 0x6f9320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f9ddcu); }
  /* 6f9de1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9de2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9de3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f9de4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f9de5 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9de8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f9be0u); RC_RETCHK(ebp, 0x6f9be0u); RC_RETCHK(esi, 0x6f9be0u); RC_RETCHK(edi, 0x6f9be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20675);
  /* 6f9df0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9df3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9df4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9df5 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 6f9df9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9dfa lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6f9dfe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9dff mov esi, ecx */ esi = ecx;
  /* 6f9e01 call 0x6f93e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20660)) { c->esp -= 4; ST32(c->esp, 0x6f9e06u); f_6f93e0(c); RC_CHECKRET(0x6f9e06u, 0x6f93e0u, 0x6f9e06u); } else rc_native(c, 0x6f93e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9e06 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f9e0a cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9e0d je 0x6f9e14 */ if (zf) { goto L_6f9e14; }
  /* 6f9e0f cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9e12 jne 0x6f9e4e */ if (!zf) { goto L_6f9e4e; }
L_6f9e14:
  /* 6f9e14 mov ecx, dword ptr [esi + 0x74] */ ecx = LD32((uint32_t)(esi + 0x74u));
  /* 6f9e17 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9e19 je 0x6f9e24 */ if (zf) { goto L_6f9e24; }
  /* 6f9e1b call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6f9e20u); f_601660(c); RC_CHECKRET(0x6f9e20u, 0x601660u, 0x6f9e20u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9e20 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f9e22 jne 0x6f9e4e */ if (!zf) { goto L_6f9e4e; }
L_6f9e24:
  /* 6f9e24 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f9e26 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6f9e28 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9e29 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6f9e2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9e2e mov ecx, esi */ ecx = esi;
  /* 6f9e30 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9e33u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f9e33 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f9e35 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6f9e39 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f9e3c mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6f9e40 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6f9e43 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f9e47 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6f9e4a mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
L_6f9e4e:
  /* 6f9e4e mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 6f9e52 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6f9e56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9e57 mov ecx, esi */ ecx = esi;
  /* 6f9e59 call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6f9e5eu); fi_401980(c); RC_CHECKRET(0x6f9e5eu, 0x401980u, 0x6f9e5eu); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f9e5e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9e5f mov eax, esi */ eax = esi;
  /* 6f9e61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9e62 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9e65 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f9df0u); RC_RETCHK(ebp, 0x6f9df0u); RC_RETCHK(esi, 0x6f9df0u); RC_RETCHK(edi, 0x6f9df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9e70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20676);
  /* 6f9e70 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9e73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9e74 mov esi, ecx */ esi = ecx;
  /* 6f9e76 mov ecx, dword ptr [0x96db30] */ ecx = LD32((uint32_t)(0x96db30u));
  /* 6f9e7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f9e7d lea edi, [esi + 0x68] */ edi = (uint32_t)(esi + 0x68u);
  /* 6f9e80 mov eax, edi */ eax = edi;
  /* 6f9e82 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9e84 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6f9e8a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f9e8d mov ecx, dword ptr [0x96db38] */ ecx = LD32((uint32_t)(0x96db38u));
  /* 6f9e93 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f9e95 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6f9e98 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6f9e9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9e9d mov ecx, esi */ ecx = esi;
  /* 6f9e9f call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9ea2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f9e9fu); }
  /* 6f9ea2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9ea4 je 0x6f9f07 */ if (zf) { goto L_6f9f07; }
  /* 6f9ea6 mov ecx, esi */ ecx = esi;
  /* 6f9ea8 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f9eadu); fi_6bd4b0(c); RC_CHECKRET(0x6f9eadu, 0x6bd4b0u, 0x6f9eadu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9ea8u); }
  /* 6f9ead mov esi, eax */ esi = eax;
  /* 6f9eaf mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f9eb2 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f9eb5 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f9eb8 je 0x6f9ec3 */ if (zf) { goto L_6f9ec3; }
  /* 6f9eba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9ebc mov ecx, esi */ ecx = esi;
  /* 6f9ebe call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f9ec3u); f_4db590(c); RC_CHECKRET(0x6f9ec3u, 0x4db590u, 0x6f9ec3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f9ebeu); }
L_6f9ec3:
  /* 6f9ec3 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f9ec6 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f9eca fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6f9ecd add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f9ed0 mov edx, edi */ edx = edi;
  /* 6f9ed2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6f9ed6 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f9eda fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f9edd fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f9ee1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f9ee5 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f9ee9 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f9eec mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f9ef0 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6f9ef2 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6f9ef5 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f9ef9 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f9efd mov ecx, edi */ ecx = edi;
  /* 6f9eff mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6f9f02 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f9f07u); f_4016c0(c); RC_CHECKRET(0x6f9f07u, 0x4016c0u, 0x6f9f07u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9f02u); }
L_6f9f07:
  /* 6f9f07 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f9f08 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9f09 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9f0c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f9e70u); RC_RETCHK(edi, 0x6f9e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20677);
  /* 6f9f10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f9f12 push 0x8419f1 */ { uint32_t v = 0x8419f1u; esp -= 4; ST32(esp, v); }
  /* 6f9f17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f9f1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9f1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f9f25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9f26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9f27 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f9f29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9f2a mov esi, ecx */ esi = ecx;
  /* 6f9f2c mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6f9f32 mov eax, esp */ eax = esp;
  /* 6f9f34 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f9f38 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f9f3a mov ecx, esi */ ecx = esi;
  /* 6f9f3c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f9f44 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f9f49u); fi_6bd4c0(c); RC_CHECKRET(0x6f9f49u, 0x6bd4c0u, 0x6f9f49u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f9f49 mov ecx, eax */ ecx = eax;
  /* 6f9f4b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f9f50u); f_6a3390(c); RC_CHECKRET(0x6f9f50u, 0x6a3390u, 0x6f9f50u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f9f50 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6f9f54 add esi, 0x78 */ { uint32_t a = esi, b = 0x78u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6f9f57 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f9f59 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6f9f5b mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6f9f5e mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6f9f61 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f9f64 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f9f68 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6f9f6b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f9f6d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f9f74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f9f75 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f9f78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f9f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f9f80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20678);
  /* 6f9f80 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f9f84 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f9f88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f9f89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9f8a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f9f8e mov esi, ecx */ esi = ecx;
  /* 6f9f90 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f9f94 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9f95 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f9f99 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f9f9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f9f9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9f9c mov ecx, esi */ ecx = esi;
  /* 6f9f9e call 0x6a95e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(17926)) { c->esp -= 4; ST32(c->esp, 0x6f9fa3u); f_6a95e0(c); RC_CHECKRET(0x6f9fa3u, 0x6a95e0u, 0x6f9fa3u); } else rc_native(c, 0x6a95e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f9f9eu); }
  /* 6f9fa3 mov ecx, esi */ ecx = esi;
  /* 6f9fa5 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f9faau); fi_6bd4b0(c); RC_CHECKRET(0x6f9faau, 0x6bd4b0u, 0x6f9faau); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9fa5u); }
  /* 6f9faa mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9fac mov ecx, eax */ ecx = eax;
  /* 6f9fae call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9fb4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f9faeu); }
  /* 6f9fb4 mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6f9fba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f9fbc lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6f9fc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9fc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f9fc2 mov dword ptr [esi + 0x138], eax */ ST32((uint32_t)(esi + 0x138u), eax);
  /* 6f9fc8 mov edx, dword ptr [0x96e55c] */ edx = LD32((uint32_t)(0x96e55cu));
  /* 6f9fce mov eax, esp */ eax = esp;
  /* 6f9fd0 mov dword ptr [esp + 0x24], 0x40400000 */ ST32((uint32_t)(esp + 0x24u), 0x40400000u);
  /* 6f9fd8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f9fda mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f9fdd mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f9fe1 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f9fe6u); f_6cdf10(c); RC_CHECKRET(0x6f9fe6u, 0x6cdf10u, 0x6f9fe6u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f9fe1u); s0 = ST(0); FPOP(); }
  /* 6f9fe6 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f9fea mov ecx, esi */ ecx = esi;
  /* 6f9fec call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f9ff1u); fi_6bd4b0(c); RC_CHECKRET(0x6f9ff1u, 0x6bd4b0u, 0x6f9ff1u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f9fecu); }
  /* 6f9ff1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f9ff3 mov ecx, eax */ ecx = eax;
  /* 6f9ff5 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f9ffbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f9ff5u); }
  /* 6f9ffb mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f9fff mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6fa005 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa006 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f9f80u); RC_RETCHK(edi, 0x6f9f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20679);
  /* 6fa010 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fa014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa015 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa016 mov esi, ecx */ esi = ecx;
  /* 6fa018 call 0x472430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3453)) { c->esp -= 4; ST32(c->esp, 0x6fa01du); f_472430(c); RC_CHECKRET(0x6fa01du, 0x472430u, 0x6fa01du); } else rc_native(c, 0x472430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fa01d mov ecx, esi */ ecx = esi;
  /* 6fa01f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fa024u); fi_6bd4b0(c); RC_CHECKRET(0x6fa024u, 0x6bd4b0u, 0x6fa024u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa024 mov ecx, dword ptr [esi + 0x138] */ ecx = LD32((uint32_t)(esi + 0x138u));
  /* 6fa02a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fa02c mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fa030 mov ecx, eax */ ecx = eax;
  /* 6fa032 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa038u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fa038 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fa03c mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6fa042 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa043 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fa010u); RC_RETCHK(ebp, 0x6fa010u); RC_RETCHK(esi, 0x6fa010u); RC_RETCHK(edi, 0x6fa010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

