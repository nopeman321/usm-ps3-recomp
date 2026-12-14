#include "recomp.h"
#include "leaves.h"

void f_50cd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7480);
  /* 50cd10 lea eax, [ecx + 0x58] */ eax = (uint32_t)(ecx + 0x58u);
  /* 50cd13 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50cd10u); RC_RETCHK(edx, 0x50cd10u); RC_RETCHK(ebx, 0x50cd10u); RC_RETCHK(ebp, 0x50cd10u); RC_RETCHK(esi, 0x50cd10u); RC_RETCHK(edi, 0x50cd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50cd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7481);
  /* 50cd20 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50cd20u); RC_RETCHK(ecx, 0x50cd20u); RC_RETCHK(edx, 0x50cd20u); RC_RETCHK(ebx, 0x50cd20u); RC_RETCHK(ebp, 0x50cd20u); RC_RETCHK(esi, 0x50cd20u); RC_RETCHK(edi, 0x50cd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50cd30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7482);
  /* 50cd30 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50cd33 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50cd34 mov ebx, ecx */ ebx = ecx;
  /* 50cd36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cd37 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 50cd3b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50cd3c lea edi, [ebx + 0x74] */ edi = (uint32_t)(ebx + 0x74u);
  /* 50cd3f mov ecx, 0x1e */ ecx = 0x1eu;
  /* 50cd44 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 50cd46 fld dword ptr [ebx + 0xe0] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0xe0u)));
  /* 50cd4c fadd dword ptr [ebx + 0xd4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebx + 0xd4u));
  /* 50cd52 fld dword ptr [ebx + 0xe4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0xe4u)));
  /* 50cd58 fadd dword ptr [ebx + 0xd8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ebx + 0xd8u));
  /* 50cd5e fld dword ptr [ebx + 0xe8] */ s2 = ((rc_ff)LDF32((uint32_t)(ebx + 0xe8u)));
  /* 50cd64 fadd dword ptr [ebx + 0xdc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ebx + 0xdcu));
  /* 50cd6a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 50cd6e fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 50cd70 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 50cd76 lea ecx, [ebx + 0x58] */ ecx = (uint32_t)(ebx + 0x58u);
  /* 50cd79 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 50cd7d fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 50cd83 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 50cd87 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 50cd8b fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 50cd91 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 50cd95 fld dword ptr [ebx + 0xe0] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0xe0u)));
  /* 50cd9b fsub dword ptr [ebx + 0xd4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0xd4u));
  /* 50cda1 fld dword ptr [ebx + 0xe4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0xe4u)));
  /* 50cda7 fsub dword ptr [ebx + 0xd8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0xd8u));
  /* 50cdad fld dword ptr [ebx + 0xe8] */ s2 = ((rc_ff)LDF32((uint32_t)(ebx + 0xe8u)));
  /* 50cdb3 fsub dword ptr [ebx + 0xdc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0xdcu));
  /* 50cdb9 fld st(0) */ s3 = (s2);
  /* 50cdbb fmul st(1) */ s3 = s3 * s2;
  /* 50cdbd fld st(2) */ s4 = (s1);
  /* 50cdbf fmul st(3) */ s4 = s4 * s1;
  /* 50cdc1 faddp st(1) */ s3 = s3 + s4; ;
  /* 50cdc3 fld st(3) */ s4 = (s0);
  /* 50cdc5 fmul st(4) */ s4 = s4 * s0;
  /* 50cdc7 faddp st(1) */ s3 = s3 + s4; ;
  /* 50cdc9 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 50cdcb fstp st(3) */ s0 = s3; ;
  /* 50cdcd fstp st(0) */ s2 = s2; ;
  /* 50cdcf fstp st(0) */ s1 = s1; ;
  /* 50cdd1 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 50cdd7 fstp dword ptr [ebx + 0x48] */ STF32((uint32_t)(ebx + 0x48u), s0); ;
  /* 50cdda call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50cddfu); f_601580(c); RC_CHECKRET(0x50cddfu, 0x601580u, 0x50cddfu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50cddau); }
  /* 50cddf mov esi, eax */ esi = eax;
  /* 50cde1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50cde3 je 0x50ce2d */ if (zf) { goto L_50ce2d; }
  /* 50cde5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 50cde9 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50cded lea eax, [ebx + 0x5c] */ eax = (uint32_t)(ebx + 0x5cu);
  /* 50cdf0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50cdf2 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50cdf6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50cdf9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50cdfc mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 50cdff shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50ce02 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ce05 je 0x50ce10 */ if (zf) { goto L_50ce10; }
  /* 50ce07 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50ce09 mov ecx, esi */ ecx = esi;
  /* 50ce0b call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50ce10u); f_4db590(c); RC_CHECKRET(0x50ce10u, 0x4db590u, 0x50ce10u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50ce0bu); }
L_50ce10:
  /* 50ce10 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50ce13 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50ce17 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 50ce1a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ce1d fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50ce21 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 50ce24 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 50ce28 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 50ce2b jmp 0x50ce42 */ goto L_50ce42;
L_50ce2d:
  /* 50ce2d fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50ce31 fsub dword ptr [ebx + 0x5c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x5cu));
  /* 50ce34 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50ce38 fsub dword ptr [ebx + 0x60] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x60u));
  /* 50ce3b fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 50ce3f fsub dword ptr [ebx + 0x64] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x64u));
L_50ce42:
  /* 50ce42 fld st(0) */ s3 = (s2);
  /* 50ce44 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50ce45 fmul st(1) */ s3 = s3 * s2;
  /* 50ce47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ce48 fld st(2) */ s4 = (s1);
  /* 50ce4a fmul st(3) */ s4 = s4 * s1;
  /* 50ce4c faddp st(1) */ s3 = s3 + s4; ;
  /* 50ce4e fld st(3) */ s4 = (s0);
  /* 50ce50 fmul st(4) */ s4 = s4 * s0;
  /* 50ce52 faddp st(1) */ s3 = s3 + s4; ;
  /* 50ce54 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 50ce56 fstp st(3) */ s0 = s3; ;
  /* 50ce58 fstp st(0) */ s2 = s2; ;
  /* 50ce5a fstp st(0) */ s1 = s1; ;
  /* 50ce5c fadd dword ptr [ebx + 0x48] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebx + 0x48u));
  /* 50ce5f fstp dword ptr [ebx + 0x48] */ STF32((uint32_t)(ebx + 0x48u), s0); ;
  /* 50ce62 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50ce63 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ce66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50cd30u); RC_RETCHK(esi, 0x50cd30u); RC_RETCHK(edi, 0x50cd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50ce70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7483);
  /* 50ce70 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ce73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ce74 mov esi, ecx */ esi = ecx;
  /* 50ce76 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50ce77 lea ecx, [esi + 0x58] */ ecx = (uint32_t)(esi + 0x58u);
  /* 50ce7a call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50ce7fu); f_601580(c); RC_CHECKRET(0x50ce7fu, 0x601580u, 0x50ce7fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50ce7au); }
  /* 50ce7f mov edi, eax */ edi = eax;
  /* 50ce81 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ce83 je 0x50ced9 */ if (zf) { goto L_50ced9; }
  /* 50ce85 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 50ce88 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50ce8b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ce8d je 0x50ce98 */ if (zf) { goto L_50ce98; }
  /* 50ce8f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50ce91 mov ecx, edi */ ecx = edi;
  /* 50ce93 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50ce98u); f_4db590(c); RC_CHECKRET(0x50ce98u, 0x4db590u, 0x50ce98u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50ce93u); }
L_50ce98:
  /* 50ce98 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 50ce9b fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 50ce9e add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cea1 fadd dword ptr [esi + 0x5c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x5cu));
  /* 50cea4 add esi, 0x68 */ { uint32_t a = esi, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50cea7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50cea8 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 50ceac mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50ceb0 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 50ceb3 fadd dword ptr [esi - 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xfffffff8u));
  /* 50ceb6 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 50ceba mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50cebe fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 50cec1 fadd dword ptr [esi - 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xfffffffcu));
  /* 50cec4 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 50cec6 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 50cec9 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 50cecd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50ced1 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 50ced4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ced5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ced8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50ce70u); RC_RETCHK(edi, 0x50ce70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ced9:
  /* 50ced9 lea ecx, [esi + 0x5c] */ ecx = (uint32_t)(esi + 0x5cu);
  /* 50cedc mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50cede mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50cee1 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50cee4 add esi, 0x68 */ { uint32_t a = esi, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50cee7 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 50cee9 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 50ceec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50ceed mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 50cef0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cef1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50cef4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50ce70u); RC_RETCHK(edi, 0x50ce70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50cf00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7484);
  /* 50cf00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cf01 mov esi, ecx */ esi = ecx;
  /* 50cf03 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50cf04 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 50cf08 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 50cf0a xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50cf0c fsub dword ptr [esi + 0x68] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x68u));
  /* 50cf0f fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 50cf12 fsub dword ptr [esi + 0x6c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x6cu));
  /* 50cf15 fld dword ptr [edi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 50cf18 fsub dword ptr [esi + 0x70] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x70u));
  /* 50cf1b fld dword ptr [esi + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x48u)));
  /* 50cf1e fld st(1) */ s4 = (s2);
  /* 50cf20 fmul st(2) */ s4 = s4 * s2;
  /* 50cf22 fld st(4) */ s5 = (s0);
  /* 50cf24 fmul st(5) */ s5 = s5 * s0;
  /* 50cf26 faddp st(1) */ s4 = s4 + s5; ;
  /* 50cf28 fld st(3) */ s5 = (s1);
  /* 50cf2a fmul st(4) */ s5 = s5 * s1;
  /* 50cf2c faddp st(1) */ s4 = s4 + s5; ;
  /* 50cf2e fld st(1) */ s5 = (s3);
  /* 50cf30 fmul st(2) */ s5 = s5 * s3;
  /* 50cf32 fcompp  */ FCMP(s5, s4); ; ;
  /* 50cf34 fstp st(0) */ s3 = s3; ;
  /* 50cf36 fstp st(0) */ s2 = s2; ;
  /* 50cf38 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 50cf3a fstp st(0) */ s1 = s1; ;
  /* 50cf3c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cf3f fstp st(0) */ s0 = s0; ;
  /* 50cf41 jne 0x50cf8b */ if (!zf) { goto L_50cf8b; }
  /* 50cf43 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50cf44 lea ecx, [esi + 0x58] */ ecx = (uint32_t)(esi + 0x58u);
  /* 50cf47 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50cf4cu); f_601580(c); RC_CHECKRET(0x50cf4cu, 0x601580u, 0x50cf4cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50cf47u); }
  /* 50cf4c mov ebx, eax */ ebx = eax;
  /* 50cf4e test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50cf50 je 0x50cf78 */ if (zf) { goto L_50cf78; }
  /* 50cf52 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 50cf55 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50cf58 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cf5a je 0x50cf65 */ if (zf) { goto L_50cf65; }
  /* 50cf5c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50cf5e mov ecx, ebx */ ecx = ebx;
  /* 50cf60 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50cf65u); f_4db590(c); RC_CHECKRET(0x50cf65u, 0x4db590u, 0x50cf65u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50cf60u); }
L_50cf65:
  /* 50cf65 mov ebx, dword ptr [ebx + 0x14] */ ebx = LD32((uint32_t)(ebx + 0x14u));
  /* 50cf68 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50cf69 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50cf6a lea ecx, [esi + 0x74] */ ecx = (uint32_t)(esi + 0x74u);
  /* 50cf6d call 0x55ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9364)) { c->esp -= 4; ST32(c->esp, 0x50cf72u); f_55ee20(c); RC_CHECKRET(0x50cf72u, 0x55ee20u, 0x50cf72u); } else rc_native(c, 0x55ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50cf6du); }
  /* 50cf72 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50cf73 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50cf74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cf75 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50cf00u); RC_RETCHK(edi, 0x50cf00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50cf78:
  /* 50cf78 lea ecx, [esi + 0x5c] */ ecx = (uint32_t)(esi + 0x5cu);
  /* 50cf7b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50cf7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50cf7d lea ecx, [esi + 0x74] */ ecx = (uint32_t)(esi + 0x74u);
  /* 50cf80 call 0x55edb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9363)) { c->esp -= 4; ST32(c->esp, 0x50cf85u); f_55edb0(c); RC_CHECKRET(0x50cf85u, 0x55edb0u, 0x50cf85u); } else rc_native(c, 0x55edb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50cf80u); }
  /* 50cf85 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50cf86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50cf87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cf88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50cf00u); RC_RETCHK(edi, 0x50cf00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50cf8b:
  /* 50cf8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50cf8c mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 50cf8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cf8f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50cf00u); RC_RETCHK(edi, 0x50cf00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50cfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7485);
  /* 50cfa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cfa1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50cfa2 mov edi, ecx */ edi = ecx;
  /* 50cfa4 lea ecx, [edi + 0x58] */ ecx = (uint32_t)(edi + 0x58u);
  /* 50cfa7 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50cfacu); f_601580(c); RC_CHECKRET(0x50cfacu, 0x601580u, 0x50cfacu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50cfac mov esi, eax */ esi = eax;
  /* 50cfae test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50cfb0 je 0x50cfce */ if (zf) { goto L_50cfce; }
  /* 50cfb2 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50cfb5 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50cfb8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50cfba je 0x50cfc5 */ if (zf) { goto L_50cfc5; }
  /* 50cfbc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50cfbe mov ecx, esi */ ecx = esi;
  /* 50cfc0 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50cfc5u); f_4db590(c); RC_CHECKRET(0x50cfc5u, 0x4db590u, 0x50cfc5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50cfc5:
  /* 50cfc5 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50cfc8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50cfc9 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50cfcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cfcd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50cfa0u); RC_RETCHK(edi, 0x50cfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50cfce:
  /* 50cfce lea eax, [edi + 0x5c] */ eax = (uint32_t)(edi + 0x5cu);
  /* 50cfd1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50cfd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50cfd3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50cfa0u); RC_RETCHK(edi, 0x50cfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50cfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7486);
  /* 50cfe0 add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50cfe3 jmp 0x601580 */ SYNC_OUT; rc_tail(c, 0x601580u); return;
}

void f_50cff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7487);
  /* 50cff0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50cff1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50cff2 mov edi, ecx */ edi = ecx;
  /* 50cff4 lea ecx, [edi + 0x58] */ ecx = (uint32_t)(edi + 0x58u);
  /* 50cff7 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50cffcu); f_601580(c); RC_CHECKRET(0x50cffcu, 0x601580u, 0x50cffcu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50cffc mov esi, eax */ esi = eax;
  /* 50cffe test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d000 je 0x50d01d */ if (zf) { goto L_50d01d; }
  /* 50d002 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50d005 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50d008 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d00a je 0x50d015 */ if (zf) { goto L_50d015; }
  /* 50d00c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50d00e mov ecx, esi */ ecx = esi;
  /* 50d010 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50d015u); f_4db590(c); RC_CHECKRET(0x50d015u, 0x4db590u, 0x50d015u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50d015:
  /* 50d015 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50d018 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50d01b jmp 0x50d020 */ goto L_50d020;
L_50d01d:
  /* 50d01d lea eax, [edi + 0x5c] */ eax = (uint32_t)(edi + 0x5cu);
L_50d020:
  /* 50d020 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50d022 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 50d026 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50d028 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50d02b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50d02e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50d031 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50d035 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50d038 mov ecx, dword ptr [edi + 0x48] */ ecx = LD32((uint32_t)(edi + 0x48u));
  /* 50d03b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d03c mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 50d03e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50d040 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d041 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50cff0u); RC_RETCHK(edi, 0x50cff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50d050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7488);
  /* 50d050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d051 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d052 mov edi, ecx */ edi = ecx;
  /* 50d054 lea ecx, [edi + 0x58] */ ecx = (uint32_t)(edi + 0x58u);
  /* 50d057 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50d05cu); f_601580(c); RC_CHECKRET(0x50d05cu, 0x601580u, 0x50d05cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50d05c mov esi, eax */ esi = eax;
  /* 50d05e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d060 je 0x50d09f */ if (zf) { goto L_50d09f; }
  /* 50d062 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50d065 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50d068 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d06a je 0x50d075 */ if (zf) { goto L_50d075; }
  /* 50d06c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50d06e mov ecx, esi */ ecx = esi;
  /* 50d070 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50d075u); f_4db590(c); RC_CHECKRET(0x50d075u, 0x4db590u, 0x50d075u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50d075:
  /* 50d075 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 50d078 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50d07c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50d07f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50d081 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50d083 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50d086 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 50d089 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50d08c mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 50d090 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 50d093 mov edx, dword ptr [edi + 0x48] */ edx = LD32((uint32_t)(edi + 0x48u));
  /* 50d096 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d097 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 50d099 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50d09b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d09c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50d050u); RC_RETCHK(edi, 0x50d050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50d09f:
  /* 50d09f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d0a0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50d0a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d0a3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50d050u); RC_RETCHK(edi, 0x50d050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50d0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7489);
  /* 50d0b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50d0b0u); RC_RETCHK(ecx, 0x50d0b0u); RC_RETCHK(edx, 0x50d0b0u); RC_RETCHK(ebx, 0x50d0b0u); RC_RETCHK(ebp, 0x50d0b0u); RC_RETCHK(esi, 0x50d0b0u); RC_RETCHK(edi, 0x50d0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7490);
  /* 50d0c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d0c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d0c2 mov edi, ecx */ edi = ecx;
  /* 50d0c4 lea ecx, [edi + 0x58] */ ecx = (uint32_t)(edi + 0x58u);
  /* 50d0c7 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50d0ccu); f_601580(c); RC_CHECKRET(0x50d0ccu, 0x601580u, 0x50d0ccu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50d0cc mov esi, eax */ esi = eax;
  /* 50d0ce test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d0d0 je 0x50d0fe */ if (zf) { goto L_50d0fe; }
  /* 50d0d2 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50d0d5 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50d0d8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d0da je 0x50d0e5 */ if (zf) { goto L_50d0e5; }
  /* 50d0dc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50d0de mov ecx, esi */ ecx = esi;
  /* 50d0e0 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50d0e5u); f_4db590(c); RC_CHECKRET(0x50d0e5u, 0x4db590u, 0x50d0e5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50d0e5:
  /* 50d0e5 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 50d0e8 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50d0eb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50d0ed add edi, 0x5c */ { uint32_t a = edi, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50d0f0 mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 50d0f2 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50d0f5 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 50d0f8 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50d0fb mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
L_50d0fe:
  /* 50d0fe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d0ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d100 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50d0c0u); RC_RETCHK(edi, 0x50d0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50d110(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7491);
  /* 50d110 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50d114 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 50d116 fsub dword ptr [ecx + 0x5c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x5cu));
  /* 50d119 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 50d11c fsub dword ptr [ecx + 0x60] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x60u));
  /* 50d11f fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 50d122 fsub dword ptr [ecx + 0x64] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x64u));
  /* 50d125 fld dword ptr [ecx + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 50d128 fld st(1) */ s4 = (s2);
  /* 50d12a fmul st(2) */ s4 = s4 * s2;
  /* 50d12c fld st(4) */ s5 = (s0);
  /* 50d12e fmul st(5) */ s5 = s5 * s0;
  /* 50d130 faddp st(1) */ s4 = s4 + s5; ;
  /* 50d132 fld st(3) */ s5 = (s1);
  /* 50d134 fmul st(4) */ s5 = s5 * s1;
  /* 50d136 faddp st(1) */ s4 = s4 + s5; ;
  /* 50d138 fld st(1) */ s5 = (s3);
  /* 50d13a fmul st(2) */ s5 = s5 * s3;
  /* 50d13c fcompp  */ FCMP(s5, s4); ; ;
  /* 50d13e fstp st(0) */ s3 = s3; ;
  /* 50d140 fstp st(0) */ s2 = s2; ;
  /* 50d142 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 50d144 fstp st(0) */ s1 = s1; ;
  /* 50d146 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d149 fstp st(0) */ s0 = s0; ;
  /* 50d14b jne 0x50d155 */ if (!zf) { goto L_50d155; }
  /* 50d14d mov eax, 1 */ eax = 0x1u;
  /* 50d152 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50d110u); RC_RETCHK(edx, 0x50d110u); RC_RETCHK(ebx, 0x50d110u); RC_RETCHK(ebp, 0x50d110u); RC_RETCHK(esi, 0x50d110u); RC_RETCHK(edi, 0x50d110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50d155:
  /* 50d155 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50d157 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50d110u); RC_RETCHK(edx, 0x50d110u); RC_RETCHK(ebx, 0x50d110u); RC_RETCHK(ebp, 0x50d110u); RC_RETCHK(esi, 0x50d110u); RC_RETCHK(edi, 0x50d110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7492);
  /* 50d160 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d161 add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50d164 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50d169u); f_601580(c); RC_CHECKRET(0x50d169u, 0x601580u, 0x50d169u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50d169 mov esi, eax */ esi = eax;
  /* 50d16b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d16d je 0x50d18a */ if (zf) { goto L_50d18a; }
  /* 50d16f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50d172 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50d175 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d177 je 0x50d182 */ if (zf) { goto L_50d182; }
  /* 50d179 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50d17b mov ecx, esi */ ecx = esi;
  /* 50d17d call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50d182u); f_4db590(c); RC_CHECKRET(0x50d182u, 0x4db590u, 0x50d182u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50d182:
  /* 50d182 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 50d185 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50d188 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d189 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50d160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50d18a:
  /* 50d18a mov eax, 0x95c974 */ eax = 0x95c974u;
  /* 50d18f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d190 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50d160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50d1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7493);
  /* 50d1a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d1a1 lea esi, [ecx + 0x58] */ esi = (uint32_t)(ecx + 0x58u);
  /* 50d1a4 mov ecx, esi */ ecx = esi;
  /* 50d1a6 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x50d1abu); f_601580(c); RC_CHECKRET(0x50d1abu, 0x601580u, 0x50d1abu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50d1ab test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d1ad jne 0x50d1b1 */ if (!zf) { goto L_50d1b1; }
  /* 50d1af mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_50d1b1:
  /* 50d1b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d1b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50d1a0u); RC_RETCHK(ebp, 0x50d1a0u); RC_RETCHK(esi, 0x50d1a0u); RC_RETCHK(edi, 0x50d1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50d1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7494);
  /* 50d1c0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 50d1c4 lea eax, [ecx + 0x58] */ eax = (uint32_t)(ecx + 0x58u);
  /* 50d1c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d1c8 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 50d1ca mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 50d1cc mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 50d1cf mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 50d1d2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50d1d5 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50d1d8 mov ecx, dword ptr [ecx + 0x48] */ ecx = LD32((uint32_t)(ecx + 0x48u));
  /* 50d1db mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50d1df mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 50d1e1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50d1e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d1e4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50d1c0u); RC_RETCHK(ebp, 0x50d1c0u); RC_RETCHK(esi, 0x50d1c0u); RC_RETCHK(edi, 0x50d1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_50d1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7495);
  /* 50d1f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50d1f4 mov eax, dword ptr [ecx + eax*4 + 0x234] */ eax = LD32((uint32_t)(ecx + eax*4 + 0x234u));
  /* 50d1fb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50d1f0u); RC_RETCHK(edx, 0x50d1f0u); RC_RETCHK(ebx, 0x50d1f0u); RC_RETCHK(ebp, 0x50d1f0u); RC_RETCHK(esi, 0x50d1f0u); RC_RETCHK(edi, 0x50d1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7496);
  /* 50d200 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50d204 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 50d208 mov dword ptr [ecx + edx*4 + 0x234], eax */ ST32((uint32_t)(ecx + edx*4 + 0x234u), eax);
  /* 50d20f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x50d200u); RC_RETCHK(ebx, 0x50d200u); RC_RETCHK(ebp, 0x50d200u); RC_RETCHK(esi, 0x50d200u); RC_RETCHK(edi, 0x50d200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50d220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7497);
  /* 50d220 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d223 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50d225 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50d227 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 50d22b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50d22c mov eax, dword ptr [0x960064] */ eax = LD32((uint32_t)(0x960064u));
  /* 50d231 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50d233 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 50d237 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50d238 mov ecx, dword ptr [0x960060] */ ecx = LD32((uint32_t)(0x960060u));
  /* 50d23e lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 50d242 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50d243 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 50d247 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50d248 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 50d24c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50d24d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50d24e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50d24f mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 50d257 call 0x5c4dd0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x50d25cu); f_5c4dd0(c); RC_CHECKRET(0x50d25cu, 0x5c4dd0u, 0x50d25cu); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50d25c add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d25f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d261 je 0x50d276 */ if (zf) { goto L_50d276; }
  /* 50d263 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 50d267 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d269 je 0x50d270 */ if (zf) { goto L_50d270; }
  /* 50d26b cmp eax, dword ptr [esp] */ { uint32_t a = eax, b = LD32((uint32_t)(esp)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d26e je 0x50d276 */ if (zf) { goto L_50d276; }
L_50d270:
  /* 50d270 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50d272 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d275 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50d220u); RC_RETCHK(ebp, 0x50d220u); RC_RETCHK(esi, 0x50d220u); RC_RETCHK(edi, 0x50d220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50d276:
  /* 50d276 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50d278 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d27b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50d220u); RC_RETCHK(ebp, 0x50d220u); RC_RETCHK(esi, 0x50d220u); RC_RETCHK(edi, 0x50d220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50d280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7498);
  /* 50d280 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d280u); RC_RETCHK(ecx, 0x50d280u); RC_RETCHK(edx, 0x50d280u); RC_RETCHK(ebx, 0x50d280u); RC_RETCHK(ebp, 0x50d280u); RC_RETCHK(esi, 0x50d280u); RC_RETCHK(edi, 0x50d280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7499);
  /* 50d290 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50d290u); RC_RETCHK(ecx, 0x50d290u); RC_RETCHK(edx, 0x50d290u); RC_RETCHK(ebx, 0x50d290u); RC_RETCHK(ebp, 0x50d290u); RC_RETCHK(esi, 0x50d290u); RC_RETCHK(edi, 0x50d290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7500);
  /* 50d2a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d2a0u); RC_RETCHK(ecx, 0x50d2a0u); RC_RETCHK(edx, 0x50d2a0u); RC_RETCHK(ebx, 0x50d2a0u); RC_RETCHK(ebp, 0x50d2a0u); RC_RETCHK(esi, 0x50d2a0u); RC_RETCHK(edi, 0x50d2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50d2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7501);
  /* 50d2b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d2b1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 50d2b5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d2b7 je 0x50d2fc */ if (zf) { goto L_50d2fc; }
  /* 50d2b9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50d2bc test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d2be jns 0x50d2c9 */ if (!sf) { goto L_50d2c9; }
  /* 50d2c0 mov ecx, esi */ ecx = esi;
  /* 50d2c2 call 0x4c0090 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5581)) { c->esp -= 4; ST32(c->esp, 0x50d2c7u); f_4c0090(c); RC_CHECKRET(0x50d2c7u, 0x4c0090u, 0x50d2c7u); } else rc_native(c, 0x4c0090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50d2c7 jmp 0x50d2d5 */ goto L_50d2d5;
L_50d2c9:
  /* 50d2c9 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 50d2cc cmp eax, dword ptr [0x95a6d0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x95a6d0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d2d2 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
L_50d2d5:
  /* 50d2d5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d2d7 je 0x50d302 */ if (zf) { goto L_50d302; }
  /* 50d2d9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50d2db mov ecx, esi */ ecx = esi;
  /* 50d2dd call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d2e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50d2e0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d2e2 je 0x50d2f1 */ if (zf) { goto L_50d2f1; }
  /* 50d2e4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50d2e6 mov ecx, esi */ ecx = esi;
  /* 50d2e8 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d2ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50d2eb test byte ptr [eax + 0x4c], 1 */ { uint32_t A = (uint32_t)(eax + 0x4cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d2ef jne 0x50d302 */ if (!zf) { goto L_50d302; }
L_50d2f1:
  /* 50d2f1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50d2f3 mov ecx, esi */ ecx = esi;
  /* 50d2f5 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d2f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50d2f8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d2fa jne 0x50d302 */ if (!zf) { goto L_50d302; }
L_50d2fc:
  /* 50d2fc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50d2fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d2ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50d2b0u); RC_RETCHK(ebp, 0x50d2b0u); RC_RETCHK(esi, 0x50d2b0u); RC_RETCHK(edi, 0x50d2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50d302:
  /* 50d302 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50d304 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d305 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50d2b0u); RC_RETCHK(ebp, 0x50d2b0u); RC_RETCHK(esi, 0x50d2b0u); RC_RETCHK(edi, 0x50d2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_50d310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7502);
  /* 50d310 mov eax, dword ptr [ecx + 0x230] */ eax = LD32((uint32_t)(ecx + 0x230u));
  /* 50d316 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d318 jne 0x50d31d */ if (!zf) { goto L_50d31d; }
  /* 50d31a mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
L_50d31d:
  /* 50d31d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50d310u); RC_RETCHK(edx, 0x50d310u); RC_RETCHK(ebx, 0x50d310u); RC_RETCHK(ebp, 0x50d310u); RC_RETCHK(esi, 0x50d310u); RC_RETCHK(edi, 0x50d310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7503);
  /* 50d320 mov al, byte ptr [ecx + 0x295] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x295u))) & 0xffu) << 0);
  /* 50d326 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50d320u); RC_RETCHK(edx, 0x50d320u); RC_RETCHK(ebx, 0x50d320u); RC_RETCHK(ebp, 0x50d320u); RC_RETCHK(esi, 0x50d320u); RC_RETCHK(edi, 0x50d320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7504);
  /* 50d330 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d330u); RC_RETCHK(ecx, 0x50d330u); RC_RETCHK(edx, 0x50d330u); RC_RETCHK(ebx, 0x50d330u); RC_RETCHK(ebp, 0x50d330u); RC_RETCHK(esi, 0x50d330u); RC_RETCHK(edi, 0x50d330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7505);
  /* 50d340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50d344 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 50d346 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50d340u); RC_RETCHK(edx, 0x50d340u); RC_RETCHK(ebx, 0x50d340u); RC_RETCHK(ebp, 0x50d340u); RC_RETCHK(esi, 0x50d340u); RC_RETCHK(edi, 0x50d340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d350(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7506);
  /* 50d350 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 50d353 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d350u); RC_RETCHK(ecx, 0x50d350u); RC_RETCHK(edx, 0x50d350u); RC_RETCHK(ebx, 0x50d350u); RC_RETCHK(ebp, 0x50d350u); RC_RETCHK(esi, 0x50d350u); RC_RETCHK(edi, 0x50d350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7507);
  /* 50d360 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50d364 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 50d366 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50d360u); RC_RETCHK(edx, 0x50d360u); RC_RETCHK(ebx, 0x50d360u); RC_RETCHK(ebp, 0x50d360u); RC_RETCHK(esi, 0x50d360u); RC_RETCHK(edi, 0x50d360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7508);
  /* 50d370 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50d370u); RC_RETCHK(ecx, 0x50d370u); RC_RETCHK(edx, 0x50d370u); RC_RETCHK(ebx, 0x50d370u); RC_RETCHK(ebp, 0x50d370u); RC_RETCHK(esi, 0x50d370u); RC_RETCHK(edi, 0x50d370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7509);
  /* 50d380 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50d380u); RC_RETCHK(ecx, 0x50d380u); RC_RETCHK(edx, 0x50d380u); RC_RETCHK(ebx, 0x50d380u); RC_RETCHK(ebp, 0x50d380u); RC_RETCHK(esi, 0x50d380u); RC_RETCHK(edi, 0x50d380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7510);
  /* 50d390 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50d390u); RC_RETCHK(ecx, 0x50d390u); RC_RETCHK(edx, 0x50d390u); RC_RETCHK(ebx, 0x50d390u); RC_RETCHK(ebp, 0x50d390u); RC_RETCHK(esi, 0x50d390u); RC_RETCHK(edi, 0x50d390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7511);
  /* 50d3a0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x50d3a0u); RC_RETCHK(ecx, 0x50d3a0u); RC_RETCHK(edx, 0x50d3a0u); RC_RETCHK(ebx, 0x50d3a0u); RC_RETCHK(ebp, 0x50d3a0u); RC_RETCHK(esi, 0x50d3a0u); RC_RETCHK(edi, 0x50d3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7512);
  /* 50d3b0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x50d3b0u); RC_RETCHK(ecx, 0x50d3b0u); RC_RETCHK(edx, 0x50d3b0u); RC_RETCHK(ebx, 0x50d3b0u); RC_RETCHK(ebp, 0x50d3b0u); RC_RETCHK(esi, 0x50d3b0u); RC_RETCHK(edi, 0x50d3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7513);
  /* 50d3c0 mov dword ptr [0x956350], 0 */ ST32((uint32_t)(0x956350u), 0x0u);
  /* 50d3ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d3c0u); RC_RETCHK(ecx, 0x50d3c0u); RC_RETCHK(edx, 0x50d3c0u); RC_RETCHK(ebx, 0x50d3c0u); RC_RETCHK(ebp, 0x50d3c0u); RC_RETCHK(esi, 0x50d3c0u); RC_RETCHK(edi, 0x50d3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7514);
  /* 50d3d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d3d0u); RC_RETCHK(ecx, 0x50d3d0u); RC_RETCHK(edx, 0x50d3d0u); RC_RETCHK(ebx, 0x50d3d0u); RC_RETCHK(ebp, 0x50d3d0u); RC_RETCHK(esi, 0x50d3d0u); RC_RETCHK(edi, 0x50d3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7515);
  /* 50d3e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50d3e2 mov byte ptr [ecx + 1], al */ ST8((uint32_t)(ecx + 0x1u), (eax & 0xffu));
  /* 50d3e5 mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
  /* 50d3e8 mov dword ptr [ecx + 4], 0x420c0000 */ ST32((uint32_t)(ecx + 0x4u), 0x420c0000u);
  /* 50d3ef mov byte ptr [ecx + 9], al */ ST8((uint32_t)(ecx + 0x9u), (eax & 0xffu));
  /* 50d3f2 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 50d3f5 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 50d3f8 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 50d3fb mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 50d3fe mov byte ptr [ecx + 0x1c], al */ ST8((uint32_t)(ecx + 0x1cu), (eax & 0xffu));
  /* 50d401 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 50d404 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 50d407 mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 50d40a mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 50d40d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50d3e0u); RC_RETCHK(edx, 0x50d3e0u); RC_RETCHK(ebx, 0x50d3e0u); RC_RETCHK(ebp, 0x50d3e0u); RC_RETCHK(esi, 0x50d3e0u); RC_RETCHK(edi, 0x50d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7516);
  /* 50d410 mov eax, ecx */ eax = ecx;
  /* 50d412 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50d410u); RC_RETCHK(edx, 0x50d410u); RC_RETCHK(ebx, 0x50d410u); RC_RETCHK(ebp, 0x50d410u); RC_RETCHK(esi, 0x50d410u); RC_RETCHK(edi, 0x50d410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7517);
  /* 50d420 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d420u); RC_RETCHK(ecx, 0x50d420u); RC_RETCHK(edx, 0x50d420u); RC_RETCHK(ebx, 0x50d420u); RC_RETCHK(ebp, 0x50d420u); RC_RETCHK(esi, 0x50d420u); RC_RETCHK(edi, 0x50d420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7518);
  /* 50d430 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50d430u); RC_RETCHK(ecx, 0x50d430u); RC_RETCHK(edx, 0x50d430u); RC_RETCHK(ebx, 0x50d430u); RC_RETCHK(ebp, 0x50d430u); RC_RETCHK(esi, 0x50d430u); RC_RETCHK(edi, 0x50d430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7519);
  /* 50d440 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d441 mov esi, ecx */ esi = ecx;
  /* 50d443 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 50d446 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x50d44bu); fi_420f00(c); RC_CHECKRET(0x50d44bu, 0x420f00u, 0x50d44bu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50d44b mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 50d451 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 50d458 mov eax, esi */ eax = esi;
  /* 50d45a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d45b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50d440u); RC_RETCHK(ebp, 0x50d440u); RC_RETCHK(esi, 0x50d440u); RC_RETCHK(edi, 0x50d440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50d460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7520);
  /* 50d460 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50d463 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_50d470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7521);
  /* 50d470 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50d470u); RC_RETCHK(ecx, 0x50d470u); RC_RETCHK(edx, 0x50d470u); RC_RETCHK(ebx, 0x50d470u); RC_RETCHK(ebp, 0x50d470u); RC_RETCHK(esi, 0x50d470u); RC_RETCHK(edi, 0x50d470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7522);
  /* 50d480 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d481 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d482 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 50d486 mov esi, ecx */ esi = ecx;
  /* 50d488 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 50d48b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50d48d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d48e call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d491u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50d491 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 50d494 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50d496 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d497 call dword ptr [edx + 0x1a4] */ { uint32_t t = LD32((uint32_t)(edx + 0x1a4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d49du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50d49d mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 50d4a0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50d4a2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d4a3 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d4a6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50d4a6 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 50d4a9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50d4ab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d4ac call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d4afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50d4af pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d4b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d4b1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50d480u); RC_RETCHK(ebp, 0x50d480u); RC_RETCHK(esi, 0x50d480u); RC_RETCHK(edi, 0x50d480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50d4c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7523);
  /* 50d4c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50d4c1 mov bl, byte ptr [esp + 8] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 50d4c5 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d4c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d4c8 mov esi, ecx */ esi = ecx;
  /* 50d4ca mov ecx, dword ptr [esi + 0x44] */ ecx = LD32((uint32_t)(esi + 0x44u));
  /* 50d4cd je 0x50d4e5 */ if (zf) { goto L_50d4e5; }
  /* 50d4cf fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50d4d3 fcomp dword ptr [ecx + 0x1d8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x1d8u))); ;
  /* 50d4d9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50d4db test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d4de je 0x50d4f8 */ if (zf) { goto L_50d4f8; }
  /* 50d4e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d4e1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50d4e2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50d4c0u); RC_RETCHK(ebp, 0x50d4c0u); RC_RETCHK(esi, 0x50d4c0u); RC_RETCHK(edi, 0x50d4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_50d4e5:
  /* 50d4e5 fld dword ptr [ecx + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1d8u)));
  /* 50d4eb fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50d4ef fucompp  */ FCMP(s1, s0); ; ;
  /* 50d4f1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50d4f3 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d4f6 jp 0x50d528 */ if (pf) { goto L_50d528; }
L_50d4f8:
  /* 50d4f8 mov byte ptr [esi + 0x48], bl */ ST8((uint32_t)(esi + 0x48u), (ebx & 0xffu));
  /* 50d4fb mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50d4fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50d4ff call dword ptr [eax + 0x2d8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2d8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d505u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d4ffu); }
  /* 50d505 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d507 je 0x50d51b */ if (zf) { goto L_50d51b; }
  /* 50d509 mov ecx, dword ptr [esi + 0x44] */ ecx = LD32((uint32_t)(esi + 0x44u));
  /* 50d50c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50d510 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d511 mov dword ptr [ecx + 0x1d8], edx */ ST32((uint32_t)(ecx + 0x1d8u), edx);
  /* 50d517 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50d518 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50d4c0u); RC_RETCHK(ebp, 0x50d4c0u); RC_RETCHK(esi, 0x50d4c0u); RC_RETCHK(edi, 0x50d4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_50d51b:
  /* 50d51b mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 50d51e mov dword ptr [eax + 0x1d8], 0xc47a4000 */ ST32((uint32_t)(eax + 0x1d8u), 0xc47a4000u);
L_50d528:
  /* 50d528 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d529 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50d52a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50d4c0u); RC_RETCHK(ebp, 0x50d4c0u); RC_RETCHK(esi, 0x50d4c0u); RC_RETCHK(edi, 0x50d4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_50d530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7524);
  /* 50d530 mov byte ptr [ecx + 4], 1 */ ST8((uint32_t)(ecx + 0x4u), 0x1u);
  /* 50d534 mov dword ptr [0x95c7cc], 0 */ ST32((uint32_t)(0x95c7ccu), 0x0u);
  /* 50d53e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d530u); RC_RETCHK(ecx, 0x50d530u); RC_RETCHK(edx, 0x50d530u); RC_RETCHK(ebx, 0x50d530u); RC_RETCHK(ebp, 0x50d530u); RC_RETCHK(esi, 0x50d530u); RC_RETCHK(edi, 0x50d530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7525);
  /* 50d540 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50d542 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d544 jne 0x50d547 */ if (!zf) { goto L_50d547; }
  /* 50d546 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50d540u); RC_RETCHK(edx, 0x50d540u); RC_RETCHK(ebx, 0x50d540u); RC_RETCHK(ebp, 0x50d540u); RC_RETCHK(esi, 0x50d540u); RC_RETCHK(edi, 0x50d540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50d547:
  /* 50d547 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 50d54a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50d540u); RC_RETCHK(edx, 0x50d540u); RC_RETCHK(ebx, 0x50d540u); RC_RETCHK(ebp, 0x50d540u); RC_RETCHK(esi, 0x50d540u); RC_RETCHK(edi, 0x50d540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7526);
  /* 50d550 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50d554 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d557 jle 0x50d568 */ if ((zf|(sf!=of))) { goto L_50d568; }
  /* 50d559 cmp eax, 9 */ { uint32_t a = eax, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d55c jge 0x50d568 */ if ((sf==of)) { goto L_50d568; }
  /* 50d55e mov dl, byte ptr [esp + 8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 50d562 mov byte ptr [eax + 0x936c60], dl */ ST8((uint32_t)(eax + 0x936c60u), (edx & 0xffu));
L_50d568:
  /* 50d568 mov byte ptr [ecx + 4], 1 */ ST8((uint32_t)(ecx + 0x4u), 0x1u);
  /* 50d56c mov dword ptr [0x95c7cc], 0 */ ST32((uint32_t)(0x95c7ccu), 0x0u);
  /* 50d576 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x50d550u); RC_RETCHK(ebx, 0x50d550u); RC_RETCHK(ebp, 0x50d550u); RC_RETCHK(esi, 0x50d550u); RC_RETCHK(edi, 0x50d550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50d580(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7527);
  /* 50d580 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 50d583 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 50d589 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50d58d fld dword ptr [eax + ecx*4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + ecx*4)));
  /* 50d590 fucompp  */ FCMP(s1, s0); ; ;
  /* 50d592 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50d594 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d597 jp 0x50d5a1 */ if (pf) { goto L_50d5a1; }
  /* 50d599 mov eax, 1 */ eax = 0x1u;
  /* 50d59e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x50d580u); RC_RETCHK(ebx, 0x50d580u); RC_RETCHK(ebp, 0x50d580u); RC_RETCHK(esi, 0x50d580u); RC_RETCHK(edi, 0x50d580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_50d5a1:
  /* 50d5a1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50d5a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x50d580u); RC_RETCHK(ebx, 0x50d580u); RC_RETCHK(ebp, 0x50d580u); RC_RETCHK(esi, 0x50d580u); RC_RETCHK(edi, 0x50d580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50d5b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7528);
  /* 50d5b0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d5b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d5b4 mov esi, ecx */ esi = ecx;
  /* 50d5b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d5b7 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 50d5bb mov ecx, edi */ ecx = edi;
  /* 50d5bd mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50d5bf lea eax, [esi + 0xc] */ eax = (uint32_t)(esi + 0xcu);
  /* 50d5c2 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 50d5c4 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 50d5c7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50d5ca mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50d5cd mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 50d5d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50d5d3 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50d5d6 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50d5d9 push 0x95c968 */ { uint32_t v = 0x95c968u; esp -= 4; ST32(esp, v); }
  /* 50d5de mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 50d5e1 call 0x4ca1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x50d5e6u); f_4ca1c0(c); RC_CHECKRET(0x50d5e6u, 0x4ca1c0u, 0x50d5e6u); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50d5e1u); }
  /* 50d5e6 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50d5e9 mov ecx, dword ptr [0x95c968] */ ecx = LD32((uint32_t)(0x95c968u));
  /* 50d5ef add eax, 0x2c */ { uint32_t a = eax, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50d5f2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50d5f4 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 50d5fa mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50d5fd mov ecx, dword ptr [0x95c970] */ ecx = LD32((uint32_t)(0x95c970u));
  /* 50d603 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50d606 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50d609 push 0x95c968 */ { uint32_t v = 0x95c968u; esp -= 4; ST32(esp, v); }
  /* 50d60e call 0x4bdd70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5454)) { c->esp -= 4; ST32(c->esp, 0x50d613u); fi_4bdd70(c); RC_CHECKRET(0x50d613u, 0x4bdd70u, 0x50d613u); } else rc_native(c, 0x4bdd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50d60eu); }
  /* 50d613 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 50d616 mov eax, dword ptr [0x95c968] */ eax = LD32((uint32_t)(0x95c968u));
  /* 50d61b add edx, 0x44 */ { uint32_t a = edx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50d61e mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50d620 mov ecx, dword ptr [0x95c96c] */ ecx = LD32((uint32_t)(0x95c96cu));
  /* 50d626 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 50d629 mov eax, dword ptr [0x95c970] */ eax = LD32((uint32_t)(0x95c970u));
  /* 50d62e mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50d631 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50d634 mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 50d63a add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50d63d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50d63f mov eax, dword ptr [0x95c96c] */ eax = LD32((uint32_t)(0x95c96cu));
  /* 50d644 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50d647 mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 50d64d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 50d650 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50d653 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 50d656 call 0x4f3b80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6828)) { c->esp -= 4; ST32(c->esp, 0x50d65bu); f_4f3b80(c); RC_CHECKRET(0x50d65bu, 0x4f3b80u, 0x50d65bu); } else rc_native(c, 0x4f3b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50d656u); }
  /* 50d65b fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 50d65f fmul dword ptr [edi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi));
  /* 50d661 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50d663 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50d667 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50d668 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50d66b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 50d66f fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 50d673 fmul dword ptr [edi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 50d676 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 50d67a fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 50d67e fmul dword ptr [edi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 50d681 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 50d685 call 0x4ca1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x50d68au); f_4ca1c0(c); RC_CHECKRET(0x50d68au, 0x4ca1c0u, 0x50d68au); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50d685u); }
  /* 50d68a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d68b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d68c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d68f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50d5b0u); RC_RETCHK(edi, 0x50d5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50d6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7529);
  /* 50d6a0 mov dword ptr [ecx], 0x888248 */ ST32((uint32_t)(ecx), 0x888248u);
  /* 50d6a6 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
  /* 50d6ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50d6a0u); RC_RETCHK(ecx, 0x50d6a0u); RC_RETCHK(edx, 0x50d6a0u); RC_RETCHK(ebx, 0x50d6a0u); RC_RETCHK(ebp, 0x50d6a0u); RC_RETCHK(esi, 0x50d6a0u); RC_RETCHK(edi, 0x50d6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50d6b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7530);
  /* 50d6b0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d6b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d6b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d6b5 mov edi, dword ptr [0x86f2e8] */ edi = LD32((uint32_t)(0x86f2e8u));
  /* 50d6bb mov esi, ecx */ esi = ecx;
  /* 50d6bd call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d6bfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d6bdu); }
  /* 50d6bf mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 50d6c3 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 50d6c7 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50d6cd fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50d6cf fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 50d6d3 call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d6d5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d6d3u); }
  /* 50d6d5 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 50d6d9 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 50d6dd fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50d6e3 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50d6e5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 50d6e9 call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d6ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d6e9u); }
  /* 50d6eb mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 50d6ef fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 50d6f3 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50d6f9 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50d6fb fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50d701 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 50d705 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50d709 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50d70f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 50d713 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 50d717 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50d71d fst dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0);
  /* 50d721 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 50d725 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 50d729 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 50d72d faddp st(1) */ s0 = s0 + s1; ;
  /* 50d72f fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 50d733 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 50d737 faddp st(1) */ s0 = s0 + s1; ;
  /* 50d739 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 50d73f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 50d741 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d744 jne 0x50d76c */ if (!zf) { goto L_50d76c; }
  /* 50d746 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 50d748 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 50d74e fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 50d752 fmul st(1) */ s1 = s1 * s0;
  /* 50d754 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 50d758 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 50d75c fmul st(1) */ s1 = s1 * s0;
  /* 50d75e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 50d762 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 50d766 fmul st(1) */ s1 = s1 * s0;
  /* 50d768 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
L_50d76c:
  /* 50d76c fstp st(0) */ s0 = s0; ;
  /* 50d76e call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d76eu); }
  /* 50d770 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 50d774 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 50d778 fmul dword ptr [0x888998] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888998u));
  /* 50d77e call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x50d783u); f_822160(c); RC_CHECKRET(0x50d783u, 0x822160u, 0x50d783u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x50d77eu); }
  /* 50d783 fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 50d786 fmul dword ptr [0x887c8c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x887c8cu));
  /* 50d78c xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50d78e fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 50d792 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50d794 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50d797 fmul st(1) */ s1 = s1 * s0;
  /* 50d799 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 50d79d lea edx, [esi + 0x98] */ edx = (uint32_t)(esi + 0x98u);
  /* 50d7a3 fmul st(2) */ s2 = s2 * s0;
  /* 50d7a5 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 50d7a9 fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 50d7ad lea ecx, [ecx + ecx - 1] */ ecx = (uint32_t)(ecx + ecx + 0xffffffffu);
  /* 50d7b1 fmul st(2) */ s2 = s2 * s0;
  /* 50d7b3 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 50d7b7 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 50d7bb fild dword ptr [esp + 0x10] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 50d7bf fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 50d7c3 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 50d7c7 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 50d7cb mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50d7cf mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50d7d1 fstp st(0) */ s0 = s0; ;
  /* 50d7d3 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 50d7d7 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 50d7db fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 50d7df mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 50d7e3 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 50d7e7 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 50d7ea fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 50d7ee fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 50d7f2 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 50d7f6 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50d7f9 call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d7fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d7f9u); }
  /* 50d7fb mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 50d7ff fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 50d803 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d804 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50d80a fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50d80c fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50d812 fmul dword ptr [esi + 0x6c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x6cu));
  /* 50d815 fadd dword ptr [esi + 0x60] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x60u));
  /* 50d818 fstp dword ptr [esi + 0x48] */ STF32((uint32_t)(esi + 0x48u), s0); ;
  /* 50d81b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d81c add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d81f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50d6b0u); RC_RETCHK(ebp, 0x50d6b0u); RC_RETCHK(esi, 0x50d6b0u); RC_RETCHK(edi, 0x50d6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50d820(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7531);
  /* 50d820 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d823 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 50d827 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50d828 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50d829 mov esi, ecx */ esi = ecx;
  /* 50d82b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d82c mov edi, dword ptr [0x86f2e8] */ edi = LD32((uint32_t)(0x86f2e8u));
  /* 50d832 mov dword ptr [esi + 0x3c], 0 */ ST32((uint32_t)(esi + 0x3cu), 0x0u);
  /* 50d839 mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 50d83c call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d83eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d83cu); }
  /* 50d83e mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 50d842 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 50d846 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50d84c fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50d84e fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50d854 fmul dword ptr [esi + 0x70] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x70u));
  /* 50d857 fadd dword ptr [esi + 0x64] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x64u));
  /* 50d85a fstp dword ptr [esi + 0x4c] */ STF32((uint32_t)(esi + 0x4cu), s0); ;
  /* 50d85d call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50d85fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50d85du); }
  /* 50d85f mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 50d862 mov ebx, dword ptr [esp + 0x54] */ ebx = LD32((uint32_t)(esp + 0x54u));
  /* 50d866 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 50d86a fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 50d86e shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50d871 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d874 mov dword ptr [esi + 0x48], 0 */ ST32((uint32_t)(esi + 0x48u), 0x0u);
  /* 50d87b fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 50d881 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 50d883 fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 50d889 fmul dword ptr [esi + 0x74] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x74u));
  /* 50d88c fadd dword ptr [esi + 0x68] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x68u));
  /* 50d88f fstp dword ptr [esi + 0x50] */ STF32((uint32_t)(esi + 0x50u), s0); ;
  /* 50d892 je 0x50d9b2 */ if (zf) { goto L_50d9b2; }
  /* 50d898 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 50d89b mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 50d89e mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 50d8a1 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50d8a4 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d8a6 je 0x50d8b1 */ if (zf) { goto L_50d8b1; }
  /* 50d8a8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50d8aa mov ecx, edi */ ecx = edi;
  /* 50d8ac call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50d8b1u); f_4db590(c); RC_CHECKRET(0x50d8b1u, 0x4db590u, 0x50d8b1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50d8acu); }
L_50d8b1:
  /* 50d8b1 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 50d8b4 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50d8b7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50d8b9 lea edx, [esi + 0x24] */ edx = (uint32_t)(esi + 0x24u);
  /* 50d8bc mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50d8be mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50d8c1 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 50d8c4 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50d8c7 lea edi, [esi + 0x8c] */ edi = (uint32_t)(esi + 0x8cu);
  /* 50d8cd mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 50d8d0 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 50d8d3 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 50d8d6 fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 50d8d8 fld st(0) */ s3 = (s2);
  /* 50d8da fmul st(1) */ s3 = s3 * s2;
  /* 50d8dc fld st(2) */ s4 = (s1);
  /* 50d8de fmul st(3) */ s4 = s4 * s1;
  /* 50d8e0 faddp st(1) */ s3 = s3 + s4; ;
  /* 50d8e2 fld st(3) */ s4 = (s0);
  /* 50d8e4 fmul st(4) */ s4 = s4 * s0;
  /* 50d8e6 faddp st(1) */ s3 = s3 + s4; ;
  /* 50d8e8 fcomp dword ptr [0x870f1c] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 50d8ee fstp st(0) */ s2 = s2; ;
  /* 50d8f0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 50d8f2 fstp st(0) */ s1 = s1; ;
  /* 50d8f4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d8f7 fstp st(0) */ s0 = s0; ;
  /* 50d8f9 jp 0x50d915 */ if (pf) { goto L_50d915; }
  /* 50d8fb mov eax, dword ptr [0x921f28] */ eax = LD32((uint32_t)(0x921f28u));
  /* 50d900 mov edx, edi */ edx = edi;
  /* 50d902 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50d904 mov ecx, dword ptr [0x921f2c] */ ecx = LD32((uint32_t)(0x921f2cu));
  /* 50d90a mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 50d90d mov eax, dword ptr [0x921f30] */ eax = LD32((uint32_t)(0x921f30u));
  /* 50d912 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
L_50d915:
  /* 50d915 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 50d918 fmul dword ptr [ebx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 50d91b fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 50d91e fmul dword ptr [ebx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 50d921 faddp st(1) */ s0 = s0 + s1; ;
  /* 50d923 fld dword ptr [ebx] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx)));
  /* 50d925 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 50d927 faddp st(1) */ s0 = s0 + s1; ;
  /* 50d929 fcomp dword ptr [0x87eb44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb44u))); ;
  /* 50d92f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50d931 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d934 jne 0x50d951 */ if (!zf) { goto L_50d951; }
  /* 50d936 mov edx, dword ptr [0x921f34] */ edx = LD32((uint32_t)(0x921f34u));
  /* 50d93c mov ecx, edi */ ecx = edi;
  /* 50d93e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50d940 mov eax, dword ptr [0x921f38] */ eax = LD32((uint32_t)(0x921f38u));
  /* 50d945 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50d948 mov edx, dword ptr [0x921f3c] */ edx = LD32((uint32_t)(0x921f3cu));
  /* 50d94e mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
L_50d951:
  /* 50d951 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 50d954 fmul dword ptr [ebx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 50d957 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 50d95a fmul dword ptr [ebx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 50d95d faddp st(1) */ s0 = s0 + s1; ;
  /* 50d95f fld dword ptr [ebx] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx)));
  /* 50d961 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 50d963 faddp st(1) */ s0 = s0 + s1; ;
  /* 50d965 fcomp dword ptr [0x87eb44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb44u))); ;
  /* 50d96b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50d96d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50d970 jne 0x50d98e */ if (!zf) { goto L_50d98e; }
  /* 50d972 mov ecx, dword ptr [0x921f40] */ ecx = LD32((uint32_t)(0x921f40u));
  /* 50d978 mov eax, edi */ eax = edi;
  /* 50d97a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50d97c mov edx, dword ptr [0x921f44] */ edx = LD32((uint32_t)(0x921f44u));
  /* 50d982 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50d985 mov ecx, dword ptr [0x921f48] */ ecx = LD32((uint32_t)(0x921f48u));
  /* 50d98b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_50d98e:
  /* 50d98e push 0x95c968 */ { uint32_t v = 0x95c968u; esp -= 4; ST32(esp, v); }
  /* 50d993 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50d994 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50d995 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 50d999 call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x50d99eu); f_5bd050(c); RC_CHECKRET(0x50d99eu, 0x5bd050u, 0x50d99eu); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50d999u); }
  /* 50d99e mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 50d9a2 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 50d9a6 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 50d9aa mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 50d9ac mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 50d9af mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
L_50d9b2:
  /* 50d9b2 mov dword ptr [esi + 0x84], 0 */ ST32((uint32_t)(esi + 0x84u), 0x0u);
  /* 50d9bc mov eax, dword ptr [0x95c968] */ eax = LD32((uint32_t)(0x95c968u));
  /* 50d9c1 lea edx, [esi + 0x98] */ edx = (uint32_t)(esi + 0x98u);
  /* 50d9c7 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50d9c9 mov ecx, dword ptr [0x95c96c] */ ecx = LD32((uint32_t)(0x95c96cu));
  /* 50d9cf mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 50d9d2 mov eax, dword ptr [0x95c970] */ eax = LD32((uint32_t)(0x95c970u));
  /* 50d9d7 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50d9da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50d9dc mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50d9df call 0x4bd060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5431)) { c->esp -= 4; ST32(c->esp, 0x50d9e4u); f_4bd060(c); RC_CHECKRET(0x50d9e4u, 0x4bd060u, 0x50d9e4u); } else rc_native(c, 0x4bd060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50d9dfu); }
  /* 50d9e4 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 50d9e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50d9e9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50d9ea mov ecx, esi */ ecx = esi;
  /* 50d9ec call 0x50d5b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7528)) { c->esp -= 4; ST32(c->esp, 0x50d9f1u); f_50d5b0(c); RC_CHECKRET(0x50d9f1u, 0x50d5b0u, 0x50d9f1u); } else rc_native(c, 0x50d5b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x50d9ecu); }
  /* 50d9f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50d9f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50d9f3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50d9f4 add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50d9f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50d820u); RC_RETCHK(esi, 0x50d820u); RC_RETCHK(edi, 0x50d820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50da00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7532);
  /* 50da00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50da04 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50da07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50da08 mov esi, ecx */ esi = ecx;
  /* 50da0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50da0b lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50da0f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50da10 call 0x50bb20 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7455)) { c->esp -= 4; ST32(c->esp, 0x50da15u); f_50bb20(c); RC_CHECKRET(0x50da15u, 0x50bb20u, 0x50da15u); } else rc_native(c, 0x50bb20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 50da15 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50da17 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50da1a add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50da1d mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 50da1f mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 50da22 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 50da25 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 50da28 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 50da2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50da2c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50da2f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50da00u); RC_RETCHK(ebp, 0x50da00u); RC_RETCHK(esi, 0x50da00u); RC_RETCHK(edi, 0x50da00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50da40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7533);
  /* 50da40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50da44 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50da45 mov bl, byte ptr [eax + 0x18] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x18u))) & 0xffu) << 0);
  /* 50da48 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50da49 mov esi, dword ptr [ecx + 0x18] */ esi = LD32((uint32_t)(ecx + 0x18u));
  /* 50da4c mov edx, 1 */ edx = 0x1u;
  /* 50da51 test dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50da53 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50da54 je 0x50da5a */ if (zf) { goto L_50da5a; }
  /* 50da56 or esi, edx */ { uint32_t a = esi, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50da58 jmp 0x50da5d */ goto L_50da5d;
L_50da5a:
  /* 50da5a and esi, 0xfffffffe */ { uint32_t a = esi, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_50da5d;
L_50da5d:
  /* 50da5d mov dword ptr [ecx + 0x18], esi */ ST32((uint32_t)(ecx + 0x18u), esi);
  /* 50da60 mov ebx, dword ptr [eax + 0x18] */ ebx = LD32((uint32_t)(eax + 0x18u));
  /* 50da63 shr ebx, 1 */ { uint32_t a = ebx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 50da65 test dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50da67 mov edx, esi */ edx = esi;
  /* 50da69 je 0x50da70 */ if (zf) { goto L_50da70; }
  /* 50da6b or edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50da6e jmp 0x50da73 */ goto L_50da73;
L_50da70:
  /* 50da70 and edx, 0xfffffffd */ { uint32_t a = edx, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  goto L_50da73;
L_50da73:
  /* 50da73 mov dword ptr [ecx + 0x18], edx */ ST32((uint32_t)(ecx + 0x18u), edx);
  /* 50da76 mov edx, dword ptr [eax + 0x54] */ edx = LD32((uint32_t)(eax + 0x54u));
  /* 50da79 mov dword ptr [ecx + 0x54], edx */ ST32((uint32_t)(ecx + 0x54u), edx);
  /* 50da7c mov edx, dword ptr [eax + 0x5c] */ edx = LD32((uint32_t)(eax + 0x5cu));
  /* 50da7f mov dword ptr [ecx + 0x5c], edx */ ST32((uint32_t)(ecx + 0x5cu), edx);
  /* 50da82 mov edx, dword ptr [eax + 0x58] */ edx = LD32((uint32_t)(eax + 0x58u));
  /* 50da85 mov dword ptr [ecx + 0x58], edx */ ST32((uint32_t)(ecx + 0x58u), edx);
  /* 50da88 mov edx, dword ptr [eax + 0x60] */ edx = LD32((uint32_t)(eax + 0x60u));
  /* 50da8b mov dword ptr [ecx + 0x60], edx */ ST32((uint32_t)(ecx + 0x60u), edx);
  /* 50da8e mov edx, dword ptr [eax + 0x68] */ edx = LD32((uint32_t)(eax + 0x68u));
  /* 50da91 mov dword ptr [ecx + 0x68], edx */ ST32((uint32_t)(ecx + 0x68u), edx);
  /* 50da94 mov edx, dword ptr [eax + 0x64] */ edx = LD32((uint32_t)(eax + 0x64u));
  /* 50da97 mov dword ptr [ecx + 0x64], edx */ ST32((uint32_t)(ecx + 0x64u), edx);
  /* 50da9a mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 50da9d mov dword ptr [ecx + 0x7c], edx */ ST32((uint32_t)(ecx + 0x7cu), edx);
  /* 50daa0 mov edx, dword ptr [eax + 0x80] */ edx = LD32((uint32_t)(eax + 0x80u));
  /* 50daa6 mov dword ptr [ecx + 0x80], edx */ ST32((uint32_t)(ecx + 0x80u), edx);
  /* 50daac mov edx, dword ptr [eax + 0x88] */ edx = LD32((uint32_t)(eax + 0x88u));
  /* 50dab2 mov dword ptr [ecx + 0x88], edx */ ST32((uint32_t)(ecx + 0x88u), edx);
  /* 50dab8 lea edx, [eax + 0x8c] */ edx = (uint32_t)(eax + 0x8cu);
  /* 50dabe mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 50dac0 lea esi, [ecx + 0x8c] */ esi = (uint32_t)(ecx + 0x8cu);
  /* 50dac6 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 50dac8 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 50dacb mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 50dace mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 50dad1 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 50dad4 mov edx, dword ptr [eax + 0x84] */ edx = LD32((uint32_t)(eax + 0x84u));
  /* 50dada mov dword ptr [ecx + 0x84], edx */ ST32((uint32_t)(ecx + 0x84u), edx);
  /* 50dae0 mov edx, dword ptr [eax + 0x6c] */ edx = LD32((uint32_t)(eax + 0x6cu));
  /* 50dae3 mov dword ptr [ecx + 0x6c], edx */ ST32((uint32_t)(ecx + 0x6cu), edx);
  /* 50dae6 mov edx, dword ptr [eax + 0x70] */ edx = LD32((uint32_t)(eax + 0x70u));
  /* 50dae9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50daea mov dword ptr [ecx + 0x70], edx */ ST32((uint32_t)(ecx + 0x70u), edx);
  /* 50daed mov eax, dword ptr [eax + 0x74] */ eax = LD32((uint32_t)(eax + 0x74u));
  /* 50daf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50daf1 mov dword ptr [ecx + 0x74], eax */ ST32((uint32_t)(ecx + 0x74u), eax);
  /* 50daf4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50daf5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50da40u); RC_RETCHK(ebx, 0x50da40u); RC_RETCHK(ebp, 0x50da40u); RC_RETCHK(esi, 0x50da40u); RC_RETCHK(edi, 0x50da40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50db00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7534);
  /* 50db00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50db04 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50db06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50db07 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50db08 mov edi, ecx */ edi = ecx;
  /* 50db0a lea ecx, [edi + 0x20] */ ecx = (uint32_t)(edi + 0x20u);
  /* 50db0d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50db0f call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x50db14u); f_601660(c); RC_CHECKRET(0x50db14u, 0x601660u, 0x50db14u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50db14 mov esi, eax */ esi = eax;
  /* 50db16 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50db18 je 0x50db46 */ if (zf) { goto L_50db46; }
  /* 50db1a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50db1d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50db20 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50db22 je 0x50db2d */ if (zf) { goto L_50db2d; }
  /* 50db24 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50db26 mov ecx, esi */ ecx = esi;
  /* 50db28 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x50db2du); f_4db590(c); RC_CHECKRET(0x50db2du, 0x4db590u, 0x50db2du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_50db2d:
  /* 50db2d mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 50db30 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50db33 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50db35 add edi, 0x24 */ { uint32_t a = edi, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50db38 mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 50db3a mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50db3d mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 50db40 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50db43 mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
L_50db46:
  /* 50db46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50db47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50db48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50db00u); RC_RETCHK(edi, 0x50db00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50db50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7535);
  /* 50db50 mov eax, ecx */ eax = ecx;
  /* 50db52 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 50db58 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50db50u); RC_RETCHK(edx, 0x50db50u); RC_RETCHK(ebx, 0x50db50u); RC_RETCHK(ebp, 0x50db50u); RC_RETCHK(esi, 0x50db50u); RC_RETCHK(edi, 0x50db50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50db60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7536);
  /* 50db60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50db60u); RC_RETCHK(ecx, 0x50db60u); RC_RETCHK(edx, 0x50db60u); RC_RETCHK(ebx, 0x50db60u); RC_RETCHK(ebp, 0x50db60u); RC_RETCHK(esi, 0x50db60u); RC_RETCHK(edi, 0x50db60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50db70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7537);
  /* 50db70 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x50db70u); RC_RETCHK(ecx, 0x50db70u); RC_RETCHK(edx, 0x50db70u); RC_RETCHK(ebx, 0x50db70u); RC_RETCHK(ebp, 0x50db70u); RC_RETCHK(esi, 0x50db70u); RC_RETCHK(edi, 0x50db70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50db80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7538);
  /* 50db80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50db84 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50db86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50db87 mov esi, ecx */ esi = ecx;
  /* 50db89 je 0x50db94 */ if (zf) { goto L_50db94; }
  /* 50db8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50db8c lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 50db8f call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x50db94u); f_41fe30(c); RC_CHECKRET(0x50db94u, 0x41fe30u, 0x50db94u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
L_50db94:
  /* 50db94 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 50db98 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50db9a je 0x50dba0 */ if (zf) { goto L_50dba0; }
  /* 50db9c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 50db9e mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_50dba0:
  /* 50dba0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50dba1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x50db80u); RC_RETCHK(ebp, 0x50db80u); RC_RETCHK(esi, 0x50db80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50dbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7539);
  /* 50dbb0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x50dbb0u); RC_RETCHK(ecx, 0x50dbb0u); RC_RETCHK(edx, 0x50dbb0u); RC_RETCHK(ebx, 0x50dbb0u); RC_RETCHK(ebp, 0x50dbb0u); RC_RETCHK(esi, 0x50dbb0u); RC_RETCHK(edi, 0x50dbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50dbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7540);
  /* 50dbc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50dbc2 push 0x82fe26 */ { uint32_t v = 0x82fe26u; esp -= 4; ST32(esp, v); }
  /* 50dbc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50dbcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dbce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50dbd5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50dbd8 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 50dbdc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50dbdd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50dbde mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 50dbe6 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 50dbe9 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 50dbeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dbec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50dbed push 0x88899c */ { uint32_t v = 0x88899cu; esp -= 4; ST32(esp, v); }
  /* 50dbf2 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 50dbf6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50dbf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dbf9 call 0x420f60 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(748)) { c->esp -= 4; ST32(c->esp, 0x50dbfeu); f_420f60(c); RC_CHECKRET(0x50dbfeu, 0x420f60u, 0x50dbfeu); } else rc_native(c, 0x420f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50dbfe add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50dc01 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 50dc05 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50dc09 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50dc0a mov ecx, esi */ ecx = esi;
  /* 50dc0c mov dword ptr [esp + 0x24], 1 */ ST32((uint32_t)(esp + 0x24u), 0x1u);
  /* 50dc14 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x50dc19u); f_421220(c); RC_CHECKRET(0x50dc19u, 0x421220u, 0x50dc19u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50dc19 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 50dc21 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50dc23 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50dc27 mov dword ptr [esp + 0x24], 2 */ ST32((uint32_t)(esp + 0x24u), 0x2u);
  /* 50dc2f call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50dc34u); f_4209c0(c); RC_CHECKRET(0x50dc34u, 0x4209c0u, 0x50dc34u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50dc34 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50dc36 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50dc3a mov byte ptr [esp + 0x24], 0 */ ST8((uint32_t)(esp + 0x24u), 0x0u);
  /* 50dc3f call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50dc44u); fi_41f890(c); RC_CHECKRET(0x50dc44u, 0x41f890u, 0x50dc44u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50dc44 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 50dc48 mov eax, esi */ eax = esi;
  /* 50dc4a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50dc4b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50dc52 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50dc55 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x50dbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50dc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7541);
  /* 50dc60 mov al, byte ptr [0x96045c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96045cu))) & 0xffu) << 0);
  /* 50dc65 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50dc67 je 0x50dc73 */ if (zf) { goto L_50dc73; }
  /* 50dc69 mov ecx, 0x960448 */ ecx = 0x960448u;
  /* 50dc6e jmp 0x598a60 */ SYNC_OUT; rc_tail(c, 0x598a60u); return;
L_50dc73:
  /* 50dc73 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50dc60u); RC_RETCHK(esi, 0x50dc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50dc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7542);
  /* 50dc80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50dc82 push 0x82fe61 */ { uint32_t v = 0x82fe61u; esp -= 4; ST32(esp, v); }
  /* 50dc87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50dc8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dc8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50dc95 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50dc98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50dc99 mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 50dc9d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50dc9e lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50dca2 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 50dcaa call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x50dcafu); f_421100(c); RC_CHECKRET(0x50dcafu, 0x421100u, 0x50dcafu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50dcaf test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50dcb1 mov dword ptr [esp + 0x30], 1 */ ST32((uint32_t)(esp + 0x30u), 0x1u);
  /* 50dcb9 jne 0x50dcfd */ if (!zf) { goto L_50dcfd; }
  /* 50dcbb mov eax, dword ptr [0x95c1e4] */ eax = LD32((uint32_t)(0x95c1e4u));
  /* 50dcc0 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 50dcc4 mov edx, dword ptr [eax*4 + 0x936bd0] */ edx = LD32((uint32_t)(eax*4 + 0x936bd0u));
  /* 50dccb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50dccc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50dccd push 0x8889a8 */ { uint32_t v = 0x8889a8u; esp -= 4; ST32(esp, v); }
  /* 50dcd2 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 50dcd6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50dcd7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dcd8 call 0x420f60 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(748)) { c->esp -= 4; ST32(c->esp, 0x50dcddu); f_420f60(c); RC_CHECKRET(0x50dcddu, 0x420f60u, 0x50dcddu); } else rc_native(c, 0x420f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50dcdd add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50dce0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dce1 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50dce5 mov byte ptr [esp + 0x34], 2 */ ST8((uint32_t)(esp + 0x34u), 0x2u);
  /* 50dcea call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x50dcefu); f_41fe10(c); RC_CHECKRET(0x50dcefu, 0x41fe10u, 0x50dcefu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50dcef lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 50dcf3 mov byte ptr [esp + 0x30], 1 */ ST8((uint32_t)(esp + 0x30u), 0x1u);
  /* 50dcf8 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x50dcfdu); f_4015c0(c); RC_CHECKRET(0x50dcfdu, 0x4015c0u, 0x50dcfdu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_50dcfd:
  /* 50dcfd mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 50dd01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50dd02 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50dd06 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x50dd0bu); f_41fc00(c); RC_CHECKRET(0x50dd0bu, 0x41fc00u, 0x50dd0bu); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 50dd0b mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 50dd0f lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50dd13 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50dd14 mov ecx, esi */ ecx = esi;
  /* 50dd16 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x50dd1bu); f_421220(c); RC_CHECKRET(0x50dd1bu, 0x421220u, 0x50dd1bu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50dd1b mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 50dd23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50dd25 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50dd29 mov dword ptr [esp + 0x34], 3 */ ST32((uint32_t)(esp + 0x34u), 0x3u);
  /* 50dd31 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50dd36u); f_4209c0(c); RC_CHECKRET(0x50dd36u, 0x4209c0u, 0x50dd36u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50dd36 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50dd38 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50dd3c mov byte ptr [esp + 0x34], 0 */ ST8((uint32_t)(esp + 0x34u), 0x0u);
  /* 50dd41 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50dd46u); fi_41f890(c); RC_CHECKRET(0x50dd46u, 0x41f890u, 0x50dd46u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50dd46 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 50dd4a mov eax, esi */ eax = esi;
  /* 50dd4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50dd4d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50dd54 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50dd57 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50dc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50dd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7543);
  /* 50dd60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50dd62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50dd60u); RC_RETCHK(edx, 0x50dd60u); RC_RETCHK(ebx, 0x50dd60u); RC_RETCHK(ebp, 0x50dd60u); RC_RETCHK(esi, 0x50dd60u); RC_RETCHK(edi, 0x50dd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50dd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7544);
  /* 50dd70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50dd72 push 0x82fed1 */ { uint32_t v = 0x82fed1u; esp -= 4; ST32(esp, v); }
  /* 50dd77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50dd7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dd7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50dd85 sub esp, 0x80 */ { uint32_t a = esp, b = 0x80u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50dd8b mov eax, dword ptr [0x95c1e4] */ eax = LD32((uint32_t)(0x95c1e4u));
  /* 50dd90 mov ecx, dword ptr [eax*4 + 0x936bf0] */ ecx = LD32((uint32_t)(eax*4 + 0x936bf0u));
  /* 50dd97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50dd98 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50dd99 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 50dd9d call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x50dda2u); f_421100(c); RC_CHECKRET(0x50dda2u, 0x421100u, 0x50dda2u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50dda2 mov edx, dword ptr [esp + 0x94] */ edx = LD32((uint32_t)(esp + 0x94u));
  /* 50dda9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50ddaa lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50ddae mov dword ptr [esp + 0x90], 0 */ ST32((uint32_t)(esp + 0x90u), 0x0u);
  /* 50ddb9 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x50ddbeu); f_421100(c); RC_CHECKRET(0x50ddbeu, 0x421100u, 0x50ddbeu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50ddbe push 0x8889b0 */ { uint32_t v = 0x8889b0u; esp -= 4; ST32(esp, v); }
  /* 50ddc3 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 50ddc7 mov byte ptr [esp + 0x90], 1 */ ST8((uint32_t)(esp + 0x90u), 0x1u);
  /* 50ddcf call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x50ddd4u); f_421100(c); RC_CHECKRET(0x50ddd4u, 0x421100u, 0x50ddd4u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50ddd4 mov ecx, dword ptr [0x95c1e4] */ ecx = LD32((uint32_t)(0x95c1e4u));
  /* 50ddda mov edx, dword ptr [ecx*4 + 0x936bd0] */ edx = LD32((uint32_t)(ecx*4 + 0x936bd0u));
  /* 50dde1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50dde2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dde3 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 50dde7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50dde8 mov byte ptr [esp + 0x98], 2 */ ST8((uint32_t)(esp + 0x98u), 0x2u);
  /* 50ddf0 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x50ddf5u); f_4214e0(c); RC_CHECKRET(0x50ddf5u, 0x4214e0u, 0x50ddf5u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 50ddf5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ddf8 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 50ddfc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50ddfd lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 50de01 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50de02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50de03 lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 50de07 mov byte ptr [esp + 0x98], 3 */ ST8((uint32_t)(esp + 0x98u), 0x3u);
  /* 50de0f call 0x55daf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(9307)) { c->esp -= 4; ST32(c->esp, 0x50de14u); f_55daf0(c); RC_CHECKRET(0x50de14u, 0x55daf0u, 0x50de14u); } else rc_native(c, 0x55daf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50de14 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de16 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 50de1a mov byte ptr [esp + 0x90], 9 */ ST8((uint32_t)(esp + 0x90u), 0x9u);
  /* 50de22 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50de27u); f_4209c0(c); RC_CHECKRET(0x50de27u, 0x4209c0u, 0x50de27u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50de27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de29 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 50de2d mov byte ptr [esp + 0x90], 8 */ ST8((uint32_t)(esp + 0x90u), 0x8u);
  /* 50de35 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50de3au); fi_41f890(c); RC_CHECKRET(0x50de3au, 0x41f890u, 0x50de3au); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50de3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de3c lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 50de40 mov byte ptr [esp + 0x90], 0xa */ ST8((uint32_t)(esp + 0x90u), 0xau);
  /* 50de48 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50de4du); f_4209c0(c); RC_CHECKRET(0x50de4du, 0x4209c0u, 0x50de4du); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50de4d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de4f lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 50de53 mov byte ptr [esp + 0x90], 7 */ ST8((uint32_t)(esp + 0x90u), 0x7u);
  /* 50de5b call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50de60u); fi_41f890(c); RC_CHECKRET(0x50de60u, 0x41f890u, 0x50de60u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50de60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de62 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50de66 mov byte ptr [esp + 0x90], 0xb */ ST8((uint32_t)(esp + 0x90u), 0xbu);
  /* 50de6e call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50de73u); f_4209c0(c); RC_CHECKRET(0x50de73u, 0x4209c0u, 0x50de73u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50de73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de75 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50de79 mov byte ptr [esp + 0x90], 6 */ ST8((uint32_t)(esp + 0x90u), 0x6u);
  /* 50de81 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50de86u); fi_41f890(c); RC_CHECKRET(0x50de86u, 0x41f890u, 0x50de86u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50de86 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de88 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 50de8c mov byte ptr [esp + 0x90], 0xc */ ST8((uint32_t)(esp + 0x90u), 0xcu);
  /* 50de94 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50de99u); f_4209c0(c); RC_CHECKRET(0x50de99u, 0x4209c0u, 0x50de99u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50de99 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50de9b lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 50de9f mov byte ptr [esp + 0x90], 5 */ ST8((uint32_t)(esp + 0x90u), 0x5u);
  /* 50dea7 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50deacu); fi_41f890(c); RC_CHECKRET(0x50deacu, 0x41f890u, 0x50deacu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50deac lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 50deb0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50deb1 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 50deb5 call 0x55db60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9308)) { c->esp -= 4; ST32(c->esp, 0x50debau); f_55db60(c); RC_CHECKRET(0x50debau, 0x55db60u, 0x50debau); } else rc_native(c, 0x55db60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50deba mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50debd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50debe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50dec0 mov byte ptr [esp + 0x94], 0xd */ ST8((uint32_t)(esp + 0x94u), 0xdu);
  /* 50dec8 call 0x79e490 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24523)) { c->esp -= 4; ST32(c->esp, 0x50decdu); f_79e490(c); RC_CHECKRET(0x50decdu, 0x79e490u, 0x50decdu); } else rc_native(c, 0x79e490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50decd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50ded0 mov esi, eax */ esi = eax;
  /* 50ded2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50ded4 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 50ded8 mov byte ptr [esp + 0x90], 0xe */ ST8((uint32_t)(esp + 0x90u), 0xeu);
  /* 50dee0 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50dee5u); f_4209c0(c); RC_CHECKRET(0x50dee5u, 0x4209c0u, 0x50dee5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50dee5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50dee7 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 50deeb mov byte ptr [esp + 0x90], 5 */ ST8((uint32_t)(esp + 0x90u), 0x5u);
  /* 50def3 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50def8u); fi_41f890(c); RC_CHECKRET(0x50def8u, 0x41f890u, 0x50def8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50def8 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50defb jne 0x50df34 */ if (!zf) { goto L_50df34; }
  /* 50defd lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 50df01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50df02 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 50df06 call 0x55db60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9308)) { c->esp -= 4; ST32(c->esp, 0x50df0bu); f_55db60(c); RC_CHECKRET(0x50df0bu, 0x55db60u, 0x50df0bu); } else rc_native(c, 0x55db60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50df0b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50df0e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50df0f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 50df11 mov byte ptr [esp + 0x94], 0xf */ ST8((uint32_t)(esp + 0x94u), 0xfu);
  /* 50df19 call 0x79e490 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24523)) { c->esp -= 4; ST32(c->esp, 0x50df1eu); f_79e490(c); RC_CHECKRET(0x50df1eu, 0x79e490u, 0x50df1eu); } else rc_native(c, 0x79e490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50df1e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50df21 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 50df25 mov esi, eax */ esi = eax;
  /* 50df27 mov byte ptr [esp + 0x8c], 5 */ ST8((uint32_t)(esp + 0x8cu), 0x5u);
  /* 50df2f call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x50df34u); f_4015c0(c); RC_CHECKRET(0x50df34u, 0x4015c0u, 0x50df34u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_50df34:
  /* 50df34 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 50df38 mov dword ptr [esp + 0x8c], 0xffffffff */ ST32((uint32_t)(esp + 0x8cu), 0xffffffffu);
  /* 50df43 call 0x4ad750 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(4913)) { c->esp -= 4; ST32(c->esp, 0x50df48u); f_4ad750(c); RC_CHECKRET(0x50df48u, 0x4ad750u, 0x50df48u); } else rc_native(c, 0x4ad750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50df48 mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 50df4f mov eax, esi */ eax = esi;
  /* 50df51 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50df52 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50df59 add esp, 0x8c */ { uint32_t a = esp, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50df5f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50dd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7545);
  /* 50e010 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e014 mov edx, eax */ edx = eax;
  /* 50e016 and edx, 0x80000fff */ { uint32_t a = edx, b = 0x80000fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e01c jns 0x50e026 */ if (!sf) { goto L_50e026; }
  /* 50e01e dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e01f or edx, 0xfffff000 */ { uint32_t a = edx, b = 0xfffff000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e025 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_50e026:
  /* 50e026 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e028 jle 0x50e03a */ if ((zf|(sf!=of))) { goto L_50e03a; }
  /* 50e02a cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 50e02b and edx, 0xfff */ { uint32_t a = edx, b = 0xfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e031 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e033 sar eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50e036 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e037 shl eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_50e03a:
  /* 50e03a mov edx, dword ptr [ecx + 0xac] */ edx = LD32((uint32_t)(ecx + 0xacu));
  /* 50e040 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e041 mov esi, dword ptr [ecx + 0xb0] */ esi = LD32((uint32_t)(ecx + 0xb0u));
  /* 50e047 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e049 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e04b cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e04d setle al */ eax = (eax & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 50e050 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e051 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50e010u); RC_RETCHK(ebx, 0x50e010u); RC_RETCHK(ebp, 0x50e010u); RC_RETCHK(edi, 0x50e010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_50e060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7546);
  /* 50e060 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50e064 mov dword ptr [ecx + 0xb0], eax */ ST32((uint32_t)(ecx + 0xb0u), eax);
  /* 50e06a sub eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e06e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x50e060u); RC_RETCHK(edx, 0x50e060u); RC_RETCHK(ebx, 0x50e060u); RC_RETCHK(ebp, 0x50e060u); RC_RETCHK(esi, 0x50e060u); RC_RETCHK(edi, 0x50e060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7547);
  /* 50e080 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e084 mov dword ptr [ecx + 0xa8], eax */ ST32((uint32_t)(ecx + 0xa8u), eax);
  /* 50e08a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x50e080u); RC_RETCHK(edx, 0x50e080u); RC_RETCHK(ebx, 0x50e080u); RC_RETCHK(ebp, 0x50e080u); RC_RETCHK(esi, 0x50e080u); RC_RETCHK(edi, 0x50e080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7548);
  /* 50e090 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50e092 push 0x82ff04 */ { uint32_t v = 0x82ff04u; esp -= 4; ST32(esp, v); }
  /* 50e097 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50e09d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e09e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50e0a5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e0a8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e0a9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50e0ad mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 50e0b5 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x50e0bau); fi_420f00(c); RC_CHECKRET(0x50e0bau, 0x420f00u, 0x50e0bau); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50e0ba mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 50e0be lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 50e0c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e0c3 mov ecx, esi */ ecx = esi;
  /* 50e0c5 mov dword ptr [esp + 0x24], 1 */ ST32((uint32_t)(esp + 0x24u), 0x1u);
  /* 50e0cd call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x50e0d2u); f_421220(c); RC_CHECKRET(0x50e0d2u, 0x421220u, 0x50e0d2u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50e0d2 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 50e0da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e0dc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50e0e0 mov dword ptr [esp + 0x24], 2 */ ST32((uint32_t)(esp + 0x24u), 0x2u);
  /* 50e0e8 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x50e0edu); f_4209c0(c); RC_CHECKRET(0x50e0edu, 0x4209c0u, 0x50e0edu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e0ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e0ef lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50e0f3 mov byte ptr [esp + 0x24], 0 */ ST8((uint32_t)(esp + 0x24u), 0x0u);
  /* 50e0f8 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x50e0fdu); fi_41f890(c); RC_CHECKRET(0x50e0fdu, 0x41f890u, 0x50e0fdu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 50e0fd mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 50e101 mov eax, esi */ eax = esi;
  /* 50e103 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e104 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50e10b add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e10e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50e090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7549);
  /* 50e120 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 50e124 mov byte ptr [ecx], al */ ST8((uint32_t)(ecx), (eax & 0xffu));
  /* 50e126 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50e120u); RC_RETCHK(edx, 0x50e120u); RC_RETCHK(ebx, 0x50e120u); RC_RETCHK(ebp, 0x50e120u); RC_RETCHK(esi, 0x50e120u); RC_RETCHK(edi, 0x50e120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7550);
  /* 50e130 mov al, byte ptr [ecx + 1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1u))) & 0xffu) << 0);
  /* 50e133 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50e135 je 0x50e148 */ if (zf) { goto L_50e148; }
  /* 50e137 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 50e13a cmp eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e13e jne 0x50e148 */ if (!zf) { goto L_50e148; }
  /* 50e140 mov eax, 1 */ eax = 0x1u;
  /* 50e145 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50e130u); RC_RETCHK(edx, 0x50e130u); RC_RETCHK(ebx, 0x50e130u); RC_RETCHK(ebp, 0x50e130u); RC_RETCHK(esi, 0x50e130u); RC_RETCHK(edi, 0x50e130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50e148:
  /* 50e148 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e14a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50e130u); RC_RETCHK(edx, 0x50e130u); RC_RETCHK(ebx, 0x50e130u); RC_RETCHK(ebp, 0x50e130u); RC_RETCHK(esi, 0x50e130u); RC_RETCHK(edi, 0x50e130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e150(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7551);
  /* 50e150 mov al, byte ptr [ecx + 1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1u))) & 0xffu) << 0);
  /* 50e153 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50e155 je 0x50e15b */ if (zf) { goto L_50e15b; }
  /* 50e157 fld dword ptr [ecx + 0x7c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x7cu)));
  /* 50e15a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e150u); RC_RETCHK(edx, 0x50e150u); RC_RETCHK(ebx, 0x50e150u); RC_RETCHK(ebp, 0x50e150u); RC_RETCHK(esi, 0x50e150u); RC_RETCHK(edi, 0x50e150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50e15b:
  /* 50e15b fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 50e161 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e150u); RC_RETCHK(edx, 0x50e150u); RC_RETCHK(ebx, 0x50e150u); RC_RETCHK(ebp, 0x50e150u); RC_RETCHK(esi, 0x50e150u); RC_RETCHK(edi, 0x50e150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7552);
  /* 50e170 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e172 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 50e175 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 50e178 mov dword ptr [ecx + 0x8c], eax */ ST32((uint32_t)(ecx + 0x8cu), eax);
  /* 50e17e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50e180 jmp dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT; rc_jmp(c, t, 0x50e180u); return; }
}

void f_50e190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7553);
  /* 50e190 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e194 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50e198 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 50e19b mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 50e19f mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 50e1a2 mov byte ptr [ecx + 0x90], al */ ST8((uint32_t)(ecx + 0x90u), (eax & 0xffu));
  /* 50e1a8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x50e190u); RC_RETCHK(ebx, 0x50e190u); RC_RETCHK(ebp, 0x50e190u); RC_RETCHK(esi, 0x50e190u); RC_RETCHK(edi, 0x50e190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50e1b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7554);
  /* 50e1b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e1b1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 50e1b5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e1b7 je 0x50e1d3 */ if (zf) { goto L_50e1d3; }
  /* 50e1b9 mov ecx, esi */ ecx = esi;
  /* 50e1bb call 0x58e270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(10673)) { c->esp -= 4; ST32(c->esp, 0x50e1c0u); f_58e270(c); RC_CHECKRET(0x50e1c0u, 0x58e270u, 0x50e1c0u); } else rc_native(c, 0x58e270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x50e1bbu); s0 = ST(0); FPOP(); }
  /* 50e1c0 fcomp dword ptr [esi + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x4u))); ;
  /* 50e1c3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50e1c5 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50e1c8 jne 0x50e1d3 */ if (!zf) { goto L_50e1d3; }
  /* 50e1ca mov eax, 1 */ eax = 0x1u;
  /* 50e1cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e1d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50e1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e1d3:
  /* 50e1d3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e1d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e1d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50e1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7555);
  /* 50e1e0 push 0x95c808 */ { uint32_t v = 0x95c808u; esp -= 4; ST32(esp, v); }
  /* 50e1e5 mov dword ptr [0x95c820], 0 */ ST32((uint32_t)(0x95c820u), 0x0u);
  /* 50e1ef call 0x74a520 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22419)) { c->esp -= 4; ST32(c->esp, 0x50e1f4u); f_74a520(c); RC_CHECKRET(0x50e1f4u, 0x74a520u, 0x50e1f4u); } else rc_native(c, 0x74a520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50e1f4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50e1f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50e1e0u); RC_RETCHK(ebp, 0x50e1e0u); RC_RETCHK(esi, 0x50e1e0u); RC_RETCHK(edi, 0x50e1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7556);
  /* 50e200 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50e200u); RC_RETCHK(ecx, 0x50e200u); RC_RETCHK(edx, 0x50e200u); RC_RETCHK(ebx, 0x50e200u); RC_RETCHK(ebp, 0x50e200u); RC_RETCHK(esi, 0x50e200u); RC_RETCHK(edi, 0x50e200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7557);
  /* 50e210 mov eax, dword ptr [ecx + 0x8c] */ eax = LD32((uint32_t)(ecx + 0x8cu));
  /* 50e216 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e218 je 0x50e237 */ if (zf) { goto L_50e237; }
  /* 50e21a mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50e21e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e21f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50e223 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e224 mov ecx, dword ptr [ecx + 0x88] */ ecx = LD32((uint32_t)(ecx + 0x88u));
  /* 50e22a add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50e22d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e22e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e22f call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50e231u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50e231 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e234 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50e210u); RC_RETCHK(ebp, 0x50e210u); RC_RETCHK(esi, 0x50e210u); RC_RETCHK(edi, 0x50e210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50e237:
  /* 50e237 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50e239 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50e210u); RC_RETCHK(ebp, 0x50e210u); RC_RETCHK(esi, 0x50e210u); RC_RETCHK(edi, 0x50e210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7558);
  /* 50e240 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e241 mov esi, ecx */ esi = ecx;
  /* 50e243 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50e245 call dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50e248u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50e248 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50e24c lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 50e24f cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e251 je 0x50e259 */ if (zf) { goto L_50e259; }
  /* 50e253 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e254 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x50e259u); fi_4201c0(c); RC_CHECKRET(0x50e259u, 0x4201c0u, 0x50e259u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_50e259:
  /* 50e259 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 50e25d mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 50e261 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e263 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 50e266 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50e26a mov dword ptr [esi + 0x8c], eax */ ST32((uint32_t)(esi + 0x8cu), eax);
  /* 50e270 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50e272 mov dword ptr [esi + 0x78], edx */ ST32((uint32_t)(esi + 0x78u), edx);
  /* 50e275 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 50e278 mov dword ptr [esi + 0x7c], ecx */ ST32((uint32_t)(esi + 0x7cu), ecx);
  /* 50e27b mov dword ptr [esi + 0xc], 1 */ ST32((uint32_t)(esi + 0xcu), 0x1u);
  /* 50e282 je 0x50e298 */ if (zf) { goto L_50e298; }
  /* 50e284 mov edx, dword ptr [esi + 0x88] */ edx = LD32((uint32_t)(esi + 0x88u));
  /* 50e28a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e28c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e28d add edx, 0x18 */ { uint32_t a = edx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e290 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e291 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e293 call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50e295u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50e295 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50e298:
  /* 50e298 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e299 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x50e240u); RC_RETCHK(ebp, 0x50e240u); RC_RETCHK(esi, 0x50e240u); RC_RETCHK(edi, 0x50e240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50e2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7559);
  /* 50e2a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e2a1 mov esi, ecx */ esi = ecx;
  /* 50e2a3 mov eax, dword ptr [esi + 0x8c] */ eax = LD32((uint32_t)(esi + 0x8cu));
  /* 50e2a9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e2ab je 0x50e2c1 */ if (zf) { goto L_50e2c1; }
  /* 50e2ad mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 50e2b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e2b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e2b6 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50e2b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e2ba push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e2bc call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50e2beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50e2be add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50e2c1:
  /* 50e2c1 mov dword ptr [esi + 0xc], 3 */ ST32((uint32_t)(esi + 0xcu), 0x3u);
  /* 50e2c8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e2c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50e2a0u); RC_RETCHK(ebp, 0x50e2a0u); RC_RETCHK(esi, 0x50e2a0u); RC_RETCHK(edi, 0x50e2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50e2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7560);
  /* 50e2d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e2d1 mov esi, ecx */ esi = ecx;
  /* 50e2d3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50e2d5 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 50e2dc call dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50e2dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50e2df mov eax, dword ptr [esi + 0x8c] */ eax = LD32((uint32_t)(esi + 0x8cu));
  /* 50e2e5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e2e7 je 0x50e2fd */ if (zf) { goto L_50e2fd; }
  /* 50e2e9 mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 50e2ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e2f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e2f2 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50e2f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e2f6 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 50e2f8 call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50e2fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50e2fa add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50e2fd:
  /* 50e2fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e2fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50e2d0u); RC_RETCHK(ebp, 0x50e2d0u); RC_RETCHK(esi, 0x50e2d0u); RC_RETCHK(edi, 0x50e2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50e300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7561);
  /* 50e300 mov eax, dword ptr [ecx + 0x8c] */ eax = LD32((uint32_t)(ecx + 0x8cu));
  /* 50e306 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e308 mov dword ptr [ecx + 0xc], 2 */ ST32((uint32_t)(ecx + 0xcu), 0x2u);
  /* 50e30f je 0x50e325 */ if (zf) { goto L_50e325; }
  /* 50e311 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e313 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e314 mov ecx, dword ptr [ecx + 0x88] */ ecx = LD32((uint32_t)(ecx + 0x88u));
  /* 50e31a add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50e31d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e31e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 50e320 call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50e322u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50e322 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50e325:
  /* 50e325 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50e300u); RC_RETCHK(ebp, 0x50e300u); RC_RETCHK(esi, 0x50e300u); RC_RETCHK(edi, 0x50e300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7562);
  /* 50e330 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50e330u); RC_RETCHK(ecx, 0x50e330u); RC_RETCHK(edx, 0x50e330u); RC_RETCHK(ebx, 0x50e330u); RC_RETCHK(ebp, 0x50e330u); RC_RETCHK(esi, 0x50e330u); RC_RETCHK(edi, 0x50e330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7563);
  /* 50e340 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x50e340u); RC_RETCHK(ecx, 0x50e340u); RC_RETCHK(edx, 0x50e340u); RC_RETCHK(ebx, 0x50e340u); RC_RETCHK(ebp, 0x50e340u); RC_RETCHK(esi, 0x50e340u); RC_RETCHK(edi, 0x50e340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7564);
  /* 50e350 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50e350u); RC_RETCHK(ecx, 0x50e350u); RC_RETCHK(edx, 0x50e350u); RC_RETCHK(ebx, 0x50e350u); RC_RETCHK(ebp, 0x50e350u); RC_RETCHK(esi, 0x50e350u); RC_RETCHK(edi, 0x50e350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7565);
  /* 50e360 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 50e364 mov eax, dword ptr [ecx + 0x7c] */ eax = LD32((uint32_t)(ecx + 0x7cu));
  /* 50e367 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e368 mov esi, dword ptr [edx + 8] */ esi = LD32((uint32_t)(edx + 0x8u));
  /* 50e36b mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50e36f add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e371 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e373 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e374 je 0x50e37b */ if (zf) { goto L_50e37b; }
  /* 50e376 mov ecx, dword ptr [ecx + 0x78] */ ecx = LD32((uint32_t)(ecx + 0x78u));
  /* 50e379 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
L_50e37b:
  /* 50e37b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x50e360u); RC_RETCHK(ebp, 0x50e360u); RC_RETCHK(edi, 0x50e360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_50e380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7566);
  /* 50e380 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e384 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e385 cmp eax, 0xe */ { uint32_t a = eax, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e388 ja 0x50e3d3 */ if (!(cf|zf)) { goto L_50e3d3; }
  /* 50e38a jmp dword ptr [eax*4 + 0x50e3d8] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x50e3d8u)); switch (t) { case 0x50e391u: goto L_50e391; case 0x50e397u: goto L_50e397; case 0x50e39du: goto L_50e39d; case 0x50e3a3u: goto L_50e3a3; case 0x50e3a9u: goto L_50e3a9; case 0x50e3afu: goto L_50e3af; case 0x50e3b5u: goto L_50e3b5; case 0x50e3bbu: goto L_50e3bb; case 0x50e3c1u: goto L_50e3c1; case 0x50e3c7u: goto L_50e3c7; case 0x50e3cdu: goto L_50e3cd; case 0x50e3d3u: goto L_50e3d3; default: break; } SYNC_OUT; rc_jmp(c, t, 0x50e38au); return; }
L_50e391:
  /* 50e391 lea eax, [ecx + 0x10] */ eax = (uint32_t)(ecx + 0x10u);
  /* 50e394 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e397:
  /* 50e397 lea eax, [ecx + 0x18] */ eax = (uint32_t)(ecx + 0x18u);
  /* 50e39a ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e39d:
  /* 50e39d lea eax, [ecx + 0x20] */ eax = (uint32_t)(ecx + 0x20u);
  /* 50e3a0 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3a3:
  /* 50e3a3 lea eax, [ecx + 0x30] */ eax = (uint32_t)(ecx + 0x30u);
  /* 50e3a6 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3a9:
  /* 50e3a9 lea eax, [ecx + 0x28] */ eax = (uint32_t)(ecx + 0x28u);
  /* 50e3ac ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3af:
  /* 50e3af lea eax, [ecx + 0x40] */ eax = (uint32_t)(ecx + 0x40u);
  /* 50e3b2 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3b5:
  /* 50e3b5 lea eax, [ecx + 0x38] */ eax = (uint32_t)(ecx + 0x38u);
  /* 50e3b8 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3bb:
  /* 50e3bb lea eax, [ecx + 0x48] */ eax = (uint32_t)(ecx + 0x48u);
  /* 50e3be ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3c1:
  /* 50e3c1 lea eax, [ecx + 0x50] */ eax = (uint32_t)(ecx + 0x50u);
  /* 50e3c4 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3c7:
  /* 50e3c7 lea eax, [ecx + 0x58] */ eax = (uint32_t)(ecx + 0x58u);
  /* 50e3ca ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3cd:
  /* 50e3cd lea eax, [ecx + 0x60] */ eax = (uint32_t)(ecx + 0x60u);
  /* 50e3d0 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e3d3:
  /* 50e3d3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e3d5 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7567);
  /* 50e430 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 50e433 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e430u); RC_RETCHK(edx, 0x50e430u); RC_RETCHK(ebx, 0x50e430u); RC_RETCHK(ebp, 0x50e430u); RC_RETCHK(esi, 0x50e430u); RC_RETCHK(edi, 0x50e430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7568);
  /* 50e440 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50e444 mov eax, ecx */ eax = ecx;
  /* 50e446 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50e44a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50e44c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 50e450 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50e453 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50e457 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50e45a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 50e45e mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 50e461 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 50e464 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x50e440u); RC_RETCHK(ebp, 0x50e440u); RC_RETCHK(esi, 0x50e440u); RC_RETCHK(edi, 0x50e440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7569);
  /* 50e470 mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e475 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 50e477 mov edx, dword ptr [0x93745c] */ edx = LD32((uint32_t)(0x93745cu));
  /* 50e47d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50e480 mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e485 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50e488 mov edx, dword ptr [0x93745c] */ edx = LD32((uint32_t)(0x93745cu));
  /* 50e48e mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 50e491 mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e496 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 50e499 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e470u); RC_RETCHK(ebx, 0x50e470u); RC_RETCHK(ebp, 0x50e470u); RC_RETCHK(esi, 0x50e470u); RC_RETCHK(edi, 0x50e470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50e4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7570);
  /* 50e4a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e4a4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50e4a6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50e4a8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50e4ab mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50e4ae mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 50e4b1 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 50e4b4 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 50e4b7 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 50e4ba mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 50e4bd mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 50e4c0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50e4a0u); RC_RETCHK(ebx, 0x50e4a0u); RC_RETCHK(ebp, 0x50e4a0u); RC_RETCHK(esi, 0x50e4a0u); RC_RETCHK(edi, 0x50e4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50e4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7571);
  /* 50e4d0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50e4d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e4d2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50e4d3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 50e4d7 mov esi, ecx */ esi = ecx;
  /* 50e4d9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e4db push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e4dc mov ecx, edi */ ecx = edi;
  /* 50e4de call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e4e3u); f_598ad0(c); RC_CHECKRET(0x50e4e3u, 0x598ad0u, 0x50e4e3u); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e4e3 mov ebx, eax */ ebx = eax;
  /* 50e4e5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e4e7 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 50e4ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e4eb mov ecx, edi */ ecx = edi;
  /* 50e4ed call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e4f2u); f_598ad0(c); RC_CHECKRET(0x50e4f2u, 0x598ad0u, 0x50e4f2u); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e4f2 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e4f4 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 50e4f7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e4f8 mov ecx, edi */ ecx = edi;
  /* 50e4fa add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e4fc call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e501u); f_598ad0(c); RC_CHECKRET(0x50e501u, 0x598ad0u, 0x50e501u); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e501 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e503 lea edx, [esi + 0xc] */ edx = (uint32_t)(esi + 0xcu);
  /* 50e506 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e507 mov ecx, edi */ ecx = edi;
  /* 50e509 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e50b call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e510u); f_598ad0(c); RC_CHECKRET(0x50e510u, 0x598ad0u, 0x50e510u); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e510 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e512 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50e515 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e516 mov ecx, edi */ ecx = edi;
  /* 50e518 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e51a call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e51fu); f_598ad0(c); RC_CHECKRET(0x50e51fu, 0x598ad0u, 0x50e51fu); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e51f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50e520 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e521 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e523 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50e524 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e4d0u); RC_RETCHK(ebp, 0x50e4d0u); RC_RETCHK(esi, 0x50e4d0u); RC_RETCHK(edi, 0x50e4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7572);
  /* 50e530 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e531 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 50e534 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 50e537 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e538 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 50e53c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e53d mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 50e540 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e541 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 50e544 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e545 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50e547 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e548 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e549 push 0x8889b8 */ { uint32_t v = 0x8889b8u; esp -= 4; ST32(esp, v); }
  /* 50e54e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50e550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e551 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 50e559 call 0x420f60 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(748)) { c->esp -= 4; ST32(c->esp, 0x50e55eu); f_420f60(c); RC_CHECKRET(0x50e55eu, 0x420f60u, 0x50e55eu); } else rc_native(c, 0x420f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e55e add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e561 mov eax, esi */ eax = esi;
  /* 50e563 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e564 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50e565 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x50e530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7573);
  /* 50e570 mov eax, 0x14 */ eax = 0x14u;
  /* 50e575 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e570u); RC_RETCHK(edx, 0x50e570u); RC_RETCHK(ebx, 0x50e570u); RC_RETCHK(ebp, 0x50e570u); RC_RETCHK(esi, 0x50e570u); RC_RETCHK(edi, 0x50e570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7574);
  /* 50e580 mov eax, ecx */ eax = ecx;
  /* 50e582 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50e586 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50e588 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 50e58a mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 50e58d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50e590 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 50e593 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 50e596 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 50e599 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 50e59c mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 50e59f mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 50e5a2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e580u); RC_RETCHK(ebp, 0x50e580u); RC_RETCHK(esi, 0x50e580u); RC_RETCHK(edi, 0x50e580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7575);
  /* 50e5b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e5b4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50e5b6 cmp edx, dword ptr [eax] */ { uint32_t a = edx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e5b8 jne 0x50e5e2 */ if (!zf) { goto L_50e5e2; }
  /* 50e5ba mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 50e5bd cmp edx, dword ptr [eax + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e5c0 jne 0x50e5e2 */ if (!zf) { goto L_50e5e2; }
  /* 50e5c2 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 50e5c5 cmp edx, dword ptr [eax + 8] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e5c8 jne 0x50e5e2 */ if (!zf) { goto L_50e5e2; }
  /* 50e5ca mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 50e5cd cmp edx, dword ptr [eax + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e5d0 jne 0x50e5e2 */ if (!zf) { goto L_50e5e2; }
  /* 50e5d2 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 50e5d5 cmp ecx, dword ptr [eax + 0x10] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e5d8 jne 0x50e5e2 */ if (!zf) { goto L_50e5e2; }
  /* 50e5da mov eax, 1 */ eax = 0x1u;
  /* 50e5df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e5b0u); RC_RETCHK(ebp, 0x50e5b0u); RC_RETCHK(esi, 0x50e5b0u); RC_RETCHK(edi, 0x50e5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50e5e2:
  /* 50e5e2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e5e4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e5b0u); RC_RETCHK(ebp, 0x50e5b0u); RC_RETCHK(esi, 0x50e5b0u); RC_RETCHK(edi, 0x50e5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7576);
  /* 50e5f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e5f4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50e5f6 cmp edx, dword ptr [eax] */ { uint32_t a = edx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e5f8 jne 0x50e62b */ if (!zf) { goto L_50e62b; }
  /* 50e5fa mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 50e5fd cmp edx, dword ptr [eax + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e600 jne 0x50e62b */ if (!zf) { goto L_50e62b; }
  /* 50e602 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 50e605 cmp edx, dword ptr [eax + 8] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e608 jne 0x50e62b */ if (!zf) { goto L_50e62b; }
  /* 50e60a mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 50e60d cmp edx, dword ptr [eax + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e610 jne 0x50e62b */ if (!zf) { goto L_50e62b; }
  /* 50e612 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 50e615 cmp ecx, dword ptr [eax + 0x10] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e618 jne 0x50e62b */ if (!zf) { goto L_50e62b; }
  /* 50e61a mov eax, 1 */ eax = 0x1u;
  /* 50e61f xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e621 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50e623 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50e626 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 50e628 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e5f0u); RC_RETCHK(ebp, 0x50e5f0u); RC_RETCHK(esi, 0x50e5f0u); RC_RETCHK(edi, 0x50e5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50e62b:
  /* 50e62b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e62d xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50e62f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50e631 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 50e634 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 50e636 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e5f0u); RC_RETCHK(ebp, 0x50e5f0u); RC_RETCHK(esi, 0x50e5f0u); RC_RETCHK(edi, 0x50e5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7577);
  /* 50e640 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50e640u); RC_RETCHK(ecx, 0x50e640u); RC_RETCHK(edx, 0x50e640u); RC_RETCHK(ebx, 0x50e640u); RC_RETCHK(ebp, 0x50e640u); RC_RETCHK(esi, 0x50e640u); RC_RETCHK(edi, 0x50e640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7578);
  /* 50e650 mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e655 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e656 mov esi, ecx */ esi = ecx;
  /* 50e658 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 50e65a mov ecx, dword ptr [0x93745c] */ ecx = LD32((uint32_t)(0x93745cu));
  /* 50e660 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 50e663 mov edx, dword ptr [0x93745c] */ edx = LD32((uint32_t)(0x93745cu));
  /* 50e669 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 50e66c mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e671 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 50e674 mov ecx, dword ptr [0x93745c] */ ecx = LD32((uint32_t)(0x93745cu));
  /* 50e67a mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 50e67d call dword ptr [0x86f2e8] */ { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x50e683u); SYNC_IN; }
  /* 50e683 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 50e686 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e688 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 50e68b mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 50e68e mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 50e691 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 50e694 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 50e697 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 50e69a mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 50e69d mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 50e6a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e6a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50e650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7579);
  /* 50e6b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 50e6b2 push 0x82ff1e */ { uint32_t v = 0x82ff1eu; esp -= 4; ST32(esp, v); }
  /* 50e6b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 50e6bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e6be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 50e6c5 sub esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e6c8 mov eax, dword ptr [0x937440] */ eax = LD32((uint32_t)(0x937440u));
  /* 50e6cd mov edx, dword ptr [0x937444] */ edx = LD32((uint32_t)(0x937444u));
  /* 50e6d3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50e6d4 mov ebx, dword ptr [0x93744c] */ ebx = LD32((uint32_t)(0x93744cu));
  /* 50e6da push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 50e6db mov ebp, dword ptr [0x937450] */ ebp = LD32((uint32_t)(0x937450u));
  /* 50e6e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e6e2 mov esi, ecx */ esi = ecx;
  /* 50e6e4 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 50e6e6 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e6e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50e6e9 mov edi, dword ptr [0x937448] */ edi = LD32((uint32_t)(0x937448u));
  /* 50e6ef mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 50e6f3 mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 50e6f7 mov dword ptr [esp + 0x58], edi */ ST32((uint32_t)(esp + 0x58u), edi);
  /* 50e6fb mov dword ptr [esp + 0x5c], ebx */ ST32((uint32_t)(esp + 0x5cu), ebx);
  /* 50e6ff mov dword ptr [esp + 0x60], ebp */ ST32((uint32_t)(esp + 0x60u), ebp);
  /* 50e703 ja 0x50e782 */ if (!(cf|zf)) { goto L_50e782; }
  /* 50e705 jb 0x50e72f */ if (cf) { goto L_50e72f; }
  /* 50e707 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50e70a cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e70c ja 0x50e782 */ if (!(cf|zf)) { goto L_50e782; }
  /* 50e70e jb 0x50e72f */ if (cf) { goto L_50e72f; }
  /* 50e710 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50e713 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e715 ja 0x50e782 */ if (!(cf|zf)) { goto L_50e782; }
  /* 50e717 jb 0x50e72f */ if (cf) { goto L_50e72f; }
  /* 50e719 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 50e71c cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e71e ja 0x50e782 */ if (!(cf|zf)) { goto L_50e782; }
  /* 50e720 jb 0x50e72f */ if (cf) { goto L_50e72f; }
  /* 50e722 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 50e725 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e727 ja 0x50e782 */ if (!(cf|zf)) { goto L_50e782; }
  /* 50e729 jae 0x50e7d5 */ if (!cf) { goto L_50e7d5; }
L_50e72f:
  /* 50e72f lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 50e733 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e734 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 50e738 call 0x50e530 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(7572)) { c->esp -= 4; ST32(c->esp, 0x50e73du); f_50e530(c); RC_CHECKRET(0x50e73du, 0x50e530u, 0x50e73du); } else rc_native(c, 0x50e530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e73d lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 50e741 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e742 mov ecx, esi */ ecx = esi;
  /* 50e744 mov dword ptr [esp + 0x70], 1 */ ST32((uint32_t)(esp + 0x70u), 0x1u);
  /* 50e74c call 0x50e530 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(7572)) { c->esp -= 4; ST32(c->esp, 0x50e751u); f_50e530(c); RC_CHECKRET(0x50e751u, 0x50e530u, 0x50e751u); } else rc_native(c, 0x50e530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e751 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 50e755 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x50e75au); f_4015c0(c); RC_CHECKRET(0x50e75au, 0x4015c0u, 0x50e75au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e75a lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 50e75e mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 50e766 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x50e76bu); f_4015c0(c); RC_CHECKRET(0x50e76bu, 0x4015c0u, 0x50e76bu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e76b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50e76c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e76d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50e76e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50e770 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50e771 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 50e775 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50e77c add esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e77f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e6b0u); RC_RETCHK(ebp, 0x50e6b0u); RC_RETCHK(esi, 0x50e6b0u); RC_RETCHK(edi, 0x50e6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e782:
  /* 50e782 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 50e786 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e787 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 50e78b call 0x50e530 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(7572)) { c->esp -= 4; ST32(c->esp, 0x50e790u); f_50e530(c); RC_CHECKRET(0x50e790u, 0x50e530u, 0x50e790u); } else rc_native(c, 0x50e530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e790 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50e794 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e795 mov ecx, esi */ ecx = esi;
  /* 50e797 mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 50e79f call 0x50e530 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(7572)) { c->esp -= 4; ST32(c->esp, 0x50e7a4u); f_50e530(c); RC_CHECKRET(0x50e7a4u, 0x50e530u, 0x50e7a4u); } else rc_native(c, 0x50e530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e7a4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50e7a8 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x50e7adu); f_4015c0(c); RC_CHECKRET(0x50e7adu, 0x4015c0u, 0x50e7adu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e7ad lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 50e7b1 mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 50e7b9 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x50e7beu); f_4015c0(c); RC_CHECKRET(0x50e7beu, 0x4015c0u, 0x50e7beu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 50e7be pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50e7bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e7c0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50e7c1 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50e7c3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50e7c4 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 50e7c8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50e7cf add esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e7d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e6b0u); RC_RETCHK(ebp, 0x50e6b0u); RC_RETCHK(esi, 0x50e6b0u); RC_RETCHK(edi, 0x50e6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50e7d5:
  /* 50e7d5 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 50e7d9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50e7da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e7db pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50e7dc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50e7de pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50e7df mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 50e7e6 add esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e7e9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e6b0u); RC_RETCHK(ebp, 0x50e6b0u); RC_RETCHK(esi, 0x50e6b0u); RC_RETCHK(edi, 0x50e6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7580);
  /* 50e7f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50e7f0u); RC_RETCHK(ecx, 0x50e7f0u); RC_RETCHK(edx, 0x50e7f0u); RC_RETCHK(ebx, 0x50e7f0u); RC_RETCHK(ebp, 0x50e7f0u); RC_RETCHK(esi, 0x50e7f0u); RC_RETCHK(edi, 0x50e7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7581);
  /* 50e800 mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e805 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 50e807 mov edx, dword ptr [0x93745c] */ edx = LD32((uint32_t)(0x93745cu));
  /* 50e80d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50e810 mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e815 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50e818 mov edx, dword ptr [0x93745c] */ edx = LD32((uint32_t)(0x93745cu));
  /* 50e81e mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 50e821 mov eax, dword ptr [0x93745c] */ eax = LD32((uint32_t)(0x93745cu));
  /* 50e826 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 50e829 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e82b mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 50e82e mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 50e831 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 50e834 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 50e837 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 50e83a mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 50e83d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e800u); RC_RETCHK(ebx, 0x50e800u); RC_RETCHK(ebp, 0x50e800u); RC_RETCHK(esi, 0x50e800u); RC_RETCHK(edi, 0x50e800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_50e840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7582);
  /* 50e840 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50e841 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e842 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50e843 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 50e847 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50e848 mov esi, ecx */ esi = ecx;
  /* 50e84a call 0x50e4d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7571)) { c->esp -= 4; ST32(c->esp, 0x50e84fu); f_50e4d0(c); RC_CHECKRET(0x50e84fu, 0x50e4d0u, 0x50e84fu); } else rc_native(c, 0x50e4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50e84f mov ebx, eax */ ebx = eax;
  /* 50e851 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e853 lea eax, [esi + 0x14] */ eax = (uint32_t)(esi + 0x14u);
  /* 50e856 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e857 mov ecx, edi */ ecx = edi;
  /* 50e859 call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e85eu); f_598ad0(c); RC_CHECKRET(0x50e85eu, 0x598ad0u, 0x50e85eu); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e85e push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e860 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 50e863 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e864 mov ecx, edi */ ecx = edi;
  /* 50e866 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e868 call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e86du); f_598ad0(c); RC_CHECKRET(0x50e86du, 0x598ad0u, 0x50e86du); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e86d push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e86f lea edx, [esi + 0x1c] */ edx = (uint32_t)(esi + 0x1cu);
  /* 50e872 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50e873 mov ecx, edi */ ecx = edi;
  /* 50e875 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e877 call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e87cu); f_598ad0(c); RC_CHECKRET(0x50e87cu, 0x598ad0u, 0x50e87cu); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e87c add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e87e push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e880 lea eax, [esi + 0x20] */ eax = (uint32_t)(esi + 0x20u);
  /* 50e883 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e884 mov ecx, edi */ ecx = edi;
  /* 50e886 call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e88bu); f_598ad0(c); RC_CHECKRET(0x50e88bu, 0x598ad0u, 0x50e88bu); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e88b push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e88d lea ecx, [esi + 0x24] */ ecx = (uint32_t)(esi + 0x24u);
  /* 50e890 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50e891 mov ecx, edi */ ecx = edi;
  /* 50e893 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e895 call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e89au); f_598ad0(c); RC_CHECKRET(0x50e89au, 0x598ad0u, 0x50e89au); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e89a push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 50e89c add esi, 0x28 */ { uint32_t a = esi, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50e89f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50e8a0 mov ecx, edi */ ecx = edi;
  /* 50e8a2 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 50e8a4 call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x50e8a9u); f_598ad0(c); RC_CHECKRET(0x50e8a9u, 0x598ad0u, 0x50e8a9u); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50e8a9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50e8aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50e8ab add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e8ad pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50e8ae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e840u); RC_RETCHK(ebp, 0x50e840u); RC_RETCHK(esi, 0x50e840u); RC_RETCHK(edi, 0x50e840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50e8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7583);
  /* 50e8c0 mov eax, 0x2c */ eax = 0x2cu;
  /* 50e8c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e8c0u); RC_RETCHK(edx, 0x50e8c0u); RC_RETCHK(ebx, 0x50e8c0u); RC_RETCHK(ebp, 0x50e8c0u); RC_RETCHK(esi, 0x50e8c0u); RC_RETCHK(edi, 0x50e8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7584);
  /* 50e8d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50e8d0u); RC_RETCHK(ecx, 0x50e8d0u); RC_RETCHK(edx, 0x50e8d0u); RC_RETCHK(ebx, 0x50e8d0u); RC_RETCHK(ebp, 0x50e8d0u); RC_RETCHK(esi, 0x50e8d0u); RC_RETCHK(edi, 0x50e8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7585);
  /* 50e8e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e8e2 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 50e8e4 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50e8e7 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50e8ea mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 50e8ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e8e0u); RC_RETCHK(edx, 0x50e8e0u); RC_RETCHK(ebx, 0x50e8e0u); RC_RETCHK(ebp, 0x50e8e0u); RC_RETCHK(esi, 0x50e8e0u); RC_RETCHK(edi, 0x50e8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7586);
  /* 50e8f0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e8f3 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50e8f7 call 0x41ffa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(654)) { c->esp -= 4; ST32(c->esp, 0x50e8fcu); f_41ffa0(c); RC_CHECKRET(0x50e8fcu, 0x41ffa0u, 0x50e8fcu); } else rc_native(c, 0x41ffa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50e8fc lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 50e8ff call 0x41ffa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(654)) { c->esp -= 4; ST32(c->esp, 0x50e904u); f_41ffa0(c); RC_CHECKRET(0x50e904u, 0x41ffa0u, 0x50e904u); } else rc_native(c, 0x41ffa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50e904 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 50e908 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 50e90c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e90e je 0x50e916 */ if (zf) { goto L_50e916; }
  /* 50e910 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e911 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x50e916u); fi_4201c0(c); RC_CHECKRET(0x50e916u, 0x4201c0u, 0x50e916u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_50e916:
  /* 50e916 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 50e91a lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 50e91d cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e91f je 0x50e929 */ if (zf) { goto L_50e929; }
  /* 50e921 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e922 mov ecx, edx */ ecx = edx;
  /* 50e924 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x50e929u); fi_4201c0(c); RC_CHECKRET(0x50e929u, 0x4201c0u, 0x50e929u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_50e929:
  /* 50e929 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50e92d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50e931 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e933 jge 0x50e93c */ if ((sf==of)) { goto L_50e93c; }
  /* 50e935 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e938 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e93b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x50e8f0u); RC_RETCHK(esi, 0x50e8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50e93c:
  /* 50e93c jle 0x50e947 */ if ((zf|(sf!=of))) { goto L_50e947; }
  /* 50e93e mov eax, 1 */ eax = 0x1u;
  /* 50e943 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e946 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x50e8f0u); RC_RETCHK(esi, 0x50e8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50e947:
  /* 50e947 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 50e94a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50e94b lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 50e94f call 0x55de40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(9316)) { c->esp -= 4; ST32(c->esp, 0x50e954u); f_55de40(c); RC_CHECKRET(0x50e954u, 0x55de40u, 0x50e954u); } else rc_native(c, 0x55de40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 50e954 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50e957 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x50e8f0u); RC_RETCHK(esi, 0x50e8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50e960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7587);
  /* 50e960 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e964 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50e966 cmp edx, dword ptr [eax] */ { uint32_t a = edx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e968 jne 0x50e97a */ if (!zf) { goto L_50e97a; }
  /* 50e96a mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 50e96d cmp ecx, dword ptr [eax + 4] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50e970 jne 0x50e97a */ if (!zf) { goto L_50e97a; }
  /* 50e972 mov eax, 1 */ eax = 0x1u;
  /* 50e977 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e960u); RC_RETCHK(ebp, 0x50e960u); RC_RETCHK(esi, 0x50e960u); RC_RETCHK(edi, 0x50e960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50e97a:
  /* 50e97a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e97c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50e960u); RC_RETCHK(ebp, 0x50e960u); RC_RETCHK(esi, 0x50e960u); RC_RETCHK(edi, 0x50e960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50e980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7588);
  /* 50e980 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x50e980u); RC_RETCHK(ecx, 0x50e980u); RC_RETCHK(edx, 0x50e980u); RC_RETCHK(ebx, 0x50e980u); RC_RETCHK(ebp, 0x50e980u); RC_RETCHK(esi, 0x50e980u); RC_RETCHK(edi, 0x50e980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7589);
  /* 50e990 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50e990u); RC_RETCHK(ecx, 0x50e990u); RC_RETCHK(edx, 0x50e990u); RC_RETCHK(ebx, 0x50e990u); RC_RETCHK(ebp, 0x50e990u); RC_RETCHK(esi, 0x50e990u); RC_RETCHK(edi, 0x50e990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7590);
  /* 50e9a0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50e9a2 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 50e9a4 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 50e9a7 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 50e9aa mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 50e9ad mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 50e9b0 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 50e9b3 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 50e9b6 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 50e9b9 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 50e9bc mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 50e9bf mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 50e9c2 mov byte ptr [ecx + 0x30], al */ ST8((uint32_t)(ecx + 0x30u), (eax & 0xffu));
  /* 50e9c5 mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 50e9c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e9a0u); RC_RETCHK(edx, 0x50e9a0u); RC_RETCHK(ebx, 0x50e9a0u); RC_RETCHK(ebp, 0x50e9a0u); RC_RETCHK(esi, 0x50e9a0u); RC_RETCHK(edi, 0x50e9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7591);
  /* 50e9d0 mov eax, dword ptr [0x95c304] */ eax = LD32((uint32_t)(0x95c304u));
  /* 50e9d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e9d0u); RC_RETCHK(edx, 0x50e9d0u); RC_RETCHK(ebx, 0x50e9d0u); RC_RETCHK(ebp, 0x50e9d0u); RC_RETCHK(esi, 0x50e9d0u); RC_RETCHK(edi, 0x50e9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50e9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7592);
  /* 50e9e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50e9e4 mov dword ptr [0x95c304], eax */ ST32((uint32_t)(0x95c304u), eax);
  /* 50e9e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50e9e0u); RC_RETCHK(edx, 0x50e9e0u); RC_RETCHK(ebx, 0x50e9e0u); RC_RETCHK(ebp, 0x50e9e0u); RC_RETCHK(esi, 0x50e9e0u); RC_RETCHK(edi, 0x50e9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50ead0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7593);
  /* 50ead0 call 0x7730c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23573)) { c->esp -= 4; ST32(c->esp, 0x50ead5u); fi_7730c0(c); RC_CHECKRET(0x50ead5u, 0x7730c0u, 0x50ead5u); } else rc_native(c, 0x7730c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50ead5 mov dword ptr [0x960a10], eax */ ST32((uint32_t)(0x960a10u), eax);
  /* 50eada call 0x76ef70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23463)) { c->esp -= 4; ST32(c->esp, 0x50eadfu); fi_76ef70(c); RC_CHECKRET(0x50eadfu, 0x76ef70u, 0x50eadfu); } else rc_native(c, 0x76ef70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50eadf mov dword ptr [0x960a0c], eax */ ST32((uint32_t)(0x960a0cu), eax);
  /* 50eae4 call 0x76ef90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23465)) { c->esp -= 4; ST32(c->esp, 0x50eae9u); fi_76ef90(c); RC_CHECKRET(0x50eae9u, 0x76ef90u, 0x50eae9u); } else rc_native(c, 0x76ef90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50eae9 mov dword ptr [0x960a08], eax */ ST32((uint32_t)(0x960a08u), eax);
  /* 50eaee call 0x778500 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23685)) { c->esp -= 4; ST32(c->esp, 0x50eaf3u); fi_778500(c); RC_CHECKRET(0x50eaf3u, 0x778500u, 0x50eaf3u); } else rc_native(c, 0x778500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50eaf3 mov dword ptr [0x960a04], eax */ ST32((uint32_t)(0x960a04u), eax);
  /* 50eaf8 call 0x76efb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23467)) { c->esp -= 4; ST32(c->esp, 0x50eafdu); fi_76efb0(c); RC_CHECKRET(0x50eafdu, 0x76efb0u, 0x50eafdu); } else rc_native(c, 0x76efb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50eafd mov ecx, dword ptr [0x977170] */ ecx = LD32((uint32_t)(0x977170u));
  /* 50eb03 mov edx, dword ptr [0x977168] */ edx = LD32((uint32_t)(0x977168u));
  /* 50eb09 mov dword ptr [0x960a00], eax */ ST32((uint32_t)(0x960a00u), eax);
  /* 50eb0e mov eax, dword ptr [0x97716c] */ eax = LD32((uint32_t)(0x97716cu));
  /* 50eb13 mov dword ptr [0x9609f4], eax */ ST32((uint32_t)(0x9609f4u), eax);
  /* 50eb18 mov eax, dword ptr [0x977178] */ eax = LD32((uint32_t)(0x977178u));
  /* 50eb1d mov dword ptr [0x9609f0], ecx */ ST32((uint32_t)(0x9609f0u), ecx);
  /* 50eb23 mov ecx, dword ptr [0x973838] */ ecx = LD32((uint32_t)(0x973838u));
  /* 50eb29 mov dword ptr [0x9609e8], eax */ ST32((uint32_t)(0x9609e8u), eax);
  /* 50eb2e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50eb30 mov dword ptr [0x9609ec], edx */ ST32((uint32_t)(0x9609ecu), edx);
  /* 50eb36 mov dword ptr [0x9609e4], ecx */ ST32((uint32_t)(0x9609e4u), ecx);
  /* 50eb3c mov dword ptr [0x9609e0], eax */ ST32((uint32_t)(0x9609e0u), eax);
  /* 50eb41 mov dword ptr [0x9609dc], eax */ ST32((uint32_t)(0x9609dcu), eax);
  /* 50eb46 mov dword ptr [0x9609d8], eax */ ST32((uint32_t)(0x9609d8u), eax);
  /* 50eb4b mov dword ptr [0x9609d4], eax */ ST32((uint32_t)(0x9609d4u), eax);
  /* 50eb50 mov dword ptr [0x9609c8], eax */ ST32((uint32_t)(0x9609c8u), eax);
  /* 50eb55 mov dword ptr [0x9609c4], eax */ ST32((uint32_t)(0x9609c4u), eax);
  /* 50eb5a mov dword ptr [0x9609c0], eax */ ST32((uint32_t)(0x9609c0u), eax);
  /* 50eb5f mov dword ptr [0x9609bc], eax */ ST32((uint32_t)(0x9609bcu), eax);
  /* 50eb64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ead0u); RC_RETCHK(ebp, 0x50ead0u); RC_RETCHK(esi, 0x50ead0u); RC_RETCHK(edi, 0x50ead0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50eb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7594);
  /* 50eb70 mov eax, ecx */ eax = ecx;
  /* 50eb72 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50eb74 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50eb76 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 50eb79 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50eb7c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50eb70u); RC_RETCHK(ebx, 0x50eb70u); RC_RETCHK(ebp, 0x50eb70u); RC_RETCHK(esi, 0x50eb70u); RC_RETCHK(edi, 0x50eb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50eb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7595);
  /* 50eb80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50eb80u); RC_RETCHK(ecx, 0x50eb80u); RC_RETCHK(edx, 0x50eb80u); RC_RETCHK(ebx, 0x50eb80u); RC_RETCHK(ebp, 0x50eb80u); RC_RETCHK(esi, 0x50eb80u); RC_RETCHK(edi, 0x50eb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50eb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7596);
  /* 50eb90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x50eb90u); RC_RETCHK(ecx, 0x50eb90u); RC_RETCHK(edx, 0x50eb90u); RC_RETCHK(ebx, 0x50eb90u); RC_RETCHK(ebp, 0x50eb90u); RC_RETCHK(esi, 0x50eb90u); RC_RETCHK(edi, 0x50eb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50eba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7597);
  /* 50eba0 mov eax, ecx */ eax = ecx;
  /* 50eba2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50eba4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50eba6 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 50eba9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50ebac mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50ebb0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50ebb2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50ebb6 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50ebb9 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 50ebbb mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 50ebbf and ecx, 0xffffff00 */ { uint32_t a = ecx, b = 0xffffff00u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50ebc5 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50ebc7 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50ebcb mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 50ebce mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 50ebd1 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x50eba0u); RC_RETCHK(ebp, 0x50eba0u); RC_RETCHK(esi, 0x50eba0u); RC_RETCHK(edi, 0x50eba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_50ebe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7598);
  /* 50ebe0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x50ebe0u); RC_RETCHK(ecx, 0x50ebe0u); RC_RETCHK(edx, 0x50ebe0u); RC_RETCHK(ebx, 0x50ebe0u); RC_RETCHK(ebp, 0x50ebe0u); RC_RETCHK(esi, 0x50ebe0u); RC_RETCHK(edi, 0x50ebe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50ebf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7599);
  /* 50ebf0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50ebf4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ebf8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ebf9 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 50ebfb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50ebfc mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 50ebfe lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 50ec02 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50ec03 mov ecx, edi */ ecx = edi;
  /* 50ec05 call 0x55ed20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9359)) { c->esp -= 4; ST32(c->esp, 0x50ec0au); fi_55ed20(c); RC_CHECKRET(0x50ec0au, 0x55ed20u, 0x50ec0au); } else rc_native(c, 0x55ed20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50ec0a cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ec0c jbe 0x50ec16 */ if ((cf|zf)) { goto L_50ec16; }
  /* 50ec0e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50ec0f mov eax, 1 */ eax = 0x1u;
  /* 50ec14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ec15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ebf0u); RC_RETCHK(ebp, 0x50ebf0u); RC_RETCHK(esi, 0x50ebf0u); RC_RETCHK(edi, 0x50ebf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_50ec16:
  /* 50ec16 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 50ec1a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50ec1b mov ecx, edi */ ecx = edi;
  /* 50ec1d call 0x55ed20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9359)) { c->esp -= 4; ST32(c->esp, 0x50ec22u); fi_55ed20(c); RC_CHECKRET(0x50ec22u, 0x55ed20u, 0x50ec22u); } else rc_native(c, 0x55ed20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50ec22 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ec24 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50ec25 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ec27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ec28 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ebf0u); RC_RETCHK(ebp, 0x50ebf0u); RC_RETCHK(esi, 0x50ebf0u); RC_RETCHK(edi, 0x50ebf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50ec30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7600);
  /* 50ec30 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50ec34 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ec38 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50ec39 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ec3a mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 50ec3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50ec3d mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 50ec3f lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 50ec43 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50ec44 mov ecx, edi */ ecx = edi;
  /* 50ec46 call 0x55ed20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9359)) { c->esp -= 4; ST32(c->esp, 0x50ec4bu); fi_55ed20(c); RC_CHECKRET(0x50ec4bu, 0x55ed20u, 0x50ec4bu); } else rc_native(c, 0x55ed20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50ec4b mov ebx, eax */ ebx = eax;
  /* 50ec4d lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 50ec51 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50ec52 mov ecx, esi */ ecx = esi;
  /* 50ec54 call 0x55ed20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9359)) { c->esp -= 4; ST32(c->esp, 0x50ec59u); fi_55ed20(c); RC_CHECKRET(0x50ec59u, 0x55ed20u, 0x50ec59u); } else rc_native(c, 0x55ed20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50ec59 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50ec5b cmp ecx, dword ptr [ebx] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ec5d jbe 0x50ec68 */ if ((cf|zf)) { goto L_50ec68; }
  /* 50ec5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50ec60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ec61 mov eax, 1 */ eax = 0x1u;
  /* 50ec66 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50ec67 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ec30u); RC_RETCHK(ebp, 0x50ec30u); RC_RETCHK(esi, 0x50ec30u); RC_RETCHK(edi, 0x50ec30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50ec68:
  /* 50ec68 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 50ec6c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50ec6d mov ecx, edi */ ecx = edi;
  /* 50ec6f call 0x55ed20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9359)) { c->esp -= 4; ST32(c->esp, 0x50ec74u); fi_55ed20(c); RC_CHECKRET(0x50ec74u, 0x55ed20u, 0x50ec74u); } else rc_native(c, 0x55ed20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50ec74 mov edi, eax */ edi = eax;
  /* 50ec76 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 50ec7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50ec7b mov ecx, esi */ ecx = esi;
  /* 50ec7d call 0x55ed20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9359)) { c->esp -= 4; ST32(c->esp, 0x50ec82u); fi_55ed20(c); RC_CHECKRET(0x50ec82u, 0x55ed20u, 0x50ec82u); } else rc_native(c, 0x55ed20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50ec82 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50ec84 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 50ec86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50ec87 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ec89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ec8a sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ec8c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50ec8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ec30u); RC_RETCHK(ebp, 0x50ec30u); RC_RETCHK(esi, 0x50ec30u); RC_RETCHK(edi, 0x50ec30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50ec90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7601);
  /* 50ec90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ec94 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50ec96 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50ec9a fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 50ec9d mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 50ec9f fcomp dword ptr [edx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x4u))); ;
  /* 50eca2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50eca4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50eca7 jne 0x50ecaf */ if (!zf) { goto L_50ecaf; }
  /* 50eca9 mov eax, 1 */ eax = 0x1u;
  /* 50ecae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ec90u); RC_RETCHK(ebp, 0x50ec90u); RC_RETCHK(esi, 0x50ec90u); RC_RETCHK(edi, 0x50ec90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50ecaf:
  /* 50ecaf fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 50ecb2 fcomp dword ptr [edx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x4u))); ;
  /* 50ecb5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50ecb7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ecba jp 0x50ecc2 */ if (pf) { goto L_50ecc2; }
  /* 50ecbc mov eax, 0xffffffff */ eax = 0xffffffffu;
  /* 50ecc1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ec90u); RC_RETCHK(ebp, 0x50ec90u); RC_RETCHK(esi, 0x50ec90u); RC_RETCHK(edi, 0x50ec90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50ecc2:
  /* 50ecc2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ecc4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ec90u); RC_RETCHK(ebp, 0x50ec90u); RC_RETCHK(esi, 0x50ec90u); RC_RETCHK(edi, 0x50ec90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50ecd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7602);
  /* 50ecd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ecd4 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 50ecd6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50ecd0u); RC_RETCHK(edx, 0x50ecd0u); RC_RETCHK(ebx, 0x50ecd0u); RC_RETCHK(ebp, 0x50ecd0u); RC_RETCHK(esi, 0x50ecd0u); RC_RETCHK(edi, 0x50ecd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50ece0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7603);
  /* 50ece0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ece2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ece3 mov esi, ecx */ esi = ecx;
  /* 50ece5 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 50ece8 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 50eceb mov dword ptr [esi + 0x8c], eax */ ST32((uint32_t)(esi + 0x8cu), eax);
  /* 50ecf1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 50ecf3 call dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50ecf6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50ecf6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 50ecf8 mov ecx, esi */ ecx = esi;
  /* 50ecfa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ecfb jmp dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT; rc_jmp(c, t, 0x50ecfbu); return; }
}

void f_50ed00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7604);
  /* 50ed00 lea eax, [ecx + 0x9c] */ eax = (uint32_t)(ecx + 0x9cu);
  /* 50ed06 mov ecx, 0x15 */ ecx = 0x15u;
  /* 50ed0b xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50ed0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ed0e mov edi, edi */ edi = edi;
L_50ed10:
  /* 50ed10 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 50ed12 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ed15 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50ed16 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 50ed19 jne 0x50ed10 */ if (!zf) { BARRIER; goto L_50ed10; }
  /* 50ed1b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ed1c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ed00u); RC_RETCHK(ebp, 0x50ed00u); RC_RETCHK(esi, 0x50ed00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50ed20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7605);
  /* 50ed20 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50ed21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50ed22 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 50ed26 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ed28 mov ebx, ecx */ ebx = ecx;
  /* 50ed2a je 0x50ed44 */ if (zf) { goto L_50ed44; }
  /* 50ed2c mov ecx, esi */ ecx = esi;
  /* 50ed2e call 0x58e270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(10673)) { c->esp -= 4; ST32(c->esp, 0x50ed33u); f_58e270(c); RC_CHECKRET(0x50ed33u, 0x58e270u, 0x50ed33u); } else rc_native(c, 0x58e270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x50ed2eu); s0 = ST(0); FPOP(); }
  /* 50ed33 fcomp dword ptr [esi + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x4u))); ;
  /* 50ed36 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50ed38 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ed3b jne 0x50ed44 */ if (!zf) { goto L_50ed44; }
  /* 50ed3d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ed3e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50ed40 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50ed41 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50ed20u); RC_RETCHK(esi, 0x50ed20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ed44:
  /* 50ed44 mov eax, dword ptr [ebx + 0x94] */ eax = LD32((uint32_t)(ebx + 0x94u));
  /* 50ed4a cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ed4d jne 0x50ed56 */ if (!zf) { goto L_50ed56; }
  /* 50ed4f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ed50 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50ed52 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50ed53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50ed20u); RC_RETCHK(esi, 0x50ed20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ed56:
  /* 50ed56 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ed58 jne 0x50ed64 */ if (!zf) { goto L_50ed64; }
  /* 50ed5a mov dword ptr [ebx + 0x94], 1 */ ST32((uint32_t)(ebx + 0x94u), 0x1u);
L_50ed64:
  /* 50ed64 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 50ed65 lea ebp, [ebx + 0x9c] */ ebp = (uint32_t)(ebx + 0x9cu);
  /* 50ed6b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50ed6c xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50ed6e mov esi, ebp */ esi = ebp;
L_50ed70:
  /* 50ed70 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 50ed74 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 50ed76 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50ed78 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50ed79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50ed7b call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50ed7eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x50ed7bu); }
  /* 50ed7e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ed80 jne 0x50edb8 */ if (!zf) { goto L_50edb8; }
  /* 50ed82 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50ed83 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50ed86 cmp edi, 0x15 */ { uint32_t a = edi, b = 0x15u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ed89 jl 0x50ed70 */ if ((sf!=of)) { BARRIER; goto L_50ed70; }
  /* 50ed8b xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 50ed8d mov dword ptr [ebx + 0x94], 2 */ ST32((uint32_t)(ebx + 0x94u), 0x2u);
  /* 50ed97 mov dword ptr [ebx + 0x98], edx */ ST32((uint32_t)(ebx + 0x98u), edx);
  /* 50ed9d mov eax, ebp */ eax = ebp;
  /* 50ed9f mov ecx, 0x15 */ ecx = 0x15u;
L_50eda4:
  /* 50eda4 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 50eda6 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50eda9 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50edaa mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 50edad jne 0x50eda4 */ if (!zf) { BARRIER; goto L_50eda4; }
  /* 50edaf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50edb0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50edb1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50edb2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50edb4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50edb5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50ed20u); RC_RETCHK(esi, 0x50ed20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50edb8:
  /* 50edb8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50edb9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50edba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50edbb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 50edbd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50edbe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50ed20u); RC_RETCHK(esi, 0x50ed20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50edd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7606);
  /* 50edd0 mov eax, ecx */ eax = ecx;
  /* 50edd2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50edd4 mov byte ptr [eax + 0x25], cl */ ST8((uint32_t)(eax + 0x25u), (ecx & 0xffu));
  /* 50edd7 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 50edda mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 50eddd mov byte ptr [eax + 0x25], cl */ ST8((uint32_t)(eax + 0x25u), (ecx & 0xffu));
  /* 50ede0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50ede2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50edd0u); RC_RETCHK(ebx, 0x50edd0u); RC_RETCHK(ebp, 0x50edd0u); RC_RETCHK(esi, 0x50edd0u); RC_RETCHK(edi, 0x50edd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50edf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7607);
  /* 50edf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50edf1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50edf2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 50edf6 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50edf9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50edfa mov ecx, esi */ ecx = esi;
  /* 50edfc mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 50ee04 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x50ee09u); f_421100(c); RC_CHECKRET(0x50ee09u, 0x421100u, 0x50ee09u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50ee09 mov eax, esi */ eax = esi;
  /* 50ee0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ee0c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 50ee0d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50edf0u); RC_RETCHK(ebp, 0x50edf0u); RC_RETCHK(esi, 0x50edf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50eeb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7608);
  /* 50eeb0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50eeb0u); RC_RETCHK(ecx, 0x50eeb0u); RC_RETCHK(edx, 0x50eeb0u); RC_RETCHK(ebx, 0x50eeb0u); RC_RETCHK(ebp, 0x50eeb0u); RC_RETCHK(esi, 0x50eeb0u); RC_RETCHK(edi, 0x50eeb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50eec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7609);
  /* 50eec0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50eec0u); RC_RETCHK(ecx, 0x50eec0u); RC_RETCHK(edx, 0x50eec0u); RC_RETCHK(ebx, 0x50eec0u); RC_RETCHK(ebp, 0x50eec0u); RC_RETCHK(esi, 0x50eec0u); RC_RETCHK(edi, 0x50eec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50eed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7610);
  /* 50eed0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50eed2 mov edx, dword ptr [0x95c838] */ edx = LD32((uint32_t)(0x95c838u));
  /* 50eed8 movzx ecx, word ptr [ecx + 2] */ ecx = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 50eedc and eax, 0xffff */ { uint32_t a = eax, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50eee1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50eee3 je 0x50eef3 */ if (zf) { goto L_50eef3; }
  /* 50eee5 imul eax, eax, 0x44 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x44u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50eee8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50eeea cmp dword ptr [eax + 0x40], ecx */ { uint32_t A = (uint32_t)(eax + 0x40u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50eeed jne 0x50eef3 */ if (!zf) { goto L_50eef3; }
  /* 50eeef test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50eef1 jne 0x50eef5 */ if (!zf) { goto L_50eef5; }
L_50eef3:
  /* 50eef3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_50eef5:
  /* 50eef5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50eed0u); RC_RETCHK(ebp, 0x50eed0u); RC_RETCHK(esi, 0x50eed0u); RC_RETCHK(edi, 0x50eed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_50ef00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7611);
  /* 50ef00 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50ef02 mov edx, dword ptr [0x95c838] */ edx = LD32((uint32_t)(0x95c838u));
  /* 50ef08 movzx ecx, word ptr [ecx + 2] */ ecx = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 50ef0c and eax, 0xffff */ { uint32_t a = eax, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ef11 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ef13 je 0x50ef29 */ if (zf) { goto L_50ef29; }
  /* 50ef15 mov edx, dword ptr [0x95c830] */ edx = LD32((uint32_t)(0x95c830u));
  /* 50ef1b imul eax, eax, 0x54 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x54u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ef1e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ef20 cmp dword ptr [eax + 0x50], ecx */ { uint32_t A = (uint32_t)(eax + 0x50u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ef23 jne 0x50ef29 */ if (!zf) { goto L_50ef29; }
  /* 50ef25 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ef27 jne 0x50ef2b */ if (!zf) { goto L_50ef2b; }
L_50ef29:
  /* 50ef29 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_50ef2b:
  /* 50ef2b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50ef00u); RC_RETCHK(ebp, 0x50ef00u); RC_RETCHK(esi, 0x50ef00u); RC_RETCHK(edi, 0x50ef00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50ef30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7612);
  /* 50ef30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ef34 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50ef37 ja 0x50ef5e */ if (!(cf|zf)) { goto L_50ef5e; }
  /* 50ef39 jmp dword ptr [eax*4 + 0x50ef64] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x50ef64u)); switch (t) { case 0x50ef40u: goto L_50ef40; case 0x50ef46u: goto L_50ef46; case 0x50ef4cu: goto L_50ef4c; case 0x50ef52u: goto L_50ef52; case 0x50ef58u: goto L_50ef58; default: break; } SYNC_OUT; rc_jmp(c, t, 0x50ef39u); return; }
L_50ef40:
  /* 50ef40 mov eax, 0x888b34 */ eax = 0x888b34u;
  /* 50ef45 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ef46:
  /* 50ef46 mov eax, 0x888b30 */ eax = 0x888b30u;
  /* 50ef4b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ef4c:
  /* 50ef4c mov eax, 0x888b2c */ eax = 0x888b2cu;
  /* 50ef51 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ef52:
  /* 50ef52 mov eax, 0x888b28 */ eax = 0x888b28u;
  /* 50ef57 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ef58:
  /* 50ef58 mov eax, 0x888b24 */ eax = 0x888b24u;
  /* 50ef5d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50ef5e:
  /* 50ef5e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50ef60 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50f010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7613);
  /* 50f010 mov eax, 0x95c308 */ eax = 0x95c308u;
  /* 50f015 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_50f018:
  /* 50f018 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 50f01a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f01b test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f01d jne 0x50f018 */ if (!zf) { BARRIER; goto L_50f018; }
  /* 50f01f sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f021 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f022 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f024 mov cl, 0x5c */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x5cu) & 0xffu) << 0);
  /* 50f026 jle 0x50f035 */ if ((zf|(sf!=of))) { goto L_50f035; }
L_50f028:
  /* 50f028 cmp byte ptr [eax + 0x95c308], cl */ { uint32_t A = (uint32_t)(eax + 0x95c308u); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f02e je 0x50f03d */ if (zf) { goto L_50f03d; }
  /* 50f030 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f031 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f033 jg 0x50f028 */ if (!(zf|(sf!=of))) { BARRIER; goto L_50f028; }
L_50f035:
  /* 50f035 cmp byte ptr [eax + 0x95c308], cl */ { uint32_t A = (uint32_t)(eax + 0x95c308u); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f03b jne 0x50f044 */ if (!zf) { goto L_50f044; }
L_50f03d:
  /* 50f03d lea eax, [eax + 0x95c309] */ eax = (uint32_t)(eax + 0x95c309u);
  /* 50f043 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f010u); RC_RETCHK(ebp, 0x50f010u); RC_RETCHK(esi, 0x50f010u); RC_RETCHK(edi, 0x50f010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50f044:
  /* 50f044 lea eax, [eax + 0x95c308] */ eax = (uint32_t)(eax + 0x95c308u);
  /* 50f04a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f010u); RC_RETCHK(ebp, 0x50f010u); RC_RETCHK(esi, 0x50f010u); RC_RETCHK(edi, 0x50f010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50f050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7614);
  /* 50f050 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 50f053 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f050u); RC_RETCHK(edx, 0x50f050u); RC_RETCHK(ebx, 0x50f050u); RC_RETCHK(ebp, 0x50f050u); RC_RETCHK(esi, 0x50f050u); RC_RETCHK(edi, 0x50f050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7615);
  /* 50f060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f061 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50f063 call 0x7988f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24347)) { c->esp -= 4; ST32(c->esp, 0x50f068u); fi_7988f0(c); RC_CHECKRET(0x50f068u, 0x7988f0u, 0x50f068u); } else rc_native(c, 0x7988f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50f068 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f06a jle 0x50f083 */ if ((zf|(sf!=of))) { goto L_50f083; }
  /* 50f06c lea esp, [esp] */ esp = (uint32_t)(esp);
L_50f070:
  /* 50f070 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f071 call 0x7988c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24346)) { c->esp -= 4; ST32(c->esp, 0x50f076u); fi_7988c0(c); RC_CHECKRET(0x50f076u, 0x7988c0u, 0x50f076u); } else rc_native(c, 0x7988c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 50f076 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f079 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50f07a call 0x7988f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24347)) { c->esp -= 4; ST32(c->esp, 0x50f07fu); fi_7988f0(c); RC_CHECKRET(0x50f07fu, 0x7988f0u, 0x50f07fu); } else rc_native(c, 0x7988f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50f07f cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f081 jl 0x50f070 */ if ((sf!=of)) { BARRIER; goto L_50f070; }
L_50f083:
  /* 50f083 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f084 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50f060u); RC_RETCHK(ebx, 0x50f060u); RC_RETCHK(ebp, 0x50f060u); RC_RETCHK(esi, 0x50f060u); RC_RETCHK(edi, 0x50f060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_50f090(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7616);
  /* 50f090 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 50f096 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f090u); RC_RETCHK(ecx, 0x50f090u); RC_RETCHK(edx, 0x50f090u); RC_RETCHK(ebx, 0x50f090u); RC_RETCHK(ebp, 0x50f090u); RC_RETCHK(esi, 0x50f090u); RC_RETCHK(edi, 0x50f090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f0a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7617);
  /* 50f0a0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 50f0a6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f0a0u); RC_RETCHK(ecx, 0x50f0a0u); RC_RETCHK(edx, 0x50f0a0u); RC_RETCHK(ebx, 0x50f0a0u); RC_RETCHK(ebp, 0x50f0a0u); RC_RETCHK(esi, 0x50f0a0u); RC_RETCHK(edi, 0x50f0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f0b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7618);
  /* 50f0b0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50f0b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f0b5 je 0x50f0bb */ if (zf) { goto L_50f0bb; }
  /* 50f0b7 fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 50f0ba ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f0b0u); RC_RETCHK(ebp, 0x50f0b0u); RC_RETCHK(edi, 0x50f0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50f0bb:
  /* 50f0bb mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f0bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50f0bf push 0x19 */ { uint32_t v = 0x19u; esp -= 4; ST32(esp, v); }
  /* 50f0c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f0c2 call 0x798320 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24336)) { c->esp -= 4; ST32(c->esp, 0x50f0c7u); f_798320(c); RC_CHECKRET(0x50f0c7u, 0x798320u, 0x50f0c7u); } else rc_native(c, 0x798320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x50f0c2u); s0 = ST(0); FPOP(); }
  /* 50f0c7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f0ca ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f0b0u); RC_RETCHK(ebp, 0x50f0b0u); RC_RETCHK(edi, 0x50f0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50f0d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7619);
  /* 50f0d0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50f0d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f0d5 je 0x50f0db */ if (zf) { goto L_50f0db; }
  /* 50f0d7 fld dword ptr [eax + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 50f0da ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f0d0u); RC_RETCHK(ebp, 0x50f0d0u); RC_RETCHK(edi, 0x50f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50f0db:
  /* 50f0db mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f0dd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50f0df push 0x1a */ { uint32_t v = 0x1au; esp -= 4; ST32(esp, v); }
  /* 50f0e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f0e2 call 0x798320 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24336)) { c->esp -= 4; ST32(c->esp, 0x50f0e7u); f_798320(c); RC_CHECKRET(0x50f0e7u, 0x798320u, 0x50f0e7u); } else rc_native(c, 0x798320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x50f0e2u); s0 = ST(0); FPOP(); }
  /* 50f0e7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f0ea ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f0d0u); RC_RETCHK(ebp, 0x50f0d0u); RC_RETCHK(edi, 0x50f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50f0f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7620);
  /* 50f0f0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 50f0f6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f0f0u); RC_RETCHK(ecx, 0x50f0f0u); RC_RETCHK(edx, 0x50f0f0u); RC_RETCHK(ebx, 0x50f0f0u); RC_RETCHK(ebp, 0x50f0f0u); RC_RETCHK(esi, 0x50f0f0u); RC_RETCHK(edi, 0x50f0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7621);
  /* 50f100 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50f103 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f105 je 0x50f10b */ if (zf) { goto L_50f10b; }
  /* 50f107 fld dword ptr [eax + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1cu)));
  /* 50f10a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f100u); RC_RETCHK(ebp, 0x50f100u); RC_RETCHK(edi, 0x50f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50f10b:
  /* 50f10b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f10d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50f10f push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 50f111 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f112 call 0x798320 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24336)) { c->esp -= 4; ST32(c->esp, 0x50f117u); f_798320(c); RC_CHECKRET(0x50f117u, 0x798320u, 0x50f117u); } else rc_native(c, 0x798320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x50f112u); s0 = ST(0); FPOP(); }
  /* 50f117 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f11a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f100u); RC_RETCHK(ebp, 0x50f100u); RC_RETCHK(edi, 0x50f100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50f120(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7622);
  /* 50f120 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f121 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f123 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f124 call 0x798370 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24337)) { c->esp -= 4; ST32(c->esp, 0x50f129u); f_798370(c); RC_CHECKRET(0x50f129u, 0x798370u, 0x50f129u); } else rc_native(c, 0x798370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50f124u); }
  /* 50f129 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50f12d fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 50f131 fmul dword ptr [0x87e67c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e67cu));
  /* 50f137 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f13a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f120u); RC_RETCHK(ebp, 0x50f120u); RC_RETCHK(esi, 0x50f120u); RC_RETCHK(edi, 0x50f120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50f140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7623);
  /* 50f140 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_50f142:
  /* 50f142 cmp dword ptr [eax*8 + 0x921d18], ecx */ { uint32_t A = (uint32_t)(eax*8 + 0x921d18u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f149 je 0x50f154 */ if (zf) { goto L_50f154; }
  /* 50f14b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f14c cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f14f jb 0x50f142 */ if (cf) { BARRIER; goto L_50f142; }
  /* 50f151 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f153 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f140u); RC_RETCHK(edx, 0x50f140u); RC_RETCHK(ebx, 0x50f140u); RC_RETCHK(ebp, 0x50f140u); RC_RETCHK(esi, 0x50f140u); RC_RETCHK(edi, 0x50f140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50f154:
  /* 50f154 mov eax, dword ptr [eax*8 + 0x921d1c] */ eax = LD32((uint32_t)(eax*8 + 0x921d1cu));
  /* 50f15b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f140u); RC_RETCHK(edx, 0x50f140u); RC_RETCHK(ebx, 0x50f140u); RC_RETCHK(ebp, 0x50f140u); RC_RETCHK(esi, 0x50f140u); RC_RETCHK(edi, 0x50f140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7624);
  /* 50f160 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f162 jne 0x50f167 */ if (!zf) { goto L_50f167; }
  /* 50f164 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f166 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f160u); RC_RETCHK(ebp, 0x50f160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_50f167:
  /* 50f167 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f168 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50f169 mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 50f16f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_50f171:
  /* 50f171 mov eax, dword ptr [esi*8 + 0x921d1c] */ eax = LD32((uint32_t)(esi*8 + 0x921d1cu));
  /* 50f178 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50f179 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f17a call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x50f17cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 50f17c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f17f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f181 je 0x50f18e */ if (zf) { goto L_50f18e; }
  /* 50f183 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50f184 cmp esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f187 jb 0x50f171 */ if (cf) { BARRIER; goto L_50f171; }
  /* 50f189 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f18a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f18c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f18d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f160u); RC_RETCHK(ebp, 0x50f160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_50f18e:
  /* 50f18e mov eax, dword ptr [esi*8 + 0x921d18] */ eax = LD32((uint32_t)(esi*8 + 0x921d18u));
  /* 50f195 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f196 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f197 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f160u); RC_RETCHK(ebp, 0x50f160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50f1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7625);
  /* 50f1a0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f1a2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50f1a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f1a4 call 0x798300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24335)) { c->esp -= 4; ST32(c->esp, 0x50f1a9u); f_798300(c); RC_CHECKRET(0x50f1a9u, 0x798300u, 0x50f1a9u); } else rc_native(c, 0x798300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f1a9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f1ac mov ebx, eax */ ebx = eax;
  /* 50f1ae call 0x50f160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(7624)) { c->esp -= 4; ST32(c->esp, 0x50f1b3u); f_50f160(c); RC_CHECKRET(0x50f1b3u, 0x50f160u, 0x50f1b3u); } else rc_native(c, 0x50f160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50f1b3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50f1b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f1a0u); RC_RETCHK(ebp, 0x50f1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50f1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7626);
  /* 50f1c0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f1c2 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f1c5 je 0x50f1d6 */ if (zf) { goto L_50f1d6; }
  /* 50f1c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f1c8 call 0x7983a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24338)) { c->esp -= 4; ST32(c->esp, 0x50f1cdu); f_7983a0(c); RC_CHECKRET(0x50f1cdu, 0x7983a0u, 0x50f1cdu); } else rc_native(c, 0x7983a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f1cd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f1d0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f1d2 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50f1d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f1c0u); RC_RETCHK(ebp, 0x50f1c0u); RC_RETCHK(esi, 0x50f1c0u); RC_RETCHK(edi, 0x50f1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50f1d6:
  /* 50f1d6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f1d8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f1da setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50f1dd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f1c0u); RC_RETCHK(ebp, 0x50f1c0u); RC_RETCHK(esi, 0x50f1c0u); RC_RETCHK(edi, 0x50f1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50f1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7627);
  /* 50f1e0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f1e2 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f1e5 je 0x50f1f6 */ if (zf) { goto L_50f1f6; }
  /* 50f1e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f1e8 call 0x7983c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24339)) { c->esp -= 4; ST32(c->esp, 0x50f1edu); f_7983c0(c); RC_CHECKRET(0x50f1edu, 0x7983c0u, 0x50f1edu); } else rc_native(c, 0x7983c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f1ed add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f1f0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f1f2 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50f1f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f1e0u); RC_RETCHK(ebp, 0x50f1e0u); RC_RETCHK(esi, 0x50f1e0u); RC_RETCHK(edi, 0x50f1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50f1f6:
  /* 50f1f6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f1f8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f1fa setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50f1fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f1e0u); RC_RETCHK(ebp, 0x50f1e0u); RC_RETCHK(esi, 0x50f1e0u); RC_RETCHK(edi, 0x50f1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50f200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7628);
  /* 50f200 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f202 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f203 call 0x798240 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24332)) { c->esp -= 4; ST32(c->esp, 0x50f208u); f_798240(c); RC_CHECKRET(0x50f208u, 0x798240u, 0x50f208u); } else rc_native(c, 0x798240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f208 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f20b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f20d je 0x50f218 */ if (zf) { goto L_50f218; }
  /* 50f20f test byte ptr [eax + 5], 1 */ { uint32_t A = (uint32_t)(eax + 0x5u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f213 jne 0x50f218 */ if (!zf) { goto L_50f218; }
  /* 50f215 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f217 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f200u); RC_RETCHK(ebp, 0x50f200u); RC_RETCHK(esi, 0x50f200u); RC_RETCHK(edi, 0x50f200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50f218:
  /* 50f218 mov eax, 1 */ eax = 0x1u;
  /* 50f21d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f200u); RC_RETCHK(ebp, 0x50f200u); RC_RETCHK(esi, 0x50f200u); RC_RETCHK(edi, 0x50f200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50f220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7629);
  /* 50f220 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f222 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f223 call 0x7983e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24340)) { c->esp -= 4; ST32(c->esp, 0x50f228u); f_7983e0(c); RC_CHECKRET(0x50f228u, 0x7983e0u, 0x50f228u); } else rc_native(c, 0x7983e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f228 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f22b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f220u); RC_RETCHK(ebp, 0x50f220u); RC_RETCHK(esi, 0x50f220u); RC_RETCHK(edi, 0x50f220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50f230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7630);
  /* 50f230 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f232 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f233 call 0x798240 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24332)) { c->esp -= 4; ST32(c->esp, 0x50f238u); f_798240(c); RC_CHECKRET(0x50f238u, 0x798240u, 0x50f238u); } else rc_native(c, 0x798240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f238 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f23b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f23d je 0x50f244 */ if (zf) { goto L_50f244; }
  /* 50f23f movzx eax, word ptr [eax + 0x20] */ eax = (LD16((uint32_t)(eax + 0x20u)) & 0xffffffffu);
  /* 50f243 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f230u); RC_RETCHK(ebp, 0x50f230u); RC_RETCHK(esi, 0x50f230u); RC_RETCHK(edi, 0x50f230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_50f244:
  /* 50f244 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f246 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f230u); RC_RETCHK(ebp, 0x50f230u); RC_RETCHK(esi, 0x50f230u); RC_RETCHK(edi, 0x50f230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50f250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7631);
  /* 50f250 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 50f252 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f253 call 0x7982e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24334)) { c->esp -= 4; ST32(c->esp, 0x50f258u); f_7982e0(c); RC_CHECKRET(0x50f258u, 0x7982e0u, 0x50f258u); } else rc_native(c, 0x7982e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f258 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f25b neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f25d sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f25f neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f261 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f250u); RC_RETCHK(ebp, 0x50f250u); RC_RETCHK(esi, 0x50f250u); RC_RETCHK(edi, 0x50f250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_50f270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7632);
  /* 50f270 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f271 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 50f275 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50f276 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f277 mov esi, ecx */ esi = ecx;
  /* 50f279 call 0x798cc0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(24357)) { c->esp -= 4; ST32(c->esp, 0x50f27eu); f_798cc0(c); RC_CHECKRET(0x50f27eu, 0x798cc0u, 0x50f27eu); } else rc_native(c, 0x798cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 50f27e mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 50f282 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 50f286 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 50f289 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 50f28b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 50f28f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 50f292 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 50f296 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 50f299 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 50f29c mov edx, ecx */ edx = ecx;
  /* 50f29e mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 50f2a0 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 50f2a4 mov dword ptr [edx + 4], edi */ ST32((uint32_t)(edx + 0x4u), edi);
  /* 50f2a7 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 50f2ab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f2ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f2ad mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 50f2b0 mov dword ptr [edx + 8], edi */ ST32((uint32_t)(edx + 0x8u), edi);
  /* 50f2b3 call 0x7997c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24385)) { c->esp -= 4; ST32(c->esp, 0x50f2b8u); f_7997c0(c); RC_CHECKRET(0x50f2b8u, 0x7997c0u, 0x50f2b8u); } else rc_native(c, 0x7997c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 50f2b8 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 50f2bc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f2bf mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 50f2c1 mov eax, 0x3f800000 */ eax = 0x3f800000u;
  /* 50f2c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f2c7 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 50f2ca mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 50f2cd mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 50f2d0 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 50f2d3 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 50f2d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f2d7 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebx, 0x50f270u); RC_RETCHK(ebp, 0x50f270u); RC_RETCHK(esi, 0x50f270u); RC_RETCHK(edi, 0x50f270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50f2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7633);
  /* 50f2e0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 50f2e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f2e5 lea eax, [ecx + 0x14] */ eax = (uint32_t)(ecx + 0x14u);
  /* 50f2e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50f2e9 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 50f2eb mov esi, eax */ esi = eax;
  /* 50f2ed mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 50f2ef mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 50f2f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f2f3 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50f2f6 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 50f2f9 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 50f2fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f2fd mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 50f300 call 0x799680 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24384)) { c->esp -= 4; ST32(c->esp, 0x50f305u); f_799680(c); RC_CHECKRET(0x50f305u, 0x799680u, 0x50f305u); } else rc_native(c, 0x799680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 50f305 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f308 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f309 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f30a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f2e0u); RC_RETCHK(ebp, 0x50f2e0u); RC_RETCHK(esi, 0x50f2e0u); RC_RETCHK(edi, 0x50f2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50f310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7634);
  /* 50f310 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 50f314 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f315 lea eax, [ecx + 8] */ eax = (uint32_t)(ecx + 0x8u);
  /* 50f318 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50f319 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 50f31b mov esi, eax */ esi = eax;
  /* 50f31d mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 50f31f mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 50f322 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f323 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50f326 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 50f329 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 50f32c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f32d mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 50f330 call 0x7997c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24385)) { c->esp -= 4; ST32(c->esp, 0x50f335u); f_7997c0(c); RC_CHECKRET(0x50f335u, 0x7997c0u, 0x50f335u); } else rc_native(c, 0x7997c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 50f335 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f338 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f339 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f33a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f310u); RC_RETCHK(ebp, 0x50f310u); RC_RETCHK(esi, 0x50f310u); RC_RETCHK(edi, 0x50f310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50f340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7635);
  /* 50f340 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 50f342 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50f346 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50f348 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x50f340u); RC_RETCHK(ebx, 0x50f340u); RC_RETCHK(ebp, 0x50f340u); RC_RETCHK(esi, 0x50f340u); RC_RETCHK(edi, 0x50f340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50f350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7636);
  /* 50f350 lea eax, [ecx + 0x14] */ eax = (uint32_t)(ecx + 0x14u);
  /* 50f353 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f350u); RC_RETCHK(edx, 0x50f350u); RC_RETCHK(ebx, 0x50f350u); RC_RETCHK(ebp, 0x50f350u); RC_RETCHK(esi, 0x50f350u); RC_RETCHK(edi, 0x50f350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7637);
  /* 50f360 lea eax, [ecx + 8] */ eax = (uint32_t)(ecx + 0x8u);
  /* 50f363 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f360u); RC_RETCHK(edx, 0x50f360u); RC_RETCHK(ebx, 0x50f360u); RC_RETCHK(ebp, 0x50f360u); RC_RETCHK(esi, 0x50f360u); RC_RETCHK(edi, 0x50f360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7638);
  /* 50f370 lea eax, [ecx + 0x20] */ eax = (uint32_t)(ecx + 0x20u);
  /* 50f373 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f370u); RC_RETCHK(edx, 0x50f370u); RC_RETCHK(ebx, 0x50f370u); RC_RETCHK(ebp, 0x50f370u); RC_RETCHK(esi, 0x50f370u); RC_RETCHK(edi, 0x50f370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f380(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7639);
  /* 50f380 fld dword ptr [ecx + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x2cu)));
  /* 50f383 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f380u); RC_RETCHK(ecx, 0x50f380u); RC_RETCHK(edx, 0x50f380u); RC_RETCHK(ebx, 0x50f380u); RC_RETCHK(ebp, 0x50f380u); RC_RETCHK(esi, 0x50f380u); RC_RETCHK(edi, 0x50f380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f390(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7640);
  /* 50f390 fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 50f393 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f390u); RC_RETCHK(ecx, 0x50f390u); RC_RETCHK(edx, 0x50f390u); RC_RETCHK(ebx, 0x50f390u); RC_RETCHK(ebp, 0x50f390u); RC_RETCHK(esi, 0x50f390u); RC_RETCHK(edi, 0x50f390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f3a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7641);
  /* 50f3a0 fld dword ptr [ecx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 50f3a3 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f3a0u); RC_RETCHK(ecx, 0x50f3a0u); RC_RETCHK(edx, 0x50f3a0u); RC_RETCHK(ebx, 0x50f3a0u); RC_RETCHK(ebp, 0x50f3a0u); RC_RETCHK(esi, 0x50f3a0u); RC_RETCHK(edi, 0x50f3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f3b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7642);
  /* 50f3b0 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 50f3b3 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f3b0u); RC_RETCHK(ecx, 0x50f3b0u); RC_RETCHK(edx, 0x50f3b0u); RC_RETCHK(ebx, 0x50f3b0u); RC_RETCHK(ebp, 0x50f3b0u); RC_RETCHK(esi, 0x50f3b0u); RC_RETCHK(edi, 0x50f3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f3c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7643);
  /* 50f3c0 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 50f3c3 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f3c0u); RC_RETCHK(ecx, 0x50f3c0u); RC_RETCHK(edx, 0x50f3c0u); RC_RETCHK(ebx, 0x50f3c0u); RC_RETCHK(ebp, 0x50f3c0u); RC_RETCHK(esi, 0x50f3c0u); RC_RETCHK(edi, 0x50f3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50f3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7644);
  /* 50f3d0 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 50f3d3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50f3d7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 50f3d9 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 50f3dc mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 50f3df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f3d0u); RC_RETCHK(ebp, 0x50f3d0u); RC_RETCHK(esi, 0x50f3d0u); RC_RETCHK(edi, 0x50f3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50f3f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7645);
  /* 50f3f0 fld dword ptr [ecx + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x44u)));
  /* 50f3f3 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f3f0u); RC_RETCHK(ecx, 0x50f3f0u); RC_RETCHK(edx, 0x50f3f0u); RC_RETCHK(ebx, 0x50f3f0u); RC_RETCHK(ebp, 0x50f3f0u); RC_RETCHK(esi, 0x50f3f0u); RC_RETCHK(edi, 0x50f3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7646);
  /* 50f400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f401 mov esi, ecx */ esi = ecx;
  /* 50f403 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f406 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f407 call 0x7991b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24369)) { c->esp -= 4; ST32(c->esp, 0x50f40cu); f_7991b0(c); RC_CHECKRET(0x50f40cu, 0x7991b0u, 0x50f40cu); } else rc_native(c, 0x7991b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f40c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f40f mov dword ptr [esi + 0x14], 4 */ ST32((uint32_t)(esi + 0x14u), 0x4u);
  /* 50f416 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f417 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f400u); RC_RETCHK(ebp, 0x50f400u); RC_RETCHK(esi, 0x50f400u); RC_RETCHK(edi, 0x50f400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50f420(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7647);
  /* 50f420 fld dword ptr [ecx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 50f423 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f420u); RC_RETCHK(ecx, 0x50f420u); RC_RETCHK(edx, 0x50f420u); RC_RETCHK(ebx, 0x50f420u); RC_RETCHK(ebp, 0x50f420u); RC_RETCHK(esi, 0x50f420u); RC_RETCHK(edi, 0x50f420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f430(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7648);
  /* 50f430 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 50f433 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f430u); RC_RETCHK(ecx, 0x50f430u); RC_RETCHK(edx, 0x50f430u); RC_RETCHK(ebx, 0x50f430u); RC_RETCHK(ebp, 0x50f430u); RC_RETCHK(esi, 0x50f430u); RC_RETCHK(edi, 0x50f430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f440(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7649);
  /* 50f440 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 50f443 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f440u); RC_RETCHK(ecx, 0x50f440u); RC_RETCHK(edx, 0x50f440u); RC_RETCHK(ebx, 0x50f440u); RC_RETCHK(ebp, 0x50f440u); RC_RETCHK(esi, 0x50f440u); RC_RETCHK(edi, 0x50f440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f450(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7650);
  /* 50f450 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 50f454 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f455 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 50f45b mov esi, ecx */ esi = ecx;
  /* 50f45d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 50f45f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f462 jp 0x50f49a */ if (pf) { goto L_50f49a; }
  /* 50f464 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50f467 fstp st(0) */ s0 = s0; ;
  /* 50f469 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f46a call 0x7982e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24334)) { c->esp -= 4; ST32(c->esp, 0x50f46fu); f_7982e0(c); RC_CHECKRET(0x50f46fu, 0x7982e0u, 0x50f46fu); } else rc_native(c, 0x7982e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50f46au); }
  /* 50f46f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f472 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f474 je 0x50f494 */ if (zf) { goto L_50f494; }
  /* 50f476 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 50f479 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f47b je 0x50f482 */ if (zf) { goto L_50f482; }
  /* 50f47d fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 50f480 jmp 0x50f49a */ goto L_50f49a;
L_50f482:
  /* 50f482 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50f485 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50f487 push 0x19 */ { uint32_t v = 0x19u; esp -= 4; ST32(esp, v); }
  /* 50f489 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f48a call 0x798320 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24336)) { c->esp -= 4; ST32(c->esp, 0x50f48fu); f_798320(c); RC_CHECKRET(0x50f48fu, 0x798320u, 0x50f48fu); } else rc_native(c, 0x798320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x50f48au); s0 = ST(0); FPOP(); }
  /* 50f48f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f492 jmp 0x50f49a */ goto L_50f49a;
L_50f494:
  /* 50f494 fld dword ptr [0x871d34] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871d34u)));
L_50f49a:
  /* 50f49a mov dl, byte ptr [esi + 0x30] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 50f49d fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 50f4a0 shr dl, 6 */ { uint32_t a = (edx & 0xffu), n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 50f4a3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f4a6 jne 0x50f509 */ if (!zf) { goto L_50f509; }
  /* 50f4a8 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f4ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f4ac call 0x799400 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24376)) { c->esp -= 4; ST32(c->esp, 0x50f4b1u); f_799400(c); RC_CHECKRET(0x50f4b1u, 0x799400u, 0x50f4b1u); } else rc_native(c, 0x799400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50f4acu); }
  /* 50f4b1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f4b4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f4b6 je 0x50f509 */ if (zf) { goto L_50f509; }
  /* 50f4b8 mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 50f4bb mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 50f4be mov edx, dword ptr [0x95c838] */ edx = LD32((uint32_t)(0x95c838u));
  /* 50f4c4 and eax, 0xffff */ { uint32_t a = eax, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f4c9 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f4cb mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50f4cf movzx ecx, word ptr [esi + 0x12] */ ecx = (LD16((uint32_t)(esi + 0x12u)) & 0xffffffffu);
  /* 50f4d3 je 0x50f4f2 */ if (zf) { goto L_50f4f2; }
  /* 50f4d5 imul eax, eax, 0x44 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x44u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f4d8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f4da cmp dword ptr [eax + 0x40], ecx */ { uint32_t A = (uint32_t)(eax + 0x40u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f4dd jne 0x50f4f2 */ if (!zf) { goto L_50f4f2; }
  /* 50f4df test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f4e1 je 0x50f4f2 */ if (zf) { goto L_50f4f2; }
  /* 50f4e3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f4e5 je 0x50f4f2 */ if (zf) { goto L_50f4f2; }
  /* 50f4e7 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50f4eb fmul dword ptr [eax + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 50f4ee fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_50f4f2:
  /* 50f4f2 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50f4f6 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f4f9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50f4fa push 0x19 */ { uint32_t v = 0x19u; esp -= 4; ST32(esp, v); }
  /* 50f4fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f4fd call 0x7994f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(24379)) { c->esp -= 4; ST32(c->esp, 0x50f502u); f_7994f0(c); RC_CHECKRET(0x50f502u, 0x7994f0u, 0x50f502u); } else rc_native(c, 0x7994f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50f4fdu); }
  /* 50f502 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f505 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f506 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f450u); RC_RETCHK(ebp, 0x50f450u); RC_RETCHK(esi, 0x50f450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50f509:
  /* 50f509 or byte ptr [esi + 0x30], 8 */ { uint32_t A = (uint32_t)(esi + 0x30u); uint32_t a = LD8(A), b = 0x8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50f50d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f50e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f450u); RC_RETCHK(ebp, 0x50f450u); RC_RETCHK(esi, 0x50f450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50f520(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7651);
  /* 50f520 fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 50f523 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f520u); RC_RETCHK(ecx, 0x50f520u); RC_RETCHK(edx, 0x50f520u); RC_RETCHK(ebx, 0x50f520u); RC_RETCHK(ebp, 0x50f520u); RC_RETCHK(esi, 0x50f520u); RC_RETCHK(edi, 0x50f520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50f530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7652);
  /* 50f530 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 50f534 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f535 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 50f53b mov esi, ecx */ esi = ecx;
  /* 50f53d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 50f53f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f542 jp 0x50f57a */ if (pf) { goto L_50f57a; }
  /* 50f544 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 50f547 fstp st(0) */ s0 = s0; ;
  /* 50f549 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f54a call 0x7982e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24334)) { c->esp -= 4; ST32(c->esp, 0x50f54fu); f_7982e0(c); RC_CHECKRET(0x50f54fu, 0x7982e0u, 0x50f54fu); } else rc_native(c, 0x7982e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50f54au); }
  /* 50f54f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f552 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f554 je 0x50f574 */ if (zf) { goto L_50f574; }
  /* 50f556 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 50f559 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f55b je 0x50f562 */ if (zf) { goto L_50f562; }
  /* 50f55d fld dword ptr [eax + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 50f560 jmp 0x50f57a */ goto L_50f57a;
L_50f562:
  /* 50f562 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 50f565 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50f567 push 0x1a */ { uint32_t v = 0x1au; esp -= 4; ST32(esp, v); }
  /* 50f569 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f56a call 0x798320 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24336)) { c->esp -= 4; ST32(c->esp, 0x50f56fu); f_798320(c); RC_CHECKRET(0x50f56fu, 0x798320u, 0x50f56fu); } else rc_native(c, 0x798320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x50f56au); s0 = ST(0); FPOP(); }
  /* 50f56f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f572 jmp 0x50f57a */ goto L_50f57a;
L_50f574:
  /* 50f574 fld dword ptr [0x87eec0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87eec0u)));
L_50f57a:
  /* 50f57a mov dl, byte ptr [esi + 0x30] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 50f57d fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0); ;
  /* 50f580 shr dl, 6 */ { uint32_t a = (edx & 0xffu), n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 50f583 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f586 jne 0x50f5e9 */ if (!zf) { goto L_50f5e9; }
  /* 50f588 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f58b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f58c call 0x799400 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24376)) { c->esp -= 4; ST32(c->esp, 0x50f591u); f_799400(c); RC_CHECKRET(0x50f591u, 0x799400u, 0x50f591u); } else rc_native(c, 0x799400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50f58cu); }
  /* 50f591 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f594 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f596 je 0x50f5e9 */ if (zf) { goto L_50f5e9; }
  /* 50f598 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 50f59b mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 50f59e mov edx, dword ptr [0x95c838] */ edx = LD32((uint32_t)(0x95c838u));
  /* 50f5a4 and eax, 0xffff */ { uint32_t a = eax, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f5a9 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f5ab mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 50f5af movzx ecx, word ptr [esi + 0x12] */ ecx = (LD16((uint32_t)(esi + 0x12u)) & 0xffffffffu);
  /* 50f5b3 je 0x50f5d2 */ if (zf) { goto L_50f5d2; }
  /* 50f5b5 imul eax, eax, 0x44 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x44u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f5b8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f5ba cmp dword ptr [eax + 0x40], ecx */ { uint32_t A = (uint32_t)(eax + 0x40u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f5bd jne 0x50f5d2 */ if (!zf) { goto L_50f5d2; }
  /* 50f5bf test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f5c1 je 0x50f5d2 */ if (zf) { goto L_50f5d2; }
  /* 50f5c3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f5c5 je 0x50f5d2 */ if (zf) { goto L_50f5d2; }
  /* 50f5c7 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50f5cb fmul dword ptr [eax + 0x3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x3cu));
  /* 50f5ce fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_50f5d2:
  /* 50f5d2 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50f5d6 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f5d9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50f5da push 0x1a */ { uint32_t v = 0x1au; esp -= 4; ST32(esp, v); }
  /* 50f5dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f5dd call 0x7994f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(24379)) { c->esp -= 4; ST32(c->esp, 0x50f5e2u); f_7994f0(c); RC_CHECKRET(0x50f5e2u, 0x7994f0u, 0x50f5e2u); } else rc_native(c, 0x7994f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50f5ddu); }
  /* 50f5e2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f5e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f5e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f530u); RC_RETCHK(ebp, 0x50f530u); RC_RETCHK(esi, 0x50f530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_50f5e9:
  /* 50f5e9 or byte ptr [esi + 0x30], 0x10 */ { uint32_t A = (uint32_t)(esi + 0x30u); uint32_t a = LD8(A), b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50f5ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f5ee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f530u); RC_RETCHK(ebp, 0x50f530u); RC_RETCHK(esi, 0x50f530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_50f600(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7653);
  /* 50f600 fld dword ptr [ecx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x28u)));
  /* 50f603 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x50f600u); RC_RETCHK(ecx, 0x50f600u); RC_RETCHK(edx, 0x50f600u); RC_RETCHK(ebx, 0x50f600u); RC_RETCHK(ebp, 0x50f600u); RC_RETCHK(esi, 0x50f600u); RC_RETCHK(edi, 0x50f600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7654);
  /* 50f610 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 50f613 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f610u); RC_RETCHK(edx, 0x50f610u); RC_RETCHK(ebx, 0x50f610u); RC_RETCHK(ebp, 0x50f610u); RC_RETCHK(esi, 0x50f610u); RC_RETCHK(edi, 0x50f610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7655);
  /* 50f620 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f621 mov esi, ecx */ esi = ecx;
  /* 50f623 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f626 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f627 call 0x79a280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24403)) { c->esp -= 4; ST32(c->esp, 0x50f62cu); f_79a280(c); RC_CHECKRET(0x50f62cu, 0x79a280u, 0x50f62cu); } else rc_native(c, 0x79a280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f62c mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50f62f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f630 call 0x79a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24404)) { c->esp -= 4; ST32(c->esp, 0x50f635u); f_79a2c0(c); RC_CHECKRET(0x50f635u, 0x79a2c0u, 0x50f635u); } else rc_native(c, 0x79a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f635 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f638 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f639 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f620u); RC_RETCHK(ebp, 0x50f620u); RC_RETCHK(esi, 0x50f620u); RC_RETCHK(edi, 0x50f620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50f640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7656);
  /* 50f640 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 50f644 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f646 je 0x50f64f */ if (zf) { goto L_50f64f; }
  /* 50f648 or byte ptr [ecx + 0x31], 2 */ { uint32_t A = (uint32_t)(ecx + 0x31u); uint32_t a = LD8(A), b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50f64c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50f640u); RC_RETCHK(edx, 0x50f640u); RC_RETCHK(ebx, 0x50f640u); RC_RETCHK(ebp, 0x50f640u); RC_RETCHK(esi, 0x50f640u); RC_RETCHK(edi, 0x50f640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_50f64f:
  /* 50f64f and byte ptr [ecx + 0x31], 0xfd */ { uint32_t A = (uint32_t)(ecx + 0x31u); uint32_t a = LD8(A), b = 0xfdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50f653 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50f640u); RC_RETCHK(edx, 0x50f640u); RC_RETCHK(ebx, 0x50f640u); RC_RETCHK(ebp, 0x50f640u); RC_RETCHK(esi, 0x50f640u); RC_RETCHK(edi, 0x50f640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7657);
  /* 50f660 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f662 mov ax, word ptr [ecx + 0x30] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x30u))) & 0xffffu) << 0);
  /* 50f666 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50f669 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 50f66b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f660u); RC_RETCHK(edx, 0x50f660u); RC_RETCHK(ebx, 0x50f660u); RC_RETCHK(ebp, 0x50f660u); RC_RETCHK(esi, 0x50f660u); RC_RETCHK(edi, 0x50f660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7658);
  /* 50f670 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 50f672 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50f676 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50f678 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x50f670u); RC_RETCHK(ebx, 0x50f670u); RC_RETCHK(ebp, 0x50f670u); RC_RETCHK(esi, 0x50f670u); RC_RETCHK(edi, 0x50f670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50f680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7659);
  /* 50f680 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 50f683 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50f687 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50f689 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x50f680u); RC_RETCHK(ebx, 0x50f680u); RC_RETCHK(ebp, 0x50f680u); RC_RETCHK(esi, 0x50f680u); RC_RETCHK(edi, 0x50f680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50f690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7660);
  /* 50f690 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50f694 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 50f697 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x50f690u); RC_RETCHK(edx, 0x50f690u); RC_RETCHK(ebx, 0x50f690u); RC_RETCHK(ebp, 0x50f690u); RC_RETCHK(esi, 0x50f690u); RC_RETCHK(edi, 0x50f690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50f6a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7661);
  /* 50f6a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f6a1 mov esi, ecx */ esi = ecx;
  /* 50f6a3 mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 50f6a6 shr al, 6 */ { uint32_t a = (eax & 0xffu), n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 50f6a9 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f6ab jne 0x50f72c */ if (!zf) { goto L_50f72c; }
  /* 50f6ad mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50f6b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f6b1 call 0x799400 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24376)) { c->esp -= 4; ST32(c->esp, 0x50f6b6u); f_799400(c); RC_CHECKRET(0x50f6b6u, 0x799400u, 0x50f6b6u); } else rc_native(c, 0x799400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x50f6b1u); }
  /* 50f6b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f6b9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f6bb je 0x50f72c */ if (zf) { goto L_50f72c; }
  /* 50f6bd fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 50f6c3 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 50f6c6 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 50f6ca mov edx, dword ptr [0x95c838] */ edx = LD32((uint32_t)(0x95c838u));
  /* 50f6d0 movzx ecx, word ptr [esi + 0x12] */ ecx = (LD16((uint32_t)(esi + 0x12u)) & 0xffffffffu);
  /* 50f6d4 and eax, 0xffff */ { uint32_t a = eax, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f6d9 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f6db fld st(0) */ s1 = (s0);
  /* 50f6dd fmul dword ptr [esi + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 50f6e0 fmul st(1) */ s1 = s1 * s0;
  /* 50f6e2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 50f6e6 fstp st(0) */ s0 = s0; ;
  /* 50f6e8 je 0x50f707 */ if (zf) { goto L_50f707; }
  /* 50f6ea imul eax, eax, 0x44 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x44u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f6ed add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f6ef cmp dword ptr [eax + 0x40], ecx */ { uint32_t A = (uint32_t)(eax + 0x40u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f6f2 jne 0x50f707 */ if (!zf) { goto L_50f707; }
  /* 50f6f4 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f6f6 je 0x50f707 */ if (zf) { goto L_50f707; }
  /* 50f6f8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f6fa je 0x50f707 */ if (zf) { goto L_50f707; }
  /* 50f6fc fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50f700 fmul dword ptr [eax + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x2cu));
  /* 50f703 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_50f707:
  /* 50f707 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 50f70a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f70c je 0x50f719 */ if (zf) { goto L_50f719; }
  /* 50f70e fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50f712 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 50f715 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_50f719:
  /* 50f719 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50f71d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f720 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50f721 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50f723 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f724 call 0x7994f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(24379)) { c->esp -= 4; ST32(c->esp, 0x50f729u); f_7994f0(c); RC_CHECKRET(0x50f729u, 0x7994f0u, 0x50f729u); } else rc_native(c, 0x7994f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x50f724u); }
  /* 50f729 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_50f72c:
  /* 50f72c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f72d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x50f6a0u); RC_RETCHK(ebp, 0x50f6a0u); RC_RETCHK(esi, 0x50f6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_50f730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7662);
  /* 50f730 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f731 mov esi, ecx */ esi = ecx;
  /* 50f733 cmp dword ptr [esi + 0x14], 5 */ { uint32_t A = (uint32_t)(esi + 0x14u); uint32_t a = LD32(A), b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f737 je 0x50f7c3 */ if (zf) { goto L_50f7c3; }
  /* 50f73d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 50f740 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50f741 call 0x799400 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24376)) { c->esp -= 4; ST32(c->esp, 0x50f746u); f_799400(c); RC_CHECKRET(0x50f746u, 0x799400u, 0x50f746u); } else rc_native(c, 0x799400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f746 and byte ptr [esi + 0x31], 0xf7 */ { uint32_t A = (uint32_t)(esi + 0x31u); uint32_t a = LD8(A), b = 0xf7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 50f74a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50f74c mov cx, word ptr [esi + 0x30] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + 0x30u))) & 0xffffu) << 0);
  /* 50f750 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f753 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f756 ja 0x50f7c3 */ if (!(cf|zf)) { goto L_50f7c3; }
  /* 50f758 jmp dword ptr [eax*4 + 0x50f7c8] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x50f7c8u)); switch (t) { case 0x50f75fu: goto L_50f75f; case 0x50f7a1u: goto L_50f7a1; case 0x50f7aau: goto L_50f7aa; case 0x50f7b3u: goto L_50f7b3; case 0x50f7bcu: goto L_50f7bc; default: break; } SYNC_OUT; rc_jmp(c, t, 0x50f758u); return; }
L_50f75f:
  /* 50f75f mov eax, ecx */ eax = ecx;
  /* 50f761 or eax, 0x800 */ { uint32_t a = eax, b = 0x800u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f766 mov ecx, 1 */ ecx = 0x1u;
  /* 50f76b mov dl, al */ edx = (edx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 50f76d test cl, dl */ { uint32_t a = (ecx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f76f mov word ptr [esi + 0x30], ax */ ST16((uint32_t)(esi + 0x30u), (eax & 0xffffu));
  /* 50f773 je 0x50f77e */ if (zf) { goto L_50f77e; }
  /* 50f775 mov dword ptr [esi + 0x14], 5 */ ST32((uint32_t)(esi + 0x14u), 0x5u);
  /* 50f77c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f77d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50f77e:
  /* 50f77e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f780 js 0x50f79c */ if (sf) { goto L_50f79c; }
  /* 50f782 test cl, ah */ { uint32_t a = (ecx & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f784 jne 0x50f79c */ if (!zf) { goto L_50f79c; }
  /* 50f786 shr al, 6 */ { uint32_t a = (eax & 0xffu), n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 50f789 test cl, al */ { uint32_t a = (ecx & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50f78b jne 0x50f79c */ if (!zf) { goto L_50f79c; }
  /* 50f78d cmp dword ptr [esi + 4], -1 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f791 jne 0x50f7c3 */ if (!zf) { goto L_50f7c3; }
  /* 50f793 mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
  /* 50f79a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f79b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50f79c:
  /* 50f79c mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 50f79f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f7a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50f7a1:
  /* 50f7a1 mov dword ptr [esi + 0x14], 1 */ ST32((uint32_t)(esi + 0x14u), 0x1u);
  /* 50f7a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f7a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50f7aa:
  /* 50f7aa mov dword ptr [esi + 0x14], 2 */ ST32((uint32_t)(esi + 0x14u), 0x2u);
  /* 50f7b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f7b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50f7b3:
  /* 50f7b3 mov dword ptr [esi + 0x14], 3 */ ST32((uint32_t)(esi + 0x14u), 0x3u);
  /* 50f7ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f7bb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50f7bc:
  /* 50f7bc mov dword ptr [esi + 0x14], 4 */ ST32((uint32_t)(esi + 0x14u), 0x4u);
L_50f7c3:
  /* 50f7c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f7c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x50f730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50f850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7663);
  /* 50f850 mov ecx, dword ptr [0x960430] */ ecx = LD32((uint32_t)(0x960430u));
  /* 50f856 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f858 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f85b setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50f85e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50f850u); RC_RETCHK(ebx, 0x50f850u); RC_RETCHK(ebp, 0x50f850u); RC_RETCHK(esi, 0x50f850u); RC_RETCHK(edi, 0x50f850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50f860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7664);
  /* 50f860 mov ecx, dword ptr [0x9603f8] */ ecx = LD32((uint32_t)(0x9603f8u));
  /* 50f866 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f868 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f86b setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 50f86e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50f860u); RC_RETCHK(ebx, 0x50f860u); RC_RETCHK(ebp, 0x50f860u); RC_RETCHK(esi, 0x50f860u); RC_RETCHK(edi, 0x50f860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50f870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7665);
  /* 50f870 mov al, byte ptr [0x95c829] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95c829u))) & 0xffu) << 0);
  /* 50f875 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f870u); RC_RETCHK(edx, 0x50f870u); RC_RETCHK(ebx, 0x50f870u); RC_RETCHK(ebp, 0x50f870u); RC_RETCHK(esi, 0x50f870u); RC_RETCHK(edi, 0x50f870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7666);
  /* 50f880 mov eax, dword ptr [0x95c840] */ eax = LD32((uint32_t)(0x95c840u));
  /* 50f885 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f880u); RC_RETCHK(edx, 0x50f880u); RC_RETCHK(ebx, 0x50f880u); RC_RETCHK(ebp, 0x50f880u); RC_RETCHK(esi, 0x50f880u); RC_RETCHK(edi, 0x50f880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7667);
  /* 50f890 mov eax, dword ptr [0x95c844] */ eax = LD32((uint32_t)(0x95c844u));
  /* 50f895 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50f890u); RC_RETCHK(edx, 0x50f890u); RC_RETCHK(ebx, 0x50f890u); RC_RETCHK(ebp, 0x50f890u); RC_RETCHK(esi, 0x50f890u); RC_RETCHK(edi, 0x50f890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50f8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7668);
  /* 50f8a0 mov edx, dword ptr [0x95c838] */ edx = LD32((uint32_t)(0x95c838u));
  /* 50f8a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f8a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50f8a8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f8aa lea ecx, [edx + 0x40] */ ecx = (uint32_t)(edx + 0x40u);
  /* 50f8ad lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_50f8b0:
  /* 50f8b0 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f8b3 je 0x50f8cd */ if (zf) { goto L_50f8cd; }
  /* 50f8b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f8b6 add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50f8b9 cmp eax, 0xc0 */ { uint32_t a = eax, b = 0xc0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f8be jl 0x50f8b0 */ if ((sf!=of)) { BARRIER; goto L_50f8b0; }
  /* 50f8c0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50f8c4 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 50f8ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f8cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f8cc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f8a0u); RC_RETCHK(ebp, 0x50f8a0u); RC_RETCHK(esi, 0x50f8a0u); RC_RETCHK(edi, 0x50f8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_50f8cd:
  /* 50f8cd mov ecx, dword ptr [0x95c83c] */ ecx = LD32((uint32_t)(0x95c83cu));
  /* 50f8d3 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50f8d4 cmp ecx, 0xffff */ { uint32_t a = ecx, b = 0xffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f8da mov dword ptr [0x95c83c], ecx */ ST32((uint32_t)(0x95c83cu), ecx);
  /* 50f8e0 jle 0x50f8ed */ if ((zf|(sf!=of))) { goto L_50f8ed; }
  /* 50f8e2 mov ecx, 1 */ ecx = 0x1u;
  /* 50f8e7 mov dword ptr [0x95c83c], ecx */ ST32((uint32_t)(0x95c83cu), ecx);
L_50f8ed:
  /* 50f8ed mov esi, eax */ esi = eax;
  /* 50f8ef imul eax, eax, 0x44 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x44u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f8f2 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50f8f4 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 50f8f8 shl ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 50f8fb mov edi, eax */ edi = eax;
  /* 50f8fd and esi, 0xffff */ { uint32_t a = esi, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 50f903 or ecx, esi */ { uint32_t a = ecx, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50f905 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f906 mov esi, ecx */ esi = ecx;
  /* 50f908 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 50f90c mov eax, esp */ eax = esp;
  /* 50f90e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 50f910 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f913 mov eax, esp */ eax = esp;
  /* 50f915 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50f917 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 50f91b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 50f91e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 50f921 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 50f925 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 50f929 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f92c mov edx, esp */ edx = esp;
  /* 50f92e mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 50f930 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 50f934 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 50f937 mov ecx, edi */ ecx = edi;
  /* 50f939 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 50f93c call 0x50f270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7632)) { c->esp -= 4; ST32(c->esp, 0x50f941u); f_50f270(c); RC_CHECKRET(0x50f941u, 0x50f270u, 0x50f941u); } else rc_native(c, 0x50f270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f941 mov ecx, dword ptr [0x95c83c] */ ecx = LD32((uint32_t)(0x95c83cu));
  /* 50f947 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50f94b mov dword ptr [edi + 0x40], ecx */ ST32((uint32_t)(edi + 0x40u), ecx);
  /* 50f94e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f94f mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 50f951 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f952 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f8a0u); RC_RETCHK(ebp, 0x50f8a0u); RC_RETCHK(esi, 0x50f8a0u); RC_RETCHK(edi, 0x50f8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50f960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7669);
  /* 50f960 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50f964 mov eax, 1 */ eax = 0x1u;
  /* 50f969 shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50f96b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50f960u); RC_RETCHK(ebx, 0x50f960u); RC_RETCHK(ebp, 0x50f960u); RC_RETCHK(esi, 0x50f960u); RC_RETCHK(edi, 0x50f960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50f970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7670);
  /* 50f970 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 50f971 mov ebp, esp */ ebp = esp;
  /* 50f973 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f976 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f979 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50f97a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50f97b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50f97c xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50f97e mov edi, edi */ edi = edi;
L_50f980:
  /* 50f980 mov eax, dword ptr [0x95c830] */ eax = LD32((uint32_t)(0x95c830u));
  /* 50f985 lea esi, [edi + eax] */ esi = (uint32_t)(edi + eax);
  /* 50f988 mov eax, dword ptr [esi + 0x50] */ eax = LD32((uint32_t)(esi + 0x50u));
  /* 50f98b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f98d je 0x50f9f1 */ if (zf) { goto L_50f9f1; }
  /* 50f98f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 50f993 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f994 mov ecx, esi */ ecx = esi;
  /* 50f996 call 0x50f3d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7644)) { c->esp -= 4; ST32(c->esp, 0x50f99bu); fi_50f3d0(c); RC_CHECKRET(0x50f99bu, 0x50f3d0u, 0x50f99bu); } else rc_native(c, 0x50f3d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f99b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50f99d cmp edx, dword ptr [0x922100] */ { uint32_t a = edx, b = LD32((uint32_t)(0x922100u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f9a3 jne 0x50f9b0 */ if (!zf) { goto L_50f9b0; }
  /* 50f9a5 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 50f9a8 cmp eax, dword ptr [0x922104] */ { uint32_t a = eax, b = LD32((uint32_t)(0x922104u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f9ae je 0x50f9f1 */ if (zf) { goto L_50f9f1; }
L_50f9b0:
  /* 50f9b0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 50f9b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f9b5 mov ecx, esi */ ecx = esi;
  /* 50f9b7 call 0x50f3d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7644)) { c->esp -= 4; ST32(c->esp, 0x50f9bcu); fi_50f3d0(c); RC_CHECKRET(0x50f9bcu, 0x50f3d0u, 0x50f9bcu); } else rc_native(c, 0x50f3d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f9bc mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 50f9be push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 50f9bf call 0x798300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24335)) { c->esp -= 4; ST32(c->esp, 0x50f9c4u); f_798300(c); RC_CHECKRET(0x50f9c4u, 0x798300u, 0x50f9c4u); } else rc_native(c, 0x798300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f9c4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f9c7 mov ebx, eax */ ebx = eax;
  /* 50f9c9 call 0x50f160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(7624)) { c->esp -= 4; ST32(c->esp, 0x50f9ceu); f_50f160(c); RC_CHECKRET(0x50f9ceu, 0x50f160u, 0x50f9ceu); } else rc_native(c, 0x50f160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 50f9ce mov ecx, eax */ ecx = eax;
  /* 50f9d0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 50f9d3 mov edx, 1 */ edx = 0x1u;
  /* 50f9d8 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 50f9da test eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f9dc je 0x50f9f1 */ if (zf) { goto L_50f9f1; }
  /* 50f9de mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50f9e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50f9e2 call 0x7991b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24369)) { c->esp -= 4; ST32(c->esp, 0x50f9e7u); f_7991b0(c); RC_CHECKRET(0x50f9e7u, 0x7991b0u, 0x50f9e7u); } else rc_native(c, 0x7991b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50f9e7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50f9ea mov dword ptr [esi + 0x14], 4 */ ST32((uint32_t)(esi + 0x14u), 0x4u);
L_50f9f1:
  /* 50f9f1 add edi, 0x54 */ { uint32_t a = edi, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50f9f4 cmp edi, 0x2a00 */ { uint32_t a = edi, b = 0x2a00u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50f9fa jl 0x50f980 */ if ((sf!=of)) { BARRIER; goto L_50f980; }
  /* 50f9fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50f9fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50f9fe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50f9ff mov esp, ebp */ esp = ebp;
  /* 50fa01 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50fa02 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50f970u); RC_RETCHK(ebp, 0x50f970u); RC_RETCHK(esi, 0x50f970u); RC_RETCHK(edi, 0x50f970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50fa10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7671);
  /* 50fa10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50fa11 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50fa12 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_50fa14:
  /* 50fa14 mov eax, dword ptr [0x95c830] */ eax = LD32((uint32_t)(0x95c830u));
  /* 50fa19 lea esi, [edi + eax] */ esi = (uint32_t)(edi + eax);
  /* 50fa1c mov eax, dword ptr [esi + 0x50] */ eax = LD32((uint32_t)(esi + 0x50u));
  /* 50fa1f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50fa21 je 0x50fa36 */ if (zf) { goto L_50fa36; }
  /* 50fa23 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 50fa26 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 50fa27 call 0x7991b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24369)) { c->esp -= 4; ST32(c->esp, 0x50fa2cu); f_7991b0(c); RC_CHECKRET(0x50fa2cu, 0x7991b0u, 0x50fa2cu); } else rc_native(c, 0x7991b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 50fa2c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50fa2f mov dword ptr [esi + 0x14], 4 */ ST32((uint32_t)(esi + 0x14u), 0x4u);
L_50fa36:
  /* 50fa36 add edi, 0x54 */ { uint32_t a = edi, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50fa39 cmp edi, 0x2a00 */ { uint32_t a = edi, b = 0x2a00u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50fa3f jl 0x50fa14 */ if ((sf!=of)) { BARRIER; goto L_50fa14; }
  /* 50fa41 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50fa42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50fa43 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fa10u); RC_RETCHK(ebp, 0x50fa10u); RC_RETCHK(esi, 0x50fa10u); RC_RETCHK(edi, 0x50fa10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50fa50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7672);
  /* 50fa50 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 50fa54 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50fa58 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 50fa5e mov dword ptr [0x95c84c], eax */ ST32((uint32_t)(0x95c84cu), eax);
  /* 50fa63 mov dword ptr [0x95c99c], 0 */ ST32((uint32_t)(0x95c99cu), 0x0u);
  /* 50fa6d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50fa6f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fa72 jne 0x50fab1 */ if (!zf) { goto L_50fab1; }
  /* 50fa74 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 50fa78 mov ecx, dword ptr [0x95c988] */ ecx = LD32((uint32_t)(0x95c988u));
  /* 50fa7e fsub dword ptr [0x95c988] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x95c988u));
  /* 50fa84 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 50fa88 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 50fa8c mov dword ptr [0x95c980], ecx */ ST32((uint32_t)(0x95c980u), ecx);
  /* 50fa92 fdiv dword ptr [esp + 0xc] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 50fa96 mov ecx, eax */ ecx = eax;
  /* 50fa98 mov dword ptr [0x95c984], edx */ ST32((uint32_t)(0x95c984u), edx);
  /* 50fa9e mov dword ptr [0x95c98c], eax */ ST32((uint32_t)(0x95c98cu), eax);
  /* 50faa3 mov dword ptr [0x95c990], ecx */ ST32((uint32_t)(0x95c990u), ecx);
  /* 50faa9 fstp dword ptr [0x95c994] */ STF32((uint32_t)(0x95c994u), s0); ;
  /* 50faaf jmp 0x50fad8 */ goto L_50fad8;
L_50fab1:
  /* 50fab1 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 50fab5 mov edx, dword ptr [0x95c988] */ edx = LD32((uint32_t)(0x95c988u));
  /* 50fabb mov ecx, eax */ ecx = eax;
  /* 50fabd mov dword ptr [0x95c980], edx */ ST32((uint32_t)(0x95c980u), edx);
  /* 50fac3 mov dword ptr [0x95c984], eax */ ST32((uint32_t)(0x95c984u), eax);
  /* 50fac8 mov dword ptr [0x95c988], ecx */ ST32((uint32_t)(0x95c988u), ecx);
  /* 50face mov dword ptr [0x95c990], 0 */ ST32((uint32_t)(0x95c990u), 0x0u);
L_50fad8:
  /* 50fad8 mov ecx, dword ptr [0x95c848] */ ecx = LD32((uint32_t)(0x95c848u));
  /* 50fade mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 50fae2 or ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50fae5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fae7 mov dword ptr [0x95c848], ecx */ ST32((uint32_t)(0x95c848u), ecx);
  /* 50faed mov eax, ecx */ eax = ecx;
  /* 50faef je 0x50fafa */ if (zf) { goto L_50fafa; }
  /* 50faf1 or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50faf4 mov dword ptr [0x95c848], eax */ ST32((uint32_t)(0x95c848u), eax);
  /* 50faf9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fa50u); RC_RETCHK(ebp, 0x50fa50u); RC_RETCHK(esi, 0x50fa50u); RC_RETCHK(edi, 0x50fa50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_50fafa:
  /* 50fafa and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fafd mov dword ptr [0x95c848], eax */ ST32((uint32_t)(0x95c848u), eax);
  /* 50fb02 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fa50u); RC_RETCHK(ebp, 0x50fa50u); RC_RETCHK(esi, 0x50fa50u); RC_RETCHK(edi, 0x50fa50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50fb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7673);
  /* 50fb10 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 50fb15 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fb17 jne 0x50fb1e */ if (!zf) { goto L_50fb1e; }
  /* 50fb19 jmp 0x79a160 */ SYNC_OUT; rc_tail(c, 0x79a160u); return;
L_50fb1e:
  /* 50fb1e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x50fb10u); RC_RETCHK(esi, 0x50fb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50fb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7674);
  /* 50fb20 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 50fb25 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fb27 jne 0x50fb4c */ if (!zf) { goto L_50fb4c; }
  /* 50fb29 call 0x79a160 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(24393)) { c->esp -= 4; ST32(c->esp, 0x50fb2eu); f_79a160(c); RC_CHECKRET(0x50fb2eu, 0x79a160u, 0x50fb2eu); } else rc_native(c, 0x79a160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 50fb2e mov eax, dword ptr [0x95c830] */ eax = LD32((uint32_t)(0x95c830u));
  /* 50fb33 add eax, 0x50 */ { uint32_t a = eax, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fb36 mov ecx, 0x80 */ ecx = 0x80u;
  /* 50fb3b jmp 0x50fb40 */ goto L_50fb40;
L_50fb40:
  /* 50fb40 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 50fb46 add eax, 0x54 */ { uint32_t a = eax, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fb49 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 50fb4a jne 0x50fb40 */ if (!zf) { BARRIER; goto L_50fb40; }
L_50fb4c:
  /* 50fb4c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x50fb20u); RC_RETCHK(esi, 0x50fb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50fb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7675);
  /* 50fb50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50fb54 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50fb57 ja 0x50fb98 */ if (!(cf|zf)) { goto L_50fb98; }
  /* 50fb59 jmp dword ptr [eax*4 + 0x50fba4] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x50fba4u)); switch (t) { case 0x50fb60u: goto L_50fb60; case 0x50fb6eu: goto L_50fb6e; case 0x50fb7cu: goto L_50fb7c; case 0x50fb8au: goto L_50fb8a; default: break; } SYNC_OUT; rc_jmp(c, t, 0x50fb59u); return; }
L_50fb60:
  /* 50fb60 mov eax, 1 */ eax = 0x1u;
  /* 50fb65 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50fb69 jmp 0x79a570 */ goto L_79a570;
L_50fb6e:
  /* 50fb6e mov eax, 2 */ eax = 0x2u;
  /* 50fb73 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50fb77 jmp 0x79a570 */ goto L_79a570;
L_50fb7c:
  /* 50fb7c mov eax, 3 */ eax = 0x3u;
  /* 50fb81 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50fb85 jmp 0x79a570 */ goto L_79a570;
L_50fb8a:
  /* 50fb8a mov eax, 4 */ eax = 0x4u;
  /* 50fb8f mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50fb93 jmp 0x79a570 */ goto L_79a570;
L_50fb98:
  /* 50fb98 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fb9b mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 50fb9f jmp 0x79a570 */ goto L_79a570;
L_79a570:
  /* 79a570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 79a574 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 79a575 xor eax, edx */ { uint32_t a = eax, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 79a577 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 79a579 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 79a57b mov dword ptr [0x947358], eax */ ST32((uint32_t)(0x947358u), eax);
  /* 79a580 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50fbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7676);
  /* 50fbc0 call 0x79a560 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24421)) { c->esp -= 4; ST32(c->esp, 0x50fbc5u); fi_79a560(c); RC_CHECKRET(0x50fbc5u, 0x79a560u, 0x50fbc5u); } else rc_native(c, 0x79a560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 50fbc5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fbc6 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50fbc9 ja 0x50fbe7 */ if (!(cf|zf)) { goto L_50fbe7; }
  /* 50fbcb jmp dword ptr [eax*4 + 0x50fbec] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x50fbecu)); switch (t) { case 0x50fbd2u: goto L_50fbd2; case 0x50fbd5u: goto L_50fbd5; case 0x50fbdbu: goto L_50fbdb; case 0x50fbe1u: goto L_50fbe1; default: break; } SYNC_OUT; rc_jmp(c, t, 0x50fbcbu); return; }
L_50fbd2:
  /* 50fbd2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fbd4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50fbd5:
  /* 50fbd5 mov eax, 1 */ eax = 0x1u;
  /* 50fbda ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50fbdb:
  /* 50fbdb mov eax, 2 */ eax = 0x2u;
  /* 50fbe0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50fbe1:
  /* 50fbe1 mov eax, 3 */ eax = 0x3u;
  /* 50fbe6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50fbe7:
  /* 50fbe7 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fbea ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50fc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7677);
  /* 50fc50 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50fc53 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 50fc57 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50fc58 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50fc59 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 50fc5d mov ecx, eax */ ecx = eax;
  /* 50fc5f shl edi, 5 */ { uint32_t a = edi, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 50fc62 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 50fc66 mov edx, eax */ edx = eax;
  /* 50fc68 add edi, 0x95c9a0 */ { uint32_t a = edi, b = 0x95c9a0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 50fc6e mov ecx, 8 */ ecx = 0x8u;
  /* 50fc73 lea esi, [esp + 8] */ esi = (uint32_t)(esp + 0x8u);
  /* 50fc77 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 50fc7b mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 50fc7f mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 50fc87 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 50fc8f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 50fc91 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50fc92 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50fc93 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50fc96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fc50u); RC_RETCHK(ebp, 0x50fc50u); RC_RETCHK(esi, 0x50fc50u); RC_RETCHK(edi, 0x50fc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_50fca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7678);
  /* 50fca0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 50fca4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_50fca6:
  /* 50fca6 cmp dword ptr [eax*8 + 0x921d18], ecx */ { uint32_t A = (uint32_t)(eax*8 + 0x921d18u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50fcad je 0x50fcc2 */ if (zf) { goto L_50fcc2; }
  /* 50fcaf inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fcb0 cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 50fcb3 jb 0x50fca6 */ if (cf) { BARRIER; goto L_50fca6; }
  /* 50fcb5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 50fcb7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50fcb8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50fcb9 call 0x79ac60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(24445)) { c->esp -= 4; ST32(c->esp, 0x50fcbeu); f_79ac60(c); RC_CHECKRET(0x50fcbeu, 0x79ac60u, 0x50fcbeu); } else rc_native(c, 0x79ac60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50fcbe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50fcc1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_50fcc2:
  /* 50fcc2 mov eax, dword ptr [eax*8 + 0x921d1c] */ eax = LD32((uint32_t)(eax*8 + 0x921d1cu));
  /* 50fcc9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 50fccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 50fccc call 0x79ac60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(24445)) { c->esp -= 4; ST32(c->esp, 0x50fcd1u); f_79ac60(c); RC_CHECKRET(0x50fcd1u, 0x79ac60u, 0x50fcd1u); } else rc_native(c, 0x79ac60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 50fcd1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 50fcd4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50fce0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7679);
  /* 50fce0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50fce4 shl eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 50fce7 fld dword ptr [eax + 0x95c9a8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x95c9a8u)));
  /* 50fced ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50fce0u); RC_RETCHK(edx, 0x50fce0u); RC_RETCHK(ebx, 0x50fce0u); RC_RETCHK(ebp, 0x50fce0u); RC_RETCHK(esi, 0x50fce0u); RC_RETCHK(edi, 0x50fce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_50fcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7680);
  /* 50fcf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50fcf4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50fcf6 mov dword ptr [0x9604ec], ecx */ ST32((uint32_t)(0x9604ecu), ecx);
  /* 50fcfc mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50fcff mov dword ptr [0x9604f0], edx */ ST32((uint32_t)(0x9604f0u), edx);
  /* 50fd05 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50fd08 mov ecx, 0x9604ec */ ecx = 0x9604ecu;
  /* 50fd0d mov dword ptr [0x9604f4], eax */ ST32((uint32_t)(0x9604f4u), eax);
  /* 50fd12 call 0x501ab0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6966)) { c->esp -= 4; ST32(c->esp, 0x50fd17u); f_501ab0(c); RC_CHECKRET(0x50fd17u, 0x501ab0u, 0x50fd17u); } else rc_native(c, 0x501ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50fd17 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fd19 jne 0x50fd3d */ if (!zf) { goto L_50fd3d; }
  /* 50fd1b mov ecx, dword ptr [0x95c968] */ ecx = LD32((uint32_t)(0x95c968u));
  /* 50fd21 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 50fd27 mov eax, dword ptr [0x95c970] */ eax = LD32((uint32_t)(0x95c970u));
  /* 50fd2c mov dword ptr [0x9604ec], ecx */ ST32((uint32_t)(0x9604ecu), ecx);
  /* 50fd32 mov dword ptr [0x9604f0], edx */ ST32((uint32_t)(0x9604f0u), edx);
  /* 50fd38 mov dword ptr [0x9604f4], eax */ ST32((uint32_t)(0x9604f4u), eax);
L_50fd3d:
  /* 50fd3d mov dword ptr [esp + 4], 0x9604ec */ ST32((uint32_t)(esp + 0x4u), 0x9604ecu);
  /* 50fd45 jmp 0x79ad60 */ goto L_79ad60;
L_79ad60:
  /* 79ad60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 79ad64 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 79ad66 mov dword ptr [0x9485ec], ecx */ ST32((uint32_t)(0x9485ecu), ecx);
  /* 79ad6c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 79ad6f mov ecx, dword ptr [0x94859c] */ ecx = LD32((uint32_t)(0x94859cu));
  /* 79ad75 mov dword ptr [0x9485f0], edx */ ST32((uint32_t)(0x9485f0u), edx);
  /* 79ad7b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 79ad7e mov dword ptr [0x9485f4], eax */ ST32((uint32_t)(0x9485f4u), eax);
  /* 79ad83 or dword ptr [0x948598], 0x380000 */ { uint32_t A = (uint32_t)(0x948598u); uint32_t a = LD32(A), b = 0x380000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 79ad8d mov dword ptr [0x94859c], ecx */ ST32((uint32_t)(0x94859cu), ecx);
  /* 79ad93 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fcf0u); RC_RETCHK(ebp, 0x50fcf0u); RC_RETCHK(esi, 0x50fcf0u); RC_RETCHK(edi, 0x50fcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_50fd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7681);
  /* 50fd50 mov eax, 0x9604ec */ eax = 0x9604ecu;
  /* 50fd55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50fd50u); RC_RETCHK(edx, 0x50fd50u); RC_RETCHK(ebx, 0x50fd50u); RC_RETCHK(ebp, 0x50fd50u); RC_RETCHK(esi, 0x50fd50u); RC_RETCHK(edi, 0x50fd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50fd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7682);
  /* 50fd60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50fd64 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50fd66 mov dword ptr [0x96017c], ecx */ ST32((uint32_t)(0x96017cu), ecx);
  /* 50fd6c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50fd6f mov dword ptr [0x960180], edx */ ST32((uint32_t)(0x960180u), edx);
  /* 50fd75 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50fd78 mov ecx, 0x96017c */ ecx = 0x96017cu;
  /* 50fd7d mov dword ptr [0x960184], eax */ ST32((uint32_t)(0x960184u), eax);
  /* 50fd82 call 0x501ab0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6966)) { c->esp -= 4; ST32(c->esp, 0x50fd87u); f_501ab0(c); RC_CHECKRET(0x50fd87u, 0x501ab0u, 0x50fd87u); } else rc_native(c, 0x501ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 50fd87 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fd89 jne 0x50fdad */ if (!zf) { goto L_50fdad; }
  /* 50fd8b mov ecx, dword ptr [0x95c968] */ ecx = LD32((uint32_t)(0x95c968u));
  /* 50fd91 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 50fd97 mov eax, dword ptr [0x95c970] */ eax = LD32((uint32_t)(0x95c970u));
  /* 50fd9c mov dword ptr [0x96017c], ecx */ ST32((uint32_t)(0x96017cu), ecx);
  /* 50fda2 mov dword ptr [0x960180], edx */ ST32((uint32_t)(0x960180u), edx);
  /* 50fda8 mov dword ptr [0x960184], eax */ ST32((uint32_t)(0x960184u), eax);
L_50fdad:
  /* 50fdad mov dword ptr [esp + 4], 0x96017c */ ST32((uint32_t)(esp + 0x4u), 0x96017cu);
  /* 50fdb5 jmp 0x79ada0 */ goto L_79ada0;
L_79ada0:
  /* 79ada0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 79ada4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 79ada6 mov dword ptr [0x9485f8], ecx */ ST32((uint32_t)(0x9485f8u), ecx);
  /* 79adac mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 79adaf mov ecx, dword ptr [0x94859c] */ ecx = LD32((uint32_t)(0x94859cu));
  /* 79adb5 mov dword ptr [0x9485fc], edx */ ST32((uint32_t)(0x9485fcu), edx);
  /* 79adbb mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 79adbe mov dword ptr [0x948600], eax */ ST32((uint32_t)(0x948600u), eax);
  /* 79adc3 or dword ptr [0x948598], 0x1c00000 */ { uint32_t A = (uint32_t)(0x948598u); uint32_t a = LD32(A), b = 0x1c00000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 79adcd mov dword ptr [0x94859c], ecx */ ST32((uint32_t)(0x94859cu), ecx);
  /* 79add3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x50fd60u); RC_RETCHK(ebp, 0x50fd60u); RC_RETCHK(esi, 0x50fd60u); RC_RETCHK(edi, 0x50fd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_50fdc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7683);
  /* 50fdc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50fdc4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 50fdc6 mov dword ptr [0x9604e0], ecx */ ST32((uint32_t)(0x9604e0u), ecx);
  /* 50fdcc mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 50fdcf mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 50fdd3 mov dword ptr [0x9604e4], edx */ ST32((uint32_t)(0x9604e4u), edx);
  /* 50fdd9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 50fddc mov dword ptr [0x9604e8], eax */ ST32((uint32_t)(0x9604e8u), eax);
  /* 50fde1 fld dword ptr [0x9604e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9604e8u)));
  /* 50fde7 fmul dword ptr [0x9604e8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9604e8u));
  /* 50fded mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 50fdef fld dword ptr [0x9604e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9604e4u)));
  /* 50fdf5 mov dword ptr [0x95cbd4], edx */ ST32((uint32_t)(0x95cbd4u), edx);
  /* 50fdfb fmul dword ptr [0x9604e4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9604e4u));
  /* 50fe01 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 50fe04 mov dword ptr [0x95cbd8], eax */ ST32((uint32_t)(0x95cbd8u), eax);
  /* 50fe09 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 50fe0c faddp st(1) */ s0 = s0 + s1; ;
  /* 50fe0e mov dword ptr [0x95cbdc], ecx */ ST32((uint32_t)(0x95cbdcu), ecx);
  /* 50fe14 fld dword ptr [0x9604e0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9604e0u)));
  /* 50fe1a fmul dword ptr [0x9604e0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9604e0u));
  /* 50fe20 faddp st(1) */ s0 = s0 + s1; ;
  /* 50fe22 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 50fe28 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 50fe2a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fe2d jne 0x50fe61 */ if (!zf) { goto L_50fe61; }
  /* 50fe2f fsqrt  */ s0 = rc_fsqrt(s0);
  /* 50fe31 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 50fe37 fld dword ptr [0x9604e0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9604e0u)));
  /* 50fe3d fmul st(1) */ s1 = s1 * s0;
  /* 50fe3f fstp dword ptr [0x9604e0] */ STF32((uint32_t)(0x9604e0u), s1); ;
  /* 50fe45 fld dword ptr [0x9604e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9604e4u)));
  /* 50fe4b fmul st(1) */ s1 = s1 * s0;
  /* 50fe4d fstp dword ptr [0x9604e4] */ STF32((uint32_t)(0x9604e4u), s1); ;
  /* 50fe53 fld dword ptr [0x9604e8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9604e8u)));
  /* 50fe59 fmul st(1) */ s1 = s1 * s0;
  /* 50fe5b fstp dword ptr [0x9604e8] */ STF32((uint32_t)(0x9604e8u), s1); ;
L_50fe61:
  /* 50fe61 fstp st(0) */ s0 = s0; ;
  /* 50fe63 fld dword ptr [0x95cbdc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x95cbdcu)));
  /* 50fe69 fmul dword ptr [0x95cbdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x95cbdcu));
  /* 50fe6f fld dword ptr [0x95cbd8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x95cbd8u)));
  /* 50fe75 fmul dword ptr [0x95cbd8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x95cbd8u));
  /* 50fe7b faddp st(1) */ s0 = s0 + s1; ;
  /* 50fe7d fld dword ptr [0x95cbd4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x95cbd4u)));
  /* 50fe83 fmul dword ptr [0x95cbd4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x95cbd4u));
  /* 50fe89 faddp st(1) */ s0 = s0 + s1; ;
  /* 50fe8b fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 50fe91 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 50fe93 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fe96 jne 0x50feca */ if (!zf) { goto L_50feca; }
  /* 50fe98 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 50fe9a fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 50fea0 fld dword ptr [0x95cbd4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x95cbd4u)));
  /* 50fea6 fmul st(1) */ s1 = s1 * s0;
  /* 50fea8 fstp dword ptr [0x95cbd4] */ STF32((uint32_t)(0x95cbd4u), s1); ;
  /* 50feae fld dword ptr [0x95cbd8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x95cbd8u)));
  /* 50feb4 fmul st(1) */ s1 = s1 * s0;
  /* 50feb6 fstp dword ptr [0x95cbd8] */ STF32((uint32_t)(0x95cbd8u), s1); ;
  /* 50febc fld dword ptr [0x95cbdc] */ s1 = ((rc_ff)LDF32((uint32_t)(0x95cbdcu)));
  /* 50fec2 fmul st(1) */ s1 = s1 * s0;
  /* 50fec4 fstp dword ptr [0x95cbdc] */ STF32((uint32_t)(0x95cbdcu), s1); ;
L_50feca:
  /* 50feca push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 50fecb fstp st(0) */ s0 = s0; ;
  /* 50fecd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 50fece push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 50fecf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 50fed0 mov ecx, 0x9604e0 */ ecx = 0x9604e0u;
  /* 50fed5 call 0x501ab0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6966)) { c->esp -= 4; ST32(c->esp, 0x50fedau); f_501ab0(c); RC_CHECKRET(0x50fedau, 0x501ab0u, 0x50fedau); } else rc_native(c, 0x501ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x50fed5u); }
  /* 50feda test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50fedc mov edi, dword ptr [0x921f48] */ edi = LD32((uint32_t)(0x921f48u));
  /* 50fee2 mov ebx, dword ptr [0x921f44] */ ebx = LD32((uint32_t)(0x921f44u));
  /* 50fee8 mov ebp, dword ptr [0x921f40] */ ebp = LD32((uint32_t)(0x921f40u));
  /* 50feee jne 0x50ff02 */ if (!zf) { goto L_50ff02; }
  /* 50fef0 mov dword ptr [0x9604e0], ebp */ ST32((uint32_t)(0x9604e0u), ebp);
  /* 50fef6 mov dword ptr [0x9604e4], ebx */ ST32((uint32_t)(0x9604e4u), ebx);
  /* 50fefc mov dword ptr [0x9604e8], edi */ ST32((uint32_t)(0x9604e8u), edi);
L_50ff02:
  /* 50ff02 mov ecx, 0x95cbd4 */ ecx = 0x95cbd4u;
  /* 50ff07 call 0x501ab0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6966)) { c->esp -= 4; ST32(c->esp, 0x50ff0cu); f_501ab0(c); RC_CHECKRET(0x50ff0cu, 0x501ab0u, 0x50ff0cu); } else rc_native(c, 0x501ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x50ff07u); }
  /* 50ff0c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ff0e mov ecx, dword ptr [0x921f3c] */ ecx = LD32((uint32_t)(0x921f3cu));
  /* 50ff14 mov edx, dword ptr [0x921f38] */ edx = LD32((uint32_t)(0x921f38u));
  /* 50ff1a mov esi, dword ptr [0x921f34] */ esi = LD32((uint32_t)(0x921f34u));
  /* 50ff20 jne 0x50ff34 */ if (!zf) { goto L_50ff34; }
  /* 50ff22 mov dword ptr [0x95cbd4], esi */ ST32((uint32_t)(0x95cbd4u), esi);
  /* 50ff28 mov dword ptr [0x95cbd8], edx */ ST32((uint32_t)(0x95cbd8u), edx);
  /* 50ff2e mov dword ptr [0x95cbdc], ecx */ ST32((uint32_t)(0x95cbdcu), ecx);
L_50ff34:
  /* 50ff34 fld dword ptr [0x95cbdc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x95cbdcu)));
  /* 50ff3a fmul dword ptr [0x9604e8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9604e8u));
  /* 50ff40 fld dword ptr [0x95cbd8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x95cbd8u)));
  /* 50ff46 fmul dword ptr [0x9604e4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9604e4u));
  /* 50ff4c faddp st(1) */ s0 = s0 + s1; ;
  /* 50ff4e fld dword ptr [0x95cbd4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x95cbd4u)));
  /* 50ff54 fmul dword ptr [0x9604e0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9604e0u));
  /* 50ff5a faddp st(1) */ s0 = s0 + s1; ;
  /* 50ff5c fcomp dword ptr [0x87eb44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb44u))); ;
  /* 50ff62 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 50ff64 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 50ff67 jne 0x50ff8d */ if (!zf) { goto L_50ff8d; }
  /* 50ff69 mov dword ptr [0x9604e0], ebp */ ST32((uint32_t)(0x9604e0u), ebp);
  /* 50ff6f mov dword ptr [0x9604e4], ebx */ ST32((uint32_t)(0x9604e4u), ebx);
  /* 50ff75 mov dword ptr [0x9604e8], edi */ ST32((uint32_t)(0x9604e8u), edi);
  /* 50ff7b mov dword ptr [0x95cbd4], esi */ ST32((uint32_t)(0x95cbd4u), esi);
  /* 50ff81 mov dword ptr [0x95cbd8], edx */ ST32((uint32_t)(0x95cbd8u), edx);
  /* 50ff87 mov dword ptr [0x95cbdc], ecx */ ST32((uint32_t)(0x95cbdcu), ecx);
L_50ff8d:
  /* 50ff8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 50ff8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 50ff8f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 50ff90 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 50ff91 mov dword ptr [esp + 8], 0x95cbd4 */ ST32((uint32_t)(esp + 0x8u), 0x95cbd4u);
  /* 50ff99 mov dword ptr [esp + 4], 0x9604e0 */ ST32((uint32_t)(esp + 0x4u), 0x9604e0u);
  /* 50ffa1 jmp 0x79ade0 */ goto L_79ade0;
L_79ade0:
  /* 79ade0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 79ade4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 79ade6 mov dword ptr [0x948664], ecx */ ST32((uint32_t)(0x948664u), ecx);
  /* 79adec mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 79adef mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 79adf3 mov dword ptr [0x948668], edx */ ST32((uint32_t)(0x948668u), edx);
  /* 79adf9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 79adfc mov dword ptr [0x94866c], eax */ ST32((uint32_t)(0x94866cu), eax);
  /* 79ae01 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 79ae03 mov dword ptr [0x948658], edx */ ST32((uint32_t)(0x948658u), edx);
  /* 79ae09 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 79ae0c mov dword ptr [0x94865c], eax */ ST32((uint32_t)(0x94865cu), eax);
  /* 79ae11 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 79ae14 mov edx, 0x948658 */ edx = 0x948658u;
  /* 79ae19 mov dword ptr [0x948660], ecx */ ST32((uint32_t)(0x948660u), ecx);
  /* 79ae1f mov ecx, edx */ ecx = edx;
  /* 79ae21 call 0x79aa70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24437)) { c->esp -= 4; ST32(c->esp, 0x79ae26u); f_79aa70(c); RC_CHECKRET(0x79ae26u, 0x79aa70u, 0x79ae26u); } else rc_native(c, 0x79aa70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x79ae21u); }
  /* 79ae26 mov edx, 0x948664 */ edx = 0x948664u;
  /* 79ae2b mov ecx, edx */ ecx = edx;
  /* 79ae2d call 0x79aa70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24437)) { c->esp -= 4; ST32(c->esp, 0x79ae32u); f_79aa70(c); RC_CHECKRET(0x79ae32u, 0x79aa70u, 0x79ae32u); } else rc_native(c, 0x79aa70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x79ae2du); }
  /* 79ae32 mov eax, dword ptr [0x94859c] */ eax = LD32((uint32_t)(0x94859cu));
  /* 79ae37 mov edx, dword ptr [0x948598] */ edx = LD32((uint32_t)(0x948598u));
  /* 79ae3d or eax, 0xfc000 */ { uint32_t a = eax, b = 0xfc000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 79ae42 mov dword ptr [0x948598], edx */ ST32((uint32_t)(0x948598u), edx);
  /* 79ae48 mov dword ptr [0x94859c], eax */ ST32((uint32_t)(0x94859cu), eax);
  /* 79ae4d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_50ffb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7684);
  /* 50ffb0 jmp 0x79a360 */ SYNC_OUT; rc_tail(c, 0x79a360u); return;
}

void f_50ffc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7685);
  /* 50ffc0 jmp 0x79a380 */ SYNC_OUT; rc_tail(c, 0x79a380u); return;
}

void f_50ffd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7686);
  /* 50ffd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ffd4 mov ecx, dword ptr [0x960040] */ ecx = LD32((uint32_t)(0x960040u));
  /* 50ffda mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 50ffdc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x50ffd0u); RC_RETCHK(ebx, 0x50ffd0u); RC_RETCHK(ebp, 0x50ffd0u); RC_RETCHK(esi, 0x50ffd0u); RC_RETCHK(edi, 0x50ffd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_50ffe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7687);
  /* 50ffe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 50ffe4 mov dword ptr [0x95c854], eax */ ST32((uint32_t)(0x95c854u), eax);
  /* 50ffe9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50ffe0u); RC_RETCHK(edx, 0x50ffe0u); RC_RETCHK(ebx, 0x50ffe0u); RC_RETCHK(ebp, 0x50ffe0u); RC_RETCHK(esi, 0x50ffe0u); RC_RETCHK(edi, 0x50ffe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_50fff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7688);
  /* 50fff0 mov eax, dword ptr [0x95c854] */ eax = LD32((uint32_t)(0x95c854u));
  /* 50fff5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x50fff0u); RC_RETCHK(edx, 0x50fff0u); RC_RETCHK(ebx, 0x50fff0u); RC_RETCHK(ebp, 0x50fff0u); RC_RETCHK(esi, 0x50fff0u); RC_RETCHK(edi, 0x50fff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510000(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7689);
  /* 510000 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510004 fld dword ptr [eax + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x2cu)));
  /* 510007 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 51000b fcomp dword ptr [ecx + 0x2c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x2cu))); ;
  /* 51000e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 510010 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 510013 jp 0x51001b */ if (pf) { goto L_51001b; }
  /* 510015 mov eax, 1 */ eax = 0x1u;
  /* 51001a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510000u); RC_RETCHK(ebx, 0x510000u); RC_RETCHK(ebp, 0x510000u); RC_RETCHK(esi, 0x510000u); RC_RETCHK(edi, 0x510000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_51001b:
  /* 51001b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51001d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510000u); RC_RETCHK(ebx, 0x510000u); RC_RETCHK(ebp, 0x510000u); RC_RETCHK(esi, 0x510000u); RC_RETCHK(edi, 0x510000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_510020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7690);
  /* 510020 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510022 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 510024 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 510027 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 51002a mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 51002d mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 510030 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 510033 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 510036 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 510039 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510020u); RC_RETCHK(edx, 0x510020u); RC_RETCHK(ebx, 0x510020u); RC_RETCHK(ebp, 0x510020u); RC_RETCHK(esi, 0x510020u); RC_RETCHK(edi, 0x510020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7691);
  /* 510040 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510040u); RC_RETCHK(ecx, 0x510040u); RC_RETCHK(edx, 0x510040u); RC_RETCHK(ebx, 0x510040u); RC_RETCHK(ebp, 0x510040u); RC_RETCHK(esi, 0x510040u); RC_RETCHK(edi, 0x510040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7692);
  /* 510050 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 510053 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510050u); RC_RETCHK(edx, 0x510050u); RC_RETCHK(ebx, 0x510050u); RC_RETCHK(ebp, 0x510050u); RC_RETCHK(esi, 0x510050u); RC_RETCHK(edi, 0x510050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_510060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7693);
  /* 510060 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 510061 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510062 mov esi, ecx */ esi = ecx;
  /* 510064 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 510067 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510069 je 0x5100d4 */ if (zf) { goto L_5100d4; }
  /* 51006b mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 510071 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 510072 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 510073 call 0x5bb520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11595)) { c->esp -= 4; ST32(c->esp, 0x510078u); fi_5bb520(c); RC_CHECKRET(0x510078u, 0x5bb520u, 0x510078u); } else rc_native(c, 0x5bb520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 510078 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 51007b xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 51007d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51007f mov ebx, 0x7fffffff */ ebx = 0x7fffffffu;
  /* 510084 jbe 0x5100cd */ if ((cf|zf)) { goto L_5100cd; }
  /* 510086 mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 510089 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 51008d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51008e mov edi, edi */ edi = edi;
L_510090:
  /* 510090 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 510093 mov esi, dword ptr [edx + 8] */ esi = LD32((uint32_t)(edx + 0x8u));
  /* 510096 mov edi, ecx */ edi = ecx;
  /* 510098 cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51009a mov ecx, esi */ ecx = esi;
  /* 51009c jae 0x5100a6 */ if (!cf) { goto L_5100a6; }
  /* 51009e sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5100a0 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5100a2 jb 0x5100be */ if (cf) { goto L_5100be; }
  /* 5100a4 jmp 0x5100b2 */ goto L_5100b2;
L_5100a6:
  /* 5100a6 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5100a8 add ecx, 0x15180 */ { uint32_t a = ecx, b = 0x15180u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5100ae cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5100b0 jae 0x5100b6 */ if (!cf) { goto L_5100b6; }
L_5100b2:
  /* 5100b2 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5100b4 ja 0x5100be */ if (!(cf|zf)) { goto L_5100be; }
L_5100b6:
  /* 5100b6 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5100b8 jge 0x5100be */ if ((sf==of)) { goto L_5100be; }
  /* 5100ba mov ebp, edx */ ebp = edx;
  /* 5100bc mov ebx, ecx */ ebx = ecx;
L_5100be:
  /* 5100be mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5100c2 add edx, 0x44 */ { uint32_t a = edx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5100c5 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5100c6 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5100ca jne 0x510090 */ if (!zf) { BARRIER; goto L_510090; }
  /* 5100cc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_5100cd:
  /* 5100cd mov eax, ebp */ eax = ebp;
  /* 5100cf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5100d0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5100d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5100d2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5100d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x510060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5100d4:
  /* 5100d4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5100d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5100d7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5100d8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x510060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5100e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7694);
  /* 5100e0 mov dword ptr [0x95c858], 0 */ ST32((uint32_t)(0x95c858u), 0x0u);
  /* 5100ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5100e0u); RC_RETCHK(ecx, 0x5100e0u); RC_RETCHK(edx, 0x5100e0u); RC_RETCHK(ebx, 0x5100e0u); RC_RETCHK(ebp, 0x5100e0u); RC_RETCHK(esi, 0x5100e0u); RC_RETCHK(edi, 0x5100e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5100f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7695);
  /* 5100f0 mov dword ptr [0x95c858], 0 */ ST32((uint32_t)(0x95c858u), 0x0u);
  /* 5100fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5100f0u); RC_RETCHK(ecx, 0x5100f0u); RC_RETCHK(edx, 0x5100f0u); RC_RETCHK(ebx, 0x5100f0u); RC_RETCHK(ebp, 0x5100f0u); RC_RETCHK(esi, 0x5100f0u); RC_RETCHK(edi, 0x5100f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5100f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7696);
  /* 5100f8 add byte ptr [eax], al */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 5100fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5100f8u); RC_RETCHK(ecx, 0x5100f8u); RC_RETCHK(edx, 0x5100f8u); RC_RETCHK(ebx, 0x5100f8u); RC_RETCHK(ebp, 0x5100f8u); RC_RETCHK(esi, 0x5100f8u); RC_RETCHK(edi, 0x5100f8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7697);
  /* 510100 inc dword ptr [0x95c858] */ { uint32_t A = (uint32_t)(0x95c858u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 510106 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510100u); RC_RETCHK(ecx, 0x510100u); RC_RETCHK(edx, 0x510100u); RC_RETCHK(ebx, 0x510100u); RC_RETCHK(ebp, 0x510100u); RC_RETCHK(esi, 0x510100u); RC_RETCHK(edi, 0x510100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7698);
  /* 510110 dec dword ptr [0x95c858] */ { uint32_t A = (uint32_t)(0x95c858u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 510116 jns 0x510122 */ if (!sf) { goto L_510122; }
  /* 510118 mov dword ptr [0x95c858], 0 */ ST32((uint32_t)(0x95c858u), 0x0u);
L_510122:
  /* 510122 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510110u); RC_RETCHK(ecx, 0x510110u); RC_RETCHK(edx, 0x510110u); RC_RETCHK(ebx, 0x510110u); RC_RETCHK(ebp, 0x510110u); RC_RETCHK(esi, 0x510110u); RC_RETCHK(edi, 0x510110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7699);
  /* 510130 mov ecx, dword ptr [0x95c858] */ ecx = LD32((uint32_t)(0x95c858u));
  /* 510136 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510138 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51013a sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 51013d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510130u); RC_RETCHK(ebx, 0x510130u); RC_RETCHK(ebp, 0x510130u); RC_RETCHK(esi, 0x510130u); RC_RETCHK(edi, 0x510130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

