#include "recomp.h"
#include "leaves.h"

void f_510140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7700);
  /* 510140 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510144 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 510146 mov ecx, 0x64 */ ecx = 0x64u;
  /* 51014b div ecx */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 51014d imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510150 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510152 imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510155 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510140u); RC_RETCHK(ebp, 0x510140u); RC_RETCHK(esi, 0x510140u); RC_RETCHK(edi, 0x510140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_510160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7701);
  /* 510160 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510162 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510160u); RC_RETCHK(edx, 0x510160u); RC_RETCHK(ebx, 0x510160u); RC_RETCHK(ebp, 0x510160u); RC_RETCHK(esi, 0x510160u); RC_RETCHK(edi, 0x510160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7702);
  /* 510170 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510172 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510170u); RC_RETCHK(edx, 0x510170u); RC_RETCHK(ebx, 0x510170u); RC_RETCHK(ebp, 0x510170u); RC_RETCHK(esi, 0x510170u); RC_RETCHK(edi, 0x510170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7703);
  /* 510180 mov eax, ecx */ eax = ecx;
  /* 510182 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510184 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 510187 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 51018a mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 51018d mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 510190 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 510193 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 510195 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 510198 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 51019b mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 51019e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510180u); RC_RETCHK(ebx, 0x510180u); RC_RETCHK(ebp, 0x510180u); RC_RETCHK(esi, 0x510180u); RC_RETCHK(edi, 0x510180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5101a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7704);
  /* 5101a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5101a4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5101a8 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 5101ab or dword ptr [ecx], 1 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5101ae xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5101b0 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5101b3 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5101b7 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5101ba mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 5101bd mov eax, edx */ eax = edx;
  /* 5101bf mov dword ptr [ecx + 0x18], edx */ ST32((uint32_t)(ecx + 0x18u), edx);
  /* 5101c2 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 5101c5 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x5101a0u); RC_RETCHK(ebx, 0x5101a0u); RC_RETCHK(ebp, 0x5101a0u); RC_RETCHK(esi, 0x5101a0u); RC_RETCHK(edi, 0x5101a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5101d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7705);
  /* 5101d0 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 5101d3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5101d9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5101db test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5101de jne 0x5101f8 */ if (!zf) { goto L_5101f8; }
  /* 5101e0 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 5101e3 fdiv dword ptr [ecx + 0x18] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 5101e6 fsubr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s0;
  /* 5101ec fld dword ptr [ecx + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 5101ef fsub dword ptr [ecx + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5101f2 fmulp st(1) */ s0 = s0 * s1; ;
  /* 5101f4 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5101f7 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5101d0u); RC_RETCHK(edx, 0x5101d0u); RC_RETCHK(ebx, 0x5101d0u); RC_RETCHK(ebp, 0x5101d0u); RC_RETCHK(esi, 0x5101d0u); RC_RETCHK(edi, 0x5101d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5101f8:
  /* 5101f8 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5101fe fld dword ptr [ecx + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 510201 fsub dword ptr [ecx + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 510204 fmulp st(1) */ s0 = s0 * s1; ;
  /* 510206 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 510209 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5101d0u); RC_RETCHK(edx, 0x5101d0u); RC_RETCHK(ebx, 0x5101d0u); RC_RETCHK(ebp, 0x5101d0u); RC_RETCHK(esi, 0x5101d0u); RC_RETCHK(edi, 0x5101d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7706);
  /* 510210 mov eax, dword ptr [0x921d70] */ eax = LD32((uint32_t)(0x921d70u));
  /* 510215 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510210u); RC_RETCHK(edx, 0x510210u); RC_RETCHK(ebx, 0x510210u); RC_RETCHK(ebp, 0x510210u); RC_RETCHK(esi, 0x510210u); RC_RETCHK(edi, 0x510210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7707);
  /* 510220 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510224 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 510228 mov dword ptr [0x921d58], eax */ ST32((uint32_t)(0x921d58u), eax);
  /* 51022d mov dword ptr [0x921d5c], ecx */ ST32((uint32_t)(0x921d5cu), ecx);
  /* 510233 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510220u); RC_RETCHK(ebx, 0x510220u); RC_RETCHK(ebp, 0x510220u); RC_RETCHK(esi, 0x510220u); RC_RETCHK(edi, 0x510220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_510240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7708);
  /* 510240 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510244 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 510248 mov dword ptr [0x95c864], eax */ ST32((uint32_t)(0x95c864u), eax);
  /* 51024d mov dword ptr [0x921d60], ecx */ ST32((uint32_t)(0x921d60u), ecx);
  /* 510253 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510240u); RC_RETCHK(ebx, 0x510240u); RC_RETCHK(ebp, 0x510240u); RC_RETCHK(esi, 0x510240u); RC_RETCHK(edi, 0x510240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_510260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7709);
  /* 510260 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510264 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 510268 mov dword ptr [0x921d64], eax */ ST32((uint32_t)(0x921d64u), eax);
  /* 51026d mov dword ptr [0x921d68], ecx */ ST32((uint32_t)(0x921d68u), ecx);
  /* 510273 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510260u); RC_RETCHK(ebx, 0x510260u); RC_RETCHK(ebp, 0x510260u); RC_RETCHK(esi, 0x510260u); RC_RETCHK(edi, 0x510260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_510280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7710);
  /* 510280 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510284 mov dword ptr [0x921d6c], eax */ ST32((uint32_t)(0x921d6cu), eax);
  /* 510289 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510280u); RC_RETCHK(edx, 0x510280u); RC_RETCHK(ebx, 0x510280u); RC_RETCHK(ebp, 0x510280u); RC_RETCHK(esi, 0x510280u); RC_RETCHK(edi, 0x510280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7711);
  /* 510290 mov eax, dword ptr [0x95c868] */ eax = LD32((uint32_t)(0x95c868u));
  /* 510295 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510297 je 0x5102ab */ if (zf) { goto L_5102ab; }
  /* 510299 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 51029d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5102a0:
  /* 5102a0 cmp dword ptr [eax], ecx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5102a2 je 0x5102ad */ if (zf) { goto L_5102ad; }
  /* 5102a4 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 5102a7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5102a9 jne 0x5102a0 */ if (!zf) { BARRIER; goto L_5102a0; }
L_5102ab:
  /* 5102ab xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5102ad:
  /* 5102ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510290u); RC_RETCHK(ebx, 0x510290u); RC_RETCHK(ebp, 0x510290u); RC_RETCHK(esi, 0x510290u); RC_RETCHK(edi, 0x510290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5102b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7712);
  /* 5102b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5102b1 mov ebx, ecx */ ebx = ecx;
  /* 5102b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5102b4 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5102b8 mov byte ptr [ebx + 0xc], 1 */ ST8((uint32_t)(ebx + 0xcu), 0x1u);
  /* 5102bc mov dword ptr [ebx], esi */ ST32((uint32_t)(ebx), esi);
  /* 5102be mov eax, dword ptr [esi + 0x5c] */ eax = LD32((uint32_t)(esi + 0x5cu));
  /* 5102c1 mov dword ptr [ebx + 4], eax */ ST32((uint32_t)(ebx + 0x4u), eax);
  /* 5102c4 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 5102c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5102c8 mov edi, dword ptr [0x86f358] */ edi = LD32((uint32_t)(0x86f358u));
  /* 5102ce shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5102d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5102d2 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5102d4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5102d4 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 5102d7 mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 5102da add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5102dd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5102df test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5102e1 jbe 0x5102f7 */ if ((cf|zf)) { goto L_5102f7; }
L_5102e3:
  /* 5102e3 mov ecx, dword ptr [0x973840] */ ecx = LD32((uint32_t)(0x973840u));
  /* 5102e9 mov edx, dword ptr [esi + 0x5c] */ edx = LD32((uint32_t)(esi + 0x5cu));
  /* 5102ec mov dword ptr [edx + eax*4], ecx */ ST32((uint32_t)(edx + eax*4), ecx);
  /* 5102ef mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 5102f2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5102f3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5102f5 jb 0x5102e3 */ if (cf) { BARRIER; goto L_5102e3; }
L_5102f7:
  /* 5102f7 mov edx, dword ptr [esi + 0x58] */ edx = LD32((uint32_t)(esi + 0x58u));
  /* 5102fa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5102fb call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5102fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5102fd mov edi, eax */ edi = eax;
  /* 5102ff mov dword ptr [ebx + 8], edi */ ST32((uint32_t)(ebx + 0x8u), edi);
  /* 510302 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 510305 mov edx, ecx */ edx = ecx;
  /* 510307 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 51030a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51030c rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 51030e mov ecx, edx */ ecx = edx;
  /* 510310 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510313 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510316 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 510318 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 510319 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51031a mov dword ptr [ebx + 0x10], 0 */ ST32((uint32_t)(ebx + 0x10u), 0x0u);
  /* 510321 mov eax, ebx */ eax = ebx;
  /* 510323 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 510324 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5102b0u); RC_RETCHK(ebp, 0x5102b0u); RC_RETCHK(esi, 0x5102b0u); RC_RETCHK(edi, 0x5102b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_510330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7713);
  /* 510330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510331 mov esi, ecx */ esi = ecx;
  /* 510333 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 510335 mov ecx, dword ptr [eax + 0x5c] */ ecx = LD32((uint32_t)(eax + 0x5cu));
  /* 510338 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510339 mov edi, dword ptr [0x86f35c] */ edi = LD32((uint32_t)(0x86f35cu));
  /* 51033f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 510340 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x510342u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 510342 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 510344 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 510347 mov dword ptr [edx + 0x5c], eax */ ST32((uint32_t)(edx + 0x5cu), eax);
  /* 51034a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 51034d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 51034e call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x510350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 510350 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510353 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 510354 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510355 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510330u); RC_RETCHK(ebp, 0x510330u); RC_RETCHK(esi, 0x510330u); RC_RETCHK(edi, 0x510330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_510360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7714);
  /* 510360 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510363 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 510364 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 510365 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510366 mov edi, ecx */ edi = ecx;
  /* 510368 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 51036a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51036b call 0x773220 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23578)) { c->esp -= 4; ST32(c->esp, 0x510370u); fi_773220(c); RC_CHECKRET(0x510370u, 0x773220u, 0x510370u); } else rc_native(c, 0x773220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 510370 mov ebp, dword ptr [esp + 0x34] */ ebp = LD32((uint32_t)(esp + 0x34u));
  /* 510374 mov eax, dword ptr [ebp + 0x28] */ eax = LD32((uint32_t)(ebp + 0x28u));
  /* 510377 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 510379 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51037c cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51037e jle 0x5103e1 */ if ((zf|(sf!=of))) { goto L_5103e1; }
  /* 510380 mov dword ptr [esp + 0x30], ebx */ ST32((uint32_t)(esp + 0x30u), ebx);
  /* 510384 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_510385:
  /* 510385 mov eax, dword ptr [ebp + 0x2c] */ eax = LD32((uint32_t)(ebp + 0x2cu));
  /* 510388 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 51038c mov cl, byte ptr [eax + edx + 0x21] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + edx + 0x21u))) & 0xffu) << 0);
  /* 510390 movzx esi, word ptr [eax + edx + 0x22] */ esi = (LD16((uint32_t)(eax + edx + 0x22u)) & 0xffffffffu);
  /* 510395 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510397 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 510399 je 0x5103a1 */ if (zf) { goto L_5103a1; }
  /* 51039b add esi, 0x100 */ { uint32_t a = esi, b = 0x100u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_5103a1:
  /* 5103a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5103a2 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 5103a6 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x5103abu); f_4018d0(c); RC_CHECKRET(0x5103abu, 0x4018d0u, 0x5103abu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5103ab lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5103af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5103b0 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x5103b5u); f_773290(c); RC_CHECKRET(0x5103b5u, 0x773290u, 0x5103b5u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5103b5 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 5103b7 mov ecx, dword ptr [edx + 0x5c] */ ecx = LD32((uint32_t)(edx + 0x5cu));
  /* 5103ba mov dword ptr [ecx + esi*4], eax */ ST32((uint32_t)(ecx + esi*4), eax);
  /* 5103bd mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 5103c0 mov cl, byte ptr [edx + esi] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + esi))) & 0xffu) << 0);
  /* 5103c3 lea eax, [edx + esi] */ eax = (uint32_t)(edx + esi);
  /* 5103c6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5103c9 inc cl */ { uint32_t a = (ecx & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5103cb mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 5103cd mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 5103d1 mov eax, dword ptr [ebp + 0x28] */ eax = LD32((uint32_t)(ebp + 0x28u));
  /* 5103d4 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5103d5 add ecx, 0x24 */ { uint32_t a = ecx, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5103d8 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5103da mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 5103de jl 0x510385 */ if ((sf!=of)) { BARRIER; goto L_510385; }
  /* 5103e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5103e1:
  /* 5103e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5103e2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5103e3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5103e4 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5103e7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x510360u); RC_RETCHK(ebp, 0x510360u); RC_RETCHK(edi, 0x510360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5103f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7715);
  /* 5103f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5103f1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5103f2 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 5103f6 mov eax, dword ptr [ebx + 0x28] */ eax = LD32((uint32_t)(ebx + 0x28u));
  /* 5103f9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5103fa xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5103fc cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5103fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5103ff mov edi, ecx */ edi = ecx;
  /* 510401 mov dword ptr [esp + 0xc], ebp */ ST32((uint32_t)(esp + 0xcu), ebp);
  /* 510405 jle 0x51046d */ if ((zf|(sf!=of))) { goto L_51046d; }
  /* 510407 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510408 jmp 0x510410 */ goto L_510410;
L_510410:
  /* 510410 mov eax, dword ptr [ebx + 0x2c] */ eax = LD32((uint32_t)(ebx + 0x2cu));
  /* 510413 mov cl, byte ptr [eax + ebp + 0x21] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ebp + 0x21u))) & 0xffu) << 0);
  /* 510417 movzx esi, word ptr [eax + ebp + 0x22] */ esi = (LD16((uint32_t)(eax + ebp + 0x22u)) & 0xffffffffu);
  /* 51041c add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51041e test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 510420 je 0x510428 */ if (zf) { goto L_510428; }
  /* 510422 add esi, 0x100 */ { uint32_t a = esi, b = 0x100u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_510428:
  /* 510428 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 51042b lea eax, [ecx + esi] */ eax = (uint32_t)(ecx + esi);
  /* 51042e dec byte ptr [eax] */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), r; r = (a - 1) & 0xffu; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 510430 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 510432 mov eax, dword ptr [edx + 0x5c] */ eax = LD32((uint32_t)(edx + 0x5cu));
  /* 510435 mov ecx, dword ptr [eax + esi*4] */ ecx = LD32((uint32_t)(eax + esi*4));
  /* 510438 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 510439 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x51043eu); f_773380(c); RC_CHECKRET(0x51043eu, 0x773380u, 0x51043eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 51043e mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 510441 mov al, byte ptr [esi + edx] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + edx))) & 0xffu) << 0);
  /* 510444 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510447 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 510449 jne 0x510459 */ if (!zf) { goto L_510459; }
  /* 51044b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 51044d mov ecx, dword ptr [eax + 0x5c] */ ecx = LD32((uint32_t)(eax + 0x5cu));
  /* 510450 mov edx, dword ptr [0x973840] */ edx = LD32((uint32_t)(0x973840u));
  /* 510456 mov dword ptr [ecx + esi*4], edx */ ST32((uint32_t)(ecx + esi*4), edx);
L_510459:
  /* 510459 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 51045d mov ecx, dword ptr [ebx + 0x28] */ ecx = LD32((uint32_t)(ebx + 0x28u));
  /* 510460 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510461 add ebp, 0x24 */ { uint32_t a = ebp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 510464 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510466 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 51046a jl 0x510410 */ if ((sf!=of)) { BARRIER; goto L_510410; }
  /* 51046c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_51046d:
  /* 51046d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 51046f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 510470 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x510475u); f_773380(c); RC_CHECKRET(0x510475u, 0x773380u, 0x510475u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 510475 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510478 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 510479 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 51047a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51047b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 51047c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5103f0u); RC_RETCHK(ebp, 0x5103f0u); RC_RETCHK(edi, 0x5103f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_510480(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7716);
  /* 510480 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510484 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510487 je 0x5104a4 */ if (zf) { goto L_5104a4; }
  /* 510489 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51048a je 0x51049d */ if (zf) { goto L_51049d; }
  /* 51048c dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51048d je 0x510496 */ if (zf) { goto L_510496; }
  /* 51048f fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 510495 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510480u); RC_RETCHK(edx, 0x510480u); RC_RETCHK(ebx, 0x510480u); RC_RETCHK(ebp, 0x510480u); RC_RETCHK(esi, 0x510480u); RC_RETCHK(edi, 0x510480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_510496:
  /* 510496 fld dword ptr [0x887d80] */ s0 = ((rc_ff)LDF32((uint32_t)(0x887d80u)));
  /* 51049c ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510480u); RC_RETCHK(edx, 0x510480u); RC_RETCHK(ebx, 0x510480u); RC_RETCHK(ebp, 0x510480u); RC_RETCHK(esi, 0x510480u); RC_RETCHK(edi, 0x510480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_51049d:
  /* 51049d fld dword ptr [0x887d7c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x887d7cu)));
  /* 5104a3 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510480u); RC_RETCHK(edx, 0x510480u); RC_RETCHK(ebx, 0x510480u); RC_RETCHK(ebp, 0x510480u); RC_RETCHK(esi, 0x510480u); RC_RETCHK(edi, 0x510480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5104a4:
  /* 5104a4 fld dword ptr [0x87eec0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87eec0u)));
  /* 5104aa ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510480u); RC_RETCHK(edx, 0x510480u); RC_RETCHK(ebx, 0x510480u); RC_RETCHK(ebp, 0x510480u); RC_RETCHK(esi, 0x510480u); RC_RETCHK(edi, 0x510480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5104b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7717);
  /* 5104b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5104b4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5104b6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5104b8 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5104bb mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5104bd add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5104c0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5104c2 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5104c5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5104c8 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5104cb mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5104ce mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 5104d1 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 5104d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5104b0u); RC_RETCHK(ebp, 0x5104b0u); RC_RETCHK(esi, 0x5104b0u); RC_RETCHK(edi, 0x5104b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5104e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7718);
  /* 5104e0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 5104e4 mov byte ptr [0x921d78], al */ ST8((uint32_t)(0x921d78u), (eax & 0xffu));
  /* 5104e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5104e0u); RC_RETCHK(edx, 0x5104e0u); RC_RETCHK(ebx, 0x5104e0u); RC_RETCHK(ebp, 0x5104e0u); RC_RETCHK(esi, 0x5104e0u); RC_RETCHK(edi, 0x5104e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5104f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7719);
  /* 5104f0 mov eax, ecx */ eax = ecx;
  /* 5104f2 or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5104f5 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5104fb mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5104fe mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 510501 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 510504 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 510507 mov dword ptr [eax + 0x14], 0x7f7fffff */ ST32((uint32_t)(eax + 0x14u), 0x7f7fffffu);
  /* 51050e mov dword ptr [eax + 0x18], 1 */ ST32((uint32_t)(eax + 0x18u), 0x1u);
  /* 510515 mov dword ptr [eax + 0x1c], 0 */ ST32((uint32_t)(eax + 0x1cu), 0x0u);
  /* 51051c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5104f0u); RC_RETCHK(ebx, 0x5104f0u); RC_RETCHK(ebp, 0x5104f0u); RC_RETCHK(esi, 0x5104f0u); RC_RETCHK(edi, 0x5104f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_510520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7720);
  /* 510520 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 510524 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510525 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 510527 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510528 mov edi, esi */ edi = esi;
  /* 51052a and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 51052d mov edx, 4 */ edx = 0x4u;
  /* 510532 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 510534 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510537 jae 0x51053d */ if (!cf) { goto L_51053d; }
  /* 510539 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 51053b mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_51053d:
  /* 51053d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 51053f mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 510541 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 510544 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 510546 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510548 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 51054a add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51054c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51054d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 51054f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510550 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x510520u); RC_RETCHK(ebp, 0x510520u); RC_RETCHK(esi, 0x510520u); RC_RETCHK(edi, 0x510520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_510560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7721);
  /* 510560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510561 mov esi, ecx */ esi = ecx;
  /* 510563 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 510565 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510567 je 0x510578 */ if (zf) { goto L_510578; }
  /* 510569 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51056a call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x51056fu); f_82209a(c); RC_CHECKRET(0x51056fu, 0x82209au, 0x51056fu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 51056f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510572 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_510578:
  /* 510578 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510579 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x510560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_510580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7722);
  /* 510580 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510581 mov esi, ecx */ esi = ecx;
  /* 510583 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 510585 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510587 je 0x510598 */ if (zf) { goto L_510598; }
  /* 510589 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51058a call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x51058fu); f_82209a(c); RC_CHECKRET(0x51058fu, 0x82209au, 0x51058fu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 51058f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510592 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_510598:
  /* 510598 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510599 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x510580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5105a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7723);
  /* 5105a0 mov eax, ecx */ eax = ecx;
  /* 5105a2 mov dword ptr [eax + 0x30], 0 */ ST32((uint32_t)(eax + 0x30u), 0x0u);
  /* 5105a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5105a0u); RC_RETCHK(edx, 0x5105a0u); RC_RETCHK(ebx, 0x5105a0u); RC_RETCHK(ebp, 0x5105a0u); RC_RETCHK(esi, 0x5105a0u); RC_RETCHK(edi, 0x5105a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5105b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7724);
  /* 5105b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5105b0u); RC_RETCHK(ecx, 0x5105b0u); RC_RETCHK(edx, 0x5105b0u); RC_RETCHK(ebx, 0x5105b0u); RC_RETCHK(ebp, 0x5105b0u); RC_RETCHK(esi, 0x5105b0u); RC_RETCHK(edi, 0x5105b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5105c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7725);
  /* 5105c0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5105c0u); RC_RETCHK(ecx, 0x5105c0u); RC_RETCHK(edx, 0x5105c0u); RC_RETCHK(ebx, 0x5105c0u); RC_RETCHK(ebp, 0x5105c0u); RC_RETCHK(esi, 0x5105c0u); RC_RETCHK(edi, 0x5105c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5105d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7726);
  /* 5105d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5105d1 mov esi, ecx */ esi = ecx;
  /* 5105d3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5105d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5105d7 je 0x5105e8 */ if (zf) { goto L_5105e8; }
  /* 5105d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5105da call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x5105dfu); f_82209a(c); RC_CHECKRET(0x5105dfu, 0x82209au, 0x5105dfu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5105df add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5105e2 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_5105e8:
  /* 5105e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5105e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5105d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5105f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7727);
  /* 5105f0 movzx eax, word ptr [esp + 8] */ eax = (LD16((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 5105f5 add eax, dword ptr [esp + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0xcu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5105f9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5105fd mov dx, word ptr [ecx + 2] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x2u))) & 0xffffu) << 0);
  /* 510601 cmp dx, word ptr [eax + 2] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(eax + 0x2u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510605 jg 0x51063a */ if (!(zf|(sf!=of))) { goto L_51063a; }
  /* 510607 mov dx, word ptr [ecx] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx))) & 0xffffu) << 0);
  /* 51060a cmp dx, word ptr [eax] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(eax)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 51060d jg 0x51063a */ if (!(zf|(sf!=of))) { goto L_51063a; }
  /* 51060f mov dx, word ptr [ecx + 6] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x6u))) & 0xffffu) << 0);
  /* 510613 cmp dx, word ptr [eax + 6] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(eax + 0x6u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510617 jg 0x51063a */ if (!(zf|(sf!=of))) { goto L_51063a; }
  /* 510619 mov dx, word ptr [ecx + 4] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x4u))) & 0xffffu) << 0);
  /* 51061d cmp dx, word ptr [eax + 4] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(eax + 0x4u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510621 jg 0x51063a */ if (!(zf|(sf!=of))) { goto L_51063a; }
  /* 510623 mov dx, word ptr [ecx + 0xa] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0xau))) & 0xffffu) << 0);
  /* 510627 cmp dx, word ptr [eax + 0xa] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(eax + 0xau)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 51062b jg 0x51063a */ if (!(zf|(sf!=of))) { goto L_51063a; }
  /* 51062d mov cx, word ptr [ecx + 8] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x8u))) & 0xffffu) << 0);
  /* 510631 cmp cx, word ptr [eax + 8] */ { uint32_t a = (ecx & 0xffffu), b = LD16((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510635 jg 0x51063a */ if (!(zf|(sf!=of))) { goto L_51063a; }
  /* 510637 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 510639 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5105f0u); RC_RETCHK(ebp, 0x5105f0u); RC_RETCHK(esi, 0x5105f0u); RC_RETCHK(edi, 0x5105f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_51063a:
  /* 51063a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 51063c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5105f0u); RC_RETCHK(ebp, 0x5105f0u); RC_RETCHK(esi, 0x5105f0u); RC_RETCHK(edi, 0x5105f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_510640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7728);
  /* 510640 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510640u); RC_RETCHK(ecx, 0x510640u); RC_RETCHK(edx, 0x510640u); RC_RETCHK(ebx, 0x510640u); RC_RETCHK(ebp, 0x510640u); RC_RETCHK(esi, 0x510640u); RC_RETCHK(edi, 0x510640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7729);
  /* 510650 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 510652 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510650u); RC_RETCHK(edx, 0x510650u); RC_RETCHK(ebx, 0x510650u); RC_RETCHK(ebp, 0x510650u); RC_RETCHK(esi, 0x510650u); RC_RETCHK(edi, 0x510650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7730);
  /* 510660 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510660u); RC_RETCHK(ecx, 0x510660u); RC_RETCHK(edx, 0x510660u); RC_RETCHK(ebx, 0x510660u); RC_RETCHK(ebp, 0x510660u); RC_RETCHK(esi, 0x510660u); RC_RETCHK(edi, 0x510660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7731);
  /* 510670 mov eax, ecx */ eax = ecx;
  /* 510672 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 510678 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x510670u); RC_RETCHK(edx, 0x510670u); RC_RETCHK(ebx, 0x510670u); RC_RETCHK(ebp, 0x510670u); RC_RETCHK(esi, 0x510670u); RC_RETCHK(edi, 0x510670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7732);
  /* 510680 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510680u); RC_RETCHK(ecx, 0x510680u); RC_RETCHK(edx, 0x510680u); RC_RETCHK(ebx, 0x510680u); RC_RETCHK(ebp, 0x510680u); RC_RETCHK(esi, 0x510680u); RC_RETCHK(edi, 0x510680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_510690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7733);
  /* 510690 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510691 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 510695 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 510698 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51069a jne 0x5106a0 */ if (!zf) { goto L_5106a0; }
L_51069c:
  /* 51069c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 51069e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51069f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510690u); RC_RETCHK(ebp, 0x510690u); RC_RETCHK(esi, 0x510690u); RC_RETCHK(edi, 0x510690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5106a0:
  /* 5106a0 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5106a4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5106a8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5106aa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5106ab mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5106af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5106b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5106b1 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5106b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5106b3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5106b5 je 0x51069c */ if (zf) { BARRIER; goto L_51069c; }
  /* 5106b7 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5106ba shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5106bd and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5106bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5106c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510690u); RC_RETCHK(ebp, 0x510690u); RC_RETCHK(esi, 0x510690u); RC_RETCHK(edi, 0x510690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5106d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7734);
  /* 5106d0 mov ecx, dword ptr [0x92219c] */ ecx = LD32((uint32_t)(0x92219cu));
  /* 5106d6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5106d8 mov dword ptr [0x92219c], eax */ ST32((uint32_t)(0x92219cu), eax);
  /* 5106dd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5106d0u); RC_RETCHK(edx, 0x5106d0u); RC_RETCHK(ebx, 0x5106d0u); RC_RETCHK(ebp, 0x5106d0u); RC_RETCHK(esi, 0x5106d0u); RC_RETCHK(edi, 0x5106d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5106e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7735);
  /* 5106e0 mov ecx, dword ptr [0x922178] */ ecx = LD32((uint32_t)(0x922178u));
  /* 5106e6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5106e8 mov dword ptr [0x922178], eax */ ST32((uint32_t)(0x922178u), eax);
  /* 5106ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5106e0u); RC_RETCHK(edx, 0x5106e0u); RC_RETCHK(ebx, 0x5106e0u); RC_RETCHK(ebp, 0x5106e0u); RC_RETCHK(esi, 0x5106e0u); RC_RETCHK(edi, 0x5106e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5106f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7736);
  /* 5106f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5106f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 5106f5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5106f7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5106f9 je 0x510713 */ if (zf) { goto L_510713; }
  /* 5106fb mov edx, dword ptr [0x92219c] */ edx = LD32((uint32_t)(0x92219cu));
L_510701:
  /* 510701 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 510703 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510705 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 510707 mov edx, eax */ edx = eax;
  /* 510709 mov dword ptr [0x92219c], edx */ ST32((uint32_t)(0x92219cu), edx);
  /* 51070f mov eax, ecx */ eax = ecx;
  /* 510711 jne 0x510701 */ if (!zf) { BARRIER; goto L_510701; }
L_510713:
  /* 510713 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 510719 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51071a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5106f0u); RC_RETCHK(ebp, 0x5106f0u); RC_RETCHK(esi, 0x5106f0u); RC_RETCHK(edi, 0x5106f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_510720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7737);
  /* 510720 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510721 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 510725 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 510727 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510729 je 0x510743 */ if (zf) { goto L_510743; }
  /* 51072b mov edx, dword ptr [0x922178] */ edx = LD32((uint32_t)(0x922178u));
L_510731:
  /* 510731 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 510733 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510735 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 510737 mov edx, eax */ edx = eax;
  /* 510739 mov dword ptr [0x922178], edx */ ST32((uint32_t)(0x922178u), edx);
  /* 51073f mov eax, ecx */ eax = ecx;
  /* 510741 jne 0x510731 */ if (!zf) { BARRIER; goto L_510731; }
L_510743:
  /* 510743 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 510749 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51074a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510720u); RC_RETCHK(ebp, 0x510720u); RC_RETCHK(esi, 0x510720u); RC_RETCHK(edi, 0x510720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_510750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7738);
  /* 510750 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510750u); RC_RETCHK(ecx, 0x510750u); RC_RETCHK(edx, 0x510750u); RC_RETCHK(ebx, 0x510750u); RC_RETCHK(ebp, 0x510750u); RC_RETCHK(esi, 0x510750u); RC_RETCHK(edi, 0x510750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7739);
  goto L_510760;
L_4020d0:
  /* 4020d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510760u); RC_RETCHK(ecx, 0x510760u); RC_RETCHK(edx, 0x510760u); RC_RETCHK(ebx, 0x510760u); RC_RETCHK(ebp, 0x510760u); RC_RETCHK(esi, 0x510760u); RC_RETCHK(edi, 0x510760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_510760:
  /* 510760 jmp 0x4020d0 */ BARRIER; goto L_4020d0;
}

void f_510770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7740);
  /* 510770 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510770u); RC_RETCHK(ecx, 0x510770u); RC_RETCHK(edx, 0x510770u); RC_RETCHK(ebx, 0x510770u); RC_RETCHK(ebp, 0x510770u); RC_RETCHK(esi, 0x510770u); RC_RETCHK(edi, 0x510770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7741);
  /* 510780 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 510786 call 0x5badf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11566)) { c->esp -= 4; ST32(c->esp, 0x51078bu); fi_5badf0(c); RC_CHECKRET(0x51078bu, 0x5badf0u, 0x51078bu); } else rc_native(c, 0x5badf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 51078b add dword ptr [0x972904], 2 */ { uint32_t A = (uint32_t)(c->tls[5] + 0x0u); uint32_t a = LD32(A), b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 510792 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510780u); RC_RETCHK(ebx, 0x510780u); RC_RETCHK(ebp, 0x510780u); RC_RETCHK(esi, 0x510780u); RC_RETCHK(edi, 0x510780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5107a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7742);
  /* 5107a0 push 0x4b00 */ { uint32_t v = 0x4b00u; esp -= 4; ST32(esp, v); }
  /* 5107a5 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x5107aau); f_82206b(c); RC_CHECKRET(0x5107aau, 0x82206bu, 0x5107aau); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5107aa mov dword ptr [0x95c880], eax */ ST32((uint32_t)(0x95c880u), eax);
  /* 5107af xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5107b1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5107b4 mov dword ptr [0x95c884], eax */ ST32((uint32_t)(0x95c884u), eax);
  /* 5107b9 mov byte ptr [0x95c87c], 1 */ ST8((uint32_t)(0x95c87cu), 0x1u);
  /* 5107c0 mov dword ptr [0x95c88c], eax */ ST32((uint32_t)(0x95c88cu), eax);
  /* 5107c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5107a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5107d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7743);
  /* 5107d0 mov eax, dword ptr [0x95c880] */ eax = LD32((uint32_t)(0x95c880u));
  /* 5107d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5107d6 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x5107dbu); f_82209a(c); RC_CHECKRET(0x5107dbu, 0x82209au, 0x5107dbu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5107db xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5107dd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5107e0 mov dword ptr [0x95c880], eax */ ST32((uint32_t)(0x95c880u), eax);
  /* 5107e5 mov dword ptr [0x95c884], eax */ ST32((uint32_t)(0x95c884u), eax);
  /* 5107ea ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5107f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7744);
  /* 5107f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5107f0u); RC_RETCHK(ecx, 0x5107f0u); RC_RETCHK(edx, 0x5107f0u); RC_RETCHK(ebx, 0x5107f0u); RC_RETCHK(ebp, 0x5107f0u); RC_RETCHK(esi, 0x5107f0u); RC_RETCHK(edi, 0x5107f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_510800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7745);
  /* 510800 mov eax, dword ptr [0x95c884] */ eax = LD32((uint32_t)(0x95c884u));
  /* 510805 cmp eax, 0x18f */ { uint32_t a = eax, b = 0x18fu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51080a jge 0x510834 */ if ((sf==of)) { goto L_510834; }
  /* 51080c mov ecx, dword ptr [0x95c880] */ ecx = LD32((uint32_t)(0x95c880u));
  /* 510812 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510813 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 510817 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510818 lea edi, [eax + eax*2] */ edi = (uint32_t)(eax + eax*2);
  /* 51081b shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 51081e add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 510820 mov ecx, 0xc */ ecx = 0xcu;
  /* 510825 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 510827 mov eax, dword ptr [0x95c884] */ eax = LD32((uint32_t)(0x95c884u));
  /* 51082c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51082d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51082e mov dword ptr [0x95c884], eax */ ST32((uint32_t)(0x95c884u), eax);
  /* 510833 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_510834:
  /* 510834 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510800u); RC_RETCHK(ebx, 0x510800u); RC_RETCHK(ebp, 0x510800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_510840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7746);
  /* 510840 mov dword ptr [0x95c884], 0 */ ST32((uint32_t)(0x95c884u), 0x0u);
  /* 51084a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510840u); RC_RETCHK(ecx, 0x510840u); RC_RETCHK(edx, 0x510840u); RC_RETCHK(ebx, 0x510840u); RC_RETCHK(ebp, 0x510840u); RC_RETCHK(esi, 0x510840u); RC_RETCHK(edi, 0x510840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7747);
  /* 510850 mov dword ptr [0x95c88c], 0 */ ST32((uint32_t)(0x95c88cu), 0x0u);
  /* 51085a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510850u); RC_RETCHK(ecx, 0x510850u); RC_RETCHK(edx, 0x510850u); RC_RETCHK(ebx, 0x510850u); RC_RETCHK(ebp, 0x510850u); RC_RETCHK(esi, 0x510850u); RC_RETCHK(edi, 0x510850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7748);
  /* 510860 mov eax, dword ptr [0x95c88c] */ eax = LD32((uint32_t)(0x95c88cu));
  /* 510865 push 0x55fd90 */ { uint32_t v = 0x55fd90u; esp -= 4; ST32(esp, v); }
  /* 51086a push 0x90 */ { uint32_t v = 0x90u; esp -= 4; ST32(esp, v); }
  /* 51086f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 510870 push 0x95cc08 */ { uint32_t v = 0x95cc08u; esp -= 4; ST32(esp, v); }
  /* 510875 call dword ptr [0x86f308] */ { uint32_t t = LD32((uint32_t)(0x86f308u)); SYNC_OUT; rc_call(c, t, 0x51087bu); SYNC_IN; }
  /* 51087b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51087e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_510880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7749);
  /* 510880 mov edx, dword ptr [0x95c88c] */ edx = LD32((uint32_t)(0x95c88cu));
  /* 510886 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510888 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 510889 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51088b jle 0x5108bd */ if ((zf|(sf!=of))) { goto L_5108bd; }
  /* 51088d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 51088e mov esi, dword ptr [0x921d80] */ esi = LD32((uint32_t)(0x921d80u));
  /* 510894 mov eax, 0x95cc88 */ eax = 0x95cc88u;
  /* 510899 lea esp, [esp] */ esp = (uint32_t)(esp);
L_5108a0:
  /* 5108a0 cmp dword ptr [eax], esi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5108a2 jl 0x5108b6 */ if ((sf!=of)) { goto L_5108b6; }
  /* 5108a4 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5108aa inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5108ab add eax, 0x90 */ { uint32_t a = eax, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5108b0 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5108b2 jl 0x5108a0 */ if ((sf!=of)) { BARRIER; goto L_5108a0; }
  /* 5108b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5108b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510880u); RC_RETCHK(ebp, 0x510880u); RC_RETCHK(edi, 0x510880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5108b6:
  /* 5108b6 mov dword ptr [0x95c88c], ecx */ ST32((uint32_t)(0x95c88cu), ecx);
  /* 5108bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5108bd:
  /* 5108bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510880u); RC_RETCHK(ebp, 0x510880u); RC_RETCHK(edi, 0x510880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5108c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7750);
  /* 5108c0 mov eax, dword ptr [0x921d80] */ eax = LD32((uint32_t)(0x921d80u));
  /* 5108c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5108c0u); RC_RETCHK(edx, 0x5108c0u); RC_RETCHK(ebx, 0x5108c0u); RC_RETCHK(ebp, 0x5108c0u); RC_RETCHK(esi, 0x5108c0u); RC_RETCHK(edi, 0x5108c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5108d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7751);
  /* 5108d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5108d4 mov dword ptr [0x921d80], eax */ ST32((uint32_t)(0x921d80u), eax);
  /* 5108d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5108d0u); RC_RETCHK(edx, 0x5108d0u); RC_RETCHK(ebx, 0x5108d0u); RC_RETCHK(ebp, 0x5108d0u); RC_RETCHK(esi, 0x5108d0u); RC_RETCHK(edi, 0x5108d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5108e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7752);
  /* 5108e0 mov eax, dword ptr [0x95c88c] */ eax = LD32((uint32_t)(0x95c88cu));
  /* 5108e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5108e0u); RC_RETCHK(edx, 0x5108e0u); RC_RETCHK(ebx, 0x5108e0u); RC_RETCHK(ebp, 0x5108e0u); RC_RETCHK(esi, 0x5108e0u); RC_RETCHK(edi, 0x5108e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5108f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7753);
  /* 5108f0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5108f0u); RC_RETCHK(ecx, 0x5108f0u); RC_RETCHK(edx, 0x5108f0u); RC_RETCHK(ebx, 0x5108f0u); RC_RETCHK(ebp, 0x5108f0u); RC_RETCHK(esi, 0x5108f0u); RC_RETCHK(edi, 0x5108f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_510900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7754);
  /* 510900 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510903 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 510907 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 510909 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 51090a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 51090b mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 51090e xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 510910 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510912 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 510916 je 0x510957 */ if (zf) { goto L_510957; }
  /* 510918 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510919 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 51091d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_510920:
  /* 510920 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 510922 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 510924 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 510925 mov ecx, edi */ ecx = edi;
  /* 510927 call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x510929u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 510929 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51092b je 0x510937 */ if (zf) { goto L_510937; }
  /* 51092d cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510930 je 0x510949 */ if (zf) { goto L_510949; }
  /* 510932 mov ebx, 2 */ ebx = 0x2u;
L_510937:
  /* 510937 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 51093a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51093c jne 0x510920 */ if (!zf) { BARRIER; goto L_510920; }
  /* 51093e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51093f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510940 mov eax, ebx */ eax = ebx;
  /* 510942 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 510943 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510946 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x510900u); RC_RETCHK(ebp, 0x510900u); RC_RETCHK(esi, 0x510900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_510949:
  /* 510949 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51094a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51094b mov eax, 3 */ eax = 0x3u;
  /* 510950 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 510951 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510954 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x510900u); RC_RETCHK(ebp, 0x510900u); RC_RETCHK(esi, 0x510900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_510957:
  /* 510957 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510958 mov eax, ebx */ eax = ebx;
  /* 51095a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51095b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51095e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x510900u); RC_RETCHK(ebp, 0x510900u); RC_RETCHK(esi, 0x510900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_510970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7755);
  /* 510970 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x510970u); RC_RETCHK(ecx, 0x510970u); RC_RETCHK(edx, 0x510970u); RC_RETCHK(ebx, 0x510970u); RC_RETCHK(ebp, 0x510970u); RC_RETCHK(esi, 0x510970u); RC_RETCHK(edi, 0x510970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510980(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7756);
  /* 510980 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510983 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 510987 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 51098b fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 51098d fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 51098f fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 510992 fadd dword ptr [eax + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 510995 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 510997 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 51099d fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5109a1 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5109a7 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5109a9 fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5109ad fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 5109b0 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5109b3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5109b7 fsub st(1) */ s1 = s1 - s0;
  /* 5109b9 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5109bd fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5109bf fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5109c3 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5109c6 fsub st(2) */ s2 = s2 - s0;
  /* 5109c8 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5109cc fabs  */ s1 = fabs((double)(s1));
  /* 5109ce fstp st(1) */ s0 = s1; ;
  /* 5109d0 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5109d4 fabs  */ s1 = fabs((double)(s1));
  /* 5109d6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 5109da fcom dword ptr [esp] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp)));
  /* 5109dd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5109df test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5109e2 jne 0x510a10 */ if (!zf) { goto L_510a10; }
  /* 5109e4 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5109e8 fcomp dword ptr [esp + 8] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 5109ec fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 5109ef fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5109f1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5109f4 jne 0x510a29 */ if (!zf) { goto L_510a29; }
  /* 5109f6 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5109fa fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5109fe fld st(0) */ s2 = (s1);
  /* 510a00 fmul st(1) */ s2 = s2 * s1;
  /* 510a02 fld st(2) */ s3 = (s0);
  /* 510a04 fmul st(3) */ s3 = s3 * s0;
  /* 510a06 faddp st(1) */ s2 = s2 + s3; ;
  /* 510a08 fstp st(2) */ s0 = s2; ;
  /* 510a0a fstp st(0) */ s1 = s1; ;
  /* 510a0c add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510a0f ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510980u); RC_RETCHK(ebx, 0x510980u); RC_RETCHK(ebp, 0x510980u); RC_RETCHK(esi, 0x510980u); RC_RETCHK(edi, 0x510980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_510a10:
  /* 510a10 fstp st(0) */ s0 = s0; ;
  /* 510a12 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 510a16 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 510a1a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 510a1c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 510a1f jne 0x510a31 */ if (!zf) { goto L_510a31; }
  /* 510a21 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 510a25 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
L_510a29:
  /* 510a29 fld st(0) */ s1 = (s0);
  /* 510a2b fmulp st(1) */ s0 = s0 * s1; ;
  /* 510a2d add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510a30 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510980u); RC_RETCHK(ebx, 0x510980u); RC_RETCHK(ebp, 0x510980u); RC_RETCHK(esi, 0x510980u); RC_RETCHK(edi, 0x510980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_510a31:
  /* 510a31 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 510a37 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510a3a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x510980u); RC_RETCHK(ebx, 0x510980u); RC_RETCHK(ebp, 0x510980u); RC_RETCHK(esi, 0x510980u); RC_RETCHK(edi, 0x510980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_510a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7757);
  /* 510a40 mov eax, ecx */ eax = ecx;
  /* 510a42 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510a44 mov byte ptr [eax + 0x5c], cl */ ST8((uint32_t)(eax + 0x5cu), (ecx & 0xffu));
  /* 510a47 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 510a4a mov dword ptr [eax + 0x54], ecx */ ST32((uint32_t)(eax + 0x54u), ecx);
  /* 510a4d mov dword ptr [eax + 0x58], ecx */ ST32((uint32_t)(eax + 0x58u), ecx);
  /* 510a50 mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 510a56 lea ecx, [eax + 0x30] */ ecx = (uint32_t)(eax + 0x30u);
  /* 510a59 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510a5b mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 510a61 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 510a64 mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 510a6a mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 510a6d mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 510a73 lea ecx, [eax + 0x3c] */ ecx = (uint32_t)(eax + 0x3cu);
  /* 510a76 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510a78 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 510a7e mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 510a81 mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 510a87 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 510a8a mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 510a90 lea ecx, [eax + 0x48] */ ecx = (uint32_t)(eax + 0x48u);
  /* 510a93 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510a95 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 510a9b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 510a9e mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 510aa4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 510aa7 mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 510aad lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 510ab0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510ab2 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 510ab8 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 510abb mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 510ac1 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 510ac4 mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 510aca lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 510acd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510acf mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 510ad5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 510ad8 mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 510ade mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 510ae1 mov edx, dword ptr [0x95c968] */ edx = LD32((uint32_t)(0x95c968u));
  /* 510ae7 lea ecx, [eax + 0x24] */ ecx = (uint32_t)(eax + 0x24u);
  /* 510aea mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510aec mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 510af2 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 510af5 mov edx, dword ptr [0x95c970] */ edx = LD32((uint32_t)(0x95c970u));
  /* 510afb mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 510afe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510a40u); RC_RETCHK(ebp, 0x510a40u); RC_RETCHK(esi, 0x510a40u); RC_RETCHK(edi, 0x510a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_510b00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7758);
  /* 510b00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 510b04 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 510b07 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 510b0b sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510b0e xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 510b10 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510b13 mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
  /* 510b16 mov byte ptr [ecx + 0x5c], 1 */ ST8((uint32_t)(ecx + 0x5cu), 0x1u);
  /* 510b1a mov dword ptr [ecx + 0x54], eax */ ST32((uint32_t)(ecx + 0x54u), eax);
  /* 510b1d jbe 0x510b28 */ if ((cf|zf)) { goto L_510b28; }
  /* 510b1f nop  */ 
L_510b20:
  /* 510b20 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 510b22 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 510b23 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510b26 ja 0x510b20 */ if (!(cf|zf)) { BARRIER; goto L_510b20; }
L_510b28:
  /* 510b28 mov dword ptr [ecx + 0x58], edx */ ST32((uint32_t)(ecx + 0x58u), edx);
  /* 510b2b mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 510b2f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 510b30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510b31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510b32 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 510b34 lea eax, [ecx + 0xc] */ eax = (uint32_t)(ecx + 0xcu);
  /* 510b37 mov esi, eax */ esi = eax;
  /* 510b39 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 510b3b mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 510b3e mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 510b41 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 510b44 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 510b47 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 510b4b mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 510b4d lea edx, [ecx + 0x18] */ edx = (uint32_t)(ecx + 0x18u);
  /* 510b50 mov edi, edx */ edi = edx;
  /* 510b52 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 510b54 mov ebx, dword ptr [esi + 4] */ ebx = LD32((uint32_t)(esi + 0x4u));
  /* 510b57 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 510b5a mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 510b5d mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 510b60 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 510b62 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 510b64 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 510b68 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 510b6c fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 510b6f fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 510b72 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 510b76 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 510b79 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 510b7c lea eax, [ecx + 0x24] */ eax = (uint32_t)(ecx + 0x24u);
  /* 510b7f mov edx, eax */ edx = eax;
  /* 510b81 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 510b83 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 510b87 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 510b8b fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 510b91 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 510b94 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 510b98 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 510b9b fdiv dword ptr [eax] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(eax));
  /* 510b9d lea edx, [ecx + 0x30] */ edx = (uint32_t)(ecx + 0x30u);
  /* 510ba0 mov esi, edx */ esi = edx;
  /* 510ba2 fstp dword ptr [ecx + 0x3c] */ STF32((uint32_t)(ecx + 0x3cu), s0); ;
  /* 510ba5 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 510bab fdiv dword ptr [ecx + 0x28] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x28u));
  /* 510bae fstp dword ptr [ecx + 0x40] */ STF32((uint32_t)(ecx + 0x40u), s0); ;
  /* 510bb1 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 510bb7 fdiv dword ptr [ecx + 0x2c] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x2cu));
  /* 510bba fstp dword ptr [ecx + 0x44] */ STF32((uint32_t)(ecx + 0x44u), s0); ;
  /* 510bbd fild dword ptr [esp + 0x2c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x2cu)));
  /* 510bc1 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 510bc7 fld st(0) */ s1 = (s0);
  /* 510bc9 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 510bcb fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 510bcf mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 510bd3 fld st(0) */ s1 = (s0);
  /* 510bd5 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 510bd8 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 510bdc fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 510bdf mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 510be1 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 510be5 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 510be8 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 510bec mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 510bf0 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 510bf3 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 510bf5 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 510bfb fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 510bfe fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 510c04 fld dword ptr [edx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 510c07 fmul dword ptr [0x870d44] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 510c0d fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 510c11 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 510c13 fsub st(2) */ s2 = s2 - s0;
  /* 510c15 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 510c19 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 510c1c fsub st(1) */ s2 = s2 - s1;
  /* 510c1e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 510c22 fstp st(0) */ s1 = s1; ;
  /* 510c24 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 510c28 fstp st(0) */ s0 = s0; ;
  /* 510c2a fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 510c2d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 510c31 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 510c35 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510c38 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 510c3a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 510c3b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 510c3f mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 510c43 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 510c46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510c47 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 510c4a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 510c4b add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510c4e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x510b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_510c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7759);
  /* 510c60 mov byte ptr [ecx + 0x5c], 0 */ ST8((uint32_t)(ecx + 0x5cu), 0x0u);
  /* 510c64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510c60u); RC_RETCHK(ecx, 0x510c60u); RC_RETCHK(edx, 0x510c60u); RC_RETCHK(ebx, 0x510c60u); RC_RETCHK(ebp, 0x510c60u); RC_RETCHK(esi, 0x510c60u); RC_RETCHK(edi, 0x510c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510c70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7760);
  /* 510c70 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510c73 lea eax, [ecx + 0x30] */ eax = (uint32_t)(ecx + 0x30u);
  /* 510c76 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 510c78 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 510c7b mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 510c7e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 510c81 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 510c85 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 510c89 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 510c8d movsx edx, word ptr [eax] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(eax)) & 0xffffffffu);
  /* 510c90 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 510c94 movsx edx, word ptr [eax + 2] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 510c98 fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 510c9c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 510ca0 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 510ca4 fmul dword ptr [esp] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp));
  /* 510ca7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510ca8 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 510cb0 fadd dword ptr [ecx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 510cb3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 510cb7 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 510cbb fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 510cbf fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 510cc3 fadd dword ptr [ecx + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 510cc6 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 510cc8 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 510ccc mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 510ccf fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 510cd3 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 510cd7 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 510cda mov dx, word ptr [eax] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax))) & 0xffffu) << 0);
  /* 510cdd mov ax, word ptr [eax + 2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax + 0x2u))) & 0xffffu) << 0);
  /* 510ce1 inc dx */ { uint32_t a = (edx & 0xffffu), r; r = (a + 1) & 0xffffu; of = r == 0x8000u; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edx = (edx & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 510ce3 movsx edx, dx */ edx = ((uint32_t)(int16_t)(edx & 0xffffu) & 0xffffffffu);
  /* 510ce6 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 510cea inc ax */ { uint32_t a = (eax & 0xffffu), r; r = (a + 1) & 0xffffu; of = r == 0x8000u; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); eax = (eax & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 510cec movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 510cef fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 510cf3 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 510cf7 fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 510cfb mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 510d03 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 510d07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510d08 fadd dword ptr [ecx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 510d0b fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 510d0f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 510d13 fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 510d17 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 510d1b fadd dword ptr [ecx + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 510d1e mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 510d22 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 510d24 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 510d27 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 510d2b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 510d2f mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 510d32 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510d35 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x510c70u); RC_RETCHK(ebp, 0x510c70u); RC_RETCHK(esi, 0x510c70u); RC_RETCHK(edi, 0x510c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_510d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7761);
  /* 510d40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510d41 mov esi, ecx */ esi = ecx;
  /* 510d43 call 0x510a40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7757)) { c->esp -= 4; ST32(c->esp, 0x510d48u); f_510a40(c); RC_CHECKRET(0x510d48u, 0x510a40u, 0x510d48u); } else rc_native(c, 0x510a40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 510d48 mov dword ptr [esi + 4], 1 */ ST32((uint32_t)(esi + 0x4u), 0x1u);
  /* 510d4f mov eax, esi */ eax = esi;
  /* 510d51 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510d52 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510d40u); RC_RETCHK(ebp, 0x510d40u); RC_RETCHK(esi, 0x510d40u); RC_RETCHK(edi, 0x510d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_510d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7762);
  /* 510d60 mov byte ptr [ecx + 0x5c], 0 */ ST8((uint32_t)(ecx + 0x5cu), 0x0u);
  /* 510d64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x510d60u); RC_RETCHK(ecx, 0x510d60u); RC_RETCHK(edx, 0x510d60u); RC_RETCHK(ebx, 0x510d60u); RC_RETCHK(ebp, 0x510d60u); RC_RETCHK(esi, 0x510d60u); RC_RETCHK(edi, 0x510d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_510d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7763);
  /* 510d70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 510d74 mov edx, ecx */ edx = ecx;
  /* 510d76 mov ecx, dword ptr [edx + 0x58] */ ecx = LD32((uint32_t)(edx + 0x58u));
  /* 510d79 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510d7a movsx esi, word ptr [eax + 2] */ esi = ((uint32_t)(int16_t)LD16((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 510d7e movsx eax, word ptr [eax] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(eax)) & 0xffffffffu);
  /* 510d81 shl esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 510d83 movsx ecx, word ptr [edx + 8] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(edx + 0x8u)) & 0xffffffffu);
  /* 510d87 lea ecx, [esi + ecx*2] */ ecx = (uint32_t)(esi + ecx*2);
  /* 510d8a add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510d8c movsx ecx, word ptr [edx + ecx*2] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(edx + ecx*2)) & 0xffffffffu);
  /* 510d90 mov eax, dword ptr [edx + ecx*4 + 4] */ eax = LD32((uint32_t)(edx + ecx*4 + 0x4u));
  /* 510d94 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510d96 lea ecx, [edx + ecx*4 + 4] */ ecx = (uint32_t)(edx + ecx*4 + 0x4u);
  /* 510d9a je 0x510dad */ if (zf) { goto L_510dad; }
  /* 510d9c mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
L_510da0:
  /* 510da0 cmp dword ptr [eax], esi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510da2 je 0x510dad */ if (zf) { goto L_510dad; }
  /* 510da4 lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 510da7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 510da9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510dab jne 0x510da0 */ if (!zf) { BARRIER; goto L_510da0; }
L_510dad:
  /* 510dad mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 510daf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510db1 je 0x510dc9 */ if (zf) { goto L_510dc9; }
  /* 510db3 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 510db6 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 510db8 mov edx, dword ptr [edx + 0x60] */ edx = LD32((uint32_t)(edx + 0x60u));
  /* 510dbb mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 510dbe mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 510dc0 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 510dc3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 510dc5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510dc6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x510d70u); RC_RETCHK(ebp, 0x510d70u); RC_RETCHK(esi, 0x510d70u); RC_RETCHK(edi, 0x510d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_510dc9:
  /* 510dc9 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 510dcb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510dcc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x510d70u); RC_RETCHK(ebp, 0x510d70u); RC_RETCHK(esi, 0x510d70u); RC_RETCHK(edi, 0x510d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_510dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7764);
  /* 510dd0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 510dd4 mov eax, ecx */ eax = ecx;
  /* 510dd6 mov ecx, dword ptr [eax + 0x58] */ ecx = LD32((uint32_t)(eax + 0x58u));
  /* 510dd9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510dda movsx esi, word ptr [edx + 2] */ esi = ((uint32_t)(int16_t)LD16((uint32_t)(edx + 0x2u)) & 0xffffffffu);
  /* 510dde movsx edx, word ptr [edx] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(edx)) & 0xffffffffu);
  /* 510de1 shl esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 510de3 movsx ecx, word ptr [eax + 8] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(eax + 0x8u)) & 0xffffffffu);
  /* 510de7 lea ecx, [esi + ecx*2] */ ecx = (uint32_t)(esi + ecx*2);
  /* 510dea add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510dec movsx ecx, word ptr [eax + ecx*2] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(eax + ecx*2)) & 0xffffffffu);
  /* 510df0 lea ecx, [eax + ecx*4 + 4] */ ecx = (uint32_t)(eax + ecx*4 + 0x4u);
  /* 510df4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 510df6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510df8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510df9 je 0x510e07 */ if (zf) { goto L_510e07; }
  /* 510dfb jmp 0x510e00 */ goto L_510e00;
L_510e00:
  /* 510e00 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 510e03 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510e05 jne 0x510e00 */ if (!zf) { BARRIER; goto L_510e00; }
L_510e07:
  /* 510e07 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 510e0d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x510dd0u); RC_RETCHK(ebp, 0x510dd0u); RC_RETCHK(edi, 0x510dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_510e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7765);
  /* 510e90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 510e91 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 510e92 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 510e93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510e94 mov esi, ecx */ esi = ecx;
  /* 510e96 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 510e99 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510e9b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510e9d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510e9e mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 510ea2 jle 0x510f0b */ if ((zf|(sf!=of))) { goto L_510f0b; }
  /* 510ea4 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
L_510ea8:
  /* 510ea8 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 510eaa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510eac jle 0x510eff */ if ((zf|(sf!=of))) { goto L_510eff; }
  /* 510eae movsx ebp, cx */ ebp = ((uint32_t)(int16_t)(ecx & 0xffffu) & 0xffffffffu);
L_510eb1:
  /* 510eb1 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 510eb4 movsx eax, word ptr [esi + 8] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x8u)) & 0xffffffffu);
  /* 510eb8 mov edx, ebp */ edx = ebp;
  /* 510eba shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 510ebc movsx ecx, di */ ecx = ((uint32_t)(int16_t)(edi & 0xffffu) & 0xffffffffu);
  /* 510ebf lea eax, [edx + eax*2] */ eax = (uint32_t)(edx + eax*2);
  /* 510ec2 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510ec4 mov ax, word ptr [esi + eax*2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + eax*2))) & 0xffffu) << 0);
  /* 510ec8 test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510ecb je 0x510ef3 */ if (zf) { goto L_510ef3; }
  /* 510ecd push dword ptr [esp + 0x1c] */ { uint32_t v = LD32((uint32_t)(esp + 0x1cu)); esp -= 4; ST32(esp, v); }
  /* 510ed1 movsx edx, ax */ edx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 510ed4 movzx ecx, byte ptr [esi + edx*4] */ ecx = (LD8((uint32_t)(esi + edx*4)) & 0xffffffffu);
  /* 510ed8 lea eax, [esi + edx*4] */ eax = (uint32_t)(esi + edx*4);
  /* 510edb and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510ee1 mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 510ee8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 510eea push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 510eeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 510eec call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x510eefu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 510eef test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510ef1 jne 0x510f0d */ if (!zf) { goto L_510f0d; }
L_510ef3:
  /* 510ef3 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 510ef6 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 510ef7 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510ef9 jl 0x510eb1 */ if ((sf!=of)) { BARRIER; goto L_510eb1; }
  /* 510efb mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
L_510eff:
  /* 510eff mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 510f02 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 510f03 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 510f05 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 510f09 jl 0x510ea8 */ if ((sf!=of)) { BARRIER; goto L_510ea8; }
L_510f0b:
  /* 510f0b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_510f0d:
  /* 510f0d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 510f0e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 510f0f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 510f10 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 510f11 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 510f12 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x510e90u); RC_RETCHK(ebp, 0x510e90u); RC_RETCHK(esi, 0x510e90u); RC_RETCHK(edi, 0x510e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_510f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7766);
  /* 510f20 mov ax, word ptr [edi] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(edi))) & 0xffffu) << 0);
  /* 510f23 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 510f25 cmp word ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510f29 jle 0x510f32 */ if ((zf|(sf!=of))) { goto L_510f32; }
  /* 510f2b cmp ax, word ptr [esi] */ { uint32_t a = (eax & 0xffffu), b = LD16((uint32_t)(esi)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510f2e jl 0x510f39 */ if ((sf!=of)) { goto L_510f39; }
  /* 510f30 jmp 0x510f37 */ goto L_510f37;
L_510f32:
  /* 510f32 cmp ax, word ptr [esi] */ { uint32_t a = (eax & 0xffffu), b = LD16((uint32_t)(esi)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510f35 jg 0x510f39 */ if (!(zf|(sf!=of))) { goto L_510f39; }
  goto L_510f37;
L_510f37:
  /* 510f37 mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_510f39:
  /* 510f39 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 510f3b cmp word ptr [ecx + 2], 0 */ { uint32_t A = (uint32_t)(ecx + 0x2u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510f40 mov cx, word ptr [edi + 2] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(edi + 0x2u))) & 0xffffu) << 0);
  /* 510f44 jle 0x510f4e */ if ((zf|(sf!=of))) { goto L_510f4e; }
  /* 510f46 cmp cx, word ptr [esi + 2] */ { uint32_t a = (ecx & 0xffffu), b = LD16((uint32_t)(esi + 0x2u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510f4a jl 0x510f56 */ if ((sf!=of)) { goto L_510f56; }
  /* 510f4c jmp 0x510f54 */ goto L_510f54;
L_510f4e:
  /* 510f4e cmp cx, word ptr [esi + 2] */ { uint32_t a = (ecx & 0xffffu), b = LD16((uint32_t)(esi + 0x2u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 510f52 jg 0x510f56 */ if (!(zf|(sf!=of))) { goto L_510f56; }
  goto L_510f54;
L_510f54:
  /* 510f54 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_510f56:
  /* 510f56 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 510f58 je 0x510f64 */ if (zf) { goto L_510f64; }
  /* 510f5a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 510f5c je 0x510f64 */ if (zf) { goto L_510f64; }
  /* 510f5e mov eax, 1 */ eax = 0x1u;
  /* 510f63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510f20u); RC_RETCHK(ebp, 0x510f20u); RC_RETCHK(esi, 0x510f20u); RC_RETCHK(edi, 0x510f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_510f64:
  /* 510f64 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 510f66 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x510f20u); RC_RETCHK(ebp, 0x510f20u); RC_RETCHK(esi, 0x510f20u); RC_RETCHK(edi, 0x510f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_510f70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7767);
  /* 510f70 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 510f73 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 510f74 mov ebx, dword ptr [esp + 0x48] */ ebx = LD32((uint32_t)(esp + 0x48u));
  /* 510f78 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 510f7a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 510f7b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 510f7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 510f7d mov edi, dword ptr [esp + 0x58] */ edi = LD32((uint32_t)(esp + 0x58u));
  /* 510f81 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 510f83 mov esi, ecx */ esi = ecx;
  /* 510f85 fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 510f87 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 510f8a lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 510f8e mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 510f92 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 510f96 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 510f97 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 510f9a lea eax, [esp + 0x48] */ eax = (uint32_t)(esp + 0x48u);
  /* 510f9e fsub dword ptr [ebx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 510fa1 mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
  /* 510fa5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 510fa6 mov ecx, esi */ ecx = esi;
  /* 510fa8 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 510fac mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 510fb4 call 0x55e900 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x510fb9u); f_55e900(c); RC_CHECKRET(0x510fb9u, 0x55e900u, 0x510fb9u); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x510fb4u); }
  /* 510fb9 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 510fbb mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 510fbe mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 510fc2 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 510fc6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 510fc7 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 510fcb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 510fcc mov ecx, esi */ ecx = esi;
  /* 510fce mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 510fd6 mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 510fda call 0x55e900 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x510fdfu); f_55e900(c); RC_CHECKRET(0x510fdfu, 0x55e900u, 0x510fdfu); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x510fdau); }
  /* 510fdf fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 510fe3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 510fe9 lea edx, [esi + 0x30] */ edx = (uint32_t)(esi + 0x30u);
  /* 510fec mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 510fee mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 510ff1 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 510ff4 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 510ff8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 510ffa mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 510ffe or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511001 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 511004 mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 511008 jp 0x511010 */ if (pf) { goto L_511010; }
  /* 51100a mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 51100e jmp 0x511031 */ goto L_511031;
L_511010:
  /* 511010 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 511014 mov dword ptr [esp + 0x24], 1 */ ST32((uint32_t)(esp + 0x24u), 0x1u);
  /* 51101c fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 511022 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 511024 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 511027 je 0x511031 */ if (zf) { goto L_511031; }
  /* 511029 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
L_511031:
  /* 511031 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 511035 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 51103b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 51103d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 511040 jp 0x511048 */ if (pf) { goto L_511048; }
  /* 511042 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 511046 jmp 0x511069 */ goto L_511069;
L_511048:
  /* 511048 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 51104c mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 511054 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 51105a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 51105c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51105f je 0x511069 */ if (zf) { goto L_511069; }
  /* 511061 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
L_511069:
  /* 511069 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 51106d mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 511071 mov cx, word ptr [esp + 0x1a] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x1au))) & 0xffffu) << 0);
  /* 511076 fabs  */ s0 = fabs((double)(s0));
  /* 511078 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 51107c fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 511080 mov bp, dx */ ebp = (ebp & 0xffff0000u) | (((uint32_t)((edx & 0xffffu)) & 0xffffu) << 0);
  /* 511083 fabs  */ s0 = fabs((double)(s0));
  /* 511085 mov word ptr [esp + 0x1c], bp */ ST16((uint32_t)(esp + 0x1cu), (ebp & 0xffffu));
  /* 51108a fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 51108e mov di, cx */ edi = (edi & 0xffff0000u) | (((uint32_t)((ecx & 0xffffu)) & 0xffffu) << 0);
  /* 511091 fcomp dword ptr [0x870f1c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 511097 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 511099 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51109c jp 0x51112b */ if (pf) { goto L_51112b; }
  /* 5110a2 fcom dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu)));
  /* 5110a8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5110aa test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5110ad jp 0x51112b */ if (pf) { goto L_51112b; }
  /* 5110af mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 5110b3 fstp st(0) */ s0 = s0; ;
  /* 5110b5 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5110b7 je 0x511106 */ if (zf) { goto L_511106; }
  /* 5110b9 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5110bb mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 5110bf mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 5110c2 mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 5110c6 movsx eax, cx */ eax = ((uint32_t)(int16_t)(ecx & 0xffffu) & 0xffffffffu);
  /* 5110c9 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 5110cc shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5110ce movsx ecx, word ptr [esi + 8] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x8u)) & 0xffffffffu);
  /* 5110d2 lea eax, [eax + ecx*2] */ eax = (uint32_t)(eax + ecx*2);
  /* 5110d5 movsx ecx, dx */ ecx = ((uint32_t)(int16_t)(edx & 0xffffu) & 0xffffffffu);
  /* 5110d8 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5110da mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 5110e2 movsx eax, word ptr [esi + eax*2] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esi + eax*2)) & 0xffffffffu);
  /* 5110e6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5110e7 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 5110eb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5110ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5110ed mov ecx, esi */ ecx = esi;
  /* 5110ef call 0x55e8a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9353)) { c->esp -= 4; ST32(c->esp, 0x5110f4u); f_55e8a0(c); RC_CHECKRET(0x5110f4u, 0x55e8a0u, 0x5110f4u); } else rc_native(c, 0x55e8a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5110efu); }
  /* 5110f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5110f6 je 0x511488 */ if (zf) { goto L_511488; }
  /* 5110fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5110fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5110fe pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5110ff pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 511100 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511103 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x510f70u); RC_RETCHK(ebp, 0x510f70u); RC_RETCHK(esi, 0x510f70u); RC_RETCHK(edi, 0x510f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_511106:
  /* 511106 movsx eax, cx */ eax = ((uint32_t)(int16_t)(ecx & 0xffffu) & 0xffffffffu);
  /* 511109 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 51110d lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 511110 mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 511112 mov esi, 1 */ esi = 0x1u;
  /* 511117 shl esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 511119 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 51111b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51111c or ecx, esi */ { uint32_t a = ecx, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51111e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51111f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 511120 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 511122 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511124 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 511125 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511128 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x510f70u); RC_RETCHK(ebp, 0x510f70u); RC_RETCHK(esi, 0x510f70u); RC_RETCHK(edi, 0x510f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_51112b:
  /* 51112b fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 51112f mov dword ptr [esp + 0x14], 0x7f7fffff */ ST32((uint32_t)(esp + 0x14u), 0x7f7fffffu);
  /* 511137 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 51113d mov dword ptr [esp + 0x18], 0x7f7fffff */ ST32((uint32_t)(esp + 0x18u), 0x7f7fffffu);
  /* 511145 mov byte ptr [esp + 0x13], 0 */ ST8((uint32_t)(esp + 0x13u), 0x0u);
  /* 51114a mov byte ptr [esp + 0x12], 0 */ ST8((uint32_t)(esp + 0x12u), 0x0u);
  /* 51114f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 511151 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 511154 jne 0x5111ba */ if (!zf) { goto L_5111ba; }
  /* 511156 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 51115c fdiv dword ptr [esp + 0x38] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 511160 fld dword ptr [esp + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 511164 fmul st(1) */ s2 = s2 * s1;
  /* 511166 fabs  */ s2 = fabs((double)(s2));
  /* 511168 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 51116c fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 511170 fcomp dword ptr [0x871780] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 511176 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 511178 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51117b jne 0x51119c */ if (!zf) { goto L_51119c; }
  /* 51117d movsx edx, dx */ edx = ((uint32_t)(int16_t)(edx & 0xffffu) & 0xffffffffu);
  /* 511180 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511181 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 511185 fild dword ptr [esp + 0x34] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x34u)));
  /* 511189 fmul dword ptr [esp + 0x44] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 51118d fadd dword ptr [esi + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 511190 fsub dword ptr [ebx] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 511192 fmul st(1) */ s2 = s2 * s1;
  /* 511194 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 511198 fstp st(0) */ s1 = s1; ;
  /* 51119a jmp 0x5111c7 */ goto L_5111c7;
L_51119c:
  /* 51119c movsx eax, dx */ eax = ((uint32_t)(int16_t)(edx & 0xffffu) & 0xffffffffu);
  /* 51119f mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5111a3 fild dword ptr [esp + 0x34] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x34u)));
  /* 5111a7 fmul dword ptr [esp + 0x44] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 5111ab fadd dword ptr [esi + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 5111ae fsub dword ptr [ebx] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 5111b0 fmul st(1) */ s2 = s2 * s1;
  /* 5111b2 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5111b6 fstp st(0) */ s1 = s1; ;
  /* 5111b8 jmp 0x5111c7 */ goto L_5111c7;
L_5111ba:
  /* 5111ba mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 5111c2 mov byte ptr [esp + 0x13], 1 */ ST8((uint32_t)(esp + 0x13u), 0x1u);
L_5111c7:
  /* 5111c7 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5111cd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5111cf test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5111d2 jne 0x511228 */ if (!zf) { goto L_511228; }
  /* 5111d4 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5111da fdiv dword ptr [esp + 0x3c] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 5111de fld dword ptr [esp + 0x4c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 5111e2 fmul st(1) */ s1 = s1 * s0;
  /* 5111e4 fabs  */ s1 = fabs((double)(s1));
  /* 5111e6 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 5111ea fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 5111ee fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5111f4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5111f6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5111f9 jne 0x51121b */ if (!zf) { goto L_51121b; }
  /* 5111fb movsx ecx, cx */ ecx = ((uint32_t)(int16_t)(ecx & 0xffffu) & 0xffffffffu);
  /* 5111fe inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5111ff mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 511203 fild dword ptr [esp + 0x34] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x34u)));
L_511207:
  /* 511207 fmul dword ptr [esp + 0x4c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 51120b fadd dword ptr [esi + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 51120e fsub dword ptr [ebx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 511211 fmul st(1) */ s1 = s1 * s0;
  /* 511213 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 511217 fstp st(0) */ s0 = s0; ;
  /* 511219 jmp 0x511235 */ goto L_511235;
L_51121b:
  /* 51121b movsx edx, cx */ edx = ((uint32_t)(int16_t)(ecx & 0xffffu) & 0xffffffffu);
  /* 51121e mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 511222 fild dword ptr [esp + 0x34] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x34u)));
  /* 511226 jmp 0x511207 */ BARRIER; goto L_511207;
L_511228:
  /* 511228 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 511230 mov byte ptr [esp + 0x12], 1 */ ST8((uint32_t)(esp + 0x12u), 0x1u);
L_511235:
  /* 511235 mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 511239 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
L_511241:
  /* 511241 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511243 je 0x5112c9 */ if (zf) { goto L_5112c9; }
  /* 511249 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 51124d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 51124f mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 511252 mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 511256 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 511259 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 51125d mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 51125f mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 511263 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 511267 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 51126a movsx eax, di */ eax = ((uint32_t)(int16_t)(edi & 0xffffu) & 0xffffffffu);
  /* 51126d shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 51126f movsx ecx, word ptr [esi + 8] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x8u)) & 0xffffffffu);
  /* 511273 lea eax, [eax + ecx*2] */ eax = (uint32_t)(eax + ecx*2);
  /* 511276 movsx ecx, bp */ ecx = ((uint32_t)(int16_t)(ebp & 0xffffu) & 0xffffffffu);
  /* 511279 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51127b mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 511283 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 51128b mov ax, word ptr [esi + eax*2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + eax*2))) & 0xffffu) << 0);
  /* 51128f test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511292 je 0x5112e4 */ if (zf) { goto L_5112e4; }
  /* 511294 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 511297 movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 51129b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51129c lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 51129f lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 5112a3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5112a4 and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5112aa mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 5112b1 mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 5112b3 lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 5112b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5112b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5112b9 call dword ptr [ebx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5112bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5112b9u); }
  /* 5112bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5112bd jne 0x51148a */ if (!zf) { goto L_51148a; }
  /* 5112c3 mov ebx, dword ptr [esp + 0x54] */ ebx = LD32((uint32_t)(esp + 0x54u));
  /* 5112c7 jmp 0x5112e0 */ goto L_5112e0;
L_5112c9:
  /* 5112c9 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 5112cd movsx eax, di */ eax = ((uint32_t)(int16_t)(edi & 0xffffu) & 0xffffffffu);
  /* 5112d0 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 5112d3 mov cl, byte ptr [esp + 0x1c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 5112d7 mov edx, 1 */ edx = 0x1u;
  /* 5112dc shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5112de or dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_5112e0:
  /* 5112e0 mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
L_5112e4:
  /* 5112e4 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5112e8 fcomp dword ptr [esp + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 5112ec fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5112ee test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5112f1 jnp 0x5112fb */ if (!pf) { goto L_5112fb; }
  /* 5112f3 mov al, byte ptr [esp + 0x12] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x12u))) & 0xffu) << 0);
  /* 5112f7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5112f9 je 0x51134d */ if (zf) { goto L_51134d; }
L_5112fb:
  /* 5112fb mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 5112ff test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 511301 jne 0x511345 */ if (!zf) { goto L_511345; }
  /* 511303 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 511307 add bp, word ptr [esp + 0x20] */ { uint32_t a = (ebp & 0xffffu), b = LD16((uint32_t)(esp + 0x20u)), r; r = (a + b) & 0xffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ebp = (ebp & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 51130c fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 511310 mov word ptr [esp + 0x1c], bp */ ST16((uint32_t)(esp + 0x1cu), (ebp & 0xffffu));
  /* 511315 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 511319 jns 0x51132a */ if (!sf) { goto L_51132a; }
  /* 51131b xor bp, bp */ { uint32_t a = (ebp & 0xffffu), b = (ebp & 0xffffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ebp = (ebp & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 51131e mov word ptr [esp + 0x1c], bp */ ST16((uint32_t)(esp + 0x1cu), (ebp & 0xffffu));
  /* 511323 mov byte ptr [esp + 0x13], 1 */ ST8((uint32_t)(esp + 0x13u), 0x1u);
  /* 511328 jmp 0x511379 */ goto L_511379;
L_51132a:
  /* 51132a mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 51132d movsx eax, bp */ eax = ((uint32_t)(int16_t)(ebp & 0xffffu) & 0xffffffffu);
  /* 511330 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511332 jl 0x511379 */ if ((sf!=of)) { goto L_511379; }
  /* 511334 mov bp, cx */ ebp = (ebp & 0xffff0000u) | (((uint32_t)((ecx & 0xffffu)) & 0xffffu) << 0);
  /* 511337 dec bp */ { uint32_t a = (ebp & 0xffffu), r; r = (a - 1) & 0xffffu; of = a == 0x8000u; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ebp = (ebp & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 511339 mov word ptr [esp + 0x1c], bp */ ST16((uint32_t)(esp + 0x1cu), (ebp & 0xffffu));
  /* 51133e mov byte ptr [esp + 0x13], 1 */ ST8((uint32_t)(esp + 0x13u), 0x1u);
  /* 511343 jmp 0x511379 */ goto L_511379;
L_511345:
  /* 511345 mov al, byte ptr [esp + 0x12] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x12u))) & 0xffu) << 0);
  /* 511349 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51134b jne 0x511379 */ if (!zf) { goto L_511379; }
L_51134d:
  /* 51134d add di, word ptr [esp + 0x24] */ { uint32_t a = (edi & 0xffffu), b = LD16((uint32_t)(esp + 0x24u)), r; r = (a + b) & 0xffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edi = (edi & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 511352 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 511356 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 51135a fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 51135e jns 0x511365 */ if (!sf) { goto L_511365; }
  /* 511360 xor di, di */ { uint32_t a = (edi & 0xffffu), b = (edi & 0xffffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edi = (edi & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 511363 jmp 0x511374 */ goto L_511374;
L_511365:
  /* 511365 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 511368 movsx ecx, di */ ecx = ((uint32_t)(int16_t)(edi & 0xffffu) & 0xffffffffu);
  /* 51136b cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51136d jl 0x511379 */ if ((sf!=of)) { goto L_511379; }
  /* 51136f mov di, ax */ edi = (edi & 0xffff0000u) | (((uint32_t)((eax & 0xffffu)) & 0xffffu) << 0);
  /* 511372 dec di */ { uint32_t a = (edi & 0xffffu), r; r = (a - 1) & 0xffffu; of = a == 0x8000u; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edi = (edi & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
L_511374:
  /* 511374 mov byte ptr [esp + 0x12], 1 */ ST8((uint32_t)(esp + 0x12u), 0x1u);
L_511379:
  /* 511379 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 51137b cmp word ptr [esp + 0x20], 0 */ { uint32_t A = (uint32_t)(esp + 0x20u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511381 jle 0x51138c */ if ((zf|(sf!=of))) { goto L_51138c; }
  /* 511383 cmp bp, word ptr [esp + 0x28] */ { uint32_t a = (ebp & 0xffffu), b = LD16((uint32_t)(esp + 0x28u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511388 jl 0x511395 */ if ((sf!=of)) { goto L_511395; }
  /* 51138a jmp 0x511393 */ goto L_511393;
L_51138c:
  /* 51138c cmp bp, word ptr [esp + 0x28] */ { uint32_t a = (ebp & 0xffffu), b = LD16((uint32_t)(esp + 0x28u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511391 jg 0x511395 */ if (!(zf|(sf!=of))) { goto L_511395; }
L_511393:
  /* 511393 mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_511395:
  /* 511395 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 511397 cmp word ptr [esp + 0x24], 0 */ { uint32_t A = (uint32_t)(esp + 0x24u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 51139d jle 0x5113a8 */ if ((zf|(sf!=of))) { goto L_5113a8; }
  /* 51139f cmp di, word ptr [esp + 0x2a] */ { uint32_t a = (edi & 0xffffu), b = LD16((uint32_t)(esp + 0x2au)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5113a4 jl 0x5113b1 */ if ((sf!=of)) { goto L_5113b1; }
  /* 5113a6 jmp 0x5113af */ goto L_5113af;
L_5113a8:
  /* 5113a8 cmp di, word ptr [esp + 0x2a] */ { uint32_t a = (edi & 0xffffu), b = LD16((uint32_t)(esp + 0x2au)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5113ad jg 0x5113b1 */ if (!(zf|(sf!=of))) { goto L_5113b1; }
L_5113af:
  /* 5113af mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_5113b1:
  /* 5113b1 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5113b3 je 0x5113b9 */ if (zf) { goto L_5113b9; }
  /* 5113b5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5113b7 jne 0x5113e9 */ if (!zf) { goto L_5113e9; }
L_5113b9:
  /* 5113b9 mov al, byte ptr [esp + 0x12] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x12u))) & 0xffu) << 0);
  /* 5113bd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5113bf je 0x5113c9 */ if (zf) { goto L_5113c9; }
  /* 5113c1 mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 5113c5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5113c7 jne 0x5113e9 */ if (!zf) { goto L_5113e9; }
L_5113c9:
  /* 5113c9 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 5113cd inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5113ce cmp eax, 0xc8 */ { uint32_t a = eax, b = 0xc8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5113d3 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5113d7 jle 0x511241 */ if ((zf|(sf!=of))) { BARRIER; goto L_511241; }
  /* 5113dd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5113de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5113df pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5113e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5113e2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5113e3 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5113e6 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x510f70u); RC_RETCHK(ebp, 0x510f70u); RC_RETCHK(esi, 0x510f70u); RC_RETCHK(edi, 0x510f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5113e9:
  /* 5113e9 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5113eb je 0x511471 */ if (zf) { goto L_511471; }
  /* 5113f1 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 5113f5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5113f7 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5113fa mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 5113fe mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 511401 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 511405 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 511407 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 51140b mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 51140f mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 511412 movsx eax, di */ eax = ((uint32_t)(int16_t)(edi & 0xffffu) & 0xffffffffu);
  /* 511415 shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 511417 movsx ecx, word ptr [esi + 8] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x8u)) & 0xffffffffu);
  /* 51141b lea eax, [eax + ecx*2] */ eax = (uint32_t)(eax + ecx*2);
  /* 51141e movsx ecx, bp */ ecx = ((uint32_t)(int16_t)(ebp & 0xffffu) & 0xffffffffu);
  /* 511421 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511423 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 51142b mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 511433 mov ax, word ptr [esi + eax*2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + eax*2))) & 0xffffu) << 0);
  /* 511437 test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 51143a je 0x511488 */ if (zf) { goto L_511488; }
  /* 51143c movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 51143f movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 511443 lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 511446 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 511447 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 51144b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51144c and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511452 mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 511459 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 51145b lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 51145f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 511460 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511461 call dword ptr [esi] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(esi)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x511463u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x511461u); }
  /* 511463 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511465 je 0x511488 */ if (zf) { goto L_511488; }
  /* 511467 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 511468 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511469 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 51146a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51146b add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51146e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x510f70u); RC_RETCHK(ebp, 0x510f70u); RC_RETCHK(esi, 0x510f70u); RC_RETCHK(edi, 0x510f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_511471:
  /* 511471 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 511475 movsx eax, di */ eax = ((uint32_t)(int16_t)(edi & 0xffffu) & 0xffffffffu);
  /* 511478 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 51147b mov cl, byte ptr [esp + 0x1c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x1cu))) & 0xffu) << 0);
  /* 51147f mov edx, 1 */ edx = 0x1u;
  /* 511484 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 511486 or dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_511488:
  /* 511488 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_51148a:
  /* 51148a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51148b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51148c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 51148d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51148e add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511491 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x510f70u); RC_RETCHK(ebp, 0x510f70u); RC_RETCHK(esi, 0x510f70u); RC_RETCHK(edi, 0x510f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5114a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7768);
  /* 5114a0 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5114a3 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5114a7 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 5114aa mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 5114ad fmul dword ptr [0x87e6f0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 5114b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5114b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5114b5 mov esi, ecx */ esi = ecx;
  /* 5114b7 fptan  */ s0 = rc_fptan(s0); s1 = (rc_fconst(0));
  /* 5114b9 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 5114bc mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 5114c0 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5114c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5114c5 fstp st(0) */ s1 = s1; ;
  /* 5114c7 fld st(0) */ s1 = (s0);
  /* 5114c9 fmulp st(1) */ s0 = s0 * s1; ;
  /* 5114cb fsubr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s0;
  /* 5114d1 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 5114d3 fdivr dword ptr [esp + 0x3c] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x3cu)) / s0;
  /* 5114d7 fld st(0) */ s1 = (s0);
  /* 5114d9 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 5114db fld st(1) */ s2 = (s0);
  /* 5114dd fmul dword ptr [eax + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5114e0 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5114e2 fadd dword ptr [eax + 0x10] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 5114e5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5114e9 fadd dword ptr [eax + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 5114ec fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 5114f0 fld st(0) */ s1 = (s0);
  /* 5114f2 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5114f5 fld st(1) */ s2 = (s0);
  /* 5114f7 fmul dword ptr [eax + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 5114fa fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5114fc fadd dword ptr [eax + 0x10] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 5114ff fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 511503 fadd dword ptr [eax + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 511506 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 51150a fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 51150e fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 511512 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 511516 fsub dword ptr [esp + 0x10] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 51151a fld dword ptr [esp + 0x24] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 51151e fsub dword ptr [esp + 0xc] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 511522 fld dword ptr [esp + 0x28] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 511526 fsub dword ptr [esp + 0x10] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 51152a fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s4); ;
  /* 51152e fadd st(2) */ s3 = s3 + s1;
  /* 511530 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 511534 fld dword ptr [esp + 0x30] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 511538 fadd st(1) */ s3 = s3 + s2;
  /* 51153a fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s3); ;
  /* 51153e fstp st(0) */ s2 = s2; ;
  /* 511540 fstp st(0) */ s1 = s1; ;
  /* 511542 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 511546 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 51154c fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 511550 fmul dword ptr [0x870d44] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 511556 fld st(0) */ s3 = (s2);
  /* 511558 fmul st(1) */ s3 = s3 * s2;
  /* 51155a fld st(2) */ s4 = (s1);
  /* 51155c fmul st(3) */ s4 = s4 * s1;
  /* 51155e faddp st(1) */ s3 = s3 + s4; ;
  /* 511560 fcom dword ptr [0x86f854] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 511566 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(4)) & 0xffffu) << 0);
  /* 511568 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51156b jne 0x51157f */ if (!zf) { goto L_51157f; }
  /* 51156d fsqrt  */ s3 = rc_fsqrt(s3);
  /* 51156f fdivr dword ptr [0x86f840] */ s3 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s3;
  /* 511575 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 511577 fmul st(2) */ s3 = s3 * s1;
  /* 511579 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 51157b fmulp st(1) */ s2 = s2 * s3; ;
  /* 51157d jmp 0x511581 */ goto L_511581;
L_51157f:
  /* 51157f fstp st(0) */ s3 = s3; ;
L_511581:
  /* 511581 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 511585 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 511587 mov ebx, dword ptr [esp + 0x40] */ ebx = LD32((uint32_t)(esp + 0x40u));
  /* 51158b fmul st(2) */ s2 = s2 * s0;
  /* 51158d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51158e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 51158f fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 511593 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 511597 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511598 fmulp st(1) */ s0 = s0 * s1; ;
  /* 51159a lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 51159e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5115a2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5115a3 fadd dword ptr [esp + 0x1c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5115a7 mov ecx, esi */ ecx = esi;
  /* 5115a9 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 5115ad fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5115b1 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5115b5 call 0x510f70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7767)) { c->esp -= 4; ST32(c->esp, 0x5115bau); f_510f70(c); RC_CHECKRET(0x5115bau, 0x510f70u, 0x5115bau); } else rc_native(c, 0x510f70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5115b5u); }
  /* 5115ba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5115bb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5115bc lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 5115c0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5115c1 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 5115c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5115c6 mov ecx, esi */ ecx = esi;
  /* 5115c8 call 0x510f70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7767)) { c->esp -= 4; ST32(c->esp, 0x5115cdu); f_510f70(c); RC_CHECKRET(0x5115cdu, 0x510f70u, 0x5115cdu); } else rc_native(c, 0x510f70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5115c8u); }
  /* 5115cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5115ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5115cf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5115d1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5115d2 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5115d5 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5114a0u); RC_RETCHK(ebp, 0x5114a0u); RC_RETCHK(esi, 0x5114a0u); RC_RETCHK(edi, 0x5114a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5115e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7769);
  /* 5115e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5115e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5115e2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5115e6 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5115ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5115eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5115ec mov esi, ecx */ esi = ecx;
  /* 5115ee call 0x55e900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x5115f3u); f_55e900(c); RC_CHECKRET(0x5115f3u, 0x55e900u, 0x5115f3u); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5115f3 movsx edx, word ptr [esp + 0xe] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0xeu)) & 0xffffffffu);
  /* 5115f8 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 5115fb movsx eax, word ptr [esi + 8] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x8u)) & 0xffffffffu);
  /* 5115ff shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 511601 lea ecx, [edx + eax*2] */ ecx = (uint32_t)(edx + eax*2);
  /* 511604 movsx edx, word ptr [esp + 0xc] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0xcu)) & 0xffffffffu);
  /* 511609 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51160b mov ax, word ptr [esi + ecx*2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + ecx*2))) & 0xffffu) << 0);
  /* 51160f test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511612 jne 0x51161b */ if (!zf) { goto L_51161b; }
  /* 511614 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 511615 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511617 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511618 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5115e0u); RC_RETCHK(ebp, 0x5115e0u); RC_RETCHK(esi, 0x5115e0u); RC_RETCHK(edi, 0x5115e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_51161b:
  /* 51161b movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 51161e movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 511622 lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 511625 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 511629 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 51162a and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511630 mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 511637 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 511639 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51163a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51163b call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x51163eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 51163e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51163f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511640 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5115e0u); RC_RETCHK(ebp, 0x5115e0u); RC_RETCHK(esi, 0x5115e0u); RC_RETCHK(edi, 0x5115e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_511650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7770);
  /* 511650 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x511650u); RC_RETCHK(ecx, 0x511650u); RC_RETCHK(edx, 0x511650u); RC_RETCHK(ebx, 0x511650u); RC_RETCHK(ebp, 0x511650u); RC_RETCHK(esi, 0x511650u); RC_RETCHK(edi, 0x511650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_511660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7771);
  /* 511660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 511661 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 511662 mov edi, ecx */ edi = ecx;
  /* 511664 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 511668 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 51166c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51166d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 51166e mov ecx, edi */ ecx = edi;
  /* 511670 call 0x55e900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x511675u); f_55e900(c); RC_CHECKRET(0x511675u, 0x55e900u, 0x511675u); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 511675 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 511679 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 51167d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51167e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51167f mov ecx, edi */ ecx = edi;
  /* 511681 call 0x55e900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x511686u); f_55e900(c); RC_CHECKRET(0x511686u, 0x55e900u, 0x511686u); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 511686 movsx edx, word ptr [esp + 4] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 51168b movsx eax, word ptr [esp + 0x10] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x10u)) & 0xffffffffu);
  /* 511690 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511692 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 511696 jg 0x511726 */ if (!(zf|(sf!=of))) { goto L_511726; }
  /* 51169c movsx eax, word ptr [esp + 0x12] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x12u)) & 0xffffffffu);
  /* 5116a1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5116a2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5116a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_5116a4:
  /* 5116a4 movsx ebx, word ptr [esp + 0x12] */ ebx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x12u)) & 0xffffffffu);
  /* 5116a9 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5116ab jg 0x511715 */ if (!(zf|(sf!=of))) { goto L_511715; }
  /* 5116ad lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5116b0:
  /* 5116b0 mov ecx, dword ptr [edi + 0x58] */ ecx = LD32((uint32_t)(edi + 0x58u));
  /* 5116b3 movsx esi, word ptr [edi + 8] */ esi = ((uint32_t)(int16_t)LD16((uint32_t)(edi + 0x8u)) & 0xffffffffu);
  /* 5116b7 movsx ebp, bx */ ebp = ((uint32_t)(int16_t)(ebx & 0xffffu) & 0xffffffffu);
  /* 5116ba shl ebp, cl */ { uint32_t a = ebp, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 5116bc movsx eax, dx */ eax = ((uint32_t)(int16_t)(edx & 0xffffu) & 0xffffffffu);
  /* 5116bf add ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5116c1 lea ecx, [ebp + esi*2] */ ecx = (uint32_t)(ebp + esi*2);
  /* 5116c5 movsx eax, word ptr [edi + ecx*2] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(edi + ecx*2)) & 0xffffffffu);
  /* 5116c9 mov esi, dword ptr [edi + 0x60] */ esi = LD32((uint32_t)(edi + 0x60u));
  /* 5116cc lea ebp, [edi + eax*4 + 4] */ ebp = (uint32_t)(edi + eax*4 + 0x4u);
  /* 5116d0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5116d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5116d5 jne 0x5116f4 */ if (!zf) { goto L_5116f4; }
  /* 5116d7 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 5116da test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5116dc jne 0x5116e9 */ if (!zf) { goto L_5116e9; }
  /* 5116de mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5116e1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5116e3 jle 0x5116e9 */ if ((zf|(sf!=of))) { goto L_5116e9; }
  /* 5116e5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5116e7 jmp 0x5116fc */ goto L_5116fc;
L_5116e9:
  /* 5116e9 mov ecx, esi */ ecx = esi;
  /* 5116eb call 0x4368c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(816)) { c->esp -= 4; ST32(c->esp, 0x5116f0u); f_4368c0(c); RC_CHECKRET(0x5116f0u, 0x4368c0u, 0x5116f0u); } else rc_native(c, 0x4368c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5116f0 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
L_5116f4:
  /* 5116f4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5116f7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5116f9 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  goto L_5116fc;
L_5116fc:
  /* 5116fc mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 511700 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 511702 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 511705 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 511708 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 51170b movsx eax, word ptr [esp + 0x1e] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x1eu)) & 0xffffffffu);
  /* 511710 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 511711 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511713 jle 0x5116b0 */ if ((zf|(sf!=of))) { BARRIER; goto L_5116b0; }
L_511715:
  /* 511715 movsx ecx, word ptr [esp + 0x1c] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x1cu)) & 0xffffffffu);
  /* 51171a inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 51171b cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51171d mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 511721 jle 0x5116a4 */ if ((zf|(sf!=of))) { BARRIER; goto L_5116a4; }
  /* 511723 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511724 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 511725 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_511726:
  /* 511726 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 511727 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 511728 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(edi, 0x511660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_511730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7772);
  /* 511730 mov byte ptr [ecx + 0x5c], 0 */ ST8((uint32_t)(ecx + 0x5cu), 0x0u);
  /* 511734 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x511730u); RC_RETCHK(ecx, 0x511730u); RC_RETCHK(edx, 0x511730u); RC_RETCHK(ebx, 0x511730u); RC_RETCHK(ebp, 0x511730u); RC_RETCHK(esi, 0x511730u); RC_RETCHK(edi, 0x511730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_511740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7773);
  /* 511740 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 511744 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 511745 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 511746 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 511748 mov edx, ecx */ edx = ecx;
  /* 51174a inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 51174b mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 51174d mov eax, dword ptr [edx + 0x54] */ eax = LD32((uint32_t)(edx + 0x54u));
  /* 511750 mov ecx, eax */ ecx = eax;
  /* 511752 imul ecx, eax */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)eax; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511755 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 511759 add dword ptr [eax], ecx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 51175b mov eax, dword ptr [edx + 0x54] */ eax = LD32((uint32_t)(edx + 0x54u));
  /* 51175e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511760 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 511768 jle 0x5117cd */ if ((zf|(sf!=of))) { goto L_5117cd; }
  /* 51176a mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 51176e mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 511772 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 511773 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_511774:
  /* 511774 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 511776 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511778 jle 0x5117bb */ if ((zf|(sf!=of))) { goto L_5117bb; }
  /* 51177a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_511780:
  /* 511780 movsx eax, word ptr [esp + 0x14] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x14u)) & 0xffffffffu);
  /* 511785 mov ecx, dword ptr [edx + 0x58] */ ecx = LD32((uint32_t)(edx + 0x58u));
  /* 511788 movsx ebp, word ptr [edx + 8] */ ebp = ((uint32_t)(int16_t)LD16((uint32_t)(edx + 0x8u)) & 0xffffffffu);
  /* 51178c shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 51178e movsx ecx, bx */ ecx = ((uint32_t)(int16_t)(ebx & 0xffffu) & 0xffffffffu);
  /* 511791 lea eax, [eax + ebp*2] */ eax = (uint32_t)(eax + ebp*2);
  /* 511794 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511796 movsx eax, word ptr [edx + eax*2] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(edx + eax*2)) & 0xffffffffu);
  /* 51179a mov eax, dword ptr [edx + eax*4 + 4] */ eax = LD32((uint32_t)(edx + eax*4 + 0x4u));
  /* 51179e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5117a0 je 0x5117b3 */ if (zf) { goto L_5117b3; }
  /* 5117a2 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5117a6 inc dword ptr [ecx] */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_5117a8:
  /* 5117a8 inc dword ptr [esi] */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5117aa inc dword ptr [edi] */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5117ac mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5117af test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5117b1 jne 0x5117a8 */ if (!zf) { BARRIER; goto L_5117a8; }
L_5117b3:
  /* 5117b3 mov eax, dword ptr [edx + 0x54] */ eax = LD32((uint32_t)(edx + 0x54u));
  /* 5117b6 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5117b7 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5117b9 jl 0x511780 */ if ((sf!=of)) { BARRIER; goto L_511780; }
L_5117bb:
  /* 5117bb mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5117bf mov eax, dword ptr [edx + 0x54] */ eax = LD32((uint32_t)(edx + 0x54u));
  /* 5117c2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5117c3 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5117c5 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5117c9 jl 0x511774 */ if ((sf!=of)) { BARRIER; goto L_511774; }
  /* 5117cb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5117cc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5117cd:
  /* 5117cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5117ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5117cf ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(esi, 0x511740u); RC_RETCHK(edi, 0x511740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5117e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7774);
  /* 5117e0 mov eax, dword ptr [ecx + 0x64] */ eax = LD32((uint32_t)(ecx + 0x64u));
  /* 5117e3 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5117e6 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5117e9 ja 0x511930 */ if (!(cf|zf)) { goto L_511930; }
  /* 5117ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5117f0 jmp dword ptr [eax*4 + 0x511938] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x511938u)); switch (t) { case 0x5117f7u: goto L_5117f7; case 0x511835u: goto L_511835; case 0x511886u: goto L_511886; case 0x5118beu: goto L_5118be; case 0x5118f1u: goto L_5118f1; default: break; } SYNC_OUT; rc_jmp(c, t, 0x5117f0u); return; }
L_5117f7:
  /* 5117f7 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 5117fb mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5117fd lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 511801 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 511802 mov ecx, esi */ ecx = esi;
  /* 511804 call dword ptr [eax + 0x258] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x258u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x51180au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x511804u); }
  /* 51180a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 51180c mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 511810 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 511812 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 511815 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 511818 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 51181b mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 51181e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 511820 mov ecx, esi */ ecx = esi;
  /* 511822 call dword ptr [edx + 0x254] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x254u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x511828u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x511822u); s0 = ST(0); FPOP(); }
  /* 511828 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 51182c fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 51182e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51182f add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511832 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_511835:
  /* 511835 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 511839 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 51183b lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 51183f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511840 mov ecx, esi */ ecx = esi;
  /* 511842 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x511845u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x511842u); }
  /* 511845 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 511847 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 51184b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 51184d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 511850 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 511853 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 511856 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 511859 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 51185b mov ecx, esi */ ecx = esi;
  /* 51185d call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x511860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x51185du); s0 = ST(0); FPOP(); }
  /* 511860 fld st(0) */ s1 = (s0);
  /* 511862 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 511866 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 511868 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 51186e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 511870 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 511873 jp 0x51192f */ if (pf) { goto L_51192f; }
  /* 511879 mov dword ptr [ecx], 0x3f000000 */ ST32((uint32_t)(ecx), 0x3f000000u);
  /* 51187f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511880 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511883 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_511886:
  /* 511886 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 51188a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 51188c lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 511890 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 511891 mov ecx, esi */ ecx = esi;
  /* 511893 call dword ptr [eax + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x511896u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x511893u); }
  /* 511896 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 511898 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 51189c mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 51189e mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5118a1 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 5118a4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5118a7 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 5118aa mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5118ac mov ecx, esi */ ecx = esi;
  /* 5118ae call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5118b1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x5118aeu); s0 = ST(0); FPOP(); }
  /* 5118b1 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 5118b5 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 5118b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5118b8 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5118bb ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5118be:
  /* 5118be mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5118c2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5118c4 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 5118c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5118c9 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5118ccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5118c9u); }
  /* 5118cc mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5118ce mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 5118d2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5118d4 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5118d7 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5118da mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5118dd mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5118e0 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 5118e4 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 5118ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5118eb add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5118ee ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5118f1:
  /* 5118f1 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 5118f5 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5118f8 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5118fb test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5118fe je 0x511909 */ if (zf) { goto L_511909; }
  /* 511900 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 511902 mov ecx, esi */ ecx = esi;
  /* 511904 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x511909u); f_4db590(c); RC_CHECKRET(0x511909u, 0x4db590u, 0x511909u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x511904u); }
L_511909:
  /* 511909 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 51190c mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 511910 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511913 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 511915 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 511917 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 51191a mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 51191d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 511920 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 511923 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 511926 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 511929 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 51192d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
L_51192f:
  /* 51192f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_511930:
  /* 511930 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511933 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_511950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7775);
  /* 511950 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511953 mov eax, dword ptr [ecx + 0x414] */ eax = LD32((uint32_t)(ecx + 0x414u));
  /* 511959 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51195b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 51195c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 51195d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 51195e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51195f mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 511963 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 51196b jle 0x5119ed */ if ((zf|(sf!=of))) { goto L_5119ed; }
  /* 511971 mov ebp, dword ptr [esp + 0x20] */ ebp = LD32((uint32_t)(esp + 0x20u));
  /* 511975 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 511979 lea ebx, [ecx + 0x400] */ ebx = (uint32_t)(ecx + 0x400u);
  /* 51197f nop  */ 
L_511980:
  /* 511980 mov esi, dword ptr [ebx] */ esi = LD32((uint32_t)(ebx));
  /* 511982 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 511986 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511987 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 511988 mov ecx, esi */ ecx = esi;
  /* 51198a call 0x55e900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x51198fu); f_55e900(c); RC_CHECKRET(0x51198fu, 0x55e900u, 0x51198fu); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 51198f movsx edx, word ptr [esp + 0x22] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x22u)) & 0xffffffffu);
  /* 511994 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 511997 movsx eax, word ptr [esi + 8] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x8u)) & 0xffffffffu);
  /* 51199b shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 51199d lea ecx, [edx + eax*2] */ ecx = (uint32_t)(edx + eax*2);
  /* 5119a0 movsx edx, word ptr [esp + 0x20] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x20u)) & 0xffffffffu);
  /* 5119a5 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5119a7 mov ax, word ptr [esi + ecx*2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + ecx*2))) & 0xffffu) << 0);
  /* 5119ab test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5119ae je 0x5119d3 */ if (zf) { goto L_5119d3; }
  /* 5119b0 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 5119b3 movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 5119b7 lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 5119ba push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5119bb and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5119c1 mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 5119c8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5119ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5119cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5119cc call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5119cfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5119cf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5119d1 jne 0x5119ef */ if (!zf) { goto L_5119ef; }
L_5119d3:
  /* 5119d3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5119d7 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5119db mov edx, dword ptr [ecx + 0x414] */ edx = LD32((uint32_t)(ecx + 0x414u));
  /* 5119e1 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5119e2 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5119e5 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5119e7 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5119eb jl 0x511980 */ if ((sf!=of)) { BARRIER; goto L_511980; }
L_5119ed:
  /* 5119ed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5119ef:
  /* 5119ef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5119f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5119f1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5119f2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5119f3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5119f6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x511950u); RC_RETCHK(ebp, 0x511950u); RC_RETCHK(esi, 0x511950u); RC_RETCHK(edi, 0x511950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_511a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7776);
  /* 511a00 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 511a01 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 511a02 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 511a03 mov ebx, ecx */ ebx = ecx;
  /* 511a05 mov eax, dword ptr [ebx + 0x414] */ eax = LD32((uint32_t)(ebx + 0x414u));
  /* 511a0b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 511a0c xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 511a0e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511a10 jle 0x511a3f */ if ((zf|(sf!=of))) { goto L_511a3f; }
  /* 511a12 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 511a16 lea esi, [ebx + 0x400] */ esi = (uint32_t)(ebx + 0x400u);
  /* 511a1c lea esp, [esp] */ esp = (uint32_t)(esp);
L_511a20:
  /* 511a20 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 511a24 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 511a26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511a27 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 511a28 call 0x510e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7765)) { c->esp -= 4; ST32(c->esp, 0x511a2du); f_510e90(c); RC_CHECKRET(0x511a2du, 0x510e90u, 0x511a2du); } else rc_native(c, 0x510e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 511a2d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511a2f jne 0x511a41 */ if (!zf) { goto L_511a41; }
  /* 511a31 mov eax, dword ptr [ebx + 0x414] */ eax = LD32((uint32_t)(ebx + 0x414u));
  /* 511a37 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 511a38 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 511a3b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511a3d jl 0x511a20 */ if ((sf!=of)) { BARRIER; goto L_511a20; }
L_511a3f:
  /* 511a3f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_511a41:
  /* 511a41 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 511a42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511a43 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 511a44 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 511a45 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x511a00u); RC_RETCHK(ebp, 0x511a00u); RC_RETCHK(esi, 0x511a00u); RC_RETCHK(edi, 0x511a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_511a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7777);
  /* 511a50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x511a50u); RC_RETCHK(ecx, 0x511a50u); RC_RETCHK(edx, 0x511a50u); RC_RETCHK(ebx, 0x511a50u); RC_RETCHK(ebp, 0x511a50u); RC_RETCHK(esi, 0x511a50u); RC_RETCHK(edi, 0x511a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_511a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7778);
  /* 511a60 mov eax, dword ptr [ecx + 0x414] */ eax = LD32((uint32_t)(ecx + 0x414u));
  /* 511a66 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511a68 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511a6a jle 0x511a8e */ if ((zf|(sf!=of))) { goto L_511a8e; }
  /* 511a6c lea eax, [ecx + 0x400] */ eax = (uint32_t)(ecx + 0x400u);
  /* 511a72 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_511a73:
  /* 511a73 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 511a75 mov byte ptr [esi + 0x5c], 0 */ ST8((uint32_t)(esi + 0x5cu), 0x0u);
  /* 511a79 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 511a7f mov esi, dword ptr [ecx + 0x414] */ esi = LD32((uint32_t)(ecx + 0x414u));
  /* 511a85 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511a86 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511a89 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511a8b jl 0x511a73 */ if ((sf!=of)) { BARRIER; goto L_511a73; }
  /* 511a8d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_511a8e:
  /* 511a8e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x511a60u); RC_RETCHK(ebx, 0x511a60u); RC_RETCHK(ebp, 0x511a60u); RC_RETCHK(edi, 0x511a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_511a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7779);
  /* 511a90 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511a93 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 511a97 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 511a9a mov edx, dword ptr [ecx + edx*4 + 0x400] */ edx = LD32((uint32_t)(ecx + edx*4 + 0x400u));
  /* 511aa1 movzx cx, byte ptr [eax + 1] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)((LD8((uint32_t)(eax + 0x1u)) & 0xffffu)) & 0xffffu) << 0);
  /* 511aa6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 511aa7 movzx si, byte ptr [eax] */ esi = (esi & 0xffff0000u) | (((uint32_t)((LD8((uint32_t)(eax)) & 0xffffu)) & 0xffffu) << 0);
  /* 511aab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 511aac movzx di, byte ptr [eax + 2] */ edi = (edi & 0xffff0000u) | (((uint32_t)((LD8((uint32_t)(eax + 0x2u)) & 0xffffu)) & 0xffffu) << 0);
  /* 511ab1 mov word ptr [esp + 0x18], di */ ST16((uint32_t)(esp + 0x18u), (edi & 0xffffu));
  /* 511ab6 movzx di, byte ptr [eax + 3] */ edi = (edi & 0xffff0000u) | (((uint32_t)((LD8((uint32_t)(eax + 0x3u)) & 0xffffu)) & 0xffffu) << 0);
  /* 511abb cmp cx, di */ { uint32_t a = (ecx & 0xffffu), b = (edi & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511abe mov ax, cx */ eax = (eax & 0xffff0000u) | (((uint32_t)((ecx & 0xffffu)) & 0xffffu) << 0);
  /* 511ac1 mov word ptr [esp + 8], si */ ST16((uint32_t)(esp + 0x8u), (esi & 0xffffu));
  /* 511ac6 mov word ptr [esp + 0xa], cx */ ST16((uint32_t)(esp + 0xau), (ecx & 0xffffu));
  /* 511acb mov word ptr [esp + 0x1a], di */ ST16((uint32_t)(esp + 0x1au), (edi & 0xffffu));
  /* 511ad0 mov word ptr [esp + 0xe], ax */ ST16((uint32_t)(esp + 0xeu), (eax & 0xffffu));
  /* 511ad5 jg 0x511b72 */ if (!(zf|(sf!=of))) { goto L_511b72; }
  /* 511adb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 511adc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 511add lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_511ae0:
  /* 511ae0 cmp si, word ptr [esp + 0x20] */ { uint32_t a = (esi & 0xffffu), b = LD16((uint32_t)(esp + 0x20u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511ae5 jg 0x511b60 */ if (!(zf|(sf!=of))) { goto L_511b60; }
  /* 511ae7 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 511aeb movsx edi, ax */ edi = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 511aee mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 511af2 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511af4 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511af5 movsx esi, si */ esi = ((uint32_t)(int16_t)(esi & 0xffffu) & 0xffffffffu);
  /* 511af8 movzx ebx, ax */ ebx = ((eax & 0xffffu) & 0xffffffffu);
  /* 511afb jmp 0x511b00 */ goto L_511b00;
L_511b00:
  /* 511b00 mov ecx, dword ptr [edx + 0x58] */ ecx = LD32((uint32_t)(edx + 0x58u));
  /* 511b03 movsx eax, word ptr [edx + 8] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(edx + 0x8u)) & 0xffffffffu);
  /* 511b07 mov ebp, edi */ ebp = edi;
  /* 511b09 shl ebp, cl */ { uint32_t a = ebp, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 511b0b add ebp, esi */ { uint32_t a = ebp, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 511b0d lea ecx, [ebp + eax*2] */ ecx = (uint32_t)(ebp + eax*2);
  /* 511b11 movsx eax, word ptr [edx + ecx*2] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(edx + ecx*2)) & 0xffffffffu);
  /* 511b15 lea ecx, [edx + eax*4 + 4] */ ecx = (uint32_t)(edx + eax*4 + 0x4u);
  /* 511b19 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 511b1b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511b1d je 0x511b30 */ if (zf) { goto L_511b30; }
  /* 511b1f mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
L_511b23:
  /* 511b23 cmp dword ptr [eax], ebp */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511b25 je 0x511b30 */ if (zf) { goto L_511b30; }
  /* 511b27 lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 511b2a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 511b2c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511b2e jne 0x511b23 */ if (!zf) { BARRIER; goto L_511b23; }
L_511b30:
  /* 511b30 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 511b32 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511b34 je 0x511b46 */ if (zf) { goto L_511b46; }
  /* 511b36 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 511b39 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 511b3b mov ecx, dword ptr [edx + 0x60] */ ecx = LD32((uint32_t)(edx + 0x60u));
  /* 511b3e mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 511b41 mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 511b43 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_511b46:
  /* 511b46 mov ebp, dword ptr [edx + 0x6c] */ ebp = LD32((uint32_t)(edx + 0x6cu));
  /* 511b49 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 511b4a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 511b4b dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 511b4c mov dword ptr [edx + 0x6c], ebp */ ST32((uint32_t)(edx + 0x6cu), ebp);
  /* 511b4f jne 0x511b00 */ if (!zf) { BARRIER; goto L_511b00; }
  /* 511b51 mov si, word ptr [esp + 0x10] */ esi = (esi & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x10u))) & 0xffffu) << 0);
  /* 511b56 mov di, word ptr [esp + 0x22] */ edi = (edi & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x22u))) & 0xffffu) << 0);
  /* 511b5b mov ax, word ptr [esp + 0x16] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x16u))) & 0xffffu) << 0);
L_511b60:
  /* 511b60 inc ax */ { uint32_t a = (eax & 0xffffu), r; r = (a + 1) & 0xffffu; of = r == 0x8000u; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); eax = (eax & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 511b62 cmp ax, di */ { uint32_t a = (eax & 0xffffu), b = (edi & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511b65 mov word ptr [esp + 0x16], ax */ ST16((uint32_t)(esp + 0x16u), (eax & 0xffffu));
  /* 511b6a jle 0x511ae0 */ if ((zf|(sf!=of))) { BARRIER; goto L_511ae0; }
  /* 511b70 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 511b71 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_511b72:
  /* 511b72 mov eax, dword ptr [edx + 0x68] */ eax = LD32((uint32_t)(edx + 0x68u));
  /* 511b75 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511b76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 511b77 mov dword ptr [edx + 0x68], eax */ ST32((uint32_t)(edx + 0x68u), eax);
  /* 511b7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511b7b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511b7e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x511a90u); RC_RETCHK(edi, 0x511a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_511b90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7780);
  /* 511b90 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511b93 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 511b94 mov ebp, ecx */ ebp = ecx;
  /* 511b96 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 511b9a mov eax, ecx */ eax = ecx;
  /* 511b9c shr eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 511b9f and eax, 0xff */ { uint32_t a = eax, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511ba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 511ba5 mov esi, dword ptr [ebp + eax*4] */ esi = LD32((uint32_t)(ebp + eax*4));
  /* 511ba9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511bab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 511bac mov dword ptr [esp + 0x24], ebp */ ST32((uint32_t)(esp + 0x24u), ebp);
  /* 511bb0 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 511bb4 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 511bb8 je 0x511bd0 */ if (zf) { goto L_511bd0; }
  /* 511bba lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_511bc0:
  /* 511bc0 cmp dword ptr [esi + 4], ecx */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511bc3 je 0x511bcc */ if (zf) { goto L_511bcc; }
  /* 511bc5 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 511bc8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511bca jne 0x511bc0 */ if (!zf) { BARRIER; goto L_511bc0; }
L_511bcc:
  /* 511bcc mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
L_511bd0:
  /* 511bd0 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 511bd4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511bd5 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 511bd9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 511bda push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 511bdb mov ecx, dword ptr [ebp + 0x400] */ ecx = LD32((uint32_t)(ebp + 0x400u));
  /* 511be1 call 0x5117e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(7774)) { c->esp -= 4; ST32(c->esp, 0x511be6u); f_5117e0(c); RC_CHECKRET(0x511be6u, 0x5117e0u, 0x511be6u); } else rc_native(c, 0x5117e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x511be1u); }
  /* 511be6 mov edi, dword ptr [ebp + 0x414] */ edi = LD32((uint32_t)(ebp + 0x414u));
  /* 511bec dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 511bed mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 511bf1 js 0x511eaa */ if (sf) { goto L_511eaa; }
  /* 511bf7 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 511bfb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 511bfc fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 511c00 lea ebx, [ebp + edi*4 + 0x400] */ ebx = (uint32_t)(ebp + edi*4 + 0x400u);
  /* 511c07 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 511c0b fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 511c0f fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 511c13 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 511c17 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 511c1b fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 511c1f fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 511c23 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 511c27 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 511c2b fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 511c2f fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 511c33 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 511c37 fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 511c3b fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 511c3f fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 511c43 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
L_511c47:
  /* 511c47 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 511c4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511c4c lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 511c50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 511c51 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 511c53 call 0x55e900 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x511c58u); f_55e900(c); RC_CHECKRET(0x511c58u, 0x55e900u, 0x511c58u); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x511c53u); }
  /* 511c58 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 511c5a lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 511c5e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 511c5f lea eax, [esp + 0x4c] */ eax = (uint32_t)(esp + 0x4cu);
  /* 511c63 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511c64 call 0x55e900 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9355)) { c->esp -= 4; ST32(c->esp, 0x511c69u); f_55e900(c); RC_CHECKRET(0x511c69u, 0x55e900u, 0x511c69u); } else rc_native(c, 0x55e900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x511c64u); }
  /* 511c69 movsx ecx, word ptr [esp + 0x22] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x22u)) & 0xffffffffu);
  /* 511c6e movsx edx, word ptr [esp + 0x2e] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x2eu)) & 0xffffffffu);
  /* 511c73 movsx eax, word ptr [esp + 0x20] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x20u)) & 0xffffffffu);
  /* 511c78 sub edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511c7a movsx ecx, word ptr [esp + 0x2c] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x2cu)) & 0xffffffffu);
  /* 511c7f inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511c80 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511c82 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511c83 imul edx, ecx */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)ecx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511c86 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511c89 jle 0x511ca5 */ if ((zf|(sf!=of))) { goto L_511ca5; }
  /* 511c8b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511c8d je 0x511ca5 */ if (zf) { goto L_511ca5; }
  /* 511c8f dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 511c90 sub ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 511c93 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511c95 jge 0x511c47 */ if ((sf==of)) { BARRIER; goto L_511c47; }
  /* 511c97 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 511c98 mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 511c9c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 511c9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511c9e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 511c9f add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511ca2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x511b90u); RC_RETCHK(esi, 0x511b90u); RC_RETCHK(edi, 0x511b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_511ca5:
  /* 511ca5 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 511ca9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511cab mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 511caf je 0x511cf4 */ if (zf) { goto L_511cf4; }
  /* 511cb1 cmp dword ptr [eax + 0xc], edi */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511cb4 jne 0x511ce5 */ if (!zf) { goto L_511ce5; }
  /* 511cb6 movzx edx, byte ptr [eax] */ edx = (LD8((uint32_t)(eax)) & 0xffffffffu);
  /* 511cb9 cmp dx, word ptr [esp + 0x20] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(esp + 0x20u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511cbe jne 0x511ce5 */ if (!zf) { goto L_511ce5; }
  /* 511cc0 movzx ecx, byte ptr [eax + 1] */ ecx = (LD8((uint32_t)(eax + 0x1u)) & 0xffffffffu);
  /* 511cc4 cmp cx, word ptr [esp + 0x22] */ { uint32_t a = (ecx & 0xffffu), b = LD16((uint32_t)(esp + 0x22u)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511cc9 jne 0x511ce5 */ if (!zf) { goto L_511ce5; }
  /* 511ccb movzx edx, byte ptr [eax + 2] */ edx = (LD8((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 511ccf cmp dx, word ptr [esp + 0x2c] */ { uint32_t a = (edx & 0xffffu), b = LD16((uint32_t)(esp + 0x2cu)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511cd4 jne 0x511ce5 */ if (!zf) { goto L_511ce5; }
  /* 511cd6 movzx ecx, byte ptr [eax + 3] */ ecx = (LD8((uint32_t)(eax + 0x3u)) & 0xffffffffu);
  /* 511cda cmp cx, word ptr [esp + 0x2e] */ { uint32_t a = (ecx & 0xffffu), b = LD16((uint32_t)(esp + 0x2eu)), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 511cdf je 0x511ea9 */ if (zf) { goto L_511ea9; }
L_511ce5:
  /* 511ce5 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 511ce9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511cea push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 511ceb mov ecx, ebp */ ecx = ebp;
  /* 511ced call 0x511a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(7779)) { c->esp -= 4; ST32(c->esp, 0x511cf2u); f_511a90(c); RC_CHECKRET(0x511cf2u, 0x511a90u, 0x511cf2u); } else rc_native(c, 0x511a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x511cedu); }
  /* 511cf2 jmp 0x511d3a */ goto L_511d3a;
L_511cf4:
  /* 511cf4 mov eax, dword ptr [0x922244] */ eax = LD32((uint32_t)(0x922244u));
  /* 511cf9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511cfb jne 0x511d22 */ if (!zf) { goto L_511d22; }
  /* 511cfd mov eax, dword ptr [0x922258] */ eax = LD32((uint32_t)(0x922258u));
  /* 511d02 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511d04 jne 0x511d13 */ if (!zf) { goto L_511d13; }
  /* 511d06 mov eax, dword ptr [0x922254] */ eax = LD32((uint32_t)(0x922254u));
  /* 511d0b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511d0d jle 0x511d13 */ if ((zf|(sf!=of))) { goto L_511d13; }
  /* 511d0f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 511d11 jmp 0x511d2b */ goto L_511d2b;
L_511d13:
  /* 511d13 mov ecx, 0x922240 */ ecx = 0x922240u;
  /* 511d18 call 0x4368c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(816)) { c->esp -= 4; ST32(c->esp, 0x511d1du); f_4368c0(c); RC_CHECKRET(0x511d1du, 0x4368c0u, 0x511d1du); } else rc_native(c, 0x4368c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x511d18u); }
  /* 511d1d mov eax, dword ptr [0x922244] */ eax = LD32((uint32_t)(0x922244u));
L_511d22:
  /* 511d22 mov esi, eax */ esi = eax;
  /* 511d24 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 511d26 mov dword ptr [0x922244], eax */ ST32((uint32_t)(0x922244u), eax);
L_511d2b:
  /* 511d2b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 511d2f mov ecx, dword ptr [ebp + eax*4] */ ecx = LD32((uint32_t)(ebp + eax*4));
  /* 511d33 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 511d36 mov dword ptr [ebp + eax*4], esi */ ST32((uint32_t)(ebp + eax*4), esi);
L_511d3a:
  /* 511d3a mov dl, byte ptr [esp + 0x20] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 511d3e mov al, byte ptr [esp + 0x2c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x2cu))) & 0xffu) << 0);
  /* 511d42 mov ecx, dword ptr [esp + 0x22] */ ecx = LD32((uint32_t)(esp + 0x22u));
  /* 511d46 mov byte ptr [esi], dl */ ST8((uint32_t)(esi), (edx & 0xffu));
  /* 511d48 mov dl, byte ptr [esp + 0x2e] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x2eu))) & 0xffu) << 0);
  /* 511d4c mov byte ptr [esi + 2], al */ ST8((uint32_t)(esi + 0x2u), (eax & 0xffu));
  /* 511d4f mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 511d53 mov byte ptr [esi + 3], dl */ ST8((uint32_t)(esi + 0x3u), (edx & 0xffu));
  /* 511d56 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 511d59 mov byte ptr [esi + 1], cl */ ST8((uint32_t)(esi + 0x1u), (ecx & 0xffu));
  /* 511d5c mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 511d5f mov eax, dword ptr [ebp + edi*4 + 0x400] */ eax = LD32((uint32_t)(ebp + edi*4 + 0x400u));
  /* 511d66 inc dword ptr [eax + 0x68] */ { uint32_t A = (uint32_t)(eax + 0x68u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 511d69 movsx eax, word ptr [esp + 0x2e] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x2eu)) & 0xffffffffu);
  /* 511d6e movsx ebx, cx */ ebx = ((uint32_t)(int16_t)(ecx & 0xffffu) & 0xffffffffu);
  /* 511d71 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511d73 mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 511d77 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 511d7b jg 0x511ea9 */ if (!(zf|(sf!=of))) { goto L_511ea9; }
  /* 511d81 movsx ecx, word ptr [esp + 0x20] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x20u)) & 0xffffffffu);
  /* 511d86 movsx edx, word ptr [esp + 0x2c] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x2cu)) & 0xffffffffu);
  /* 511d8b mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 511d8f mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
L_511d93:
  /* 511d93 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 511d97 cmp edx, dword ptr [esp + 0x10] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511d9b mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 511d9f jg 0x511e9c */ if (!(zf|(sf!=of))) { goto L_511e9c; }
L_511da5:
  /* 511da5 mov eax, dword ptr [ebp + edi*4 + 0x400] */ eax = LD32((uint32_t)(ebp + edi*4 + 0x400u));
  /* 511dac inc dword ptr [eax + 0x6c] */ { uint32_t A = (uint32_t)(eax + 0x6cu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 511daf mov eax, dword ptr [ebp + edi*4 + 0x400] */ eax = LD32((uint32_t)(ebp + edi*4 + 0x400u));
  /* 511db6 movsx ecx, bx */ ecx = ((uint32_t)(int16_t)(ebx & 0xffffu) & 0xffffffffu);
  /* 511db9 mov esi, ecx */ esi = ecx;
  /* 511dbb mov ecx, dword ptr [eax + 0x58] */ ecx = LD32((uint32_t)(eax + 0x58u));
  /* 511dbe shl esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 511dc0 movsx ecx, word ptr [eax + 8] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(eax + 0x8u)) & 0xffffffffu);
  /* 511dc4 lea ecx, [esi + ecx*2] */ ecx = (uint32_t)(esi + ecx*2);
  /* 511dc7 movsx esi, dx */ esi = ((uint32_t)(int16_t)(edx & 0xffffu) & 0xffffffffu);
  /* 511dca add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511dcc movsx ecx, word ptr [eax + ecx*2] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(eax + ecx*2)) & 0xffffffffu);
  /* 511dd0 mov esi, dword ptr [eax + 0x60] */ esi = LD32((uint32_t)(eax + 0x60u));
  /* 511dd3 lea ecx, [eax + ecx*4 + 4] */ ecx = (uint32_t)(eax + ecx*4 + 0x4u);
  /* 511dd7 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 511dda test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511ddc mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 511de0 jne 0x511e6a */ if (!zf) { goto L_511e6a; }
  /* 511de6 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 511de9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511deb jne 0x511dfb */ if (!zf) { goto L_511dfb; }
  /* 511ded mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 511df0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511df2 jle 0x511dfb */ if ((zf|(sf!=of))) { goto L_511dfb; }
  /* 511df4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511df6 jmp 0x511e7a */ goto L_511e7a;
L_511dfb:
  /* 511dfb mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 511dfe imul eax, dword ptr [esi + 8] */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)LD32((uint32_t)(esi + 0x8u)); uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511e02 mov ebx, dword ptr [esi + 0xc] */ ebx = LD32((uint32_t)(esi + 0xcu));
  /* 511e05 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 511e08 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 511e0a add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511e0c add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511e0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511e10 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x511e12u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x511e10u); }
  /* 511e12 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 511e14 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 511e16 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 511e19 mov edi, dword ptr [esi + 0x10] */ edi = LD32((uint32_t)(esi + 0x10u));
  /* 511e1c mov ebp, dword ptr [esi + 4] */ ebp = LD32((uint32_t)(esi + 0x4u));
  /* 511e1f mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 511e22 lea ecx, [edx - 1] */ ecx = (uint32_t)(edx + 0xffffffffu);
  /* 511e25 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 511e27 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511e2a not ecx */ { uint32_t a = ecx, r; r = ~a & 0xffffffffu; ecx = r; }
  /* 511e2c and ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511e2e add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 511e30 lea edx, [edi - 1] */ edx = (uint32_t)(edi + 0xffffffffu);
  /* 511e33 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511e35 mov eax, ecx */ eax = ecx;
  /* 511e37 jle 0x511e4a */ if ((zf|(sf!=of))) { goto L_511e4a; }
  /* 511e39 lea esp, [esp] */ esp = (uint32_t)(esp);
L_511e40:
  /* 511e40 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511e41 lea edi, [eax + ebx] */ edi = (uint32_t)(eax + ebx);
  /* 511e44 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 511e46 mov eax, edi */ eax = edi;
  /* 511e48 jne 0x511e40 */ if (!zf) { BARRIER; goto L_511e40; }
L_511e4a:
  /* 511e4a mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 511e4e mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 511e52 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 511e56 mov dword ptr [eax], ebp */ ST32((uint32_t)(eax), ebp);
  /* 511e58 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 511e5b mov ebp, dword ptr [esp + 0x28] */ ebp = LD32((uint32_t)(esp + 0x28u));
  /* 511e5f inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 511e60 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 511e63 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 511e67 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
L_511e6a:
  /* 511e6a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 511e6d mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 511e71 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 511e73 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 511e76 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
L_511e7a:
  /* 511e7a mov esi, dword ptr [esp + 0x58] */ esi = LD32((uint32_t)(esp + 0x58u));
  /* 511e7e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 511e80 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 511e82 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 511e85 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 511e87 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 511e8b inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 511e8c cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511e8e mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 511e92 jle 0x511da5 */ if ((zf|(sf!=of))) { BARRIER; goto L_511da5; }
  /* 511e98 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
L_511e9c:
  /* 511e9c inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 511e9d cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 511e9f mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 511ea3 jle 0x511d93 */ if ((zf|(sf!=of))) { BARRIER; goto L_511d93; }
L_511ea9:
  /* 511ea9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_511eaa:
  /* 511eaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 511eab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 511eac pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 511ead add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511eb0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x511b90u); RC_RETCHK(esi, 0x511b90u); RC_RETCHK(edi, 0x511b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_511ec0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7781);
  /* 511ec0 sub esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 511ec3 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 511ec7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 511ec8 mov esi, ecx */ esi = ecx;
  /* 511eca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 511ecb mov edi, dword ptr [esp + 0x74] */ edi = LD32((uint32_t)(esp + 0x74u));
  /* 511ecf mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 511ed2 mov ecx, edi */ ecx = edi;
  /* 511ed4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 511ed6 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 511ed9 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 511edc mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 511ee0 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 511ee4 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 511ee8 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 511eec fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 511ef0 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 511ef4 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 511ef8 faddp st(1) */ s0 = s0 + s1; ;
  /* 511efa fsqrt  */ s0 = rc_fsqrt(s0);
  /* 511efc fcom dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu)));
  /* 511f02 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 511f04 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 511f07 jp 0x511f28 */ if (pf) { goto L_511f28; }
  /* 511f09 mov edx, dword ptr [0x921f40] */ edx = LD32((uint32_t)(0x921f40u));
  /* 511f0f mov eax, dword ptr [0x921f44] */ eax = LD32((uint32_t)(0x921f44u));
  /* 511f14 mov ecx, dword ptr [0x921f48] */ ecx = LD32((uint32_t)(0x921f48u));
  /* 511f1a mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 511f1e mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 511f22 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 511f26 jmp 0x511f4e */ goto L_511f4e;
L_511f28:
  /* 511f28 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 511f2e fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 511f32 fmul st(1) */ s1 = s1 * s0;
  /* 511f34 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 511f38 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 511f3e fmul st(1) */ s1 = s1 * s0;
  /* 511f40 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 511f44 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 511f48 fmul st(1) */ s1 = s1 * s0;
  /* 511f4a fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
L_511f4e:
  /* 511f4e fstp st(0) */ s0 = s0; ;
  /* 511f50 lea edx, [esp + 0x74] */ edx = (uint32_t)(esp + 0x74u);
  /* 511f54 fld dword ptr [esp + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 511f58 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 511f59 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 511f5f lea eax, [esp + 0x7c] */ eax = (uint32_t)(esp + 0x7cu);
  /* 511f63 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 511f64 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 511f65 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 511f68 mov dword ptr [esp + 0x38], 0x3f800000 */ ST32((uint32_t)(esp + 0x38u), 0x3f800000u);
  /* 511f70 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 511f78 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 511f80 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 511f88 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 511f90 mov dword ptr [esp + 0x4c], 0x3f800000 */ ST32((uint32_t)(esp + 0x4cu), 0x3f800000u);
  /* 511f98 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 511fa0 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 511fa8 mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 511fb0 mov dword ptr [esp + 0x5c], 0 */ ST32((uint32_t)(esp + 0x5cu), 0x0u);
  /* 511fb8 mov dword ptr [esp + 0x60], 0x3f800000 */ ST32((uint32_t)(esp + 0x60u), 0x3f800000u);
  /* 511fc0 mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 511fc8 mov dword ptr [esp + 0x68], 0 */ ST32((uint32_t)(esp + 0x68u), 0x0u);
  /* 511fd0 mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 511fd8 mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 511fe0 mov dword ptr [esp + 0x74], 0x3f800000 */ ST32((uint32_t)(esp + 0x74u), 0x3f800000u);
  /* 511fe8 call 0x588db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10497)) { c->esp -= 4; ST32(c->esp, 0x511fedu); fi_588db0(c); RC_CHECKRET(0x511fedu, 0x588db0u, 0x511fedu); } else rc_native(c, 0x588db0u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x511fe8u); }
  /* 511fed fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 511ff4 mov ecx, dword ptr [esp + 0x80] */ ecx = LD32((uint32_t)(esp + 0x80u));
  /* 511ffb fchs  */ s0 = -s0;
  /* 511ffd mov edx, dword ptr [esp + 0x84] */ edx = LD32((uint32_t)(esp + 0x84u));
  /* 512004 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s0); ;
  /* 512008 mov eax, ecx */ eax = ecx;
  /* 51200a mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 51200e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512011 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 512015 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 512019 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 51201a lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 51201e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51201f lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 512023 mov dword ptr [esp + 0x5c], eax */ ST32((uint32_t)(esp + 0x5cu), eax);
  /* 512027 mov dword ptr [esp + 0x48], 0x3f800000 */ ST32((uint32_t)(esp + 0x48u), 0x3f800000u);
  /* 51202f mov dword ptr [esp + 0x70], 0x3f800000 */ ST32((uint32_t)(esp + 0x70u), 0x3f800000u);
  /* 512037 call 0x5bd230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x51203cu); f_5bd230(c); RC_CHECKRET(0x51203cu, 0x5bd230u, 0x51203cu); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x512037u); }
  /* 51203c lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 512040 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 512041 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 512045 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 512046 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 51204a call 0x48aac0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3727)) { c->esp -= 4; ST32(c->esp, 0x51204fu); f_48aac0(c); RC_CHECKRET(0x51204fu, 0x48aac0u, 0x51204fu); } else rc_native(c, 0x48aac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x51204au); }
  /* 51204f fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 512053 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 512057 fchs  */ s0 = -s0;
  /* 512059 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 51205b mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 51205e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 512061 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 512064 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 512066 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 51206a mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
  /* 51206d mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 512070 fst dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0);
  /* 512073 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 512076 mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 512079 fld dword ptr [esi + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 51207c fmul dword ptr [esi + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 51207f fld dword ptr [esi + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x20u)));
  /* 512082 fmul dword ptr [esi + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 512085 faddp st(1) */ s1 = s1 + s2; ;
  /* 512087 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 51208d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 51208f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512092 jp 0x5120a4 */ if (pf) { goto L_5120a4; }
  /* 512094 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 512098 fchs  */ s1 = -s1;
  /* 51209a fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s1); ;
  /* 51209d fchs  */ s0 = -s0;
  /* 51209f fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0); ;
  /* 5120a2 jmp 0x5120a6 */ goto L_5120a6;
L_5120a4:
  /* 5120a4 fstp st(0) */ s0 = s0; ;
L_5120a6:
  /* 5120a6 fld dword ptr [esi + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 5120a9 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5120ad fmul dword ptr [esi + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 5120b0 fld dword ptr [esi + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x20u)));
  /* 5120b3 fmul dword ptr [esi + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 5120b6 mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 5120b9 faddp st(1) */ s0 = s0 + s1; ;
  /* 5120bb fchs  */ s0 = -s0;
  /* 5120bd fstp dword ptr [esi + 0x28] */ STF32((uint32_t)(esi + 0x28u), s0); ;
  /* 5120c0 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5120c4 fchs  */ s0 = -s0;
  /* 5120c6 fst dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0);
  /* 5120c9 fld dword ptr [esi + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x30u)));
  /* 5120cc fmul dword ptr [esi + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 5120cf fld dword ptr [esi + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 5120d2 fmul dword ptr [esi + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 5120d5 faddp st(1) */ s1 = s1 + s2; ;
  /* 5120d7 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5120dd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5120df test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5120e2 jp 0x5120f4 */ if (pf) { goto L_5120f4; }
  /* 5120e4 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5120e8 fchs  */ s1 = -s1;
  /* 5120ea fstp dword ptr [esi + 0x2c] */ STF32((uint32_t)(esi + 0x2cu), s1); ;
  /* 5120ed fchs  */ s0 = -s0;
  /* 5120ef fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 5120f2 jmp 0x5120f6 */ goto L_5120f6;
L_5120f4:
  /* 5120f4 fstp st(0) */ s0 = s0; ;
L_5120f6:
  /* 5120f6 fld dword ptr [esi + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x30u)));
  /* 5120f9 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5120fd fmul dword ptr [esi + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 512100 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 512104 fld dword ptr [esi + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 512107 mov ecx, edx */ ecx = edx;
  /* 512109 fmul dword ptr [esi + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 51210c mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 512110 mov edx, eax */ edx = eax;
  /* 512112 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 512116 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 51211a faddp st(1) */ s0 = s0 + s1; ;
  /* 51211c mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 51211e mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 512122 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 512125 fchs  */ s0 = -s0;
  /* 512127 mov edx, eax */ edx = eax;
  /* 512129 fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
  /* 51212c mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 512130 mov eax, ecx */ eax = ecx;
  /* 512132 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 512133 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 512136 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 512139 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 51213d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51213e add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512141 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x511ec0u); RC_RETCHK(ebp, 0x511ec0u); RC_RETCHK(esi, 0x511ec0u); RC_RETCHK(edi, 0x511ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_512150(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7782);
  /* 512150 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512153 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 512157 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 512158 fmul dword ptr [ecx + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x24u));
  /* 51215b fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 51215f fmul dword ptr [ecx + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 512162 faddp st(1) */ s0 = s0 + s1; ;
  /* 512164 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 512168 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 51216c fmul dword ptr [ecx + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 51216f fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 512173 fmul dword ptr [ecx + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x2cu));
  /* 512176 faddp st(1) */ s0 = s0 + s1; ;
  /* 512178 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 51217c fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 512180 fmul dword ptr [ecx + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x24u));
  /* 512183 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 512187 fmul dword ptr [ecx + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 51218a faddp st(1) */ s0 = s0 + s1; ;
  /* 51218c fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 512190 fmul dword ptr [ecx + 0x30] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 512193 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 512197 fmul dword ptr [ecx + 0x2c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x2cu));
  /* 51219a faddp st(1) */ s1 = s1 + s2; ;
  /* 51219c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 5121a0 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5121a4 fadd dword ptr [ecx + 0x28] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x28u));
  /* 5121a7 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5121ad fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5121af test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5121b2 jne 0x5121b8 */ if (!zf) { goto L_5121b8; }
  /* 5121b4 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5121b6 jmp 0x5121ba */ goto L_5121ba;
L_5121b8:
  /* 5121b8 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_5121ba:
  /* 5121ba fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5121be mov byte ptr [esp + 7], bl */ ST8((uint32_t)(esp + 0x7u), (ebx & 0xffu));
  /* 5121c2 fadd dword ptr [ecx + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 5121c5 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5121cb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5121cd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5121d0 jne 0x5121d6 */ if (!zf) { goto L_5121d6; }
  /* 5121d2 mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5121d4 jmp 0x5121d8 */ goto L_5121d8;
L_5121d6:
  /* 5121d6 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_5121d8:
  /* 5121d8 fadd dword ptr [ecx + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x28u));
  /* 5121db mov byte ptr [esp + 6], 1 */ ST8((uint32_t)(esp + 0x6u), 0x1u);
  /* 5121e0 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5121e6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5121e8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5121eb je 0x5121f2 */ if (zf) { goto L_5121f2; }
  /* 5121ed mov byte ptr [esp + 6], 0 */ ST8((uint32_t)(esp + 0x6u), 0x0u);
L_5121f2:
  /* 5121f2 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5121f6 fadd dword ptr [ecx + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 5121f9 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5121ff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 512201 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512204 jne 0x51220a */ if (!zf) { goto L_51220a; }
  /* 512206 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 512208 jmp 0x51220c */ goto L_51220c;
L_51220a:
  /* 51220a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_51220c:
  /* 51220c test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51220e jne 0x512220 */ if (!zf) { goto L_512220; }
  /* 512210 mov bl, byte ptr [esp + 6] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x6u))) & 0xffu) << 0);
  /* 512214 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512216 je 0x5123b0 */ if (zf) { goto L_5123b0; }
  /* 51221c mov bl, byte ptr [esp + 7] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x7u))) & 0xffu) << 0);
L_512220:
  /* 512220 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512222 jne 0x51222c */ if (!zf) { goto L_51222c; }
  /* 512224 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512226 je 0x5123b0 */ if (zf) { goto L_5123b0; }
L_51222c:
  /* 51222c test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51222e je 0x512238 */ if (zf) { goto L_512238; }
  /* 512230 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512232 je 0x512238 */ if (zf) { goto L_512238; }
  /* 512234 mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 512236 jmp 0x51223a */ goto L_51223a;
L_512238:
  /* 512238 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_51223a:
  /* 51223a mov bl, byte ptr [esp + 6] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x6u))) & 0xffu) << 0);
  /* 51223e test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512240 je 0x51224a */ if (zf) { goto L_51224a; }
  /* 512242 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512244 je 0x51224a */ if (zf) { goto L_51224a; }
  /* 512246 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 512248 jmp 0x51224c */ goto L_51224c;
L_51224a:
  /* 51224a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_51224c:
  /* 51224c test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51224e jne 0x512305 */ if (!zf) { goto L_512305; }
  /* 512254 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512256 jne 0x512305 */ if (!zf) { goto L_512305; }
  /* 51225c fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 512260 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 512264 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 512268 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 51226c fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 512270 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 512274 fmul dword ptr [ecx + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x24u));
  /* 512277 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 51227b fmul dword ptr [ecx + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 51227e faddp st(1) */ s0 = s0 + s1; ;
  /* 512280 fld st(0) */ s1 = (s0);
  /* 512282 fabs  */ s1 = fabs((double)(s1));
  /* 512284 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 51228a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 51228c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51228f jne 0x51230e */ if (!zf) { goto L_51230e; }
  /* 512291 fld dword ptr [ecx + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x28u)));
  /* 512294 fchs  */ s1 = -s1;
  /* 512296 fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 51229a fdiv st(1) */ s1 = s1 / s0;
  /* 51229c fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 5122a0 fstp st(0) */ s0 = s0; ;
  /* 5122a2 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5122a6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5122ac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5122ae test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5122b1 jne 0x512310 */ if (!zf) { goto L_512310; }
  /* 5122b3 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5122b7 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 5122bd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5122bf test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5122c2 jp 0x512310 */ if (pf) { goto L_512310; }
  /* 5122c4 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5122c8 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5122cc fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5122d0 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5122d4 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5122d6 fadd dword ptr [esp + 0x1c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5122da fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 5122de fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5122e2 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5122e6 fsub dword ptr [ecx + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 5122e9 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5122eb fsub dword ptr [ecx + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 5122ee fmul dword ptr [ecx + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 5122f1 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5122f3 fmul dword ptr [ecx + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 5122f6 faddp st(1) */ s0 = s0 + s1; ;
  /* 5122f8 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5122fe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 512300 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512303 jne 0x512310 */ if (!zf) { goto L_512310; }
L_512305:
  /* 512305 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 512307 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 512308 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51230b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x512150u); RC_RETCHK(ebx, 0x512150u); RC_RETCHK(ebp, 0x512150u); RC_RETCHK(esi, 0x512150u); RC_RETCHK(edi, 0x512150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
L_51230e:
  /* 51230e fstp st(0) */ s0 = s0; ;
L_512310:
  /* 512310 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 512314 fmul dword ptr [ecx + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 512317 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 51231b fmul dword ptr [ecx + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x2cu));
  /* 51231e faddp st(1) */ s0 = s0 + s1; ;
  /* 512320 fld st(0) */ s1 = (s0);
  /* 512322 fabs  */ s1 = fabs((double)(s1));
  /* 512324 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 51232a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 51232c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51232f jne 0x5123ae */ if (!zf) { goto L_5123ae; }
  /* 512331 fld dword ptr [ecx + 0x34] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 512334 fchs  */ s1 = -s1;
  /* 512336 fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 51233a fdiv st(1) */ s1 = s1 / s0;
  /* 51233c fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 512340 fstp st(0) */ s0 = s0; ;
  /* 512342 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 512346 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 51234c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 51234e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512351 jne 0x5123b0 */ if (!zf) { goto L_5123b0; }
  /* 512353 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 512357 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 51235d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 51235f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512362 jp 0x5123b0 */ if (pf) { goto L_5123b0; }
  /* 512364 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 512368 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 51236c fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 512370 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 512374 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 512376 fadd dword ptr [esp + 0x1c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 51237a fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 51237e fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 512382 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 512386 fsub dword ptr [ecx + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 512389 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 51238b fsub dword ptr [ecx + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 51238e fmul dword ptr [ecx + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 512391 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 512393 fmul dword ptr [ecx + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 512396 faddp st(1) */ s0 = s0 + s1; ;
  /* 512398 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 51239e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5123a0 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5123a3 jne 0x5123b0 */ if (!zf) { goto L_5123b0; }
  /* 5123a5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5123a7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5123a8 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5123ab ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x512150u); RC_RETCHK(ebx, 0x512150u); RC_RETCHK(ebp, 0x512150u); RC_RETCHK(esi, 0x512150u); RC_RETCHK(edi, 0x512150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
L_5123ae:
  /* 5123ae fstp st(0) */ s0 = s0; ;
L_5123b0:
  /* 5123b0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5123b2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5123b3 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5123b6 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x512150u); RC_RETCHK(ebx, 0x512150u); RC_RETCHK(ebp, 0x512150u); RC_RETCHK(esi, 0x512150u); RC_RETCHK(edi, 0x512150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
}

void f_5123c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7783);
  /* 5123c0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5123c3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5123c7 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5123cb mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 5123ce mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5123d2 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 5123d6 mov eax, edx */ eax = edx;
  /* 5123d8 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 5123dc mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5123e0 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 5123e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5123e4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5123e5 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5123e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5123ea push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5123eb call 0x512150 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7782)) { c->esp -= 4; ST32(c->esp, 0x5123f0u); f_512150(c); RC_CHECKRET(0x5123f0u, 0x512150u, 0x5123f0u); } else rc_native(c, 0x512150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5123f0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5123f2 jne 0x5124a0 */ if (!zf) { goto L_5124a0; }
  /* 5123f8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5123fc mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 512400 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 512404 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 512408 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 51240c mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 51240f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 512413 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 512417 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51241b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51241c mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 512420 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 512421 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 512425 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 512426 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 512427 call 0x512150 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7782)) { c->esp -= 4; ST32(c->esp, 0x51242cu); f_512150(c); RC_CHECKRET(0x51242cu, 0x512150u, 0x51242cu); } else rc_native(c, 0x512150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 51242c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51242e jne 0x5124a0 */ if (!zf) { goto L_5124a0; }
  /* 512430 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 512434 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 512438 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 51243c mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 512440 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 512444 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 512447 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 51244b mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 51244f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 512453 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 512454 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 512458 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 512459 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51245d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51245e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51245f call 0x512150 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7782)) { c->esp -= 4; ST32(c->esp, 0x512464u); f_512150(c); RC_CHECKRET(0x512464u, 0x512150u, 0x512464u); } else rc_native(c, 0x512150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 512464 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512466 jne 0x5124a0 */ if (!zf) { goto L_5124a0; }
  /* 512468 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 51246c mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 512470 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 512474 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 512478 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 51247b mov eax, edx */ eax = edx;
  /* 51247d mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 512481 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 512485 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 512489 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51248a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51248b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51248f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 512490 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 512491 call 0x512150 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7782)) { c->esp -= 4; ST32(c->esp, 0x512496u); f_512150(c); RC_CHECKRET(0x512496u, 0x512150u, 0x512496u); } else rc_native(c, 0x512150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 512496 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512498 jne 0x5124a0 */ if (!zf) { goto L_5124a0; }
  /* 51249a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51249d ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5123c0u); RC_RETCHK(ebx, 0x5123c0u); RC_RETCHK(ebp, 0x5123c0u); RC_RETCHK(esi, 0x5123c0u); RC_RETCHK(edi, 0x5123c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
L_5124a0:
  /* 5124a0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5124a2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5124a5 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5123c0u); RC_RETCHK(ebx, 0x5123c0u); RC_RETCHK(ebp, 0x5123c0u); RC_RETCHK(esi, 0x5123c0u); RC_RETCHK(edi, 0x5123c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
}

void f_5124b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7784);
  /* 5124b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5124b4 mov cl, byte ptr [eax + 8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x8u))) & 0xffu) << 0);
  /* 5124b7 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5124b9 jne 0x5124c9 */ if (!zf) { goto L_5124c9; }
  /* 5124bb mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5124bf mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 5124c2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5124c4 je 0x5124c9 */ if (zf) { goto L_5124c9; }
  /* 5124c6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5124c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5124b0u); RC_RETCHK(ebx, 0x5124b0u); RC_RETCHK(ebp, 0x5124b0u); RC_RETCHK(esi, 0x5124b0u); RC_RETCHK(edi, 0x5124b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5124c9:
  /* 5124c9 mov eax, 1 */ eax = 0x1u;
  /* 5124ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5124b0u); RC_RETCHK(ebx, 0x5124b0u); RC_RETCHK(ebp, 0x5124b0u); RC_RETCHK(esi, 0x5124b0u); RC_RETCHK(edi, 0x5124b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5124d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7785);
  /* 5124d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5124d0u); RC_RETCHK(ecx, 0x5124d0u); RC_RETCHK(edx, 0x5124d0u); RC_RETCHK(ebx, 0x5124d0u); RC_RETCHK(ebp, 0x5124d0u); RC_RETCHK(esi, 0x5124d0u); RC_RETCHK(edi, 0x5124d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5124e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7786);
  /* 5124e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5124e0u); RC_RETCHK(ecx, 0x5124e0u); RC_RETCHK(edx, 0x5124e0u); RC_RETCHK(ebx, 0x5124e0u); RC_RETCHK(ebp, 0x5124e0u); RC_RETCHK(esi, 0x5124e0u); RC_RETCHK(edi, 0x5124e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5124f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7787);
  /* 5124f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5124f0u); RC_RETCHK(ecx, 0x5124f0u); RC_RETCHK(edx, 0x5124f0u); RC_RETCHK(ebx, 0x5124f0u); RC_RETCHK(ebp, 0x5124f0u); RC_RETCHK(esi, 0x5124f0u); RC_RETCHK(edi, 0x5124f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512500(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7788);
  /* 512500 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 512503 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512505 je 0x512594 */ if (zf) { goto L_512594; }
  /* 51250b mov dl, byte ptr [0x960ae0] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x960ae0u))) & 0xffu) << 0);
  /* 512511 mov eax, 1 */ eax = 0x1u;
  /* 512516 test al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512518 jne 0x512578 */ if (!zf) { goto L_512578; }
  /* 51251a mov edx, dword ptr [0x960ae0] */ edx = LD32((uint32_t)(0x960ae0u));
  /* 512520 fld qword ptr [0x882450] */ s0 = ((f80)LDF64((uint32_t)(0x882450u)));
  /* 512526 or edx, eax */ { uint32_t a = edx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 512528 fabs  */ s0 = fabs((double)(s0));
  /* 51252a mov eax, dword ptr [0x95c968] */ eax = LD32((uint32_t)(0x95c968u));
  /* 51252f mov dword ptr [0x960ae0], edx */ ST32((uint32_t)(0x960ae0u), edx);
  /* 512535 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 51253b mov dword ptr [0x960ac4], eax */ ST32((uint32_t)(0x960ac4u), eax);
  /* 512540 mov eax, dword ptr [0x95c970] */ eax = LD32((uint32_t)(0x95c970u));
  /* 512545 mov dword ptr [0x960ac8], edx */ ST32((uint32_t)(0x960ac8u), edx);
  /* 51254b mov edx, dword ptr [0x921f34] */ edx = LD32((uint32_t)(0x921f34u));
  /* 512551 mov dword ptr [0x960acc], eax */ ST32((uint32_t)(0x960accu), eax);
  /* 512556 mov eax, dword ptr [0x921f38] */ eax = LD32((uint32_t)(0x921f38u));
  /* 51255b mov dword ptr [0x960ad0], edx */ ST32((uint32_t)(0x960ad0u), edx);
  /* 512561 mov edx, dword ptr [0x921f3c] */ edx = LD32((uint32_t)(0x921f3cu));
  /* 512567 fstp dword ptr [0x960adc] */ STF32((uint32_t)(0x960adcu), s0); ;
  /* 51256d mov dword ptr [0x960ad4], eax */ ST32((uint32_t)(0x960ad4u), eax);
  /* 512572 mov dword ptr [0x960ad8], edx */ ST32((uint32_t)(0x960ad8u), edx);
L_512578:
  /* 512578 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 51257c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51257e jne 0x512594 */ if (!zf) { goto L_512594; }
  /* 512580 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 512584 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 512588 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 512589 push 0x960ac4 */ { uint32_t v = 0x960ac4u; esp -= 4; ST32(esp, v); }
  /* 51258e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51258f call 0x4d0160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(6192)) { c->esp -= 4; ST32(c->esp, 0x512594u); f_4d0160(c); RC_CHECKRET(0x512594u, 0x4d0160u, 0x512594u); } else rc_native(c, 0x4d0160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x51258fu); }
L_512594:
  /* 512594 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x512500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5125a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7789);
  /* 5125a0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5125a2 mov ecx, esi */ ecx = esi;
  /* 5125a4 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5125aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5125aa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5125ac je 0x5125c5 */ if (zf) { goto L_5125c5; }
  /* 5125ae mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5125b0 mov ecx, esi */ ecx = esi;
  /* 5125b2 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5125b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5125b8 mov ecx, dword ptr [eax + 0x174] */ ecx = LD32((uint32_t)(eax + 0x174u));
  /* 5125be test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5125c0 je 0x5125c5 */ if (zf) { goto L_5125c5; }
  /* 5125c2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5125c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5125a0u); RC_RETCHK(ebp, 0x5125a0u); RC_RETCHK(esi, 0x5125a0u); RC_RETCHK(edi, 0x5125a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5125c5:
  /* 5125c5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5125c8 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5125cb and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5125cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5125a0u); RC_RETCHK(ebp, 0x5125a0u); RC_RETCHK(esi, 0x5125a0u); RC_RETCHK(edi, 0x5125a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5125d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7790);
  /* 5125d0 mov eax, dword ptr [0x95c890] */ eax = LD32((uint32_t)(0x95c890u));
  /* 5125d5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5125d6 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5125d8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5125da jle 0x51262c */ if ((zf|(sf!=of))) { goto L_51262c; }
  /* 5125dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5125dd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5125de mov edi, 0x95efc8 */ edi = 0x95efc8u;
L_5125e3:
  /* 5125e3 mov ecx, edi */ ecx = edi;
  /* 5125e5 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x5125eau); f_601660(c); RC_CHECKRET(0x5125eau, 0x601660u, 0x5125eau); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5125ea mov esi, eax */ esi = eax;
  /* 5125ec test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5125ee je 0x51261d */ if (zf) { goto L_51261d; }
  /* 5125f0 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5125f3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5125f5 and edx, 0xff7fffff */ { uint32_t a = edx, b = 0xff7fffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5125fb mov ecx, esi */ ecx = esi;
  /* 5125fd mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 512600 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x512603u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 512603 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512605 je 0x51261d */ if (zf) { goto L_51261d; }
  /* 512607 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 512609 mov ecx, esi */ ecx = esi;
  /* 51260b call dword ptr [edx + 0x284] */ { uint32_t t = LD32((uint32_t)(edx + 0x284u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x512611u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 512611 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 512613 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 512615 mov ecx, esi */ ecx = esi;
  /* 512617 call dword ptr [eax + 0x244] */ { uint32_t t = LD32((uint32_t)(eax + 0x244u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x51261du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_51261d:
  /* 51261d mov eax, dword ptr [0x95c890] */ eax = LD32((uint32_t)(0x95c890u));
  /* 512622 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 512623 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 512626 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512628 jl 0x5125e3 */ if ((sf!=of)) { BARRIER; goto L_5125e3; }
  /* 51262a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51262b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_51262c:
  /* 51262c mov dword ptr [0x95c890], 0 */ ST32((uint32_t)(0x95c890u), 0x0u);
  /* 512636 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 512637 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5125d0u); RC_RETCHK(ebp, 0x5125d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_512640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7791);
  /* 512640 lea eax, [ecx + 0x38] */ eax = (uint32_t)(ecx + 0x38u);
  /* 512643 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x512640u); RC_RETCHK(edx, 0x512640u); RC_RETCHK(ebx, 0x512640u); RC_RETCHK(ebp, 0x512640u); RC_RETCHK(esi, 0x512640u); RC_RETCHK(edi, 0x512640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7792);
  /* 512650 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512653 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 512657 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 512658 mov edx, eax */ edx = eax;
  /* 51265a mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 51265c mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 512660 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 512663 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 512666 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 51266a inc dword ptr [0x95c894] */ { uint32_t A = (uint32_t)(0x95c894u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 512670 mov ecx, dword ptr [ecx + 0x5c] */ ecx = LD32((uint32_t)(ecx + 0x5cu));
  /* 512673 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 512677 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 512678 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 512679 mov dword ptr [esp + 0xc], 0x888b8c */ ST32((uint32_t)(esp + 0xcu), 0x888b8cu);
  /* 512681 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 512686 mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 51268a call 0x5115e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7769)) { c->esp -= 4; ST32(c->esp, 0x51268fu); f_5115e0(c); RC_CHECKRET(0x51268fu, 0x5115e0u, 0x51268fu); } else rc_native(c, 0x5115e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 51268f mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 512693 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 512694 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512697 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x512650u); RC_RETCHK(ebp, 0x512650u); RC_RETCHK(esi, 0x512650u); RC_RETCHK(edi, 0x512650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5126a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7793);
  /* 5126a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5126a0u); RC_RETCHK(ecx, 0x5126a0u); RC_RETCHK(edx, 0x5126a0u); RC_RETCHK(ebx, 0x5126a0u); RC_RETCHK(ebp, 0x5126a0u); RC_RETCHK(esi, 0x5126a0u); RC_RETCHK(edi, 0x5126a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5126b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7794);
  /* 5126b0 lea eax, [ecx + 0x73] */ eax = (uint32_t)(ecx + 0x73u);
  /* 5126b3 and eax, 0xfffffffc */ { uint32_t a = eax, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5126b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5126b0u); RC_RETCHK(edx, 0x5126b0u); RC_RETCHK(ebx, 0x5126b0u); RC_RETCHK(ebp, 0x5126b0u); RC_RETCHK(esi, 0x5126b0u); RC_RETCHK(edi, 0x5126b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5126c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7795);
  /* 5126c0 lea eax, [ecx + 0x73] */ eax = (uint32_t)(ecx + 0x73u);
  /* 5126c3 and eax, 0xfffffffc */ { uint32_t a = eax, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5126c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5126c0u); RC_RETCHK(edx, 0x5126c0u); RC_RETCHK(ebx, 0x5126c0u); RC_RETCHK(ebp, 0x5126c0u); RC_RETCHK(esi, 0x5126c0u); RC_RETCHK(edi, 0x5126c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5126d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7796);
  /* 5126d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5126d4 mov edx, dword ptr [ecx + 0x5c] */ edx = LD32((uint32_t)(ecx + 0x5cu));
  /* 5126d7 add eax, 0x3f */ { uint32_t a = eax, b = 0x3fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5126da and eax, 0xffffffc0 */ { uint32_t a = eax, b = 0xffffffc0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5126dd add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5126df mov dword ptr [ecx + 0x5c], edx */ ST32((uint32_t)(ecx + 0x5cu), edx);
  /* 5126e2 add dword ptr [ecx + 0x6c], eax */ { uint32_t A = (uint32_t)(ecx + 0x6cu); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5126e5 mov edx, dword ptr [ecx + 0x20] */ edx = LD32((uint32_t)(ecx + 0x20u));
  /* 5126e8 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5126ea lea eax, [ecx + 0x73] */ eax = (uint32_t)(ecx + 0x73u);
  /* 5126ed and eax, 0xfffffffc */ { uint32_t a = eax, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5126f0 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 5126f3 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5126f7 mov dword ptr [ecx + 0x20], edx */ ST32((uint32_t)(ecx + 0x20u), edx);
  /* 5126fa mov edx, dword ptr [ecx + 0x60] */ edx = LD32((uint32_t)(ecx + 0x60u));
  /* 5126fd mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5126ff xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 512701 mov dword ptr [ecx + 0x60], eax */ ST32((uint32_t)(ecx + 0x60u), eax);
  /* 512704 mov dword ptr [ecx + 0x64], eax */ ST32((uint32_t)(ecx + 0x64u), eax);
  /* 512707 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x5126d0u); RC_RETCHK(ebx, 0x5126d0u); RC_RETCHK(ebp, 0x5126d0u); RC_RETCHK(esi, 0x5126d0u); RC_RETCHK(edi, 0x5126d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_512710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7797);
  /* 512710 mov eax, dword ptr [0x95c724] */ eax = LD32((uint32_t)(c->tls[1] + 0x0u));
  /* 512715 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x512710u); RC_RETCHK(edx, 0x512710u); RC_RETCHK(ebx, 0x512710u); RC_RETCHK(ebp, 0x512710u); RC_RETCHK(esi, 0x512710u); RC_RETCHK(edi, 0x512710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_512720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7798);
  /* 512720 mov eax, dword ptr [0x95c72c] */ eax = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 512725 mov dword ptr [0x95c730], eax */ ST32((uint32_t)(c->tls[1] + 0xcu), eax);
  /* 51272a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x512720u); RC_RETCHK(edx, 0x512720u); RC_RETCHK(ebx, 0x512720u); RC_RETCHK(ebp, 0x512720u); RC_RETCHK(esi, 0x512720u); RC_RETCHK(edi, 0x512720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_512730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7799);
  /* 512730 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 512734 mov ecx, dword ptr [0x95c72c] */ ecx = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 51273a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51273c jb 0x512750 */ if (cf) { goto L_512750; }
  /* 51273e mov edx, dword ptr [0x95c724] */ edx = LD32((uint32_t)(c->tls[1] + 0x0u));
  /* 512744 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 512746 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512748 jae 0x512750 */ if (!cf) { goto L_512750; }
  /* 51274a mov eax, 1 */ eax = 0x1u;
  /* 51274f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x512730u); RC_RETCHK(ebp, 0x512730u); RC_RETCHK(esi, 0x512730u); RC_RETCHK(edi, 0x512730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_512750:
  /* 512750 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 512752 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x512730u); RC_RETCHK(ebp, 0x512730u); RC_RETCHK(esi, 0x512730u); RC_RETCHK(edi, 0x512730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_512760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7800);
  /* 512760 mov ecx, dword ptr [0x95c724] */ ecx = LD32((uint32_t)(c->tls[1] + 0x0u));
  /* 512766 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 51276a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 51276c mov edx, dword ptr [0x95c728] */ edx = LD32((uint32_t)(c->tls[1] + 0x4u));
  /* 512772 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 512775 mov ecx, dword ptr [0x95c72c] */ ecx = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 51277b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 51277e mov edx, dword ptr [0x95c730] */ edx = LD32((uint32_t)(c->tls[1] + 0xcu));
  /* 512784 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 512787 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x512760u); RC_RETCHK(ebp, 0x512760u); RC_RETCHK(esi, 0x512760u); RC_RETCHK(edi, 0x512760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_512790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7801);
  /* 512790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 512794 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 512796 mov dword ptr [0x95c724], ecx */ ST32((uint32_t)(c->tls[1] + 0x0u), ecx);
  /* 51279c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 51279f mov dword ptr [0x95c728], edx */ ST32((uint32_t)(c->tls[1] + 0x4u), edx);
  /* 5127a5 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5127a8 mov dword ptr [0x95c72c], ecx */ ST32((uint32_t)(c->tls[1] + 0x8u), ecx);
  /* 5127ae mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 5127b1 mov dword ptr [0x95c730], eax */ ST32((uint32_t)(c->tls[1] + 0xcu), eax);
  /* 5127b6 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5127b8 jne 0x5127ca */ if (!zf) { goto L_5127ca; }
  /* 5127ba mov al, byte ptr [0x970d60] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(c->tls[2] + 0x0u))) & 0xffu) << 0);
  /* 5127bf test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5127c1 je 0x5127ca */ if (zf) { goto L_5127ca; }
  /* 5127c3 mov byte ptr [0x970d60], 0 */ ST8((uint32_t)(c->tls[2] + 0x0u), 0x0u);
L_5127ca:
  /* 5127ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x512790u); RC_RETCHK(ebp, 0x512790u); RC_RETCHK(esi, 0x512790u); RC_RETCHK(edi, 0x512790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5127d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7802);
  /* 5127d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5127d1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5127d2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5127d3 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5127d7 mov cl, byte ptr [esi + 1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x1u))) & 0xffu) << 0);
  /* 5127da xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5127dc xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5127de test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5127e0 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 5127e4 jbe 0x51283c */ if ((cf|zf)) { goto L_51283c; }
  /* 5127e6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5127e7 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 5127eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5127ec lea edi, [esi + 2] */ edi = (uint32_t)(esi + 0x2u);
  /* 5127ef nop  */ 
L_5127f0:
  /* 5127f0 movsx eax, word ptr [edi] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(edi)) & 0xffffffffu);
  /* 5127f3 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 5127f5 lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 5127f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5127f9 mov ecx, ebx */ ecx = ebx;
  /* 5127fb call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5127fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5127fd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5127ff je 0x512813 */ if (zf) { goto L_512813; }
  /* 512801 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512804 je 0x51282b */ if (zf) { goto L_51282b; }
  /* 512806 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512809 je 0x512835 */ if (zf) { goto L_512835; }
  /* 51280b mov dword ptr [esp + 0x10], 2 */ ST32((uint32_t)(esp + 0x10u), 0x2u);
L_512813:
  /* 512813 movzx eax, byte ptr [esi + 1] */ eax = (LD8((uint32_t)(esi + 0x1u)) & 0xffffffffu);
  /* 512817 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 512818 add edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 51281b cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51281d jl 0x5127f0 */ if ((sf!=of)) { BARRIER; goto L_5127f0; }
  /* 51281f mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 512823 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 512824 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 512825 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 512826 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 512827 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 512828 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x5127d0u); RC_RETCHK(esi, 0x5127d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_51282b:
  /* 51282b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51282c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51282d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51282e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 512830 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 512831 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 512832 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x5127d0u); RC_RETCHK(esi, 0x5127d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_512835:
  /* 512835 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 512836 mov eax, 3 */ eax = 0x3u;
  /* 51283b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_51283c:
  /* 51283c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51283d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 51283e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 51283f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x5127d0u); RC_RETCHK(esi, 0x5127d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_512850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7803);
  /* 512850 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x512850u); RC_RETCHK(ecx, 0x512850u); RC_RETCHK(edx, 0x512850u); RC_RETCHK(ebx, 0x512850u); RC_RETCHK(ebp, 0x512850u); RC_RETCHK(esi, 0x512850u); RC_RETCHK(edi, 0x512850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7804);
  /* 512860 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x512860u); RC_RETCHK(ecx, 0x512860u); RC_RETCHK(edx, 0x512860u); RC_RETCHK(ebx, 0x512860u); RC_RETCHK(ebp, 0x512860u); RC_RETCHK(esi, 0x512860u); RC_RETCHK(edi, 0x512860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7805);
  /* 512870 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 512872 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x512870u); RC_RETCHK(edx, 0x512870u); RC_RETCHK(ebx, 0x512870u); RC_RETCHK(ebp, 0x512870u); RC_RETCHK(esi, 0x512870u); RC_RETCHK(edi, 0x512870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512880(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7806);
  /* 512880 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 512881 movsx edx, word ptr [ecx + 4] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 512885 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 512888 movsx edx, word ptr [ecx + 2] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 51288c fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 51288f movsx ecx, word ptr [ecx] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(ecx)) & 0xffffffffu);
  /* 512892 fmul dword ptr [0x87e694] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e694u));
  /* 512898 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 51289b fild dword ptr [esp] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 51289e mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 5128a1 fmul dword ptr [0x87e694] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e694u));
  /* 5128a7 fild dword ptr [esp] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 5128aa fmul dword ptr [0x87e694] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x87e694u));
  /* 5128b0 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 5128b2 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 5128b5 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 5128b8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5128b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x512880u); RC_RETCHK(ebx, 0x512880u); RC_RETCHK(ebp, 0x512880u); RC_RETCHK(esi, 0x512880u); RC_RETCHK(edi, 0x512880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5128c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7807);
  /* 5128c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5128c1 movzx edx, word ptr [ecx + 4] */ edx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 5128c5 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 5128c8 movzx edx, word ptr [ecx + 2] */ edx = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 5128cc fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 5128cf movzx ecx, word ptr [ecx] */ ecx = (LD16((uint32_t)(ecx)) & 0xffffffffu);
  /* 5128d2 fmul dword ptr [0x888b98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b98u));
  /* 5128d8 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 5128db fild dword ptr [esp] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 5128de mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 5128e1 fmul dword ptr [0x888b98] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x888b98u));
  /* 5128e7 fild dword ptr [esp] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 5128ea fmul dword ptr [0x888b98] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x888b98u));
  /* 5128f0 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 5128f2 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 5128f5 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 5128f8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5128f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5128c0u); RC_RETCHK(ebx, 0x5128c0u); RC_RETCHK(ebp, 0x5128c0u); RC_RETCHK(esi, 0x5128c0u); RC_RETCHK(edi, 0x5128c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_512900(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7808);
  /* 512900 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 512901 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 512904 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 512907 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 51290a fmul dword ptr [0x888b98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b98u));
  /* 512910 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 512911 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x512900u); RC_RETCHK(ebx, 0x512900u); RC_RETCHK(ebp, 0x512900u); RC_RETCHK(esi, 0x512900u); RC_RETCHK(edi, 0x512900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_512920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7809);
  /* 512920 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x512920u); RC_RETCHK(ecx, 0x512920u); RC_RETCHK(edx, 0x512920u); RC_RETCHK(ebx, 0x512920u); RC_RETCHK(ebp, 0x512920u); RC_RETCHK(esi, 0x512920u); RC_RETCHK(edi, 0x512920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7810);
  /* 512930 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x512930u); RC_RETCHK(ecx, 0x512930u); RC_RETCHK(edx, 0x512930u); RC_RETCHK(ebx, 0x512930u); RC_RETCHK(ebp, 0x512930u); RC_RETCHK(esi, 0x512930u); RC_RETCHK(edi, 0x512930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7811);
  /* 512940 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x512940u); RC_RETCHK(ecx, 0x512940u); RC_RETCHK(edx, 0x512940u); RC_RETCHK(ebx, 0x512940u); RC_RETCHK(ebp, 0x512940u); RC_RETCHK(esi, 0x512940u); RC_RETCHK(edi, 0x512940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7812);
  /* 512950 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x512950u); RC_RETCHK(ecx, 0x512950u); RC_RETCHK(edx, 0x512950u); RC_RETCHK(ebx, 0x512950u); RC_RETCHK(ebp, 0x512950u); RC_RETCHK(esi, 0x512950u); RC_RETCHK(edi, 0x512950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7813);
  /* 512960 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x512960u); RC_RETCHK(ecx, 0x512960u); RC_RETCHK(edx, 0x512960u); RC_RETCHK(ebx, 0x512960u); RC_RETCHK(ebp, 0x512960u); RC_RETCHK(esi, 0x512960u); RC_RETCHK(edi, 0x512960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_512970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7814);
  /* 512970 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x512970u); RC_RETCHK(ecx, 0x512970u); RC_RETCHK(edx, 0x512970u); RC_RETCHK(ebx, 0x512970u); RC_RETCHK(ebp, 0x512970u); RC_RETCHK(esi, 0x512970u); RC_RETCHK(edi, 0x512970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_512980(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7815);
  /* 512980 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512983 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 512984 mov esi, ecx */ esi = ecx;
  /* 512986 movzx eax, byte ptr [esi] */ eax = (LD8((uint32_t)(esi)) & 0xffffffffu);
  /* 512989 and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51298e add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 512991 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512994 ja 0x512c3e */ if (!(cf|zf)) { goto L_512c3e; }
  /* 51299a jmp dword ptr [eax*4 + 0x512c48] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x512c48u)); switch (t) { case 0x5129a1u: goto L_5129a1; case 0x512a2bu: goto L_512a2b; case 0x512b42u: goto L_512b42; case 0x512ba6u: goto L_512ba6; default: break; } SYNC_OUT; rc_jmp(c, t, 0x51299au); return; }
L_5129a1:
  /* 5129a1 fld dword ptr [esi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 5129a4 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5129a8 fld st(0) */ s1 = (s0);
  /* 5129aa mov ecx, eax */ ecx = eax;
  /* 5129ac fmul dword ptr [esi + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 5129af fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5129b3 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5129b7 fld st(0) */ s1 = (s0);
  /* 5129b9 fmul dword ptr [esi + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 5129bc fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5129c0 fmul dword ptr [esi + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 5129c3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5129c5 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5129c9 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5129cc fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5129d0 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5129d4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5129d7 fld dword ptr [esi + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x40u)));
  /* 5129da fld st(0) */ s1 = (s0);
  /* 5129dc lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 5129df fmul dword ptr [esi + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 5129e2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5129e6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5129ea fld st(0) */ s1 = (s0);
  /* 5129ec fmul dword ptr [esi + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 5129ef fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5129f3 fmul dword ptr [esi + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 5129f6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5129f8 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5129fc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5129ff fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 512a03 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 512a07 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 512a0a fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 512a0d fld st(0) */ s1 = (s0);
  /* 512a0f fmul dword ptr [esi + 0x30] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 512a12 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 512a16 fld st(0) */ s1 = (s0);
  /* 512a18 fmul dword ptr [esi + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 512a1b fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 512a1f fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 512a22 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 512a26 jmp 0x512c27 */ goto L_512c27;
L_512a2b:
  /* 512a2b movzx edx, word ptr [esi + 0x28] */ edx = (LD16((uint32_t)(esi + 0x28u)) & 0xffffffffu);
  /* 512a2f mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 512a33 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 512a34 lea ecx, [esi + 0x16] */ ecx = (uint32_t)(esi + 0x16u);
  /* 512a37 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 512a3b lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 512a3f fmul dword ptr [0x888b98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b98u));
  /* 512a45 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 512a49 call 0x512880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7806)) { c->esp -= 4; ST32(c->esp, 0x512a4eu); f_512880(c); RC_CHECKRET(0x512a4eu, 0x512880u, 0x512a4eu); } else rc_native(c, 0x512880u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x512a49u); }
  /* 512a4e fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 512a52 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 512a54 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 512a58 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 512a5c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 512a60 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 512a64 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 512a67 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 512a6b mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 512a6f fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 512a73 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 512a76 mov eax, edi */ eax = edi;
  /* 512a78 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 512a7a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 512a7d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 512a81 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 512a85 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 512a88 movzx edx, word ptr [esi + 0x2a] */ edx = (LD16((uint32_t)(esi + 0x2au)) & 0xffffffffu);
  /* 512a8c mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 512a90 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 512a93 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 512a97 fild dword ptr [esp + 0x40] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x40u)));
  /* 512a9b fmul dword ptr [0x888b98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b98u));
  /* 512aa1 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 512aa5 call 0x512880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7806)) { c->esp -= 4; ST32(c->esp, 0x512aaau); f_512880(c); RC_CHECKRET(0x512aaau, 0x512880u, 0x512aaau); } else rc_native(c, 0x512880u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x512aa5u); }
  /* 512aaa fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 512aae fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 512ab0 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 512ab4 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 512ab8 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 512abc fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 512abf fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 512ac3 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 512ac7 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 512acb fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 512ace lea eax, [edi + 0xc] */ eax = (uint32_t)(edi + 0xcu);
  /* 512ad1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 512ad3 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 512ad6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 512ada mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 512ade mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 512ae1 movzx edx, word ptr [esi + 0x2c] */ edx = (LD16((uint32_t)(esi + 0x2cu)) & 0xffffffffu);
  /* 512ae5 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 512ae9 lea ecx, [esi + 0x22] */ ecx = (uint32_t)(esi + 0x22u);
  /* 512aec lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 512af0 fild dword ptr [esp + 0x40] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x40u)));
  /* 512af4 fmul dword ptr [0x888b98] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b98u));
  /* 512afa fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 512afe call 0x512880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7806)) { c->esp -= 4; ST32(c->esp, 0x512b03u); f_512880(c); RC_CHECKRET(0x512b03u, 0x512880u, 0x512b03u); } else rc_native(c, 0x512880u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x512afeu); }
  /* 512b03 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 512b07 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 512b09 add edi, 0x18 */ { uint32_t a = edi, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 512b0c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 512b10 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 512b14 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 512b17 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 512b1b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 512b1f fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 512b23 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 512b26 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 512b2a mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 512b2c mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 512b2f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 512b33 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 512b37 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 512b3a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 512b3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 512b3c add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512b3f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x512980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_512b42:
  /* 512b42 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 512b45 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 512b49 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 512b4d mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 512b51 mov ecx, eax */ ecx = eax;
  /* 512b53 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 512b55 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 512b5d mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 512b61 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 512b64 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 512b6c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 512b70 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 512b73 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 512b76 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 512b7a mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 512b82 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 512b86 lea edx, [eax + 0xc] */ edx = (uint32_t)(eax + 0xcu);
  /* 512b89 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 512b8b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 512b8f mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 512b92 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 512b9a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 512b9e mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 512ba1 mov edx, dword ptr [esi + 0x20] */ edx = LD32((uint32_t)(esi + 0x20u));
  /* 512ba4 jmp 0x512c13 */ goto L_512c13;
L_512ba6:
  /* 512ba6 lea ecx, [esi + 0x16] */ ecx = (uint32_t)(esi + 0x16u);
  /* 512ba9 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 512bad call 0x5128c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7807)) { c->esp -= 4; ST32(c->esp, 0x512bb2u); f_5128c0(c); RC_CHECKRET(0x512bb2u, 0x5128c0u, 0x512bb2u); } else rc_native(c, 0x5128c0u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x512badu); }
  /* 512bb2 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 512bb6 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 512bba mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 512bbe mov ecx, eax */ ecx = eax;
  /* 512bc0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 512bc2 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 512bca mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 512bce mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 512bd1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 512bd9 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 512bdd mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 512be0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 512be4 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 512be8 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 512bf0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 512bf4 lea edx, [eax + 0xc] */ edx = (uint32_t)(eax + 0xcu);
  /* 512bf7 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 512bf9 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 512bfd mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 512c00 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 512c08 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 512c0c mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 512c0f mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
L_512c13:
  /* 512c13 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 512c1b mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 512c23 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
L_512c27:
  /* 512c27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 512c2b mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 512c2f add eax, 0x18 */ { uint32_t a = eax, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 512c32 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 512c34 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 512c38 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 512c3b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_512c3e:
  /* 512c3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 512c3f add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512c42 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x512980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_512c60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7816);
  /* 512c60 sub esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 512c63 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 512c67 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 512c6b fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 512c6d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 512c6e mov ebx, dword ptr [esp + 0x48] */ ebx = LD32((uint32_t)(esp + 0x48u));
  /* 512c72 fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 512c74 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 512c75 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 512c78 lea ebp, [ecx + 8] */ ebp = (uint32_t)(ecx + 0x8u);
  /* 512c7b fsub dword ptr [ebx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 512c7e mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 512c81 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 512c84 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 512c86 fsub dword ptr [ebx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 512c89 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 512c8d fld dword ptr [ebp] */ s3 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 512c90 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 512c93 fld dword ptr [ecx + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 512c96 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 512c97 fld st(2) */ s5 = (s2);
  /* 512c99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 512c9a fmul dword ptr [ebp] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(ebp));
  /* 512c9d fld st(4) */ s6 = (s1);
  /* 512c9f fmul dword ptr [ecx + 4] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 512ca2 faddp st(1) */ s5 = s5 + s6; ;
  /* 512ca4 fld st(5) */ s6 = (s0);
  /* 512ca6 fmul dword ptr [ecx] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 512ca8 faddp st(1) */ s5 = s5 + s6; ;
  /* 512caa fld dword ptr [esp + 0x58] */ s6 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 512cae fmul dword ptr [esp + 0x58] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 512cb2 mov dword ptr [esp + 0x58], edx */ ST32((uint32_t)(esp + 0x58u), edx);
  /* 512cb6 fld st(2) */ s7 = (s4);
  /* 512cb8 fmul st(3) */ s7 = s7 * s4;
  /* 512cba faddp st(1) */ s6 = s6 + s7; ;
  /* 512cbc fld st(3) */ s7 = (s3);
  /* 512cbe fmul st(4) */ s7 = s7 * s3;
  /* 512cc0 faddp st(1) */ s6 = s6 + s7; ;
  /* 512cc2 fdivp st(1) */ s5 = s5 / s6; ;
  /* 512cc4 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s5); ;
  /* 512cc8 fstp st(0) */ s4 = s4; ;
  /* 512cca fstp st(0) */ s3 = s3; ;
  /* 512ccc fld dword ptr [ecx + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 512ccf fld dword ptr [ecx + 0x10] */ s4 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 512cd2 fld st(2) */ s5 = (s2);
  /* 512cd4 fmul dword ptr [ecx + 0x14] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 512cd7 fld st(4) */ s6 = (s1);
  /* 512cd9 fmul dword ptr [ecx + 0x10] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 512cdc faddp st(1) */ s5 = s5 + s6; ;
  /* 512cde fld st(5) */ s6 = (s0);
  /* 512ce0 fmul dword ptr [ecx + 0xc] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 512ce3 faddp st(1) */ s5 = s5 + s6; ;
  /* 512ce5 fld st(1) */ s6 = (s4);
  /* 512ce7 fmul st(2) */ s6 = s6 * s4;
  /* 512ce9 fld st(3) */ s7 = (s3);
  /* 512ceb fmul st(4) */ s7 = s7 * s3;
  /* 512ced faddp st(1) */ s6 = s6 + s7; ;
  /* 512cef fld dword ptr [esp + 0x58] */ s7 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 512cf3 fmul dword ptr [esp + 0x58] */ s7 = s7 * (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 512cf7 mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 512cfb faddp st(1) */ s6 = s6 + s7; ;
  /* 512cfd fdivp st(1) */ s5 = s5 / s6; ;
  /* 512cff fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s5); ;
  /* 512d03 fstp st(0) */ s4 = s4; ;
  /* 512d05 fstp st(0) */ s3 = s3; ;
  /* 512d07 fld dword ptr [ecx + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 512d0a fld dword ptr [ecx + 0x1c] */ s4 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 512d0d fxch st(2) */ { f80 t = s4; s4 = s2; s2 = t; }
  /* 512d0f fmul dword ptr [ecx + 0x20] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 512d12 fxch st(3) */ { f80 t = s4; s4 = s1; s1 = t; }
  /* 512d14 fmul dword ptr [ecx + 0x1c] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 512d17 faddp st(3) */ s1 = s1 + s4; ;
  /* 512d19 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 512d1b fmul dword ptr [ecx + 0x18] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 512d1e faddp st(2) */ s1 = s1 + s3; ;
  /* 512d20 fld st(0) */ s3 = (s2);
  /* 512d22 fmul st(1) */ s3 = s3 * s2;
  /* 512d24 fld st(3) */ s4 = (s0);
  /* 512d26 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 512d28 fmul st(4) */ s4 = s4 * s0;
  /* 512d2a mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 512d2f mov byte ptr [esp + 0x55], 0 */ ST8((uint32_t)(esp + 0x55u), 0x0u);
  /* 512d34 mov byte ptr [esp + 0x56], 0 */ ST8((uint32_t)(esp + 0x56u), 0x0u);
  /* 512d39 faddp st(1) */ s3 = s3 + s4; ;
  /* 512d3b mov dword ptr [esp + 0x1c], 0xbf800000 */ ST32((uint32_t)(esp + 0x1cu), 0xbf800000u);
  /* 512d43 fld dword ptr [esp + 0x58] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 512d47 mov dword ptr [esp + 0x20], 0xbf800000 */ ST32((uint32_t)(esp + 0x20u), 0xbf800000u);
  /* 512d4f fmul dword ptr [esp + 0x58] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 512d53 mov dword ptr [esp + 0x24], 0xbf800000 */ ST32((uint32_t)(esp + 0x24u), 0xbf800000u);
  /* 512d5b xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 512d5d mov esi, ebp */ esi = ebp;
  /* 512d5f faddp st(1) */ s3 = s3 + s4; ;
  /* 512d61 fdivp st(2) */ s1 = s1 / s3; ;
  /* 512d63 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 512d65 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 512d69 fstp st(0) */ s1 = s1; ;
  /* 512d6b fstp st(0) */ s0 = s0; ;
  /* 512d6d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_512d73:
  /* 512d73 fld dword ptr [esp + edx*4 + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + edx*4 + 0x28u)));
  /* 512d77 fcom dword ptr [0x86f840] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 512d7d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 512d7f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512d82 jne 0x512dc3 */ if (!zf) { goto L_512dc3; }
  /* 512d84 fsub dword ptr [0x86f840] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 512d8a mov dword ptr [esp + edx*4 + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + edx*4 + 0x10u), 0x3f800000u);
  /* 512d92 fld st(0) */ s2 = (s1);
  /* 512d94 fmul dword ptr [esi - 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0xfffffff8u));
  /* 512d97 fld st(1) */ s3 = (s1);
  /* 512d99 fmul dword ptr [esi - 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0xfffffffcu));
  /* 512d9c fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 512d9e fmul dword ptr [esi] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi));
  /* 512da0 fld st(0) */ s4 = (s3);
  /* 512da2 fmul st(1) */ s4 = s4 * s3;
  /* 512da4 fld st(3) */ s5 = (s1);
  /* 512da6 fmul st(4) */ s5 = s5 * s1;
  /* 512da8 faddp st(1) */ s4 = s4 + s5; ;
  /* 512daa fld st(2) */ s5 = (s2);
  /* 512dac fmul st(3) */ s5 = s5 * s2;
  /* 512dae faddp st(1) */ s4 = s4 + s5; ;
  /* 512db0 fxch st(3) */ { f80 t = s4; s4 = s1; s1 = t; }
  /* 512db2 fstp st(1) */ s3 = s4; ;
  /* 512db4 fstp st(0) */ s3 = s3; ;
  /* 512db6 fstp st(0) */ s2 = s2; ;
  /* 512db8 fst dword ptr [esp + edx*4 + 0x1c] */ STF32((uint32_t)(esp + edx*4 + 0x1cu), s1);
  /* 512dbc faddp st(1) */ s0 = s0 + s1; ;
  /* 512dbe jmp 0x512e67 */ goto L_512e67;
L_512dc3:
  /* 512dc3 fcom dword ptr [0x871934] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 512dc9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 512dcb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512dce jp 0x512e0c */ if (pf) { goto L_512e0c; }
  /* 512dd0 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 512dd6 mov dword ptr [esp + edx*4 + 0x10], 0xbf800000 */ ST32((uint32_t)(esp + edx*4 + 0x10u), 0xbf800000u);
  /* 512dde fld st(0) */ s2 = (s1);
  /* 512de0 fmul dword ptr [esi - 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0xfffffff8u));
  /* 512de3 fld st(1) */ s3 = (s1);
  /* 512de5 fmul dword ptr [esi - 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0xfffffffcu));
  /* 512de8 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 512dea fmul dword ptr [esi] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi));
  /* 512dec fld st(0) */ s4 = (s3);
  /* 512dee fmul st(1) */ s4 = s4 * s3;
  /* 512df0 fld st(3) */ s5 = (s1);
  /* 512df2 fmul st(4) */ s5 = s5 * s1;
  /* 512df4 faddp st(1) */ s4 = s4 + s5; ;
  /* 512df6 fld st(2) */ s5 = (s2);
  /* 512df8 fmul st(3) */ s5 = s5 * s2;
  /* 512dfa faddp st(1) */ s4 = s4 + s5; ;
  /* 512dfc fxch st(3) */ { f80 t = s4; s4 = s1; s1 = t; }
  /* 512dfe fstp st(1) */ s3 = s4; ;
  /* 512e00 fstp st(0) */ s3 = s3; ;
  /* 512e02 fstp st(0) */ s2 = s2; ;
  /* 512e04 fst dword ptr [esp + edx*4 + 0x1c] */ STF32((uint32_t)(esp + edx*4 + 0x1cu), s1);
  /* 512e08 faddp st(1) */ s0 = s0 + s1; ;
  /* 512e0a jmp 0x512e67 */ goto L_512e67;
L_512e0c:
  /* 512e0c fstp st(0) */ s1 = s1; ;
  /* 512e0e fld dword ptr [esp + edx*4 + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + edx*4 + 0x28u)));
  /* 512e12 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 512e18 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 512e1a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512e1d jp 0x512e27 */ if (pf) { goto L_512e27; }
  /* 512e1f fld dword ptr [0x871934] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 512e25 jmp 0x512e2d */ goto L_512e2d;
L_512e27:
  /* 512e27 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_512e2d:
  /* 512e2d fsub dword ptr [esp + edx*4 + 0x28] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + edx*4 + 0x28u));
  /* 512e31 mov eax, dword ptr [esp + edx*4 + 0x28] */ eax = LD32((uint32_t)(esp + edx*4 + 0x28u));
  /* 512e35 mov dword ptr [esp + edx*4 + 0x10], eax */ ST32((uint32_t)(esp + edx*4 + 0x10u), eax);
  /* 512e39 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 512e3a fld st(0) */ s2 = (s1);
  /* 512e3c fmul dword ptr [esi - 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0xfffffff8u));
  /* 512e3f mov byte ptr [esp + edx + 0x54], 1 */ ST8((uint32_t)(esp + edx + 0x54u), 0x1u);
  /* 512e44 fld st(1) */ s3 = (s1);
  /* 512e46 fmul dword ptr [esi - 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0xfffffffcu));
  /* 512e49 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 512e4b fmul dword ptr [esi] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi));
  /* 512e4d fld st(0) */ s4 = (s3);
  /* 512e4f fmul st(1) */ s4 = s4 * s3;
  /* 512e51 fld st(3) */ s5 = (s1);
  /* 512e53 fmul st(4) */ s5 = s5 * s1;
  /* 512e55 faddp st(1) */ s4 = s4 + s5; ;
  /* 512e57 fld st(2) */ s5 = (s2);
  /* 512e59 fmul st(3) */ s5 = s5 * s2;
  /* 512e5b faddp st(1) */ s4 = s4 + s5; ;
  /* 512e5d fstp dword ptr [esp + edx*4 + 0x1c] */ STF32((uint32_t)(esp + edx*4 + 0x1cu), s4); ;
  /* 512e61 fstp st(0) */ s3 = s3; ;
  /* 512e63 fstp st(1) */ s1 = s2; ;
  /* 512e65 fstp st(0) */ s1 = s1; ;
L_512e67:
  /* 512e67 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 512e68 add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 512e6b cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512e6e jl 0x512d73 */ if ((sf!=of)) { BARRIER; goto L_512d73; }
  /* 512e74 fld dword ptr [esp + 0x5c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 512e78 fmul dword ptr [esp + 0x5c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 512e7c fld st(1) */ s2 = (s0);
  /* 512e7e fcompp  */ FCMP(s2, s1); ; ;
  /* 512e80 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 512e82 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512e85 jnp 0x512e91 */ if (!pf) { goto L_512e91; }
  /* 512e87 cmp edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512e8a mov byte ptr [esp + 0x58], 0 */ ST8((uint32_t)(esp + 0x58u), 0x0u);
  /* 512e8f jne 0x512e96 */ if (!zf) { goto L_512e96; }
L_512e91:
  /* 512e91 mov byte ptr [esp + 0x58], 1 */ ST8((uint32_t)(esp + 0x58u), 0x1u);
L_512e96:
  /* 512e96 mov esi, dword ptr [esp + 0x60] */ esi = LD32((uint32_t)(esp + 0x60u));
  /* 512e9a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512e9c je 0x5130e4 */ if (zf) { goto L_5130e4; }
  /* 512ea2 cmp edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512ea5 jne 0x512f03 */ if (!zf) { goto L_512f03; }
  /* 512ea7 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 512eab xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 512ead fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 512eb1 fcomp dword ptr [esp + 0x1c] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 512eb5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 512eb7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512eba jp 0x512ec7 */ if (pf) { goto L_512ec7; }
  /* 512ebc fstp st(0) */ s1 = s1; ;
  /* 512ebe mov edx, 1 */ edx = 0x1u;
  /* 512ec3 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
L_512ec7:
  /* 512ec7 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 512ecb fcomp st(1) */ FCMP(s2, s1); ;
  /* 512ecd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 512ecf fstp st(0) */ s1 = s1; ;
  /* 512ed1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512ed4 jp 0x512edb */ if (pf) { goto L_512edb; }
  /* 512ed6 mov edx, 2 */ edx = 0x2u;
L_512edb:
  /* 512edb fld dword ptr [esp + edx*4 + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + edx*4 + 0x28u)));
  /* 512edf mov byte ptr [esp + edx + 0x54], 0 */ ST8((uint32_t)(esp + edx + 0x54u), 0x0u);
  /* 512ee4 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 512eea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 512eec test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512eef jp 0x512efb */ if (pf) { goto L_512efb; }
  /* 512ef1 mov dword ptr [esp + edx*4 + 0x10], 0xbf800000 */ ST32((uint32_t)(esp + edx*4 + 0x10u), 0xbf800000u);
  /* 512ef9 jmp 0x512f03 */ goto L_512f03;
L_512efb:
  /* 512efb mov dword ptr [esp + edx*4 + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + edx*4 + 0x10u), 0x3f800000u);
L_512f03:
  /* 512f03 mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 512f07 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 512f09 je 0x513018 */ if (zf) { goto L_513018; }
  /* 512f0f mov edi, dword ptr [0x95c968] */ edi = LD32((uint32_t)(0x95c968u));
  /* 512f15 mov eax, edx */ eax = edx;
  /* 512f17 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 512f19 mov edi, dword ptr [0x95c96c] */ edi = LD32((uint32_t)(0x95c96cu));
  /* 512f1f mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 512f22 mov edi, dword ptr [0x95c970] */ edi = LD32((uint32_t)(0x95c970u));
  /* 512f28 mov dword ptr [eax + 8], edi */ ST32((uint32_t)(eax + 0x8u), edi);
  /* 512f2b mov al, byte ptr [esp + 0x54] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x54u))) & 0xffu) << 0);
  /* 512f2f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512f31 jne 0x512f61 */ if (!zf) { goto L_512f61; }
  /* 512f33 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 512f37 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 512f39 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 512f3d fmul dword ptr [ecx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 512f40 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 512f44 fmul dword ptr [ebp] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ebp));
  /* 512f47 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 512f4b fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 512f4d fadd dword ptr [edx] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(edx));
  /* 512f4f fstp dword ptr [edx] */ STF32((uint32_t)(edx), s2); ;
  /* 512f51 fadd dword ptr [edx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 512f54 fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 512f57 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 512f5b fadd dword ptr [edx + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 512f5e fstp dword ptr [edx + 8] */ STF32((uint32_t)(edx + 0x8u), s1); ;
L_512f61:
  /* 512f61 mov al, byte ptr [esp + 0x55] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x55u))) & 0xffu) << 0);
  /* 512f65 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512f67 jne 0x512f98 */ if (!zf) { goto L_512f98; }
  /* 512f69 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 512f6d fmul dword ptr [ecx + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 512f70 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 512f74 fmul dword ptr [ecx + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 512f77 fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 512f7b fmul dword ptr [ecx + 0x14] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 512f7e fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 512f82 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 512f84 fadd dword ptr [edx] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(edx));
  /* 512f86 fstp dword ptr [edx] */ STF32((uint32_t)(edx), s2); ;
  /* 512f88 fadd dword ptr [edx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 512f8b fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 512f8e fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 512f92 fadd dword ptr [edx + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 512f95 fstp dword ptr [edx + 8] */ STF32((uint32_t)(edx + 0x8u), s1); ;
L_512f98:
  /* 512f98 mov al, byte ptr [esp + 0x56] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x56u))) & 0xffu) << 0);
  /* 512f9c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512f9e jne 0x512fcf */ if (!zf) { goto L_512fcf; }
  /* 512fa0 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 512fa4 fmul dword ptr [ecx + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 512fa7 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 512fab fmul dword ptr [ecx + 0x1c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 512fae fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 512fb2 fmul dword ptr [ecx + 0x20] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 512fb5 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 512fb9 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 512fbb fadd dword ptr [edx] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(edx));
  /* 512fbd fstp dword ptr [edx] */ STF32((uint32_t)(edx), s2); ;
  /* 512fbf fadd dword ptr [edx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 512fc2 fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 512fc5 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 512fc9 fadd dword ptr [edx + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 512fcc fstp dword ptr [edx + 8] */ STF32((uint32_t)(edx + 0x8u), s1); ;
L_512fcf:
  /* 512fcf fld dword ptr [edx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 512fd2 fld dword ptr [edx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 512fd5 fld dword ptr [edx] */ s3 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 512fd7 fld st(2) */ s4 = (s1);
  /* 512fd9 fmulp st(3) */ s1 = s1 * s4; ;
  /* 512fdb fld st(1) */ s4 = (s2);
  /* 512fdd fmul st(2) */ s4 = s4 * s2;
  /* 512fdf faddp st(3) */ s1 = s1 + s4; ;
  /* 512fe1 fld st(0) */ s4 = (s3);
  /* 512fe3 fmul st(1) */ s4 = s4 * s3;
  /* 512fe5 faddp st(3) */ s1 = s1 + s4; ;
  /* 512fe7 fstp st(0) */ s3 = s3; ;
  /* 512fe9 fstp st(0) */ s2 = s2; ;
  /* 512feb fcom dword ptr [0x86f854] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 512ff1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 512ff3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 512ff6 jne 0x513016 */ if (!zf) { goto L_513016; }
  /* 512ff8 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 512ffa fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 513000 fld st(0) */ s2 = (s1);
  /* 513002 fmul dword ptr [edx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx));
  /* 513004 fstp dword ptr [edx] */ STF32((uint32_t)(edx), s2); ;
  /* 513006 fld st(0) */ s2 = (s1);
  /* 513008 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 51300b fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s2); ;
  /* 51300e fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 513011 fstp dword ptr [edx + 8] */ STF32((uint32_t)(edx + 0x8u), s1); ;
  /* 513014 jmp 0x513018 */ goto L_513018;
L_513016:
  /* 513016 fstp st(0) */ s1 = s1; ;
L_513018:
  /* 513018 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 51301c fmul dword ptr [ecx + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 51301f fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 513023 fmul dword ptr [ecx + 0x1c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 513026 fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 51302a fmul dword ptr [ecx + 0x20] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 51302d fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 513031 fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 513035 fmul dword ptr [ecx + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 513038 fld dword ptr [esp + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 51303c fmul dword ptr [ecx + 0x10] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 51303f fld dword ptr [esp + 0x14] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 513043 fmul dword ptr [ecx + 0x14] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 513046 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s5); ;
  /* 51304a fld dword ptr [esp + 0x10] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 51304e fmul dword ptr [ecx] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 513050 fld dword ptr [esp + 0x10] */ s6 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 513054 fmul dword ptr [ecx + 4] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 513057 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s6); ;
  /* 51305b fld dword ptr [esp + 0x10] */ s6 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 51305f fmul dword ptr [ebp] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(ebp));
  /* 513062 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s6); ;
  /* 513066 fadd st(2) */ s5 = s5 + s3;
  /* 513068 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s5); ;
  /* 51306c fld dword ptr [esp + 0x2c] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 513070 fadd st(1) */ s5 = s5 + s4;
  /* 513072 fstp st(2) */ s3 = s5; ;
  /* 513074 fstp st(0) */ s4 = s4; ;
  /* 513076 fld dword ptr [esp + 0x30] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 51307a fadd dword ptr [esp + 0x3c] */ s4 = s4 + (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 51307e fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s4); ;
  /* 513082 fld dword ptr [esp + 0x1c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 513086 fadd st(3) */ s4 = s4 + s1;
  /* 513088 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s4); ;
  /* 51308c fadd st(1) */ s3 = s3 + s2;
  /* 51308e fstp st(2) */ s1 = s3; ;
  /* 513090 fstp st(0) */ s2 = s2; ;
  /* 513092 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 513096 fadd dword ptr [esp + 0x48] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 51309a fld dword ptr [esp + 0x34] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 51309e fadd dword ptr [ebx] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(ebx));
  /* 5130a0 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s3); ;
  /* 5130a4 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5130a8 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5130aa fadd dword ptr [ebx + 4] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 5130ad fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 5130b1 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5130b5 fadd dword ptr [ebx + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 5130b8 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5130ba mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 5130bd fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 5130c1 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 5130c5 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5130c8 mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 5130cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5130ce je 0x5130e4 */ if (zf) { goto L_5130e4; }
  /* 5130d0 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 5130d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5130d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5130d4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5130d5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5130d6 fsub dword ptr [esp + 0x4c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 5130da fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 5130dc mov al, byte ptr [esp + 0x48] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x48u))) & 0xffu) << 0);
  /* 5130e0 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5130e3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x512c60u); RC_RETCHK(ebp, 0x512c60u); RC_RETCHK(esi, 0x512c60u); RC_RETCHK(edi, 0x512c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5130e4:
  /* 5130e4 mov al, byte ptr [esp + 0x58] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x58u))) & 0xffu) << 0);
  /* 5130e8 fstp st(0) */ s0 = s0; ;
  /* 5130ea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5130eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5130ec pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5130ed pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5130ee add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5130f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x512c60u); RC_RETCHK(ebp, 0x512c60u); RC_RETCHK(esi, 0x512c60u); RC_RETCHK(edi, 0x512c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_513100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7817);
  /* 513100 sub esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513103 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 513104 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 513108 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513109 mov esi, ecx */ esi = ecx;
  /* 51310b call 0x512980 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7815)) { c->esp -= 4; ST32(c->esp, 0x513110u); f_512980(c); RC_CHECKRET(0x513110u, 0x512980u, 0x513110u); } else rc_native(c, 0x512980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x51310bu); }
  /* 513110 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 513114 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 513117 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 51311b fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 51311f mov ecx, eax */ ecx = eax;
  /* 513121 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 513124 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 513128 fadd dword ptr [esi + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 51312b fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 51312f fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 513133 fadd st(2) */ s2 = s2 + s0;
  /* 513135 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 513139 fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 51313d fadd st(1) */ s2 = s2 + s1;
  /* 51313f fstp st(2) */ s0 = s2; ;
  /* 513141 fstp st(0) */ s1 = s1; ;
  /* 513143 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 513147 fadd dword ptr [esp + 0xc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 51314b fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 51314f fadd dword ptr [esp + 0x10] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 513153 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 513157 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 51315b fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 51315f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 513161 fadd st(2) */ s2 = s2 + s0;
  /* 513163 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 513167 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51316b fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 51316f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 513172 fadd st(1) */ s2 = s2 + s1;
  /* 513174 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 513178 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 51317c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 51317f fstp st(0) */ s1 = s1; ;
  /* 513181 lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 513184 fstp st(0) */ s0 = s0; ;
  /* 513186 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 51318a fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 51318d fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 513191 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 513194 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 513198 fadd dword ptr [esi + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 51319b fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 51319f fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5131a3 fadd st(2) */ s2 = s2 + s0;
  /* 5131a5 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5131a9 fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 5131ad fadd st(1) */ s2 = s2 + s1;
  /* 5131af fstp st(2) */ s0 = s2; ;
  /* 5131b1 fstp st(0) */ s1 = s1; ;
  /* 5131b3 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 5131b7 fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 5131bb fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5131bf fsub dword ptr [esp + 0x34] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5131c3 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5131c7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5131cb fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5131cd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5131cf fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5131d3 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5131d7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5131db mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5131de fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 5131e2 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5131e6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5131ea mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5131ed fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5131f0 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5131f4 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5131f7 fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5131fb fld dword ptr [esi + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 5131fe fsub dword ptr [esp + 0x24] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 513202 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 513206 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 51320a fadd st(2) */ s2 = s2 + s0;
  /* 51320c fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 513210 fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 513214 lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 513217 fadd st(1) */ s2 = s2 + s1;
  /* 513219 fstp st(2) */ s0 = s2; ;
  /* 51321b fstp st(0) */ s1 = s1; ;
  /* 51321d fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 513221 fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 513225 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 513229 fsub dword ptr [esp + 0x34] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 51322d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 513231 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 513235 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 513237 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 513239 fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 51323d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 513241 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 513245 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 513248 fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 51324c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 513250 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 513254 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 513257 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 51325a fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 51325e lea ecx, [eax + 0x24] */ ecx = (uint32_t)(eax + 0x24u);
  /* 513261 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 513264 fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 513268 fld dword ptr [esi + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 51326b fsub dword ptr [esp + 0x24] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 51326f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 513273 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 513277 fadd st(2) */ s2 = s2 + s0;
  /* 513279 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 51327d fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 513281 fadd st(1) */ s2 = s2 + s1;
  /* 513283 fstp st(2) */ s0 = s2; ;
  /* 513285 fstp st(0) */ s1 = s1; ;
  /* 513287 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 51328b fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 51328f fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 513293 fadd dword ptr [esp + 4] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 513297 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 51329b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 51329f fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5132a3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5132a5 fadd st(2) */ s2 = s2 + s0;
  /* 5132a7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 5132ab mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5132af fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 5132b3 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5132b6 fadd st(1) */ s2 = s2 + s1;
  /* 5132b8 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 5132bc mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5132c0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5132c3 fstp st(0) */ s1 = s1; ;
  /* 5132c5 lea ecx, [eax + 0x30] */ ecx = (uint32_t)(eax + 0x30u);
  /* 5132c8 fstp st(0) */ s0 = s0; ;
  /* 5132ca fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5132ce fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5132d1 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5132d5 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5132d8 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5132dc fadd dword ptr [esi + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 5132df fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 5132e3 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5132e5 fsub dword ptr [esp + 0x28] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5132e9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5132ed fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5132f1 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5132f5 fsub dword ptr [esp + 0x30] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 5132f9 fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 5132fd fadd dword ptr [esp + 4] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 513301 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 513305 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 513309 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 51330d fadd st(2) */ s2 = s2 + s0;
  /* 51330f fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 513313 fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 513317 fadd st(1) */ s2 = s2 + s1;
  /* 513319 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 51331d fstp st(0) */ s1 = s1; ;
  /* 51331f fstp st(0) */ s0 = s0; ;
  /* 513321 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 513325 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 513327 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51332b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 51332e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 513332 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 513335 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 513338 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 51333c lea ecx, [eax + 0x3c] */ ecx = (uint32_t)(eax + 0x3cu);
  /* 51333f fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 513342 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 513346 fadd dword ptr [esi + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 513349 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 51334d fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 51334f fsub dword ptr [esp + 0x28] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 513353 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 513357 fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 51335b fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 51335f fsub dword ptr [esp + 0x30] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 513363 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 513367 fsub dword ptr [esp + 0x34] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 51336b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 51336f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 513373 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 513375 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 513377 fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 51337b fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 51337f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 513383 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 513386 fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 51338a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 51338e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 513392 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 513395 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 513398 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 51339c lea ecx, [eax + 0x48] */ ecx = (uint32_t)(eax + 0x48u);
  /* 51339f fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5133a2 fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5133a6 fld dword ptr [esi + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 5133a9 fsub dword ptr [esp + 0x24] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5133ad fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 5133b1 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5133b3 fsub dword ptr [esp + 0x28] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5133b7 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5133bb fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5133bf fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5133c3 fsub dword ptr [esp + 0x30] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 5133c7 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5133cb fsub dword ptr [esp + 0x34] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5133cf fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5133d3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5133d7 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5133d9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5133db fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5133df fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5133e3 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5133e7 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5133ea fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 5133ee fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5133f2 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5133f6 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5133f9 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5133fc fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 513400 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 513403 fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 513407 fld dword ptr [esi + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 51340a fsub dword ptr [esp + 0x24] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 51340e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 513412 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 513414 fsub dword ptr [esp + 0x28] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 513418 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 51341c fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 513420 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 513424 fsub dword ptr [esp + 0x30] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 513428 fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 51342c fadd dword ptr [esp + 4] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 513430 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 513434 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 513438 fadd st(2) */ s2 = s2 + s0;
  /* 51343a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 51343e fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 513442 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 513446 fadd st(1) */ s2 = s2 + s1;
  /* 513448 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51344c add eax, 0x54 */ { uint32_t a = eax, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51344f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 513453 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 513455 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 513459 fstp st(0) */ s1 = s1; ;
  /* 51345b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 51345e fstp st(0) */ s0 = s0; ;
  /* 513460 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 513463 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 513464 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513467 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x513100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_513470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7818);
  /* 513470 movsx eax, byte ptr [ecx + 3] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x3u)) & 0xffffffffu);
  /* 513474 movsx edx, byte ptr [ecx + 2] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 513478 movsx ecx, byte ptr [ecx + 1] */ ecx = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x1u)) & 0xffffffffu);
  /* 51347c shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 51347f or eax, edx */ { uint32_t a = eax, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513481 shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 513484 or eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513486 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x513470u); RC_RETCHK(ebp, 0x513470u); RC_RETCHK(esi, 0x513470u); RC_RETCHK(edi, 0x513470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_513490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7819);
  /* 513490 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 513494 mov edx, eax */ edx = eax;
  /* 513496 mov byte ptr [ecx + 1], al */ ST8((uint32_t)(ecx + 0x1u), (eax & 0xffu));
  /* 513499 shr edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 51349c shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 51349f mov byte ptr [ecx + 2], dl */ ST8((uint32_t)(ecx + 0x2u), (edx & 0xffu));
  /* 5134a2 mov byte ptr [ecx + 3], al */ ST8((uint32_t)(ecx + 0x3u), (eax & 0xffu));
  /* 5134a5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x513490u); RC_RETCHK(ebx, 0x513490u); RC_RETCHK(ebp, 0x513490u); RC_RETCHK(esi, 0x513490u); RC_RETCHK(edi, 0x513490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_5134b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7820);
  /* 5134b0 mov eax, ecx */ eax = ecx;
  /* 5134b2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5134b6 mov edx, ecx */ edx = ecx;
  /* 5134b8 shl cl, 2 */ { uint32_t a = (ecx & 0xffu), n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffu); cf = n <= 8 ? (a >> (8 - n)) & 1 : 0; of = ((r >> 7) & 1) ^ cf; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 5134bb not cl */ { uint32_t a = (ecx & 0xffu), r; r = ~a & 0xffu; ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5134bd shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5134bf movsx eax, byte ptr [edx + eax + 1] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(edx + eax + 0x1u)) & 0xffffffffu);
  /* 5134c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5134c5 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 5134c9 and ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5134cc sar eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5134ce and eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5134d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5134d2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5134d3 call 0x5ba690 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11549)) { c->esp -= 4; ST32(c->esp, 0x5134d8u); fi_5ba690(c); RC_CHECKRET(0x5134d8u, 0x5ba690u, 0x5134d8u); } else rc_native(c, 0x5ba690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5134d8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5134db mov eax, esi */ eax = esi;
  /* 5134dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5134de ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5134b0u); RC_RETCHK(ebp, 0x5134b0u); RC_RETCHK(esi, 0x5134b0u); RC_RETCHK(edi, 0x5134b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5134f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7821);
  /* 5134f0 mov eax, ecx */ eax = ecx;
  /* 5134f2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5134f6 mov edx, ecx */ edx = ecx;
  /* 5134f8 shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5134fa lea eax, [edx + eax + 1] */ eax = (uint32_t)(edx + eax + 0x1u);
  /* 5134fe and ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513501 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 513504 dec dl */ { uint32_t a = (edx & 0xffu), r; r = (a - 1) & 0xffu; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 513506 and dl, 0xe1 */ { uint32_t a = (edx & 0xffu), b = 0xe1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 513509 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 51350a mov bl, byte ptr [eax] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 51350c add dl, 0xf */ { uint32_t a = (edx & 0xffu), b = 0xfu, r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 51350f and bl, dl */ { uint32_t a = (ebx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 513511 mov byte ptr [eax], bl */ ST8((uint32_t)(eax), (ebx & 0xffu));
  /* 513513 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 513515 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513517 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 51351b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51351c jne 0x513521 */ if (!zf) { goto L_513521; }
  /* 51351e shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_513521:
  /* 513521 or dl, cl */ { uint32_t a = (edx & 0xffu), b = (ecx & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 513523 mov byte ptr [eax], dl */ ST8((uint32_t)(eax), (edx & 0xffu));
  /* 513525 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5134f0u); RC_RETCHK(esi, 0x5134f0u); RC_RETCHK(edi, 0x5134f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
}

void f_513530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7822);
  /* 513530 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513533 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 513536 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 513539 fld dword ptr [edx] */ s2 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 51353b fld st(0) */ s3 = (s2);
  /* 51353d fmul st(1) */ s3 = s3 * s2;
  /* 51353f fld st(2) */ s4 = (s1);
  /* 513541 fmul st(3) */ s4 = s4 * s1;
  /* 513543 faddp st(1) */ s3 = s3 + s4; ;
  /* 513545 fld st(3) */ s4 = (s0);
  /* 513547 fmul st(4) */ s4 = s4 * s0;
  /* 513549 faddp st(1) */ s3 = s3 + s4; ;
  /* 51354b fsqrt  */ s3 = rc_fsqrt(s3);
  /* 51354d fstp st(3) */ s0 = s3; ;
  /* 51354f fstp st(0) */ s2 = s2; ;
  /* 513551 fstp st(0) */ s1 = s1; ;
  /* 513553 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 513559 fdiv st(1) */ s1 = s1 / s0;
  /* 51355b fld dword ptr [edx] */ s2 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 51355d fmul dword ptr [ecx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 51355f fld dword ptr [ecx + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 513562 fmul dword ptr [edx + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 513565 faddp st(1) */ s2 = s2 + s3; ;
  /* 513567 fld dword ptr [edx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 51356a fmul dword ptr [ecx + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 51356d faddp st(1) */ s2 = s2 + s3; ;
  /* 51356f fmul st(1) */ s2 = s2 * s1;
  /* 513571 fld st(0) */ s3 = (s2);
  /* 513573 fabs  */ s3 = fabs((double)(s3));
  /* 513575 fst dword ptr [esp] */ STF32((uint32_t)(esp), s3);
  /* 513578 fcomp st(3) */ FCMP(s3, s0); ;
  /* 51357a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 51357c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51357f jne 0x5135e3 */ if (!zf) { goto L_5135e3; }
  /* 513581 fcomp dword ptr [0x871780] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 513587 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 513589 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51358c jp 0x513596 */ if (pf) { goto L_513596; }
  /* 51358e fld dword ptr [0x871934] */ s2 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 513594 jmp 0x51359c */ goto L_51359c;
L_513596:
  /* 513596 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_51359c:
  /* 51359c fld dword ptr [esp] */ s3 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 51359f fsubrp st(3) */ s0 = s3 - s0; ;
  /* 5135a1 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 5135a3 fmul st(1) */ s2 = s2 * s1;
  /* 5135a5 fmul st(2) */ s2 = s2 * s0;
  /* 5135a7 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 5135a9 fstp st(0) */ s2 = s2; ;
  /* 5135ab fstp st(0) */ s1 = s1; ;
  /* 5135ad fld st(0) */ s1 = (s0);
  /* 5135af fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5135b1 fld st(1) */ s2 = (s0);
  /* 5135b3 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5135b6 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 5135ba fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5135bc fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5135bf fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5135c3 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5135c5 fsub st(1) */ s1 = s1 - s0;
  /* 5135c7 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 5135c9 fstp st(0) */ s0 = s0; ;
  /* 5135cb fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5135ce fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5135d2 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 5135d5 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5135d8 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5135dc fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 5135df add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5135e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x513530u); RC_RETCHK(edx, 0x513530u); RC_RETCHK(ebx, 0x513530u); RC_RETCHK(ebp, 0x513530u); RC_RETCHK(esi, 0x513530u); RC_RETCHK(edi, 0x513530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5135e3:
  /* 5135e3 fstp st(0) */ s2 = s2; ;
  /* 5135e5 fstp st(0) */ s1 = s1; ;
  /* 5135e7 fstp st(0) */ s0 = s0; ;
  /* 5135e9 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5135ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x513530u); RC_RETCHK(edx, 0x513530u); RC_RETCHK(ebx, 0x513530u); RC_RETCHK(ebp, 0x513530u); RC_RETCHK(esi, 0x513530u); RC_RETCHK(edi, 0x513530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5135f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7823);
  /* 5135f0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5135f3 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 5135f7 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5135f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5135fa mov esi, ecx */ esi = ecx;
  /* 5135fc fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5135ff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 513600 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 513604 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 513607 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 51360a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 51360e fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 513611 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 513615 fsub dword ptr [esi + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 513618 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513619 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 51361d call 0x512980 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7815)) { c->esp -= 4; ST32(c->esp, 0x513622u); f_512980(c); RC_CHECKRET(0x513622u, 0x512980u, 0x513622u); } else rc_native(c, 0x512980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x51361du); }
  /* 513622 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 513626 mov edi, 3 */ edi = 0x3u;
  /* 51362b jmp 0x513630 */ goto L_513630;
L_513630:
  /* 513630 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 513634 call 0x513530 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7822)) { c->esp -= 4; ST32(c->esp, 0x513639u); f_513530(c); RC_CHECKRET(0x513639u, 0x513530u, 0x513639u); } else rc_native(c, 0x513530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x513634u); }
  /* 513639 add edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 51363c dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 51363d jne 0x513630 */ if (!zf) { BARRIER; goto L_513630; }
  /* 51363f fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 513643 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 513647 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 51364a mov ecx, eax */ ecx = eax;
  /* 51364c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51364d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 513651 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 513655 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 513659 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 51365c fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 513660 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 513664 fadd dword ptr [esi + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 513667 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 513669 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51366d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 513670 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 513674 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 513678 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 51367b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51367c add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51367f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x5135f0u); RC_RETCHK(edi, 0x5135f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_513690(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7824);
  /* 513690 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513693 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 513694 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 513698 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 513699 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 51369d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51369e call 0x5135f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7823)) { c->esp -= 4; ST32(c->esp, 0x5136a3u); f_5135f0(c); RC_CHECKRET(0x5136a3u, 0x5135f0u, 0x5136a3u); } else rc_native(c, 0x5135f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x51369eu); }
  /* 5136a3 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5136a5 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 5136a7 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5136aa fsub dword ptr [esi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5136ad fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5136b0 fsub dword ptr [esi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5136b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5136b4 fld st(0) */ s3 = (s2);
  /* 5136b6 fmul st(1) */ s3 = s3 * s2;
  /* 5136b8 fld st(3) */ s4 = (s0);
  /* 5136ba fmul st(4) */ s4 = s4 * s0;
  /* 5136bc faddp st(1) */ s3 = s3 + s4; ;
  /* 5136be fld st(2) */ s4 = (s1);
  /* 5136c0 fmul st(3) */ s4 = s4 * s1;
  /* 5136c2 faddp st(1) */ s3 = s3 + s4; ;
  /* 5136c4 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 5136c6 fstp st(3) */ s0 = s3; ;
  /* 5136c8 fstp st(0) */ s2 = s2; ;
  /* 5136ca fstp st(0) */ s1 = s1; ;
  /* 5136cc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5136cf ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x513690u); RC_RETCHK(edi, 0x513690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5136e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7825);
  /* 5136e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5136e0u); RC_RETCHK(ecx, 0x5136e0u); RC_RETCHK(edx, 0x5136e0u); RC_RETCHK(ebx, 0x5136e0u); RC_RETCHK(ebp, 0x5136e0u); RC_RETCHK(esi, 0x5136e0u); RC_RETCHK(edi, 0x5136e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5136f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7826);
  /* 5136f0 mov ax, word ptr [esp + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 5136f5 mov word ptr [ecx + 0x14], ax */ ST16((uint32_t)(ecx + 0x14u), (eax & 0xffffu));
  /* 5136f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5136fa lea edx, [ecx + 1] */ edx = (uint32_t)(ecx + 0x1u);
  /* 5136fd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5136ff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 513700 mov esi, edx */ esi = edx;
  /* 513702 mov word ptr [esi], ax */ ST16((uint32_t)(esi), (eax & 0xffffu));
  /* 513705 mov byte ptr [esi + 2], al */ ST8((uint32_t)(esi + 0x2u), (eax & 0xffu));
  /* 513708 mov edi, dword ptr [0x95c968] */ edi = LD32((uint32_t)(0x95c968u));
  /* 51370e lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 513711 mov esi, eax */ esi = eax;
  /* 513713 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 513715 mov edi, dword ptr [0x95c96c] */ edi = LD32((uint32_t)(0x95c96cu));
  /* 51371b mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 51371e mov edi, dword ptr [0x95c970] */ edi = LD32((uint32_t)(0x95c970u));
  /* 513724 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 513727 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 51372b mov byte ptr [ecx], 5 */ ST8((uint32_t)(ecx), 0x5u);
  /* 51372e mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 513730 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 513732 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 513735 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 513738 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 51373b mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 51373e mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 513742 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 513744 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513747 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 513749 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 51374c mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 51374f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 513752 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 513755 mov cx, word ptr [esp + 0x10] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x10u))) & 0xffffu) << 0);
  /* 51375a mov al, byte ptr [esp + 0x12] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x12u))) & 0xffu) << 0);
  /* 51375e mov word ptr [edx], cx */ ST16((uint32_t)(edx), (ecx & 0xffffu));
  /* 513761 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 513762 mov byte ptr [edx + 2], al */ ST8((uint32_t)(edx + 0x2u), (eax & 0xffu));
  /* 513765 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 513767 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 513768 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5136f0u); RC_RETCHK(ebp, 0x5136f0u); RC_RETCHK(esi, 0x5136f0u); RC_RETCHK(edi, 0x5136f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_513770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7827);
  /* 513770 mov ax, word ptr [esp + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 513775 mov word ptr [ecx + 0x14], ax */ ST16((uint32_t)(ecx + 0x14u), (eax & 0xffffu));
  /* 513779 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 51377b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 51377c lea eax, [ecx + 1] */ eax = (uint32_t)(ecx + 0x1u);
  /* 51377f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 513783 mov word ptr [eax], dx */ ST16((uint32_t)(eax), (edx & 0xffffu));
  /* 513786 mov byte ptr [eax + 2], dl */ ST8((uint32_t)(eax + 0x2u), (edx & 0xffu));
  /* 513789 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 51378a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 51378b mov esi, dword ptr [0x95c968] */ esi = LD32((uint32_t)(0x95c968u));
  /* 513791 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 513794 mov edx, eax */ edx = eax;
  /* 513796 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 513798 mov esi, dword ptr [0x95c96c] */ esi = LD32((uint32_t)(0x95c96cu));
  /* 51379e mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 5137a1 mov esi, dword ptr [0x95c970] */ esi = LD32((uint32_t)(0x95c970u));
  /* 5137a7 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 5137aa mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5137ae mov byte ptr [ecx], 7 */ ST8((uint32_t)(ecx), 0x7u);
  /* 5137b1 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5137b3 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5137b5 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 5137b8 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 5137bb mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 5137be mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 5137c1 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5137c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5137c6 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5137c8 lea eax, [ecx + 0x18] */ eax = (uint32_t)(ecx + 0x18u);
  /* 5137cb mov esi, eax */ esi = eax;
  /* 5137cd mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5137cf mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 5137d2 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 5137d5 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 5137d8 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 5137db mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5137df mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 5137e1 lea edx, [ecx + 0x24] */ edx = (uint32_t)(ecx + 0x24u);
  /* 5137e4 mov edi, edx */ edi = edx;
  /* 5137e6 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 5137e8 mov ebx, dword ptr [esi + 4] */ ebx = LD32((uint32_t)(esi + 0x4u));
  /* 5137eb mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 5137ee mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 5137f1 mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 5137f4 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 5137f8 mov ebp, dword ptr [edi] */ ebp = LD32((uint32_t)(edi));
  /* 5137fa lea esi, [ecx + 0x30] */ esi = (uint32_t)(ecx + 0x30u);
  /* 5137fd mov ebx, esi */ ebx = esi;
  /* 5137ff mov dword ptr [ebx], ebp */ ST32((uint32_t)(ebx), ebp);
  /* 513801 mov ebp, dword ptr [edi + 4] */ ebp = LD32((uint32_t)(edi + 0x4u));
  /* 513804 mov dword ptr [ebx + 4], ebp */ ST32((uint32_t)(ebx + 0x4u), ebp);
  /* 513807 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 51380a mov dword ptr [ebx + 8], edi */ ST32((uint32_t)(ebx + 0x8u), edi);
  /* 51380d fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 513810 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 513813 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 513815 fld st(0) */ s3 = (s2);
  /* 513817 fmul st(1) */ s3 = s3 * s2;
  /* 513819 fld st(2) */ s4 = (s1);
  /* 51381b fmul st(3) */ s4 = s4 * s1;
  /* 51381d faddp st(1) */ s3 = s3 + s4; ;
  /* 51381f fld st(3) */ s4 = (s0);
  /* 513821 fmul st(4) */ s4 = s4 * s0;
  /* 513823 faddp st(1) */ s3 = s3 + s4; ;
  /* 513825 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 513827 fstp st(3) */ s0 = s3; ;
  /* 513829 fstp st(0) */ s2 = s2; ;
  /* 51382b fstp st(0) */ s1 = s1; ;
  /* 51382d fstp dword ptr [ecx + 0x3c] */ STF32((uint32_t)(ecx + 0x3cu), s0); ;
  /* 513830 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 513833 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 513836 fld dword ptr [edx] */ s2 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 513838 fld st(0) */ s3 = (s2);
  /* 51383a fmul st(1) */ s3 = s3 * s2;
  /* 51383c fld st(2) */ s4 = (s1);
  /* 51383e fmul st(3) */ s4 = s4 * s1;
  /* 513840 faddp st(1) */ s3 = s3 + s4; ;
  /* 513842 fld st(3) */ s4 = (s0);
  /* 513844 fmul st(4) */ s4 = s4 * s0;
  /* 513846 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 513847 faddp st(1) */ s3 = s3 + s4; ;
  /* 513849 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 51384b fstp st(3) */ s0 = s3; ;
  /* 51384d fstp st(0) */ s2 = s2; ;
  /* 51384f fstp st(0) */ s1 = s1; ;
  /* 513851 fstp dword ptr [ecx + 0x40] */ STF32((uint32_t)(ecx + 0x40u), s0); ;
  /* 513854 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 513857 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 51385a fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 51385c fld st(0) */ s3 = (s2);
  /* 51385e fmul st(1) */ s3 = s3 * s2;
  /* 513860 fld st(2) */ s4 = (s1);
  /* 513862 fmul st(3) */ s4 = s4 * s1;
  /* 513864 faddp st(1) */ s3 = s3 + s4; ;
  /* 513866 fld st(3) */ s4 = (s0);
  /* 513868 fmul st(4) */ s4 = s4 * s0;
  /* 51386a faddp st(1) */ s3 = s3 + s4; ;
  /* 51386c fsqrt  */ s3 = rc_fsqrt(s3);
  /* 51386e fstp st(3) */ s0 = s3; ;
  /* 513870 fstp st(0) */ s2 = s2; ;
  /* 513872 fstp st(0) */ s1 = s1; ;
  /* 513874 fstp dword ptr [ecx + 0x44] */ STF32((uint32_t)(ecx + 0x44u), s0); ;
  /* 513877 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 51387d fdiv dword ptr [ecx + 0x3c] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x3cu));
  /* 513880 fld st(0) */ s1 = (s0);
  /* 513882 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 513884 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 513886 fld st(0) */ s1 = (s0);
  /* 513888 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 51388b fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 51388e fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 513891 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 513894 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 513898 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 51389e fdiv dword ptr [ecx + 0x40] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x40u));
  /* 5138a1 fld st(0) */ s1 = (s0);
  /* 5138a3 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5138a5 fstp dword ptr [edx] */ STF32((uint32_t)(edx), s1); ;
  /* 5138a7 fld st(0) */ s1 = (s0);
  /* 5138a9 fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5138ac fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 5138af fmul dword ptr [edx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5138b2 fstp dword ptr [edx + 8] */ STF32((uint32_t)(edx + 0x8u), s0); ;
  /* 5138b5 mov dl, byte ptr [esp + 0x16] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x16u))) & 0xffu) << 0);
  /* 5138b9 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5138bf fdiv dword ptr [ecx + 0x44] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x44u));
  /* 5138c2 mov cx, word ptr [esp + 0x14] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x14u))) & 0xffffu) << 0);
  /* 5138c7 fld st(0) */ s1 = (s0);
  /* 5138c9 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 5138cb fstp dword ptr [esi] */ STF32((uint32_t)(esi), s1); ;
  /* 5138cd fld st(0) */ s1 = (s0);
  /* 5138cf fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5138d2 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s1); ;
  /* 5138d5 fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5138d8 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 5138db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5138dc mov word ptr [eax], cx */ ST16((uint32_t)(eax), (ecx & 0xffffu));
  /* 5138df pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5138e0 mov byte ptr [eax + 2], dl */ ST8((uint32_t)(eax + 0x2u), (edx & 0xffu));
  /* 5138e3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5138e5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5138e6 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x513770u); RC_RETCHK(ebp, 0x513770u); RC_RETCHK(esi, 0x513770u); RC_RETCHK(edi, 0x513770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5138f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7828);
  /* 5138f0 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5138f2 jl 0x5138fc */ if ((sf!=of)) { goto L_5138fc; }
  /* 5138f4 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5138f6 mov eax, edx */ eax = edx;
  /* 5138f8 jg 0x5138fc */ if (!(zf|(sf!=of))) { goto L_5138fc; }
  /* 5138fa mov eax, ecx */ eax = ecx;
L_5138fc:
  /* 5138fc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5138f0u); RC_RETCHK(edx, 0x5138f0u); RC_RETCHK(ebx, 0x5138f0u); RC_RETCHK(ebp, 0x5138f0u); RC_RETCHK(esi, 0x5138f0u); RC_RETCHK(edi, 0x5138f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_513900(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7829);
  /* 513900 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513903 mov ax, word ptr [esp + 0x2c] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x2cu))) & 0xffffu) << 0);
  /* 513908 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 513909 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 51390a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 51390b mov esi, ecx */ esi = ecx;
  /* 51390d mov word ptr [esi + 0x14], ax */ ST16((uint32_t)(esi + 0x14u), (eax & 0xffffu));
  /* 513911 lea eax, [esi + 1] */ eax = (uint32_t)(esi + 0x1u);
  /* 513914 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 513918 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51391a mov word ptr [eax], cx */ ST16((uint32_t)(eax), (ecx & 0xffffu));
  /* 51391d mov byte ptr [eax + 2], cl */ ST8((uint32_t)(eax + 0x2u), (ecx & 0xffu));
  /* 513920 mov eax, dword ptr [0x95c968] */ eax = LD32((uint32_t)(0x95c968u));
  /* 513925 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 513928 mov edx, ecx */ edx = ecx;
  /* 51392a mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 51392c mov eax, dword ptr [0x95c96c] */ eax = LD32((uint32_t)(0x95c96cu));
  /* 513931 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 513934 mov eax, dword ptr [0x95c970] */ eax = LD32((uint32_t)(0x95c970u));
  /* 513939 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 51393c mov byte ptr [esi], 0 */ ST8((uint32_t)(esi), 0x0u);
  /* 51393f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 513940 mov edi, dword ptr [esp + 0x48] */ edi = LD32((uint32_t)(esp + 0x48u));
  /* 513944 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 513947 mov ebx, dword ptr [esp + 0x4c] */ ebx = LD32((uint32_t)(esp + 0x4cu));
  /* 51394b fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 51394e mov ebp, dword ptr [esp + 0x50] */ ebp = LD32((uint32_t)(esp + 0x50u));
  /* 513952 fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 513954 fld st(0) */ s3 = (s2);
  /* 513956 fmul st(1) */ s3 = s3 * s2;
  /* 513958 fld st(2) */ s4 = (s1);
  /* 51395a fmul st(3) */ s4 = s4 * s1;
  /* 51395c faddp st(1) */ s3 = s3 + s4; ;
  /* 51395e fld st(3) */ s4 = (s0);
  /* 513960 fmul st(4) */ s4 = s4 * s0;
  /* 513962 faddp st(1) */ s3 = s3 + s4; ;
  /* 513964 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 513966 fstp st(3) */ s0 = s3; ;
  /* 513968 fstp st(0) */ s2 = s2; ;
  /* 51396a fstp st(0) */ s1 = s1; ;
  /* 51396c fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 513970 fld dword ptr [ebx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 513973 fld dword ptr [ebx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 513976 fld dword ptr [ebx] */ s2 = ((rc_ff)LDF32((uint32_t)(ebx)));
  /* 513978 fld st(0) */ s3 = (s2);
  /* 51397a fmul st(1) */ s3 = s3 * s2;
  /* 51397c fld st(2) */ s4 = (s1);
  /* 51397e fmul st(3) */ s4 = s4 * s1;
  /* 513980 faddp st(1) */ s3 = s3 + s4; ;
  /* 513982 fld st(3) */ s4 = (s0);
  /* 513984 fmul st(4) */ s4 = s4 * s0;
  /* 513986 faddp st(1) */ s3 = s3 + s4; ;
  /* 513988 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 51398a fstp st(3) */ s0 = s3; ;
  /* 51398c fstp st(0) */ s2 = s2; ;
  /* 51398e fstp st(0) */ s1 = s1; ;
  /* 513990 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 513994 fld dword ptr [ebp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x8u)));
  /* 513997 fld dword ptr [ebp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebp + 0x4u)));
  /* 51399a fld dword ptr [ebp] */ s2 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 51399d fld st(0) */ s3 = (s2);
  /* 51399f fmul st(1) */ s3 = s3 * s2;
  /* 5139a1 fld st(2) */ s4 = (s1);
  /* 5139a3 fmul st(3) */ s4 = s4 * s1;
  /* 5139a5 faddp st(1) */ s3 = s3 + s4; ;
  /* 5139a7 fld st(3) */ s4 = (s0);
  /* 5139a9 fmul st(4) */ s4 = s4 * s0;
  /* 5139ab faddp st(1) */ s3 = s3 + s4; ;
  /* 5139ad fsqrt  */ s3 = rc_fsqrt(s3);
  /* 5139af fstp st(3) */ s0 = s3; ;
  /* 5139b1 fstp st(0) */ s2 = s2; ;
  /* 5139b3 fstp st(0) */ s1 = s1; ;
  /* 5139b5 fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 5139b9 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5139bb fabs  */ s0 = fabs((double)(s0));
  /* 5139bd fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 5139c3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5139c5 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5139c8 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 5139ce fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5139d1 fabs  */ s0 = fabs((double)(s0));
  /* 5139d3 fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 5139d9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5139db test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5139de je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 5139e4 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 5139e7 fabs  */ s0 = fabs((double)(s0));
  /* 5139e9 fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 5139ef fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5139f1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5139f4 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 5139fa fld dword ptr [ebx] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx)));
  /* 5139fc fabs  */ s0 = fabs((double)(s0));
  /* 5139fe fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a04 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a06 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513a09 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513a0f fld dword ptr [ebx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 513a12 fabs  */ s0 = fabs((double)(s0));
  /* 513a14 fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a1a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a1c test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513a1f je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513a25 fld dword ptr [ebx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 513a28 fabs  */ s0 = fabs((double)(s0));
  /* 513a2a fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a30 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a32 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513a35 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513a3b fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 513a3e fabs  */ s0 = fabs((double)(s0));
  /* 513a40 fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a46 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a48 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513a4b je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513a51 fld dword ptr [ebp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x4u)));
  /* 513a54 fabs  */ s0 = fabs((double)(s0));
  /* 513a56 fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a5c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a5e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513a61 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513a67 fld dword ptr [ebp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x8u)));
  /* 513a6a fabs  */ s0 = fabs((double)(s0));
  /* 513a6c fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a72 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a74 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513a77 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513a7d fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 513a81 fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a87 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a89 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513a8c je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513a92 fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 513a96 fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513a9c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513a9e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513aa1 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513aa7 fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 513aab fcomp dword ptr [0x888ba8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x888ba8u))); ;
  /* 513ab1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 513ab3 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513ab6 je 0x513d05 */ if (zf) { goto L_513d05; }
  /* 513abc mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 513ac0 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 513ac4 fmul dword ptr [0x888ba4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888ba4u));
  /* 513aca mov byte ptr [esi], 6 */ ST8((uint32_t)(esi), 0x6u);
  /* 513acd mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 513acf mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 513ad1 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 513ad4 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 513ad7 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 513ada fmul dword ptr [0x888ba0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888ba0u));
  /* 513ae0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 513ae3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513ae8u); f_822160(c); RC_CHECKRET(0x513ae8u, 0x822160u, 0x513ae8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513ae3u); }
  /* 513ae8 fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 513aec fmul dword ptr [0x888ba4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888ba4u));
  /* 513af2 mov word ptr [esi + 0x28], ax */ ST16((uint32_t)(esi + 0x28u), (eax & 0xffffu));
  /* 513af6 fmul dword ptr [0x888ba0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888ba0u));
  /* 513afc call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513b01u); f_822160(c); RC_CHECKRET(0x513b01u, 0x822160u, 0x513b01u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513afcu); }
  /* 513b01 fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 513b05 fmul dword ptr [0x888ba4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888ba4u));
  /* 513b0b mov word ptr [esi + 0x2a], ax */ ST16((uint32_t)(esi + 0x2au), (eax & 0xffffu));
  /* 513b0f fmul dword ptr [0x888ba0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888ba0u));
  /* 513b15 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513b1au); f_822160(c); RC_CHECKRET(0x513b1au, 0x822160u, 0x513b1au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513b15u); }
  /* 513b1a mov word ptr [esi + 0x2c], ax */ ST16((uint32_t)(esi + 0x2cu), (eax & 0xffffu));
  /* 513b1e mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 513b22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513b23 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 513b27 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 513b28 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 513b29 call 0x48a920 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3720)) { c->esp -= 4; ST32(c->esp, 0x513b2eu); f_48a920(c); RC_CHECKRET(0x513b2eu, 0x48a920u, 0x513b2eu); } else rc_native(c, 0x48a920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x513b29u); }
  /* 513b2e mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 513b32 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 513b33 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 513b37 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 513b38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513b39 call 0x48a920 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3720)) { c->esp -= 4; ST32(c->esp, 0x513b3eu); f_48a920(c); RC_CHECKRET(0x513b3eu, 0x48a920u, 0x513b3eu); } else rc_native(c, 0x48a920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x513b39u); }
  /* 513b3e mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 513b42 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 513b43 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 513b47 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 513b48 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 513b49 call 0x48a920 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3720)) { c->esp -= 4; ST32(c->esp, 0x513b4eu); f_48a920(c); RC_CHECKRET(0x513b4eu, 0x48a920u, 0x513b4eu); } else rc_native(c, 0x48a920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x513b49u); }
  /* 513b4e fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 513b52 fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513b58 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513b5b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513b60u); f_822160(c); RC_CHECKRET(0x513b60u, 0x822160u, 0x513b60u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513b5bu); }
  /* 513b60 cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513b65 jge 0x513b6e */ if ((sf==of)) { goto L_513b6e; }
  /* 513b67 mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513b6c jmp 0x513b7a */ goto L_513b7a;
L_513b6e:
  /* 513b6e cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513b73 jle 0x513b7a */ if ((zf|(sf!=of))) { goto L_513b7a; }
  /* 513b75 mov eax, 0x7fff */ eax = 0x7fffu;
L_513b7a:
  /* 513b7a fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 513b7e mov word ptr [esi + 0x16], ax */ ST16((uint32_t)(esi + 0x16u), (eax & 0xffffu));
  /* 513b82 fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513b88 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513b8du); f_822160(c); RC_CHECKRET(0x513b8du, 0x822160u, 0x513b8du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513b88u); }
  /* 513b8d cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513b92 jge 0x513b9b */ if ((sf==of)) { goto L_513b9b; }
  /* 513b94 mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513b99 jmp 0x513ba7 */ goto L_513ba7;
L_513b9b:
  /* 513b9b cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513ba0 jle 0x513ba7 */ if ((zf|(sf!=of))) { goto L_513ba7; }
  /* 513ba2 mov eax, 0x7fff */ eax = 0x7fffu;
L_513ba7:
  /* 513ba7 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 513bab mov word ptr [esi + 0x18], ax */ ST16((uint32_t)(esi + 0x18u), (eax & 0xffffu));
  /* 513baf fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513bb5 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513bbau); f_822160(c); RC_CHECKRET(0x513bbau, 0x822160u, 0x513bbau); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513bb5u); }
  /* 513bba cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513bbf jge 0x513bc8 */ if ((sf==of)) { goto L_513bc8; }
  /* 513bc1 mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513bc6 jmp 0x513bd4 */ goto L_513bd4;
L_513bc8:
  /* 513bc8 cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513bcd jle 0x513bd4 */ if ((zf|(sf!=of))) { goto L_513bd4; }
  /* 513bcf mov eax, 0x7fff */ eax = 0x7fffu;
L_513bd4:
  /* 513bd4 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 513bd8 mov word ptr [esi + 0x1a], ax */ ST16((uint32_t)(esi + 0x1au), (eax & 0xffffu));
  /* 513bdc fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513be2 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513be7u); f_822160(c); RC_CHECKRET(0x513be7u, 0x822160u, 0x513be7u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513be2u); }
  /* 513be7 cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513bec jge 0x513bf5 */ if ((sf==of)) { goto L_513bf5; }
  /* 513bee mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513bf3 jmp 0x513c01 */ goto L_513c01;
L_513bf5:
  /* 513bf5 cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513bfa jle 0x513c01 */ if ((zf|(sf!=of))) { goto L_513c01; }
  /* 513bfc mov eax, 0x7fff */ eax = 0x7fffu;
L_513c01:
  /* 513c01 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 513c05 mov word ptr [esi + 0x1c], ax */ ST16((uint32_t)(esi + 0x1cu), (eax & 0xffffu));
  /* 513c09 fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513c0f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513c14u); f_822160(c); RC_CHECKRET(0x513c14u, 0x822160u, 0x513c14u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513c0fu); }
  /* 513c14 cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513c19 jge 0x513c22 */ if ((sf==of)) { goto L_513c22; }
  /* 513c1b mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513c20 jmp 0x513c2e */ goto L_513c2e;
L_513c22:
  /* 513c22 cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513c27 jle 0x513c2e */ if ((zf|(sf!=of))) { goto L_513c2e; }
  /* 513c29 mov eax, 0x7fff */ eax = 0x7fffu;
L_513c2e:
  /* 513c2e fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 513c32 mov word ptr [esi + 0x1e], ax */ ST16((uint32_t)(esi + 0x1eu), (eax & 0xffffu));
  /* 513c36 fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513c3c call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513c41u); f_822160(c); RC_CHECKRET(0x513c41u, 0x822160u, 0x513c41u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513c3cu); }
  /* 513c41 cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513c46 jge 0x513c4f */ if ((sf==of)) { goto L_513c4f; }
  /* 513c48 mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513c4d jmp 0x513c5b */ goto L_513c5b;
L_513c4f:
  /* 513c4f cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513c54 jle 0x513c5b */ if ((zf|(sf!=of))) { goto L_513c5b; }
  /* 513c56 mov eax, 0x7fff */ eax = 0x7fffu;
L_513c5b:
  /* 513c5b fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 513c5f mov word ptr [esi + 0x20], ax */ ST16((uint32_t)(esi + 0x20u), (eax & 0xffffu));
  /* 513c63 fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513c69 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513c6eu); f_822160(c); RC_CHECKRET(0x513c6eu, 0x822160u, 0x513c6eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513c69u); }
  /* 513c6e cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513c73 jge 0x513c7c */ if ((sf==of)) { goto L_513c7c; }
  /* 513c75 mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513c7a jmp 0x513c88 */ goto L_513c88;
L_513c7c:
  /* 513c7c cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513c81 jle 0x513c88 */ if ((zf|(sf!=of))) { goto L_513c88; }
  /* 513c83 mov eax, 0x7fff */ eax = 0x7fffu;
L_513c88:
  /* 513c88 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 513c8c mov word ptr [esi + 0x22], ax */ ST16((uint32_t)(esi + 0x22u), (eax & 0xffffu));
  /* 513c90 fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513c96 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513c9bu); f_822160(c); RC_CHECKRET(0x513c9bu, 0x822160u, 0x513c9bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513c96u); }
  /* 513c9b cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513ca0 jge 0x513ca9 */ if ((sf==of)) { goto L_513ca9; }
  /* 513ca2 mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513ca7 jmp 0x513cb5 */ goto L_513cb5;
L_513ca9:
  /* 513ca9 cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513cae jle 0x513cb5 */ if ((zf|(sf!=of))) { goto L_513cb5; }
  /* 513cb0 mov eax, 0x7fff */ eax = 0x7fffu;
L_513cb5:
  /* 513cb5 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 513cb9 mov word ptr [esi + 0x24], ax */ ST16((uint32_t)(esi + 0x24u), (eax & 0xffffu));
  /* 513cbd fmul dword ptr [0x888b9c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888b9cu));
  /* 513cc3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x513cc8u); f_822160(c); RC_CHECKRET(0x513cc8u, 0x822160u, 0x513cc8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x513cc3u); }
  /* 513cc8 cmp eax, 0xffff8000 */ { uint32_t a = eax, b = 0xffff8000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513ccd jge 0x513cd6 */ if ((sf==of)) { goto L_513cd6; }
  /* 513ccf mov eax, 0xffff8000 */ eax = 0xffff8000u;
  /* 513cd4 jmp 0x513ce2 */ goto L_513ce2;
L_513cd6:
  /* 513cd6 cmp eax, 0x7fff */ { uint32_t a = eax, b = 0x7fffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513cdb jle 0x513ce2 */ if ((zf|(sf!=of))) { goto L_513ce2; }
  /* 513cdd mov eax, 0x7fff */ eax = 0x7fffu;
L_513ce2:
  /* 513ce2 mov cx, word ptr [esp + 0x40] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x40u))) & 0xffffu) << 0);
  /* 513ce7 mov dl, byte ptr [esp + 0x42] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x42u))) & 0xffu) << 0);
  /* 513ceb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 513cec mov word ptr [esi + 0x26], ax */ ST16((uint32_t)(esi + 0x26u), (eax & 0xffffu));
  /* 513cf0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 513cf4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 513cf5 mov word ptr [eax], cx */ ST16((uint32_t)(eax), (ecx & 0xffffu));
  /* 513cf8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 513cf9 mov byte ptr [eax + 2], dl */ ST8((uint32_t)(eax + 0x2u), (edx & 0xffu));
  /* 513cfc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 513cfe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 513cff add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513d02 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x513900u); RC_RETCHK(ebp, 0x513900u); RC_RETCHK(esi, 0x513900u); RC_RETCHK(edi, 0x513900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_513d05:
  /* 513d05 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 513d06 mov byte ptr [esi], 0 */ ST8((uint32_t)(esi), 0x0u);
  /* 513d09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 513d0a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 513d0b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 513d0d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 513d0e add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513d11 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x513900u); RC_RETCHK(ebp, 0x513900u); RC_RETCHK(esi, 0x513900u); RC_RETCHK(edi, 0x513900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_513d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7830);
  /* 513d20 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x513d20u); RC_RETCHK(ecx, 0x513d20u); RC_RETCHK(edx, 0x513d20u); RC_RETCHK(ebx, 0x513d20u); RC_RETCHK(ebp, 0x513d20u); RC_RETCHK(esi, 0x513d20u); RC_RETCHK(edi, 0x513d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_513d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7831);
  /* 513d30 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x513d30u); RC_RETCHK(ecx, 0x513d30u); RC_RETCHK(edx, 0x513d30u); RC_RETCHK(ebx, 0x513d30u); RC_RETCHK(ebp, 0x513d30u); RC_RETCHK(esi, 0x513d30u); RC_RETCHK(edi, 0x513d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_513d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7832);
  /* 513d40 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x513d40u); RC_RETCHK(ecx, 0x513d40u); RC_RETCHK(edx, 0x513d40u); RC_RETCHK(ebx, 0x513d40u); RC_RETCHK(ebp, 0x513d40u); RC_RETCHK(esi, 0x513d40u); RC_RETCHK(edi, 0x513d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_513d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7833);
  /* 513d50 mov dword ptr [ecx], 0x888bac */ ST32((uint32_t)(ecx), 0x888bacu);
  /* 513d56 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x513d50u); RC_RETCHK(ecx, 0x513d50u); RC_RETCHK(edx, 0x513d50u); RC_RETCHK(ebx, 0x513d50u); RC_RETCHK(ebp, 0x513d50u); RC_RETCHK(esi, 0x513d50u); RC_RETCHK(edi, 0x513d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_513d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7834);
  /* 513d60 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513d62 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x513d60u); RC_RETCHK(edx, 0x513d60u); RC_RETCHK(ebx, 0x513d60u); RC_RETCHK(ebp, 0x513d60u); RC_RETCHK(esi, 0x513d60u); RC_RETCHK(edi, 0x513d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_513d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7835);
  /* 513d70 inc byte ptr [0x95c89c] */ { uint32_t A = (uint32_t)(0x95c89cu); uint32_t a = LD8(A), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 513d76 mov dword ptr [0x95c898], 0 */ ST32((uint32_t)(0x95c898u), 0x0u);
  /* 513d80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x513d70u); RC_RETCHK(ecx, 0x513d70u); RC_RETCHK(edx, 0x513d70u); RC_RETCHK(ebx, 0x513d70u); RC_RETCHK(ebp, 0x513d70u); RC_RETCHK(esi, 0x513d70u); RC_RETCHK(edi, 0x513d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_513d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7836);
  /* 513d90 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 513d91 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 513d92 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 513d93 mov esi, dword ptr [0x95c8b0] */ esi = LD32((uint32_t)(0x95c8b0u));
  /* 513d99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 513d9a mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 513d9e mov ecx, 0x42 */ ecx = 0x42u;
  /* 513da3 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 513da5 mov edi, dword ptr [0x95c728] */ edi = LD32((uint32_t)(c->tls[1] + 0x4u));
  /* 513dab mov ecx, dword ptr [0x95c730] */ ecx = LD32((uint32_t)(c->tls[1] + 0xcu));
  /* 513db1 mov ebp, dword ptr [0x95c72c] */ ebp = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 513db7 lea esi, [edi - 1] */ esi = (uint32_t)(edi + 0xffffffffu);
  /* 513dba not esi */ { uint32_t a = esi, r; r = ~a & 0xffffffffu; esi = r; }
  /* 513dbc lea eax, [edi + 0x107] */ eax = (uint32_t)(edi + 0x107u);
  /* 513dc2 and eax, esi */ { uint32_t a = eax, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513dc4 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513dc6 mov edx, ecx */ edx = ecx;
  /* 513dc8 sub edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 513dca mov ebx, 0 */ ebx = 0x0u;
  /* 513dcf jne 0x513dd7 */ if (!zf) { goto L_513dd7; }
  /* 513dd1 mov byte ptr [0x970d60], bl */ ST8((uint32_t)(c->tls[2] + 0x0u), (ebx & 0xffu));
L_513dd7:
  /* 513dd7 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513dd9 mov eax, ecx */ eax = ecx;
  /* 513ddb sub eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513ddd mov dword ptr [0x95c8b0], ebx */ ST32((uint32_t)(0x95c8b0u), ebx);
  /* 513de3 jne 0x513deb */ if (!zf) { goto L_513deb; }
  /* 513de5 mov byte ptr [0x970d60], bl */ ST8((uint32_t)(c->tls[2] + 0x0u), (ebx & 0xffu));
L_513deb:
  /* 513deb mov eax, dword ptr [0x95c8a4] */ eax = LD32((uint32_t)(0x95c8a4u));
  /* 513df0 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 513df1 and edx, 0x3f */ { uint32_t a = edx, b = 0x3fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 513df4 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513df6 lea edx, [edi + 0x3f] */ edx = (uint32_t)(edi + 0x3fu);
  /* 513df9 and edx, esi */ { uint32_t a = edx, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 513dfb sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513dfd sar eax, 6 */ { uint32_t a = eax, n = 0x6u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 513e00 mov edx, ecx */ edx = ecx;
  /* 513e02 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513e03 sub edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 513e05 mov dword ptr [0x95c8ac], ebx */ ST32((uint32_t)(0x95c8acu), ebx);
  /* 513e0b jne 0x513e13 */ if (!zf) { goto L_513e13; }
  /* 513e0d mov byte ptr [0x970d60], bl */ ST8((uint32_t)(c->tls[2] + 0x0u), (ebx & 0xffu));
L_513e13:
  /* 513e13 lea eax, [edi + eax*8 - 1] */ eax = (uint32_t)(edi + eax*8 + 0xffffffffu);
  /* 513e17 and eax, esi */ { uint32_t a = eax, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513e19 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513e1b mov dword ptr [0x95c730], ecx */ ST32((uint32_t)(c->tls[1] + 0xcu), ecx);
  /* 513e21 sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513e23 mov dword ptr [0x95c8b4], ebx */ ST32((uint32_t)(0x95c8b4u), ebx);
  /* 513e29 jne 0x513e31 */ if (!zf) { goto L_513e31; }
  /* 513e2b mov byte ptr [0x970d60], bl */ ST8((uint32_t)(c->tls[2] + 0x0u), (ebx & 0xffu));
L_513e31:
  /* 513e31 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 513e32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 513e33 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 513e34 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 513e35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x513d90u); RC_RETCHK(ebp, 0x513d90u); RC_RETCHK(esi, 0x513d90u); RC_RETCHK(edi, 0x513d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_513e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7837);
  /* 513e40 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x513e40u); RC_RETCHK(ecx, 0x513e40u); RC_RETCHK(edx, 0x513e40u); RC_RETCHK(ebx, 0x513e40u); RC_RETCHK(ebp, 0x513e40u); RC_RETCHK(esi, 0x513e40u); RC_RETCHK(edi, 0x513e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_513e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7838);
  /* 513e50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 513e51 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 513e52 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 513e53 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 513e54 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 513e58 mov al, byte ptr [edi + 1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x1u))) & 0xffu) << 0);
  /* 513e5b xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 513e5d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513e5f jbe 0x513ed1 */ if ((cf|zf)) { goto L_513ed1; }
  /* 513e61 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 513e65 add edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 513e68 jmp 0x513e70 */ goto L_513e70;
L_513e70:
  /* 513e70 movzx eax, word ptr [edi] */ eax = (LD16((uint32_t)(edi)) & 0xffffffffu);
  /* 513e73 mov esi, dword ptr [0x95c8b8] */ esi = LD32((uint32_t)(0x95c8b8u));
  /* 513e79 mov ecx, eax */ ecx = eax;
  /* 513e7b and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513e7e mov edx, 1 */ edx = 0x1u;
  /* 513e83 shl edx, cl */ { uint32_t a = edx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 513e85 mov ecx, eax */ ecx = eax;
  /* 513e87 shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 513e8a lea ecx, [esi + ecx*4] */ ecx = (uint32_t)(esi + ecx*4);
  /* 513e8d mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 513e8f test edx, esi */ { uint32_t a = edx, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513e91 jne 0x513ec1 */ if (!zf) { goto L_513ec1; }
  /* 513e93 imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513e96 or esi, edx */ { uint32_t a = esi, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 513e98 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 513e9a mov esi, dword ptr [0x95c8bc] */ esi = LD32((uint32_t)(0x95c8bcu));
  /* 513ea0 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 513ea4 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513ea6 mov esi, eax */ esi = eax;
  /* 513ea8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 513ea9 call 0x560130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9427)) { c->esp -= 4; ST32(c->esp, 0x513eaeu); f_560130(c); RC_CHECKRET(0x513eaeu, 0x560130u, 0x513eaeu); } else rc_native(c, 0x560130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 513eae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 513eb0 je 0x513ec1 */ if (zf) { goto L_513ec1; }
  /* 513eb2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 513eb4 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 513eb7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513eb8 mov ecx, ebp */ ecx = ebp;
  /* 513eba call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x513ebcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 513ebc cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513ebf je 0x513eda */ if (zf) { goto L_513eda; }
L_513ec1:
  /* 513ec1 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 513ec5 movzx edx, byte ptr [ecx + 1] */ edx = (LD8((uint32_t)(ecx + 0x1u)) & 0xffffffffu);
  /* 513ec9 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 513eca add edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 513ecd cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513ecf jl 0x513e70 */ if ((sf!=of)) { BARRIER; goto L_513e70; }
L_513ed1:
  /* 513ed1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 513ed2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 513ed3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 513ed4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513ed6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 513ed7 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x513e50u); RC_RETCHK(ebp, 0x513e50u); RC_RETCHK(esi, 0x513e50u); RC_RETCHK(edi, 0x513e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_513eda:
  /* 513eda pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 513edb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 513edc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 513edd mov eax, 2 */ eax = 0x2u;
  /* 513ee2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 513ee3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x513e50u); RC_RETCHK(ebp, 0x513e50u); RC_RETCHK(esi, 0x513e50u); RC_RETCHK(edi, 0x513e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_513ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7839);
  /* 513ef0 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513ef3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 513ef7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 513ef9 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 513efd mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 513f00 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 513f03 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 513f07 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 513f0b mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 513f0f mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 513f13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513f14 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 513f18 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 513f1c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 513f1d lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 513f21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513f22 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 513f2a call 0x513e50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7838)) { c->esp -= 4; ST32(c->esp, 0x513f2fu); f_513e50(c); RC_CHECKRET(0x513f2fu, 0x513e50u, 0x513f2fu); } else rc_native(c, 0x513e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 513f2f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513f32 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x513ef0u); RC_RETCHK(ebp, 0x513ef0u); RC_RETCHK(esi, 0x513ef0u); RC_RETCHK(edi, 0x513ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_513f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7840);
  /* 513f40 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513f43 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 513f47 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 513f49 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 513f4d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 513f50 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 513f53 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 513f57 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 513f5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 513f5c mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 513f60 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 513f64 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 513f65 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 513f69 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 513f6a mov dword ptr [esp + 0xc], 1 */ ST32((uint32_t)(esp + 0xcu), 0x1u);
  /* 513f72 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 513f7a call 0x513e50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7838)) { c->esp -= 4; ST32(c->esp, 0x513f7fu); f_513e50(c); RC_CHECKRET(0x513f7fu, 0x513e50u, 0x513f7fu); } else rc_native(c, 0x513e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 513f7f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 513f82 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x513f40u); RC_RETCHK(ebp, 0x513f40u); RC_RETCHK(esi, 0x513f40u); RC_RETCHK(edi, 0x513f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_513f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7841);
  /* 513f90 mov ecx, dword ptr [0x95c730] */ ecx = LD32((uint32_t)(c->tls[1] + 0xcu));
  /* 513f96 mov edx, dword ptr [0x95c72c] */ edx = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 513f9c mov eax, ecx */ eax = ecx;
  /* 513f9e sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513fa0 jne 0x513fa9 */ if (!zf) { goto L_513fa9; }
  /* 513fa2 mov byte ptr [0x970d60], 1 */ ST8((uint32_t)(c->tls[2] + 0x0u), 0x1u);
L_513fa9:
  /* 513fa9 mov edx, dword ptr [0x95c728] */ edx = LD32((uint32_t)(c->tls[1] + 0x4u));
  /* 513faf lea eax, [edx - 1] */ eax = (uint32_t)(edx + 0xffffffffu);
  /* 513fb2 not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 513fb4 add edx, 0x3f */ { uint32_t a = edx, b = 0x3fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 513fb7 and eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513fb9 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513fbb mov dword ptr [0x95c730], ecx */ ST32((uint32_t)(c->tls[1] + 0xcu), ecx);
  /* 513fc1 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513fc3 mov dword ptr [0x95c8b8], ecx */ ST32((uint32_t)(0x95c8b8u), ecx);
  /* 513fc9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513fcb jmp 0x513fd0 */ goto L_513fd0;
L_513fd0:
  /* 513fd0 mov ecx, dword ptr [0x95c8b8] */ ecx = LD32((uint32_t)(0x95c8b8u));
  /* 513fd6 mov dword ptr [eax + ecx], 0 */ ST32((uint32_t)(eax + ecx), 0x0u);
  /* 513fdd add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513fe0 cmp eax, 0x40 */ { uint32_t a = eax, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 513fe3 jl 0x513fd0 */ if ((sf!=of)) { BARRIER; goto L_513fd0; }
  /* 513fe5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x513f90u); RC_RETCHK(ebp, 0x513f90u); RC_RETCHK(esi, 0x513f90u); RC_RETCHK(edi, 0x513f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_513ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7842);
  /* 513ff0 mov eax, dword ptr [0x95c728] */ eax = LD32((uint32_t)(c->tls[1] + 0x4u));
  /* 513ff5 lea ecx, [eax - 1] */ ecx = (uint32_t)(eax + 0xffffffffu);
  /* 513ff8 add eax, 0x3f */ { uint32_t a = eax, b = 0x3fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 513ffb not ecx */ { uint32_t a = ecx, r; r = ~a & 0xffffffffu; ecx = r; }
  /* 513ffd and ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 513fff mov eax, dword ptr [0x95c730] */ eax = LD32((uint32_t)(c->tls[1] + 0xcu));
  /* 514004 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514006 mov ecx, dword ptr [0x95c72c] */ ecx = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 51400c mov dword ptr [0x95c730], eax */ ST32((uint32_t)(c->tls[1] + 0xcu), eax);
  /* 514011 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514013 jne 0x514022 */ if (!zf) { goto L_514022; }
  /* 514015 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514017 mov byte ptr [0x970d60], al */ ST8((uint32_t)(c->tls[2] + 0x0u), (eax & 0xffu));
  /* 51401c mov dword ptr [0x95c8b8], eax */ ST32((uint32_t)(0x95c8b8u), eax);
  /* 514021 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x513ff0u); RC_RETCHK(ebx, 0x513ff0u); RC_RETCHK(ebp, 0x513ff0u); RC_RETCHK(esi, 0x513ff0u); RC_RETCHK(edi, 0x513ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_514022:
  /* 514022 mov dword ptr [0x95c8b8], 0 */ ST32((uint32_t)(0x95c8b8u), 0x0u);
  /* 51402c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x513ff0u); RC_RETCHK(ebx, 0x513ff0u); RC_RETCHK(ebp, 0x513ff0u); RC_RETCHK(esi, 0x513ff0u); RC_RETCHK(edi, 0x513ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_514030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7843);
  /* 514030 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514033 mov eax, dword ptr [0x95c968] */ eax = LD32((uint32_t)(0x95c968u));
  /* 514038 mov edx, dword ptr [0x95c96c] */ edx = LD32((uint32_t)(0x95c96cu));
  /* 51403e mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 514042 mov eax, dword ptr [0x95c970] */ eax = LD32((uint32_t)(0x95c970u));
  /* 514047 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 51404b mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 51404f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 514050 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 514054 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 514058 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514059 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 51405d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51405e mov dword ptr [esp + 0xc], 2 */ ST32((uint32_t)(esp + 0xcu), 0x2u);
  /* 514066 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 51406e call 0x513e50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7838)) { c->esp -= 4; ST32(c->esp, 0x514073u); f_513e50(c); RC_CHECKRET(0x514073u, 0x513e50u, 0x514073u); } else rc_native(c, 0x513e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 514073 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514076 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x514030u); RC_RETCHK(ebp, 0x514030u); RC_RETCHK(esi, 0x514030u); RC_RETCHK(edi, 0x514030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7844);
  /* 514080 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 514084 mov eax, ecx */ eax = ecx;
  /* 514086 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514087 mov dword ptr [eax], 0x888bb0 */ ST32((uint32_t)(eax), 0x888bb0u);
  /* 51408d mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 514094 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 514096 lea ecx, [eax + 0x58] */ ecx = (uint32_t)(eax + 0x58u);
  /* 514099 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 51409b mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 51409e mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 5140a1 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 5140a4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5140a7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5140ab mov dword ptr [eax + 0x64], ecx */ ST32((uint32_t)(eax + 0x64u), ecx);
  /* 5140ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5140af ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x514080u); RC_RETCHK(ebp, 0x514080u); RC_RETCHK(esi, 0x514080u); RC_RETCHK(edi, 0x514080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5140c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7845);
  /* 5140c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5140c1 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 5140c5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5140c6 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 5140ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5140cb mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5140cf movzx eax, byte ptr [esi + 1] */ eax = (LD8((uint32_t)(esi + 0x1u)) & 0xffffffffu);
  /* 5140d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5140d4 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5140d8 fld dword ptr [edi + eax*4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + eax*4)));
  /* 5140db fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 5140df fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5140e3 fcomp dword ptr [esi + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x8u))); ;
  /* 5140e6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5140e8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5140eb jp 0x51410a */ if (pf) { goto L_51410a; }
  /* 5140ed movzx ecx, byte ptr [esi + 0xc] */ ecx = (LD8((uint32_t)(esi + 0xcu)) & 0xffffffffu);
  /* 5140f1 lea eax, [esi + 0xc] */ eax = (uint32_t)(esi + 0xcu);
  /* 5140f4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5140f5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5140f6 and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5140fc mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 514103 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 514105 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514106 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514107 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x51410au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x514107u); }
L_51410a:
  /* 51410a fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 51410e fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 514112 fcomp dword ptr [esi + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x8u))); ;
  /* 514115 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 514117 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51411a jne 0x514145 */ if (!zf) { goto L_514145; }
  /* 51411c mov ax, word ptr [esi + 2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + 0x2u))) & 0xffffu) << 0);
  /* 514120 test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 514123 je 0x514145 */ if (zf) { goto L_514145; }
  /* 514125 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 514128 movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 51412c lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 51412f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 514130 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 514131 and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514137 mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 51413e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 514140 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514141 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514142 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514145u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x514142u); }
L_514145:
  /* 514145 mov ax, word ptr [esi + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + 0x4u))) & 0xffffu) << 0);
  /* 514149 test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 51414c je 0x51416e */ if (zf) { goto L_51416e; }
  /* 51414e movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 514151 movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 514155 lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 514158 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 514159 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 51415a and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514160 mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 514167 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 514169 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51416a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51416b call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x51416eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x51416bu); }
L_51416e:
  /* 51416e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51416f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514170 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 514171 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514173 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 514174 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5140c0u); RC_RETCHK(ebp, 0x5140c0u); RC_RETCHK(esi, 0x5140c0u); RC_RETCHK(edi, 0x5140c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7846);
  /* 514180 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 514184 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 514188 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514189 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 51418d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 51418f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 514190 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514191 call 0x5140c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7845)) { c->esp -= 4; ST32(c->esp, 0x514196u); f_5140c0(c); RC_CHECKRET(0x514196u, 0x5140c0u, 0x514196u); } else rc_native(c, 0x5140c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 514196 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514198 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x514180u); RC_RETCHK(ebp, 0x514180u); RC_RETCHK(esi, 0x514180u); RC_RETCHK(edi, 0x514180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5141a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7847);
  /* 5141a0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5141a1 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 5141a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5141a6 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5141aa movzx ecx, byte ptr [esi + 0xc] */ ecx = (LD8((uint32_t)(esi + 0xcu)) & 0xffffffffu);
  /* 5141ae lea eax, [esi + 0xc] */ eax = (uint32_t)(esi + 0xcu);
  /* 5141b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5141b2 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5141b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5141b7 and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5141bd mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 5141c4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5141c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5141c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5141c8 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5141cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5141cb mov ax, word ptr [esi + 2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + 0x2u))) & 0xffffu) << 0);
  /* 5141cf test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5141d2 je 0x5141f3 */ if (zf) { goto L_5141f3; }
  /* 5141d4 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 5141d7 movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 5141db lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 5141de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5141df and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5141e5 mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 5141ec mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5141ee push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5141ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5141f0 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5141f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_5141f3:
  /* 5141f3 mov ax, word ptr [esi + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + 0x4u))) & 0xffffu) << 0);
  /* 5141f7 test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5141fa je 0x51421b */ if (zf) { goto L_51421b; }
  /* 5141fc movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 5141ff movzx ecx, byte ptr [esi + eax*4] */ ecx = (LD8((uint32_t)(esi + eax*4)) & 0xffffffffu);
  /* 514203 lea eax, [esi + eax*4] */ eax = (uint32_t)(esi + eax*4);
  /* 514206 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514207 and ecx, 0xffffff7f */ { uint32_t a = ecx, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51420d mov ecx, dword ptr [ecx*4 + 0x960980] */ ecx = LD32((uint32_t)(ecx*4 + 0x960980u));
  /* 514214 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 514216 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 514217 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514218 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x51421bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_51421b:
  /* 51421b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51421c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51421d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51421f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 514220 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5141a0u); RC_RETCHK(ebp, 0x5141a0u); RC_RETCHK(esi, 0x5141a0u); RC_RETCHK(edi, 0x5141a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_514230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7848);
  /* 514230 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x514230u); RC_RETCHK(ecx, 0x514230u); RC_RETCHK(edx, 0x514230u); RC_RETCHK(ebx, 0x514230u); RC_RETCHK(ebp, 0x514230u); RC_RETCHK(esi, 0x514230u); RC_RETCHK(edi, 0x514230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7849);
  /* 514240 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x514240u); RC_RETCHK(ecx, 0x514240u); RC_RETCHK(edx, 0x514240u); RC_RETCHK(ebx, 0x514240u); RC_RETCHK(ebp, 0x514240u); RC_RETCHK(esi, 0x514240u); RC_RETCHK(edi, 0x514240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7850);
  /* 514250 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x514250u); RC_RETCHK(ecx, 0x514250u); RC_RETCHK(edx, 0x514250u); RC_RETCHK(ebx, 0x514250u); RC_RETCHK(ebp, 0x514250u); RC_RETCHK(esi, 0x514250u); RC_RETCHK(edi, 0x514250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7851);
  /* 514260 mov al, byte ptr [0x95c8e0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95c8e0u))) & 0xffu) << 0);
  /* 514265 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 514267 je 0x51428a */ if (zf) { goto L_51428a; }
  /* 514269 mov eax, dword ptr [0x95c8dc] */ eax = LD32((uint32_t)(0x95c8dcu));
  /* 51426e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51426f call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x514274u); f_82209a(c); RC_CHECKRET(0x514274u, 0x82209au, 0x514274u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 514274 mov ecx, dword ptr [0x95c8d8] */ ecx = LD32((uint32_t)(0x95c8d8u));
  /* 51427a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 51427b call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x514280u); f_82209a(c); RC_CHECKRET(0x514280u, 0x82209au, 0x514280u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 514280 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514283 mov byte ptr [0x95c8e0], 0 */ ST8((uint32_t)(0x95c8e0u), 0x0u);
L_51428a:
  /* 51428a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7852);
  /* 514290 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 514291 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514292 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 514296 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 514299 mov dword ptr [0x95c8d4], eax */ ST32((uint32_t)(0x95c8d4u), eax);
  /* 51429e shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5142a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5142a2 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x5142a7u); f_82206b(c); RC_CHECKRET(0x5142a7u, 0x82206bu, 0x5142a7u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5142a7 mov ecx, dword ptr [0x95c8d4] */ ecx = LD32((uint32_t)(0x95c8d4u));
  /* 5142ad lea edx, [ecx*4] */ edx = (uint32_t)(ecx*4);
  /* 5142b4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5142b5 mov dword ptr [0x95c8dc], eax */ ST32((uint32_t)(0x95c8dcu), eax);
  /* 5142ba call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x5142bfu); f_82206b(c); RC_CHECKRET(0x5142bfu, 0x82206bu, 0x5142bfu); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5142bf mov ebx, dword ptr [0x95c8d4] */ ebx = LD32((uint32_t)(0x95c8d4u));
  /* 5142c5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5142c8 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5142ca test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5142cc mov dword ptr [0x95c8d8], eax */ ST32((uint32_t)(0x95c8d8u), eax);
  /* 5142d1 jle 0x5142f9 */ if ((zf|(sf!=of))) { goto L_5142f9; }
  /* 5142d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5142d4 mov esi, dword ptr [0x95c8dc] */ esi = LD32((uint32_t)(0x95c8dcu));
  /* 5142da sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5142dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_5142e0:
  /* 5142e0 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 5142e2 mov edx, dword ptr [edx + ecx*4] */ edx = LD32((uint32_t)(edx + ecx*4));
  /* 5142e5 mov dword ptr [esi + eax], edx */ ST32((uint32_t)(esi + eax), edx);
  /* 5142e8 mov edx, dword ptr [edx + 0xc0] */ edx = LD32((uint32_t)(edx + 0xc0u));
  /* 5142ee mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5142f0 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5142f1 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5142f4 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5142f6 jl 0x5142e0 */ if ((sf!=of)) { BARRIER; goto L_5142e0; }
  /* 5142f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5142f9:
  /* 5142f9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5142fa mov byte ptr [0x95c8e0], 1 */ ST8((uint32_t)(0x95c8e0u), 0x1u);
  /* 514301 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 514302 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x514290u); RC_RETCHK(edi, 0x514290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7853);
  /* 514310 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 514314 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514316 je 0x514379 */ if (zf) { goto L_514379; }
  /* 514318 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 51431c add ecx, 0x3f */ { uint32_t a = ecx, b = 0x3fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51431f mov eax, ecx */ eax = ecx;
  /* 514321 and eax, 0xffffffc0 */ { uint32_t a = eax, b = 0xffffffc0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514324 mov dword ptr [edx + 0x98], eax */ ST32((uint32_t)(edx + 0x98u), eax);
  /* 51432a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51432b mov edi, dword ptr [eax + 0x5c] */ edi = LD32((uint32_t)(eax + 0x5cu));
  /* 51432e and ecx, 0xffffffc0 */ { uint32_t a = ecx, b = 0xffffffc0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514331 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 514333 mov dword ptr [eax + 0x5c], edi */ ST32((uint32_t)(eax + 0x5cu), edi);
  /* 514336 add dword ptr [eax + 0x6c], ecx */ { uint32_t A = (uint32_t)(eax + 0x6cu); uint32_t a = LD32(A), b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 514339 mov edi, dword ptr [eax + 0x20] */ edi = LD32((uint32_t)(eax + 0x20u));
  /* 51433c add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 51433e lea ecx, [eax + 0x73] */ ecx = (uint32_t)(eax + 0x73u);
  /* 514341 and ecx, 0xfffffffc */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514344 mov dword ptr [eax + 0x20], edi */ ST32((uint32_t)(eax + 0x20u), edi);
  /* 514347 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 51434b mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 51434e mov ecx, dword ptr [eax + 0x60] */ ecx = LD32((uint32_t)(eax + 0x60u));
  /* 514351 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 514353 mov dword ptr [eax + 0x60], 0 */ ST32((uint32_t)(eax + 0x60u), 0x0u);
  /* 51435a mov dword ptr [eax + 0x64], 0 */ ST32((uint32_t)(eax + 0x64u), 0x0u);
  /* 514361 mov eax, dword ptr [edx + 0x98] */ eax = LD32((uint32_t)(edx + 0x98u));
  /* 514367 mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 51436a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51436c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51436d jne 0x514379 */ if (!zf) { goto L_514379; }
  /* 51436f mov dword ptr [edx + 0x98], 0 */ ST32((uint32_t)(edx + 0x98u), 0x0u);
L_514379:
  /* 514379 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x514310u); RC_RETCHK(ebp, 0x514310u); RC_RETCHK(esi, 0x514310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi); return;
}

void f_514380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7854);
  /* 514380 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 514384 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 514385 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 514389 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 51438f mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 514391 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514393 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514394 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514395 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 514399 lea eax, [ebx + 8] */ eax = (uint32_t)(ebx + 0x8u);
  /* 51439c mov dword ptr [edi + 0xdc], edx */ ST32((uint32_t)(edi + 0xdcu), edx);
  /* 5143a2 mov dword ptr [edi + 0xd8], eax */ ST32((uint32_t)(edi + 0xd8u), eax);
  /* 5143a8 lea ecx, [eax + edx*4] */ ecx = (uint32_t)(eax + edx*4);
  /* 5143ab jle 0x5143bb */ if ((zf|(sf!=of))) { goto L_5143bb; }
  /* 5143ad mov esi, edx */ esi = edx;
  /* 5143af nop  */ 
L_5143b0:
  /* 5143b0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5143b2 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5143b5 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5143b8 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5143b9 jne 0x5143b0 */ if (!zf) { BARRIER; goto L_5143b0; }
L_5143bb:
  /* 5143bb xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5143bd test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5143bf jle 0x5143f8 */ if ((zf|(sf!=of))) { goto L_5143f8; }
  /* 5143c1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5143c2 jmp 0x5143d0 */ goto L_5143d0;
L_5143d0:
  /* 5143d0 mov esi, dword ptr [edi + 0xd8] */ esi = LD32((uint32_t)(edi + 0xd8u));
  /* 5143d6 mov dword ptr [esi + ecx*4], eax */ ST32((uint32_t)(esi + ecx*4), eax);
  /* 5143d9 mov esi, dword ptr [edi + 0xd8] */ esi = LD32((uint32_t)(edi + 0xd8u));
  /* 5143df mov esi, dword ptr [esi + ecx*4] */ esi = LD32((uint32_t)(esi + ecx*4));
  /* 5143e2 lea ebp, [eax + 0x30] */ ebp = (uint32_t)(eax + 0x30u);
  /* 5143e5 mov dword ptr [eax + 0x2c], ebp */ ST32((uint32_t)(eax + 0x2cu), ebp);
  /* 5143e8 mov esi, dword ptr [esi + 0x28] */ esi = LD32((uint32_t)(esi + 0x28u));
  /* 5143eb inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5143ec cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5143ee lea esi, [esi + esi*8] */ esi = (uint32_t)(esi + esi*8);
  /* 5143f1 lea eax, [eax + esi*4 + 0x30] */ eax = (uint32_t)(eax + esi*4 + 0x30u);
  /* 5143f5 jl 0x5143d0 */ if ((sf!=of)) { BARRIER; goto L_5143d0; }
  /* 5143f7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_5143f8:
  /* 5143f8 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5143fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5143fd sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5143ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514400 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 514402 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 514403 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x514380u); RC_RETCHK(esi, 0x514380u); RC_RETCHK(edi, 0x514380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7855);
  /* 514410 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 514414 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 514415 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514416 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 51441a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51441b mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 51441f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514420 mov ebx, ecx */ ebx = ecx;
  /* 514422 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 514426 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514427 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514428 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514429 mov ecx, esi */ ecx = esi;
  /* 51442b call 0x5c7e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11974)) { c->esp -= 4; ST32(c->esp, 0x514430u); f_5c7e20(c); RC_CHECKRET(0x514430u, 0x5c7e20u, 0x514430u); } else rc_native(c, 0x5c7e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 514430 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514432 sbb al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514434 inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514436 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514438 je 0x514457 */ if (zf) { goto L_514457; }
  /* 51443a mov dl, al */ edx = (edx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 51443c neg dl */ { uint32_t a = (edx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 51443e sbb edx, edx */ { uint32_t a = edx, b = edx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514440 and edx, esi */ { uint32_t a = edx, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514442 mov dword ptr [edi + 0x100], edx */ ST32((uint32_t)(edi + 0x100u), edx);
  /* 514448 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 51444a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51444c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51444d sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 514450 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514451 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 514453 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 514454 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x514410u); RC_RETCHK(ebp, 0x514410u); RC_RETCHK(esi, 0x514410u); RC_RETCHK(edi, 0x514410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_514457:
  /* 514457 mov cl, al */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 514459 neg cl */ { uint32_t a = (ecx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 51445b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51445c sbb ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51445e and ecx, esi */ { uint32_t a = ecx, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514460 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514462 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 514464 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 514467 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514468 mov dword ptr [ebx + 0x6c], ecx */ ST32((uint32_t)(ebx + 0x6cu), ecx);
  /* 51446b mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 51446d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51446e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x514410u); RC_RETCHK(ebp, 0x514410u); RC_RETCHK(esi, 0x514410u); RC_RETCHK(edi, 0x514410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7856);
  /* 514480 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 514484 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 514488 mov dword ptr [eax + 0x104], ecx */ ST32((uint32_t)(eax + 0x104u), ecx);
  /* 51448e mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 514492 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 514496 jmp 0x46f0f0 */ SYNC_OUT; rc_tail(c, 0x46f0f0u); return;
}

void f_5144a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7857);
  /* 5144a0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5144a3 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 5144a7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5144aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5144ab mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 5144af fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5144b2 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5144b5 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5144b8 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5144ba fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5144be fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5144c0 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5144c3 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5144c5 fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5144c8 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5144ca fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5144ce mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5144d2 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5144d5 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5144d9 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 5144db lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5144df fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5144e2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5144e6 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 5144e8 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5144ec lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 5144f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5144f1 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5144f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5144f4 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5144f8 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5144fc mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 514500 call 0x55ddc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->esi = esi, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9315)) { c->esp -= 4; ST32(c->esp, 0x514505u); f_55ddc0(c); RC_CHECKRET(0x514505u, 0x55ddc0u, 0x514505u); } else rc_native(c, 0x55ddc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x514500u); }
  /* 514505 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 514508 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 51450b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51450e fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 514511 fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 514514 fsubp st(1) */ s0 = s0 - s1; ;
  /* 514516 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 51451a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 51451e fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 514521 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 514523 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 514526 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 514528 fsubp st(1) */ s0 = s0 - s1; ;
  /* 51452a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 51452e fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 514531 fmul dword ptr [esi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi));
  /* 514533 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 514536 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514537 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 514539 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 51453d mov edx, eax */ edx = eax;
  /* 51453f mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 514541 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 514545 fsubp st(1) */ s0 = s0 - s1; ;
  /* 514547 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 51454a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 51454e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 514552 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 514555 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514558 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5144a0u); RC_RETCHK(ebp, 0x5144a0u); RC_RETCHK(esi, 0x5144a0u); RC_RETCHK(edi, 0x5144a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_514560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7858);
  /* 514560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514561 mov esi, ecx */ esi = ecx;
  /* 514563 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 514566 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514568 je 0x514573 */ if (zf) { goto L_514573; }
  /* 51456a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51456b call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x514570u); f_82209a(c); RC_CHECKRET(0x514570u, 0x82209au, 0x514570u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 514570 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_514573:
  /* 514573 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 514577 lea eax, [eax + eax*4] */ eax = (uint32_t)(eax + eax*4);
  /* 51457a shl eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 51457d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 51457e mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
  /* 514585 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x51458au); f_82206b(c); RC_CHECKRET(0x51458au, 0x82206bu, 0x51458au); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 51458a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51458d mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 514590 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514591 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x514560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5145a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7859);
  /* 5145a0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5145a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5145a2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5145a3 mov esi, ecx */ esi = ecx;
  /* 5145a5 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5145a8 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5145aa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5145ac push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5145ad jle 0x5145e2 */ if ((zf|(sf!=of))) { goto L_5145e2; }
  /* 5145af mov ebp, dword ptr [0x86f208] */ ebp = LD32((uint32_t)(0x86f208u));
  /* 5145b5 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5145b7 jmp 0x5145c0 */ goto L_5145c0;
L_5145c0:
  /* 5145c0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5145c4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5145c7 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 5145ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5145cb add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5145cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5145ce call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5145d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5145d0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5145d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5145d5 je 0x5145ec */ if (zf) { goto L_5145ec; }
  /* 5145d7 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5145da inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5145db add edi, 0x28 */ { uint32_t a = edi, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5145de cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5145e0 jl 0x5145c0 */ if ((sf!=of)) { BARRIER; goto L_5145c0; }
L_5145e2:
  /* 5145e2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5145e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5145e4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5145e5 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5145e8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5145e9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5145a0u); RC_RETCHK(ebp, 0x5145a0u); RC_RETCHK(esi, 0x5145a0u); RC_RETCHK(edi, 0x5145a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5145ec:
  /* 5145ec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5145ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5145ee pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5145ef mov eax, ebx */ eax = ebx;
  /* 5145f1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5145f2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5145a0u); RC_RETCHK(ebp, 0x5145a0u); RC_RETCHK(esi, 0x5145a0u); RC_RETCHK(edi, 0x5145a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7860);
  /* 514600 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 514604 mov ecx, dword ptr [eax + 0x78] */ ecx = LD32((uint32_t)(eax + 0x78u));
  /* 514607 mov edx, dword ptr [ecx + 0x4c] */ edx = LD32((uint32_t)(ecx + 0x4cu));
  /* 51460a mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 51460f mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 514615 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 514617 mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 51461a add eax, 0x118 */ { uint32_t a = eax, b = 0x118u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51461f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514621 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 514623 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 514626 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 514629 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 51462c mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 51462f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514631 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x514600u); RC_RETCHK(ebp, 0x514600u); RC_RETCHK(esi, 0x514600u); RC_RETCHK(edi, 0x514600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_514640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7861);
  /* 514640 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 514644 mov ecx, dword ptr [eax + 0x78] */ ecx = LD32((uint32_t)(eax + 0x78u));
  /* 514647 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 51464c mov edx, dword ptr [ecx + 0x4c] */ edx = LD32((uint32_t)(ecx + 0x4cu));
  /* 51464f mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 514655 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 514657 mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 51465a mov dword ptr [ecx + 0x130], 0 */ ST32((uint32_t)(ecx + 0x130u), 0x0u);
  /* 514664 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514666 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x514640u); RC_RETCHK(ebp, 0x514640u); RC_RETCHK(esi, 0x514640u); RC_RETCHK(edi, 0x514640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_514670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7862);
  /* 514670 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514673 mov dword ptr [esp], 0x7f7fffff */ ST32((uint32_t)(esp), 0x7f7fffffu);
  /* 51467a mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 51467d add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514680 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 514682 mov dword ptr [esp + 4], 0x7f7fffff */ ST32((uint32_t)(esp + 0x4u), 0x7f7fffffu);
  /* 51468a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 51468e mov dword ptr [esp + 8], 0x7f7fffff */ ST32((uint32_t)(esp + 0x8u), 0x7f7fffffu);
  /* 514696 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 51469a mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 51469d mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5146a0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5146a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x514670u); RC_RETCHK(ebp, 0x514670u); RC_RETCHK(esi, 0x514670u); RC_RETCHK(edi, 0x514670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5146b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7863);
  /* 5146b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5146b4 mov dword ptr [0x921da4], eax */ ST32((uint32_t)(0x921da4u), eax);
  /* 5146b9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5146b0u); RC_RETCHK(edx, 0x5146b0u); RC_RETCHK(ebx, 0x5146b0u); RC_RETCHK(ebp, 0x5146b0u); RC_RETCHK(esi, 0x5146b0u); RC_RETCHK(edi, 0x5146b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5146c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7864);
  /* 5146c0 sub esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5146c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5146c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5146c5 mov edi, dword ptr [esp + 0x74] */ edi = LD32((uint32_t)(esp + 0x74u));
  /* 5146c9 mov esi, ecx */ esi = ecx;
  /* 5146cb mov eax, edi */ eax = edi;
  /* 5146cd mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5146cf mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5146d2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5146d5 mov dword ptr [esp + 0x60], ecx */ ST32((uint32_t)(esp + 0x60u), ecx);
  /* 5146d9 mov ecx, dword ptr [0x95c91c] */ ecx = LD32((uint32_t)(0x95c91cu));
  /* 5146df inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5146e0 mov dword ptr [esp + 8], 0x888bb0 */ ST32((uint32_t)(esp + 0x8u), 0x888bb0u);
  /* 5146e8 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 5146f0 mov dword ptr [esp + 0x64], edx */ ST32((uint32_t)(esp + 0x64u), edx);
  /* 5146f4 mov dword ptr [esp + 0x68], eax */ ST32((uint32_t)(esp + 0x68u), eax);
  /* 5146f8 mov dword ptr [esp + 0x6c], 1 */ ST32((uint32_t)(esp + 0x6cu), 0x1u);
  /* 514700 mov dword ptr [0x95c91c], ecx */ ST32((uint32_t)(0x95c91cu), ecx);
  /* 514706 call 0x513f90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7841)) { c->esp -= 4; ST32(c->esp, 0x51470bu); f_513f90(c); RC_CHECKRET(0x51470bu, 0x513f90u, 0x51470bu); } else rc_native(c, 0x513f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 51470b lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 51470f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514710 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 514713 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514714 call 0x5115e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7769)) { c->esp -= 4; ST32(c->esp, 0x514719u); f_5115e0(c); RC_CHECKRET(0x514719u, 0x5115e0u, 0x514719u); } else rc_native(c, 0x5115e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 514719 mov eax, dword ptr [0x95c728] */ eax = LD32((uint32_t)(c->tls[1] + 0x4u));
  /* 51471e mov ecx, dword ptr [0x95c72c] */ ecx = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 514724 lea edx, [eax - 1] */ edx = (uint32_t)(eax + 0xffffffffu);
  /* 514727 add eax, 0x3f */ { uint32_t a = eax, b = 0x3fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51472a not edx */ { uint32_t a = edx, r; r = ~a & 0xffffffffu; edx = r; }
  /* 51472c and edx, eax */ { uint32_t a = edx, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 51472e mov eax, dword ptr [0x95c730] */ eax = LD32((uint32_t)(c->tls[1] + 0xcu));
  /* 514733 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514735 mov dword ptr [0x95c730], eax */ ST32((uint32_t)(c->tls[1] + 0xcu), eax);
  /* 51473a sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51473c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51473d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51473e jne 0x514747 */ if (!zf) { goto L_514747; }
  /* 514740 mov byte ptr [0x970d60], 0 */ ST8((uint32_t)(c->tls[2] + 0x0u), 0x0u);
L_514747:
  /* 514747 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 51474b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 51474f neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514751 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514753 mov dword ptr [0x95c8b8], 0 */ ST32((uint32_t)(0x95c8b8u), 0x0u);
  /* 51475d and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51475f add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514762 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5146c0u); RC_RETCHK(ebp, 0x5146c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_514770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7865);
  /* 514770 sub esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514773 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514774 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514775 mov edi, dword ptr [esp + 0x74] */ edi = LD32((uint32_t)(esp + 0x74u));
  /* 514779 mov esi, ecx */ esi = ecx;
  /* 51477b mov eax, edi */ eax = edi;
  /* 51477d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 51477f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 514782 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 514785 mov dword ptr [esp + 0x60], ecx */ ST32((uint32_t)(esp + 0x60u), ecx);
  /* 514789 mov ecx, dword ptr [0x95c91c] */ ecx = LD32((uint32_t)(0x95c91cu));
  /* 51478f inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514790 mov dword ptr [esp + 8], 0x888bb0 */ ST32((uint32_t)(esp + 0x8u), 0x888bb0u);
  /* 514798 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 5147a0 mov dword ptr [esp + 0x64], edx */ ST32((uint32_t)(esp + 0x64u), edx);
  /* 5147a4 mov dword ptr [esp + 0x68], eax */ ST32((uint32_t)(esp + 0x68u), eax);
  /* 5147a8 mov dword ptr [esp + 0x6c], 8 */ ST32((uint32_t)(esp + 0x6cu), 0x8u);
  /* 5147b0 mov dword ptr [0x95c91c], ecx */ ST32((uint32_t)(0x95c91cu), ecx);
  /* 5147b6 call 0x513f90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7841)) { c->esp -= 4; ST32(c->esp, 0x5147bbu); f_513f90(c); RC_CHECKRET(0x5147bbu, 0x513f90u, 0x5147bbu); } else rc_native(c, 0x513f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5147bb lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5147bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5147c0 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5147c3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5147c4 call 0x5115e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7769)) { c->esp -= 4; ST32(c->esp, 0x5147c9u); f_5115e0(c); RC_CHECKRET(0x5147c9u, 0x5115e0u, 0x5147c9u); } else rc_native(c, 0x5115e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5147c9 mov eax, dword ptr [0x95c728] */ eax = LD32((uint32_t)(c->tls[1] + 0x4u));
  /* 5147ce mov ecx, dword ptr [0x95c72c] */ ecx = LD32((uint32_t)(c->tls[1] + 0x8u));
  /* 5147d4 lea edx, [eax - 1] */ edx = (uint32_t)(eax + 0xffffffffu);
  /* 5147d7 add eax, 0x3f */ { uint32_t a = eax, b = 0x3fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5147da not edx */ { uint32_t a = edx, r; r = ~a & 0xffffffffu; edx = r; }
  /* 5147dc and edx, eax */ { uint32_t a = edx, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5147de mov eax, dword ptr [0x95c730] */ eax = LD32((uint32_t)(c->tls[1] + 0xcu));
  /* 5147e3 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5147e5 mov dword ptr [0x95c730], eax */ ST32((uint32_t)(c->tls[1] + 0xcu), eax);
  /* 5147ea sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5147ec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5147ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5147ee jne 0x5147f7 */ if (!zf) { goto L_5147f7; }
  /* 5147f0 mov byte ptr [0x970d60], 0 */ ST8((uint32_t)(c->tls[2] + 0x0u), 0x0u);
L_5147f7:
  /* 5147f7 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5147fb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5147ff neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514801 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 514803 mov dword ptr [0x95c8b8], 0 */ ST32((uint32_t)(0x95c8b8u), 0x0u);
  /* 51480d and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51480f add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514812 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x514770u); RC_RETCHK(ebp, 0x514770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_514820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7866);
  /* 514820 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 514823 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514826 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514828 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51482a jle 0x514892 */ if ((zf|(sf!=of))) { goto L_514892; }
  /* 51482c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 51482d mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 514831 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514832 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514833 mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 514835 mov esi, edi */ esi = edi;
L_514837:
  /* 514837 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 514839 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51483b je 0x514845 */ if (zf) { goto L_514845; }
  /* 51483d cmp dword ptr [eax + 0xc0], ebx */ { uint32_t A = (uint32_t)(eax + 0xc0u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514843 je 0x514859 */ if (zf) { goto L_514859; }
L_514845:
  /* 514845 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 514848 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514849 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 51484c cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51484e jl 0x514837 */ if ((sf!=of)) { BARRIER; goto L_514837; }
  /* 514850 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 514851 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514852 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 514853 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514856 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x514820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_514859:
  /* 514859 mov edx, dword ptr [edi + edx*4] */ edx = LD32((uint32_t)(edi + edx*4));
  /* 51485c or dword ptr [edx + 0x50], 1 */ { uint32_t A = (uint32_t)(edx + 0x50u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 514860 mov dword ptr [esp + 0xc], 0x7f7fffff */ ST32((uint32_t)(esp + 0xcu), 0x7f7fffffu);
  /* 514868 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 51486c add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 51486f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 514871 mov dword ptr [esp + 0x10], 0x7f7fffff */ ST32((uint32_t)(esp + 0x10u), 0x7f7fffffu);
  /* 514879 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 51487d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51487e mov dword ptr [esp + 0x10], 0x7f7fffff */ ST32((uint32_t)(esp + 0x10u), 0x7f7fffffu);
  /* 514886 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 51488a mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 51488d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51488e mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 514891 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_514892:
  /* 514892 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514895 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x514820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5148a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7867);
  /* 5148a0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 5148a3 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5148a6 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5148a8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5148aa jle 0x514912 */ if ((zf|(sf!=of))) { goto L_514912; }
  /* 5148ac push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5148ad mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 5148b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5148b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5148b3 mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 5148b5 mov esi, edi */ esi = edi;
L_5148b7:
  /* 5148b7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5148b9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5148bb je 0x5148c5 */ if (zf) { goto L_5148c5; }
  /* 5148bd cmp dword ptr [eax + 0xc0], ebx */ { uint32_t A = (uint32_t)(eax + 0xc0u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5148c3 je 0x5148d9 */ if (zf) { goto L_5148d9; }
L_5148c5:
  /* 5148c5 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 5148c8 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5148c9 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5148cc cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5148ce jl 0x5148b7 */ if ((sf!=of)) { BARRIER; goto L_5148b7; }
  /* 5148d0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5148d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5148d2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5148d3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5148d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5148a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5148d9:
  /* 5148d9 mov edx, dword ptr [edi + edx*4] */ edx = LD32((uint32_t)(edi + edx*4));
  /* 5148dc and dword ptr [edx + 0x50], 0xfffffffe */ { uint32_t A = (uint32_t)(edx + 0x50u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5148e0 mov dword ptr [esp + 0xc], 0x7f7fffff */ ST32((uint32_t)(esp + 0xcu), 0x7f7fffffu);
  /* 5148e8 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5148ec add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5148ef mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 5148f1 mov dword ptr [esp + 0x10], 0x7f7fffff */ ST32((uint32_t)(esp + 0x10u), 0x7f7fffffu);
  /* 5148f9 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5148fd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5148fe mov dword ptr [esp + 0x10], 0x7f7fffff */ ST32((uint32_t)(esp + 0x10u), 0x7f7fffffu);
  /* 514906 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 51490a mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 51490d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51490e mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 514911 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_514912:
  /* 514912 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514915 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5148a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_514920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7868);
  /* 514920 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 514923 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514926 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514928 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51492a jle 0x514945 */ if ((zf|(sf!=of))) { goto L_514945; }
  /* 51492c lea esp, [esp] */ esp = (uint32_t)(esp);
L_514930:
  /* 514930 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 514932 mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 514935 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514937 je 0x51493d */ if (zf) { goto L_51493d; }
  /* 514939 or dword ptr [eax + 0x50], 1 */ { uint32_t A = (uint32_t)(eax + 0x50u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_51493d:
  /* 51493d mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 514940 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514941 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514943 jl 0x514930 */ if ((sf!=of)) { BARRIER; goto L_514930; }
L_514945:
  /* 514945 mov dword ptr [esp], 0x7f7fffff */ ST32((uint32_t)(esp), 0x7f7fffffu);
  /* 51494c mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 51494f add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514952 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 514954 mov dword ptr [esp + 4], 0x7f7fffff */ ST32((uint32_t)(esp + 0x4u), 0x7f7fffffu);
  /* 51495c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 514960 mov dword ptr [esp + 8], 0x7f7fffff */ ST32((uint32_t)(esp + 0x8u), 0x7f7fffffu);
  /* 514968 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51496c mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 51496f mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 514972 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514975 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x514920u); RC_RETCHK(ebp, 0x514920u); RC_RETCHK(esi, 0x514920u); RC_RETCHK(edi, 0x514920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_514980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7869);
  /* 514980 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 514984 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 514987 lea eax, [eax + eax*4] */ eax = (uint32_t)(eax + eax*4);
  /* 51498a lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 51498d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x514980u); RC_RETCHK(ebx, 0x514980u); RC_RETCHK(ebp, 0x514980u); RC_RETCHK(esi, 0x514980u); RC_RETCHK(edi, 0x514980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_514a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7870);
  /* 514a50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514a51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514a52 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 514a56 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514a57 mov esi, ecx */ esi = ecx;
  /* 514a59 call 0x731150 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21645)) { c->esp -= 4; ST32(c->esp, 0x514a5eu); fi_731150(c); RC_CHECKRET(0x514a5eu, 0x731150u, 0x514a5eu); } else rc_native(c, 0x731150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 514a5e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514a61 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514a63 jne 0x514a7a */ if (!zf) { goto L_514a7a; }
  /* 514a65 mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 514a68 mov eax, dword ptr [esi + 0x5c] */ eax = LD32((uint32_t)(esi + 0x5cu));
  /* 514a6b cmp eax, dword ptr [ecx + 0x234] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x234u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514a71 jne 0x514a7a */ if (!zf) { goto L_514a7a; }
  /* 514a73 mov eax, dword ptr [ecx + edi*4 + 0x234] */ eax = LD32((uint32_t)(ecx + edi*4 + 0x234u));
L_514a7a:
  /* 514a7a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 514a7b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514a7c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x514a50u); RC_RETCHK(ebx, 0x514a50u); RC_RETCHK(ebp, 0x514a50u); RC_RETCHK(esi, 0x514a50u); RC_RETCHK(edi, 0x514a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_514a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7871);
  /* 514a80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 514a84 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 514a88 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 514a8b mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 514a8f mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 514a92 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 514a96 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 514a99 mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 514a9c ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x514a80u); RC_RETCHK(ebx, 0x514a80u); RC_RETCHK(ebp, 0x514a80u); RC_RETCHK(esi, 0x514a80u); RC_RETCHK(edi, 0x514a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_514aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7872);
  /* 514aa0 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 514aa5 mov byte ptr [eax + 0x4d], 1 */ ST8((uint32_t)(eax + 0x4du), 0x1u);
  /* 514aa9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x514aa0u); RC_RETCHK(edx, 0x514aa0u); RC_RETCHK(ebx, 0x514aa0u); RC_RETCHK(ebp, 0x514aa0u); RC_RETCHK(esi, 0x514aa0u); RC_RETCHK(edi, 0x514aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7873);
  /* 514ab0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514ab3 mov eax, 0x3f800000 */ eax = 0x3f800000u;
  /* 514ab8 mov dword ptr [ecx + 0x114], eax */ ST32((uint32_t)(ecx + 0x114u), eax);
  /* 514abe mov dword ptr [ecx + 0x118], eax */ ST32((uint32_t)(ecx + 0x118u), eax);
  /* 514ac4 mov dword ptr [ecx + 0x11c], eax */ ST32((uint32_t)(ecx + 0x11cu), eax);
  /* 514aca xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514acc mov dword ptr [ecx + 0x120], edx */ ST32((uint32_t)(ecx + 0x120u), edx);
  /* 514ad2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514ad3 mov esi, eax */ esi = eax;
  /* 514ad5 mov dword ptr [ecx + 0x128], esi */ ST32((uint32_t)(ecx + 0x128u), esi);
  /* 514adb mov dword ptr [ecx + 0x12c], esi */ ST32((uint32_t)(ecx + 0x12cu), esi);
  /* 514ae1 mov dword ptr [ecx + 0x124], edx */ ST32((uint32_t)(ecx + 0x124u), edx);
  /* 514ae7 mov esi, edx */ esi = edx;
  /* 514ae9 mov dword ptr [ecx + 0x130], esi */ ST32((uint32_t)(ecx + 0x130u), esi);
  /* 514aef mov dword ptr [ecx + 0x134], esi */ ST32((uint32_t)(ecx + 0x134u), esi);
  /* 514af5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514af6 mov esi, 2 */ esi = 0x2u;
  /* 514afb mov dword ptr [ecx + 0x138], esi */ ST32((uint32_t)(ecx + 0x138u), esi);
  /* 514b01 mov dword ptr [ecx + 0xc4], eax */ ST32((uint32_t)(ecx + 0xc4u), eax);
  /* 514b07 mov dword ptr [ecx + 0xc8], eax */ ST32((uint32_t)(ecx + 0xc8u), eax);
  /* 514b0d mov dword ptr [ecx + 0xcc], eax */ ST32((uint32_t)(ecx + 0xccu), eax);
  /* 514b13 mov dword ptr [ecx + 0xd0], edx */ ST32((uint32_t)(ecx + 0xd0u), edx);
  /* 514b19 mov edi, eax */ edi = eax;
  /* 514b1b mov dword ptr [ecx + 0xd8], edi */ ST32((uint32_t)(ecx + 0xd8u), edi);
  /* 514b21 mov dword ptr [ecx + 0xdc], edi */ ST32((uint32_t)(ecx + 0xdcu), edi);
  /* 514b27 mov edi, edx */ edi = edx;
  /* 514b29 mov dword ptr [ecx + 0xd4], edx */ ST32((uint32_t)(ecx + 0xd4u), edx);
  /* 514b2f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 514b33 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 514b37 mov dword ptr [ecx + 0xe0], edi */ ST32((uint32_t)(ecx + 0xe0u), edi);
  /* 514b3d mov dword ptr [ecx + 0xe4], edi */ ST32((uint32_t)(ecx + 0xe4u), edi);
  /* 514b43 mov dword ptr [ecx + 0xe8], esi */ ST32((uint32_t)(ecx + 0xe8u), esi);
  /* 514b49 mov dword ptr [ecx + 0xec], eax */ ST32((uint32_t)(ecx + 0xecu), eax);
  /* 514b4f mov dword ptr [ecx + 0xf0], eax */ ST32((uint32_t)(ecx + 0xf0u), eax);
  /* 514b55 mov dword ptr [ecx + 0xf4], eax */ ST32((uint32_t)(ecx + 0xf4u), eax);
  /* 514b5b mov dword ptr [ecx + 0xf8], 0x3f0ccccd */ ST32((uint32_t)(ecx + 0xf8u), 0x3f0ccccdu);
  /* 514b65 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 514b69 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 514b6d mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 514b71 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 514b75 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 514b79 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 514b7d mov dword ptr [ecx + 0xfc], edx */ ST32((uint32_t)(ecx + 0xfcu), edx);
  /* 514b83 mov dword ptr [esp + 8], 0x3f833333 */ ST32((uint32_t)(esp + 0x8u), 0x3f833333u);
  /* 514b8b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 514b8f mov dword ptr [esp + 0xc], 0x3f833333 */ ST32((uint32_t)(esp + 0xcu), 0x3f833333u);
  /* 514b97 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 514b9b mov dword ptr [ecx + 0x100], eax */ ST32((uint32_t)(ecx + 0x100u), eax);
  /* 514ba1 mov dword ptr [ecx + 0x104], edx */ ST32((uint32_t)(ecx + 0x104u), edx);
  /* 514ba7 mov eax, edi */ eax = edi;
  /* 514ba9 mov edx, edi */ edx = edi;
  /* 514bab mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 514baf mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 514bb3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 514bb4 mov dword ptr [ecx + 0x108], eax */ ST32((uint32_t)(ecx + 0x108u), eax);
  /* 514bba mov dword ptr [ecx + 0x10c], edx */ ST32((uint32_t)(ecx + 0x10cu), edx);
  /* 514bc0 mov dword ptr [ecx + 0x110], 3 */ ST32((uint32_t)(ecx + 0x110u), 0x3u);
  /* 514bca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514bcb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514bce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x514ab0u); RC_RETCHK(ebx, 0x514ab0u); RC_RETCHK(ebp, 0x514ab0u); RC_RETCHK(esi, 0x514ab0u); RC_RETCHK(edi, 0x514ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_514bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7874);
  /* 514bd0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 514bd5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514bd7 je 0x514bee */ if (zf) { goto L_514bee; }
  /* 514bd9 mov ecx, dword ptr [eax + 0x230] */ ecx = LD32((uint32_t)(eax + 0x230u));
  /* 514bdf test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514be1 je 0x514bee */ if (zf) { goto L_514bee; }
  /* 514be3 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 514be9 jmp 0x62f0a0 */ SYNC_OUT; rc_tail(c, 0x62f0a0u); return;
L_514bee:
  /* 514bee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x514bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7875);
  /* 514bf0 mov byte ptr [ecx + 0x16d], 1 */ ST8((uint32_t)(ecx + 0x16du), 0x1u);
  /* 514bf7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x514bf0u); RC_RETCHK(ecx, 0x514bf0u); RC_RETCHK(edx, 0x514bf0u); RC_RETCHK(ebx, 0x514bf0u); RC_RETCHK(ebp, 0x514bf0u); RC_RETCHK(esi, 0x514bf0u); RC_RETCHK(edi, 0x514bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7876);
  /* 514c00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 514c04 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 514c07 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514c09 je 0x514c1f */ if (zf) { goto L_514c1f; }
  /* 514c0b mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 514c0e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514c0f mov esi, 0x95c308 */ esi = 0x95c308u;
L_514c14:
  /* 514c14 mov al, byte ptr [edx] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx))) & 0xffu) << 0);
  /* 514c16 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 514c17 mov byte ptr [esi], al */ ST8((uint32_t)(esi), (eax & 0xffu));
  /* 514c19 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 514c1a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 514c1c jne 0x514c14 */ if (!zf) { BARRIER; goto L_514c14; }
  /* 514c1e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_514c1f:
  /* 514c1f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 514c21 mov byte ptr [ecx + 0x15d], al */ ST8((uint32_t)(ecx + 0x15du), (eax & 0xffu));
  /* 514c27 mov byte ptr [ecx + 0x15c], 0 */ ST8((uint32_t)(ecx + 0x15cu), 0x0u);
  /* 514c2e mov byte ptr [ecx + 0x167], al */ ST8((uint32_t)(ecx + 0x167u), (eax & 0xffu));
  /* 514c34 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x514c00u); RC_RETCHK(ebx, 0x514c00u); RC_RETCHK(ebp, 0x514c00u); RC_RETCHK(edi, 0x514c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_514c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7877);
  /* 514c40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 514c44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514c45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514c46 call 0x514c00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7876)) { c->esp -= 4; ST32(c->esp, 0x514c4bu); f_514c00(c); RC_CHECKRET(0x514c4bu, 0x514c00u, 0x514c4bu); } else rc_native(c, 0x514c00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
  /* 514c4b mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 514c4f mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 514c51 lea edx, [ecx + 0x38] */ edx = (uint32_t)(ecx + 0x38u);
  /* 514c54 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 514c56 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 514c59 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 514c5c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 514c5f mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 514c62 mov byte ptr [ecx + 0x16f], 0 */ ST8((uint32_t)(ecx + 0x16fu), 0x0u);
  /* 514c69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514c6a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x514c40u); RC_RETCHK(ebx, 0x514c40u); RC_RETCHK(ebp, 0x514c40u); RC_RETCHK(esi, 0x514c40u); RC_RETCHK(edi, 0x514c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_514c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7878);
  /* 514c70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 514c74 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514c75 call 0x514c00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7876)) { c->esp -= 4; ST32(c->esp, 0x514c7au); f_514c00(c); RC_CHECKRET(0x514c7au, 0x514c00u, 0x514c7au); } else rc_native(c, 0x514c00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
  /* 514c7a mov byte ptr [ecx + 0x16f], 1 */ ST8((uint32_t)(ecx + 0x16fu), 0x1u);
  /* 514c81 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x514c70u); RC_RETCHK(ebx, 0x514c70u); RC_RETCHK(ebp, 0x514c70u); RC_RETCHK(edi, 0x514c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_514c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7879);
  /* 514c90 mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 514c93 mov al, byte ptr [eax + 0x70] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x70u))) & 0xffu) << 0);
  /* 514c96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x514c90u); RC_RETCHK(edx, 0x514c90u); RC_RETCHK(ebx, 0x514c90u); RC_RETCHK(ebp, 0x514c90u); RC_RETCHK(esi, 0x514c90u); RC_RETCHK(edi, 0x514c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7880);
  /* 514ca0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x514ca0u); RC_RETCHK(ecx, 0x514ca0u); RC_RETCHK(edx, 0x514ca0u); RC_RETCHK(ebx, 0x514ca0u); RC_RETCHK(ebp, 0x514ca0u); RC_RETCHK(esi, 0x514ca0u); RC_RETCHK(edi, 0x514ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7881);
  /* 514cb0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514cb2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x514cb0u); RC_RETCHK(edx, 0x514cb0u); RC_RETCHK(ebx, 0x514cb0u); RC_RETCHK(ebp, 0x514cb0u); RC_RETCHK(esi, 0x514cb0u); RC_RETCHK(edi, 0x514cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7882);
  /* 514cc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514cc1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514cc2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 514cc6 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 514ccb mov ecx, esi */ ecx = esi;
  /* 514ccd mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 514cd5 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x514cdau); f_421100(c); RC_CHECKRET(0x514cdau, 0x421100u, 0x514cdau); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 514cda mov eax, esi */ eax = esi;
  /* 514cdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514cdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 514cde ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x514cc0u); RC_RETCHK(ebp, 0x514cc0u); RC_RETCHK(esi, 0x514cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7883);
  /* 514cf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x514cf0u); RC_RETCHK(ecx, 0x514cf0u); RC_RETCHK(edx, 0x514cf0u); RC_RETCHK(ebx, 0x514cf0u); RC_RETCHK(ebp, 0x514cf0u); RC_RETCHK(esi, 0x514cf0u); RC_RETCHK(edi, 0x514cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7884);
  /* 514d00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 514d02 push 0x82ff68 */ { uint32_t v = 0x82ff68u; esp -= 4; ST32(esp, v); }
  /* 514d07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 514d0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514d0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 514d15 sub esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514d18 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 514d1d mov ecx, dword ptr [eax + 0x230] */ ecx = LD32((uint32_t)(eax + 0x230u));
  /* 514d23 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 514d25 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514d26 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514d27 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514d2du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 514d2d mov esi, eax */ esi = eax;
  /* 514d2f mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 514d32 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 514d35 or ecx, 0x100000 */ { uint32_t a = ecx, b = 0x100000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514d3b mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 514d3e mov ecx, eax */ ecx = eax;
  /* 514d40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514d41 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 514d45 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 514d46 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 514d4b mov byte ptr [esp + 0x11], 0x80 */ ST8((uint32_t)(esp + 0x11u), 0x80u);
  /* 514d50 mov byte ptr [esp + 0x12], 0xc0 */ ST8((uint32_t)(esp + 0x12u), 0xc0u);
  /* 514d55 mov byte ptr [esp + 0x13], 0xff */ ST8((uint32_t)(esp + 0x13u), 0xffu);
  /* 514d5a mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 514d5e call 0x55dab0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9305)) { c->esp -= 4; ST32(c->esp, 0x514d63u); f_55dab0(c); RC_CHECKRET(0x514d63u, 0x55dab0u, 0x514d63u); } else rc_native(c, 0x55dab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 514d63 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514d64 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 514d68 push 0x888bd8 */ { uint32_t v = 0x888bd8u; esp -= 4; ST32(esp, v); }
  /* 514d6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514d6e mov dword ptr [esp + 0x78], 0 */ ST32((uint32_t)(esp + 0x78u), 0x0u);
  /* 514d76 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x514d7bu); f_421410(c); RC_CHECKRET(0x514d7bu, 0x421410u, 0x514d7bu); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 514d7b mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 514d7f push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 514d84 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 514d89 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514d8a lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 514d8e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514d8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514d90 mov byte ptr [esp + 0x8c], 1 */ ST8((uint32_t)(esp + 0x8cu), 0x1u);
  /* 514d98 mov dword ptr [esp + 0x34], 0x12c */ ST32((uint32_t)(esp + 0x34u), 0x12cu);
  /* 514da0 mov dword ptr [esp + 0x38], 0x1e */ ST32((uint32_t)(esp + 0x38u), 0x1eu);
  /* 514da8 call 0x578830 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10081)) { c->esp -= 4; ST32(c->esp, 0x514dadu); fi_578830(c); RC_CHECKRET(0x514dadu, 0x578830u, 0x514dadu); } else rc_native(c, 0x578830u); SYNC_IN_SEL(esp = c->esp);
  /* 514dad add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514db0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514db2 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 514db6 mov byte ptr [esp + 0x68], 2 */ ST8((uint32_t)(esp + 0x68u), 0x2u);
  /* 514dbb call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x514dc0u); f_4209c0(c); RC_CHECKRET(0x514dc0u, 0x4209c0u, 0x514dc0u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 514dc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514dc2 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 514dc6 mov byte ptr [esp + 0x68], 0 */ ST8((uint32_t)(esp + 0x68u), 0x0u);
  /* 514dcb call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x514dd0u); fi_41f890(c); RC_CHECKRET(0x514dd0u, 0x41f890u, 0x514dd0u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 514dd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514dd2 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 514dd6 mov dword ptr [esp + 0x68], 3 */ ST32((uint32_t)(esp + 0x68u), 0x3u);
  /* 514dde call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x514de3u); f_4209c0(c); RC_CHECKRET(0x514de3u, 0x4209c0u, 0x514de3u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 514de3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514de5 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 514de9 mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
  /* 514df1 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x514df6u); fi_41f890(c); RC_CHECKRET(0x514df6u, 0x41f890u, 0x514df6u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 514df6 mov edx, dword ptr [esi + 0x1c] */ edx = LD32((uint32_t)(esi + 0x1cu));
  /* 514df9 mov eax, edx */ eax = edx;
  /* 514dfb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514dfc lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 514e00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514e01 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 514e05 call 0x55dab0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9305)) { c->esp -= 4; ST32(c->esp, 0x514e0au); f_55dab0(c); RC_CHECKRET(0x514e0au, 0x55dab0u, 0x514e0au); } else rc_native(c, 0x55dab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 514e0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514e0b lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 514e0f push 0x888bc0 */ { uint32_t v = 0x888bc0u; esp -= 4; ST32(esp, v); }
  /* 514e14 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 514e15 mov dword ptr [esp + 0x78], 4 */ ST32((uint32_t)(esp + 0x78u), 0x4u);
  /* 514e1d call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x514e22u); f_421410(c); RC_CHECKRET(0x514e22u, 0x421410u, 0x514e22u); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 514e22 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 514e27 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 514e2c mov byte ptr [esp + 0x80], 5 */ ST8((uint32_t)(esp + 0x80u), 0x5u);
  /* 514e34 mov dword ptr [esp + 0x30], 0x12c */ ST32((uint32_t)(esp + 0x30u), 0x12cu);
  /* 514e3c mov dword ptr [esp + 0x34], 0x2d */ ST32((uint32_t)(esp + 0x34u), 0x2du);
  /* 514e44 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514e45 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 514e49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514e4a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 514e4b call 0x578830 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10081)) { c->esp -= 4; ST32(c->esp, 0x514e50u); fi_578830(c); RC_CHECKRET(0x514e50u, 0x578830u, 0x514e50u); } else rc_native(c, 0x578830u); SYNC_IN_SEL(esp = c->esp);
  /* 514e50 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514e53 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514e55 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 514e59 mov byte ptr [esp + 0x68], 6 */ ST8((uint32_t)(esp + 0x68u), 0x6u);
  /* 514e5e call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x514e63u); f_4209c0(c); RC_CHECKRET(0x514e63u, 0x4209c0u, 0x514e63u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 514e63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514e65 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 514e69 mov byte ptr [esp + 0x68], 4 */ ST8((uint32_t)(esp + 0x68u), 0x4u);
  /* 514e6e call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x514e73u); fi_41f890(c); RC_CHECKRET(0x514e73u, 0x41f890u, 0x514e73u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 514e73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514e75 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 514e79 mov dword ptr [esp + 0x68], 7 */ ST32((uint32_t)(esp + 0x68u), 0x7u);
  /* 514e81 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x514e86u); f_4209c0(c); RC_CHECKRET(0x514e86u, 0x4209c0u, 0x514e86u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 514e86 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 514e88 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 514e8c mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
  /* 514e94 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x514e99u); fi_41f890(c); RC_CHECKRET(0x514e99u, 0x41f890u, 0x514e99u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 514e99 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 514e9d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 514e9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514e9f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 514ea6 add esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 514ea9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x514d00u); RC_RETCHK(edi, 0x514d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7885);
  /* 514eb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514eb1 call dword ptr [0x95c8f8] */ { uint32_t t = LD32((uint32_t)(0x95c8f8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514eb7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 514eb7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 514eb8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x514eb0u); RC_RETCHK(ebp, 0x514eb0u); RC_RETCHK(esi, 0x514eb0u); RC_RETCHK(edi, 0x514eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_514ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7886);
  /* 514ec0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 514ec1 call dword ptr [0x95c8fc] */ { uint32_t t = LD32((uint32_t)(0x95c8fcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514ec7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 514ec7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 514ec8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x514ec0u); RC_RETCHK(ebp, 0x514ec0u); RC_RETCHK(esi, 0x514ec0u); RC_RETCHK(edi, 0x514ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_514ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7887);
  /* 514ed0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514ed2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x514ed0u); RC_RETCHK(edx, 0x514ed0u); RC_RETCHK(ebx, 0x514ed0u); RC_RETCHK(ebp, 0x514ed0u); RC_RETCHK(esi, 0x514ed0u); RC_RETCHK(edi, 0x514ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7888);
  /* 514ee0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514ee2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x514ee0u); RC_RETCHK(edx, 0x514ee0u); RC_RETCHK(ebx, 0x514ee0u); RC_RETCHK(ebp, 0x514ee0u); RC_RETCHK(esi, 0x514ee0u); RC_RETCHK(edi, 0x514ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7889);
  /* 514ef0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 514ef2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x514ef0u); RC_RETCHK(edx, 0x514ef0u); RC_RETCHK(ebx, 0x514ef0u); RC_RETCHK(ebp, 0x514ef0u); RC_RETCHK(esi, 0x514ef0u); RC_RETCHK(edi, 0x514ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_514f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7890);
  /* 514f00 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514f01 mov edi, ecx */ edi = ecx;
  /* 514f03 mov eax, dword ptr [edi + 0x50] */ eax = LD32((uint32_t)(edi + 0x50u));
  /* 514f06 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514f08 je 0x514fb4 */ if (zf) { goto L_514fb4; }
  /* 514f0e mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 514f13 mov ecx, dword ptr [eax + 0x238] */ ecx = LD32((uint32_t)(eax + 0x238u));
  /* 514f19 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 514f1a xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 514f1c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514f1e jle 0x514fa5 */ if ((zf|(sf!=of))) { goto L_514fa5; }
  /* 514f24 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 514f25 mov bl, byte ptr [esp + 0x10] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 514f29 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514f2a mov esi, 0x230 */ esi = 0x230u;
  /* 514f2f nop  */ 
L_514f30:
  /* 514f30 mov ecx, dword ptr [edi + 0x50] */ ecx = LD32((uint32_t)(edi + 0x50u));
  /* 514f33 mov eax, dword ptr [esi + ecx] */ eax = LD32((uint32_t)(esi + ecx));
  /* 514f36 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514f38 je 0x514f85 */ if (zf) { goto L_514f85; }
  /* 514f3a test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 514f3c mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 514f3f je 0x514f49 */ if (zf) { goto L_514f49; }
  /* 514f41 or ecx, 0x4000 */ { uint32_t a = ecx, b = 0x4000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 514f47 jmp 0x514f4f */ goto L_514f4f;
L_514f49:
  /* 514f49 and ecx, 0xffffbfff */ { uint32_t a = ecx, b = 0xffffbfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_514f4f:
  /* 514f4f mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 514f52 mov edx, dword ptr [edi + 0x50] */ edx = LD32((uint32_t)(edi + 0x50u));
  /* 514f55 mov ecx, dword ptr [esi + edx] */ ecx = LD32((uint32_t)(esi + edx));
  /* 514f58 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 514f5a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514f5du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 514f5d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514f5f je 0x514f85 */ if (zf) { goto L_514f85; }
  /* 514f61 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 514f63 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 514f65 je 0x514f77 */ if (zf) { goto L_514f77; }
  /* 514f67 mov ecx, dword ptr [edi + 0x50] */ ecx = LD32((uint32_t)(edi + 0x50u));
  /* 514f6a mov ecx, dword ptr [esi + ecx] */ ecx = LD32((uint32_t)(esi + ecx));
  /* 514f6d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 514f6f call dword ptr [edx + 0x1b8] */ { uint32_t t = LD32((uint32_t)(edx + 0x1b8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514f75u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 514f75 jmp 0x514f85 */ goto L_514f85;
L_514f77:
  /* 514f77 mov eax, dword ptr [edi + 0x50] */ eax = LD32((uint32_t)(edi + 0x50u));
  /* 514f7a mov ecx, dword ptr [esi + eax] */ ecx = LD32((uint32_t)(esi + eax));
  /* 514f7d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 514f7f call dword ptr [edx + 0x1bc] */ { uint32_t t = LD32((uint32_t)(edx + 0x1bcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514f85u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_514f85:
  /* 514f85 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 514f8a mov ecx, dword ptr [eax + 0x238] */ ecx = LD32((uint32_t)(eax + 0x238u));
  /* 514f90 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 514f91 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 514f94 cmp ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 514f96 jl 0x514f30 */ if ((sf!=of)) { BARRIER; goto L_514f30; }
  /* 514f98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 514f99 mov byte ptr [edi + 0x160], bl */ ST8((uint32_t)(edi + 0x160u), (ebx & 0xffu));
  /* 514f9f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 514fa0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 514fa1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 514fa2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x514f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_514fa5:
  /* 514fa5 mov cl, byte ptr [esp + 0xc] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 514fa9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 514faa mov byte ptr [edi + 0x160], cl */ ST8((uint32_t)(edi + 0x160u), (ecx & 0xffu));
  /* 514fb0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 514fb1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x514f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_514fb4:
  /* 514fb4 mov dl, byte ptr [esp + 8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 514fb8 mov byte ptr [edi + 0x160], dl */ ST8((uint32_t)(edi + 0x160u), (edx & 0xffu));
  /* 514fbe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 514fbf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x514f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_514fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7891);
  /* 514fd0 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 514fd4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 514fd6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 514fd7 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 514fdb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 514fdc mov edi, ecx */ edi = ecx;
  /* 514fde mov dword ptr [edi + 0x5c], esi */ ST32((uint32_t)(edi + 0x5cu), esi);
  /* 514fe1 je 0x514ff5 */ if (zf) { goto L_514ff5; }
  /* 514fe3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 514fe5 mov ecx, esi */ ecx = esi;
  /* 514fe7 call dword ptr [eax + 0x74] */ { uint32_t t = LD32((uint32_t)(eax + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x514feau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 514fea test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 514fec je 0x514ff5 */ if (zf) { goto L_514ff5; }
  /* 514fee mov byte ptr [esi + 0x12c], 0 */ ST8((uint32_t)(esi + 0x12cu), 0x0u);
L_514ff5:
  /* 514ff5 mov ecx, dword ptr [edi + 0x5c] */ ecx = LD32((uint32_t)(edi + 0x5cu));
  /* 514ff8 mov edx, dword ptr [ecx + 0xc0] */ edx = LD32((uint32_t)(ecx + 0xc0u));
  /* 514ffe mov dword ptr [edi + 0x64], edx */ ST32((uint32_t)(edi + 0x64u), edx);
  /* 515001 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 515002 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 515003 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x514fd0u); RC_RETCHK(ebp, 0x514fd0u); RC_RETCHK(esi, 0x514fd0u); RC_RETCHK(edi, 0x514fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_515010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7892);
  /* 515010 mov ecx, 0x937b00 */ ecx = 0x937b00u;
  /* 515015 jmp 0x642b30 */ SYNC_OUT; rc_tail(c, 0x642b30u); return;
}

void f_5150c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7893);
  /* 5150c0 fld dword ptr [ecx + 0x278] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x278u)));
  /* 5150c6 fsub dword ptr [ecx + 0x27c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x27cu));
  /* 5150cc fsub dword ptr [ecx + 0x280] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x280u));
  /* 5150d2 fcom dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu)));
  /* 5150d8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5150da test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5150dd jp 0x5150e8 */ if (pf) { goto L_5150e8; }
  /* 5150df fstp st(0) */ s0 = s0; ;
  /* 5150e1 fld dword ptr [0x871b3c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871b3cu)));
  /* 5150e7 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5150c0u); RC_RETCHK(edx, 0x5150c0u); RC_RETCHK(ebx, 0x5150c0u); RC_RETCHK(ebp, 0x5150c0u); RC_RETCHK(esi, 0x5150c0u); RC_RETCHK(edi, 0x5150c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5150e8:
  /* 5150e8 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 5150ee ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5150c0u); RC_RETCHK(edx, 0x5150c0u); RC_RETCHK(ebx, 0x5150c0u); RC_RETCHK(ebp, 0x5150c0u); RC_RETCHK(esi, 0x5150c0u); RC_RETCHK(edi, 0x5150c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7894);
  /* 515140 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 515143 mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 515146 mov ecx, dword ptr [eax + 0x100] */ ecx = LD32((uint32_t)(eax + 0x100u));
  /* 51514c mov edx, dword ptr [eax + 0x104] */ edx = LD32((uint32_t)(eax + 0x104u));
  /* 515152 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 515153 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 515154 add eax, 0x100 */ { uint32_t a = eax, b = 0x100u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 515159 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 51515c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 51515d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 51515e mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 515162 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 515166 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 51516a mov esi, 2 */ esi = 0x2u;
  /* 51516f mov edi, ecx */ edi = ecx;
  /* 515171 mov ebx, edx */ ebx = edx;
  /* 515173 mov ebp, eax */ ebp = eax;
L_515175:
  /* 515175 call 0x76e050 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x51517au); f_76e050(c); RC_CHECKRET(0x51517au, 0x76e050u, 0x51517au); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 51517a push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 51517c call 0x769db0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x515181u); fi_769db0(c); RC_CHECKRET(0x515181u, 0x769db0u, 0x515181u); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 515181 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 515186 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 515187 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 515188 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 515189 call 0x76a380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x51518eu); f_76a380(c); RC_CHECKRET(0x51518eu, 0x76a380u, 0x51518eu); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 51518e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 515190 call 0x76ea10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x515195u); f_76ea10(c); RC_CHECKRET(0x515195u, 0x76ea10u, 0x515195u); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 515195 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 515198 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 515199 jne 0x515175 */ if (!zf) { BARRIER; goto L_515175; }
  /* 51519b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51519c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51519d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 51519e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 51519f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5151a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x515140u); RC_RETCHK(ebp, 0x515140u); RC_RETCHK(esi, 0x515140u); RC_RETCHK(edi, 0x515140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5151b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7895);
  /* 5151b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5151b2 push 0x82ff82 */ { uint32_t v = 0x82ff82u; esp -= 4; ST32(esp, v); }
  /* 5151b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5151bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5151be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5151c5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5151c8 push 0x888bf0 */ { uint32_t v = 0x888bf0u; esp -= 4; ST32(esp, v); }
  /* 5151cd lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5151d1 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5151d6u); f_421100(c); RC_CHECKRET(0x5151d6u, 0x421100u, 0x5151d6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5151d1u); }
  /* 5151d6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5151d8 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 5151dc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5151de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5151df mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5151e7 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x5151ecu); f_5a09b0(c); RC_CHECKRET(0x5151ecu, 0x5a09b0u, 0x5151ecu); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5151e7u); }
  /* 5151ec mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5151ee add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5151f1 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 5151f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5151f6 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5151fa mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 515202 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x515207u); f_4209c0(c); RC_CHECKRET(0x515207u, 0x4209c0u, 0x515207u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x515202u); }
  /* 515207 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 515209 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 51520d mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 515215 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x51521au); fi_41f890(c); RC_CHECKRET(0x51521au, 0x41f890u, 0x51521au); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x515215u); }
  /* 51521a fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 51521d mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 515221 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 515228 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51522b ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5151b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_515230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7896);
  /* 515230 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 515234 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 515236 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 515239 mov byte ptr [ecx + 0x16a], al */ ST8((uint32_t)(ecx + 0x16au), (eax & 0xffu));
  /* 51523f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x515230u); RC_RETCHK(edx, 0x515230u); RC_RETCHK(ebx, 0x515230u); RC_RETCHK(ebp, 0x515230u); RC_RETCHK(esi, 0x515230u); RC_RETCHK(edi, 0x515230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7897);
  /* 515250 mov al, byte ptr [0x95c1e9] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95c1e9u))) & 0xffu) << 0);
  /* 515255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x515250u); RC_RETCHK(edx, 0x515250u); RC_RETCHK(ebx, 0x515250u); RC_RETCHK(ebp, 0x515250u); RC_RETCHK(esi, 0x515250u); RC_RETCHK(edi, 0x515250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_515260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7898);
  /* 515260 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 515264 mov byte ptr [0x95c1e9], al */ ST8((uint32_t)(0x95c1e9u), (eax & 0xffu));
  /* 515269 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x515260u); RC_RETCHK(edx, 0x515260u); RC_RETCHK(ebx, 0x515260u); RC_RETCHK(ebp, 0x515260u); RC_RETCHK(esi, 0x515260u); RC_RETCHK(edi, 0x515260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_515270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7899);
  /* 515270 fld dword ptr [0x95fc5c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x95fc5cu)));
  /* 515276 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x515270u); RC_RETCHK(ecx, 0x515270u); RC_RETCHK(edx, 0x515270u); RC_RETCHK(ebx, 0x515270u); RC_RETCHK(ebp, 0x515270u); RC_RETCHK(esi, 0x515270u); RC_RETCHK(edi, 0x515270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7900);
  /* 515280 fld dword ptr [0x921e24] */ s0 = ((rc_ff)LDF32((uint32_t)(0x921e24u)));
  /* 515286 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x515280u); RC_RETCHK(ecx, 0x515280u); RC_RETCHK(edx, 0x515280u); RC_RETCHK(ebx, 0x515280u); RC_RETCHK(ebp, 0x515280u); RC_RETCHK(esi, 0x515280u); RC_RETCHK(edi, 0x515280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_515290(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7901);
  /* 515290 fld dword ptr [0x921e20] */ s0 = ((rc_ff)LDF32((uint32_t)(0x921e20u)));
  /* 515296 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x515290u); RC_RETCHK(ecx, 0x515290u); RC_RETCHK(edx, 0x515290u); RC_RETCHK(ebx, 0x515290u); RC_RETCHK(ebp, 0x515290u); RC_RETCHK(esi, 0x515290u); RC_RETCHK(edi, 0x515290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5152a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7902);
  /* 5152a0 fld dword ptr [0x921e2c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x921e2cu)));
  /* 5152a6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5152a0u); RC_RETCHK(ecx, 0x5152a0u); RC_RETCHK(edx, 0x5152a0u); RC_RETCHK(ebx, 0x5152a0u); RC_RETCHK(ebp, 0x5152a0u); RC_RETCHK(esi, 0x5152a0u); RC_RETCHK(edi, 0x5152a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5152b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7903);
  /* 5152b0 fld dword ptr [0x921e28] */ s0 = ((rc_ff)LDF32((uint32_t)(0x921e28u)));
  /* 5152b6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5152b0u); RC_RETCHK(ecx, 0x5152b0u); RC_RETCHK(edx, 0x5152b0u); RC_RETCHK(ebx, 0x5152b0u); RC_RETCHK(ebp, 0x5152b0u); RC_RETCHK(esi, 0x5152b0u); RC_RETCHK(edi, 0x5152b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5152c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7904);
  /* 5152c0 mov edx, dword ptr [0x960918] */ edx = LD32((uint32_t)(0x960918u));
  /* 5152c6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5152ca mov ecx, eax */ ecx = eax;
  /* 5152cc mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5152ce mov edx, dword ptr [0x96091c] */ edx = LD32((uint32_t)(0x96091cu));
  /* 5152d4 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5152d7 mov edx, dword ptr [0x960920] */ edx = LD32((uint32_t)(0x960920u));
  /* 5152dd mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5152e0 mov edx, dword ptr [0x960924] */ edx = LD32((uint32_t)(0x960924u));
  /* 5152e6 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5152e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5152c0u); RC_RETCHK(ebp, 0x5152c0u); RC_RETCHK(esi, 0x5152c0u); RC_RETCHK(edi, 0x5152c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5152f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7905);
  /* 5152f0 mov edx, dword ptr [0x95ff14] */ edx = LD32((uint32_t)(0x95ff14u));
  /* 5152f6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5152fa mov ecx, eax */ ecx = eax;
  /* 5152fc mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5152fe mov edx, dword ptr [0x95ff18] */ edx = LD32((uint32_t)(0x95ff18u));
  /* 515304 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 515307 mov edx, dword ptr [0x95ff1c] */ edx = LD32((uint32_t)(0x95ff1cu));
  /* 51530d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 515310 mov edx, dword ptr [0x95ff20] */ edx = LD32((uint32_t)(0x95ff20u));
  /* 515316 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 515319 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5152f0u); RC_RETCHK(ebp, 0x5152f0u); RC_RETCHK(esi, 0x5152f0u); RC_RETCHK(edi, 0x5152f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_515320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7906);
  /* 515320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 515321 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 515322 mov ecx, 0x10 */ ecx = 0x10u;
  /* 515327 mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 51532c mov edi, 0x95fe60 */ edi = 0x95fe60u;
  /* 515331 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515333 mov ecx, 0x10 */ ecx = 0x10u;
  /* 515338 mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 51533d mov edi, 0x95fe20 */ edi = 0x95fe20u;
  /* 515342 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515344 mov ecx, 0x10 */ ecx = 0x10u;
  /* 515349 mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 51534e mov edi, 0x95fde0 */ edi = 0x95fde0u;
  /* 515353 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515355 mov ecx, 0x10 */ ecx = 0x10u;
  /* 51535a mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 51535f mov edi, 0x95fda0 */ edi = 0x95fda0u;
  /* 515364 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515366 mov ecx, 0x10 */ ecx = 0x10u;
  /* 51536b mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 515370 mov edi, 0x95fd60 */ edi = 0x95fd60u;
  /* 515375 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515377 mov ecx, 0x10 */ ecx = 0x10u;
  /* 51537c mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 515381 mov edi, 0x95fd20 */ edi = 0x95fd20u;
  /* 515386 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515388 mov ecx, 0x10 */ ecx = 0x10u;
  /* 51538d mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 515392 mov edi, 0x95fce0 */ edi = 0x95fce0u;
  /* 515397 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515399 mov ecx, 0x10 */ ecx = 0x10u;
  /* 51539e mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 5153a3 mov edi, 0x95fca0 */ edi = 0x95fca0u;
  /* 5153a8 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5153aa mov ecx, 0x10 */ ecx = 0x10u;
  /* 5153af mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 5153b4 mov edi, 0x95fc60 */ edi = 0x95fc60u;
  /* 5153b9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5153bb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5153bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5153bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x515320u); RC_RETCHK(edx, 0x515320u); RC_RETCHK(ebx, 0x515320u); RC_RETCHK(ebp, 0x515320u); RC_RETCHK(esi, 0x515320u); RC_RETCHK(edi, 0x515320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5153c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7907);
  /* 5153c0 mov eax, 0x95fea0 */ eax = 0x95fea0u;
  /* 5153c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5153c0u); RC_RETCHK(edx, 0x5153c0u); RC_RETCHK(ebx, 0x5153c0u); RC_RETCHK(ebp, 0x5153c0u); RC_RETCHK(esi, 0x5153c0u); RC_RETCHK(edi, 0x5153c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5153d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7908);
  /* 5153d0 mov eax, 0x95ffc0 */ eax = 0x95ffc0u;
  /* 5153d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5153d0u); RC_RETCHK(edx, 0x5153d0u); RC_RETCHK(ebx, 0x5153d0u); RC_RETCHK(ebp, 0x5153d0u); RC_RETCHK(esi, 0x5153d0u); RC_RETCHK(edi, 0x5153d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_5153e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7909);
  /* 5153e0 sub esp, 0x74 */ { uint32_t a = esp, b = 0x74u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5153e3 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 5153ea mov edx, dword ptr [esp + 0x7c] */ edx = LD32((uint32_t)(esp + 0x7cu));
  /* 5153ee fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5153f0 fsub dword ptr [edx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx));
  /* 5153f2 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5153f6 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5153f9 fsub dword ptr [edx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5153fc fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 515400 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 515403 fsub dword ptr [edx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 515406 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 51540a fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 51540e fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 515412 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 515416 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 51541a faddp st(1) */ s0 = s0 + s1; ;
  /* 51541c fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 515420 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 515424 faddp st(1) */ s0 = s0 + s1; ;
  /* 515426 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 515428 fcom dword ptr [0x87e6f8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f8u)));
  /* 51542e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 515430 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 515433 jp 0x515459 */ if (pf) { goto L_515459; }
  /* 515435 mov eax, dword ptr [0x921f40] */ eax = LD32((uint32_t)(0x921f40u));
  /* 51543a fstp st(0) */ s0 = s0; ;
  /* 51543c mov ecx, dword ptr [0x921f44] */ ecx = LD32((uint32_t)(0x921f44u));
  /* 515442 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 515448 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 51544c mov eax, dword ptr [0x921f48] */ eax = LD32((uint32_t)(0x921f48u));
  /* 515451 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 515455 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
L_515459:
  /* 515459 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 51545f mov eax, dword ptr [esp + 0x84] */ eax = LD32((uint32_t)(esp + 0x84u));
  /* 515466 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 51546a fmul st(1) */ s1 = s1 * s0;
  /* 51546c fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 515470 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 515474 fmul st(1) */ s1 = s1 * s0;
  /* 515476 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 51547a fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 51547e fld st(0) */ s1 = (s0);
  /* 515480 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 515483 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 515487 fmul dword ptr [eax + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 51548a faddp st(1) */ s1 = s1 + s2; ;
  /* 51548c fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 515490 fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 515492 faddp st(1) */ s1 = s1 + s2; ;
  /* 515494 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 515498 fmul st(1) */ s2 = s2 * s1;
  /* 51549a fld dword ptr [esp + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 51549e fmul st(2) */ s3 = s3 * s1;
  /* 5154a0 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 5154a4 fld st(2) */ s3 = (s0);
  /* 5154a6 fmul st(2) */ s3 = s3 * s1;
  /* 5154a8 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 5154ac fld dword ptr [eax] */ s3 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5154ae fsub st(1) */ s3 = s3 - s2;
  /* 5154b0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 5154b4 fstp st(0) */ s2 = s2; ;
  /* 5154b6 fstp st(0) */ s1 = s1; ;
  /* 5154b8 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5154bb fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5154bf fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 5154c3 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5154c6 fsub dword ptr [esp + 0x24] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5154ca fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1);
  /* 5154ce fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 5154d2 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5154d6 fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5154da faddp st(1) */ s1 = s1 + s2; ;
  /* 5154dc fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5154e0 fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5154e4 faddp st(1) */ s1 = s1 + s2; ;
  /* 5154e6 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 5154e8 fld dword ptr [0x87e6f8] */ s2 = ((rc_ff)LDF32((uint32_t)(0x87e6f8u)));
  /* 5154ee fcomp st(1) */ FCMP(s2, s1); ;
  /* 5154f0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5154f2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5154f5 jne 0x5155fc */ if (!zf) { goto L_5155fc; }
  /* 5154fb fstp st(0) */ s1 = s1; ;
  /* 5154fd fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 515501 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 515505 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 515509 fmul dword ptr [esp + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 51550d fld st(2) */ s3 = (s0);
  /* 51550f fmul dword ptr [esp + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 515513 fst dword ptr [esp] */ STF32((uint32_t)(esp), s3);
  /* 515516 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 51551a fld dword ptr [0x921f34] */ s3 = ((rc_ff)LDF32((uint32_t)(0x921f34u)));
  /* 515520 fsub st(2) */ s3 = s3 - s1;
  /* 515522 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 515526 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 51552a fld dword ptr [0x921f38] */ s3 = ((rc_ff)LDF32((uint32_t)(0x921f38u)));
  /* 515530 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 515534 fsub st(1) */ s3 = s3 - s2;
  /* 515536 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 51553a mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 51553e mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 515542 fstp st(0) */ s2 = s2; ;
  /* 515544 fstp st(0) */ s1 = s1; ;
  /* 515546 fld dword ptr [0x921f3c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x921f3cu)));
  /* 51554c fsub dword ptr [esp + 0x30] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 515550 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 515554 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 515558 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 51555c fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 515560 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 515564 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 515568 fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 51556c faddp st(1) */ s1 = s1 + s2; ;
  /* 51556e fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 515572 fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 515576 faddp st(1) */ s1 = s1 + s2; ;
  /* 515578 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 51557a fld dword ptr [0x87e6f8] */ s2 = ((rc_ff)LDF32((uint32_t)(0x87e6f8u)));
  /* 515580 fcomp st(1) */ FCMP(s2, s1); ;
  /* 515582 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 515584 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 515587 jne 0x5155fc */ if (!zf) { goto L_5155fc; }
  /* 515589 fstp st(0) */ s1 = s1; ;
  /* 51558b fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 51558f fmul st(1) */ s1 = s1 * s0;
  /* 515591 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 515594 fld st(2) */ s3 = (s0);
  /* 515596 fmul st(3) */ s3 = s3 * s0;
  /* 515598 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 51559c fld dword ptr [0x921f40] */ s3 = ((rc_ff)LDF32((uint32_t)(0x921f40u)));
  /* 5155a2 fsub st(2) */ s3 = s3 - s1;
  /* 5155a4 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 5155a8 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5155ac fld dword ptr [0x921f44] */ s3 = ((rc_ff)LDF32((uint32_t)(0x921f44u)));
  /* 5155b2 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5155b6 fsub st(1) */ s3 = s3 - s2;
  /* 5155b8 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3); ;
  /* 5155bc mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5155c0 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5155c4 fstp st(0) */ s2 = s2; ;
  /* 5155c6 fstp st(0) */ s1 = s1; ;
  /* 5155c8 fld dword ptr [0x921f48] */ s1 = ((rc_ff)LDF32((uint32_t)(0x921f48u)));
  /* 5155ce fsub dword ptr [esp + 0x30] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 5155d2 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 5155d6 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5155da mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5155de fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5155e2 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 5155e6 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5155ea fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5155ee faddp st(1) */ s1 = s1 + s2; ;
  /* 5155f0 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5155f4 fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5155f8 faddp st(1) */ s1 = s1 + s2; ;
  /* 5155fa fsqrt  */ s1 = rc_fsqrt(s1);
L_5155fc:
  /* 5155fc fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 515602 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 515603 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 515604 mov esi, 0x921f50 */ esi = 0x921f50u;
  /* 515609 lea edi, [esp + 0x3c] */ edi = (uint32_t)(esp + 0x3cu);
  /* 51560d fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 515611 fmul st(1) */ s2 = s2 * s1;
  /* 515613 fld st(1) */ s3 = (s1);
  /* 515615 fmul dword ptr [esp + 0x1c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 515619 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 51561b fmul dword ptr [esp + 0x20] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 51561f fld st(2) */ s4 = (s1);
  /* 515621 fmul st(4) */ s4 = s4 * s0;
  /* 515623 fld st(1) */ s5 = (s3);
  /* 515625 fmul dword ptr [esp + 0x10] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 515629 fsubp st(1) */ s4 = s4 - s5; ;
  /* 51562b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s4); ;
  /* 51562f mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 515633 fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 515637 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 51563b fmul st(1) */ s4 = s4 * s3;
  /* 51563d fld st(2) */ s5 = (s2);
  /* 51563f fmul st(5) */ s5 = s5 * s0;
  /* 515641 fsubp st(1) */ s4 = s4 - s5; ;
  /* 515643 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s4); ;
  /* 515647 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 51564b fld st(1) */ s4 = (s2);
  /* 51564d mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 515651 fmul dword ptr [esp + 0x10] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 515655 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 515659 fld st(3) */ s5 = (s1);
  /* 51565b fmul dword ptr [esp + 0xc] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 51565f fsubp st(1) */ s4 = s4 - s5; ;
  /* 515661 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s4); ;
  /* 515665 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 515669 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 51566d fld st(1) */ s4 = (s2);
  /* 51566f mov ecx, 0x10 */ ecx = 0x10u;
  /* 515674 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515676 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s4); ;
  /* 51567a fld st(2) */ s4 = (s1);
  /* 51567c fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s4); ;
  /* 515680 fst dword ptr [esp + 0x60] */ STF32((uint32_t)(esp + 0x60u), s3);
  /* 515684 fld st(3) */ s4 = (s0);
  /* 515686 fstp dword ptr [esp + 0x64] */ STF32((uint32_t)(esp + 0x64u), s4); ;
  /* 51568a fld dword ptr [esp + 0x20] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 51568e fmul dword ptr [edx + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 515691 fld dword ptr [esp + 0x18] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 515695 fmul dword ptr [edx] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(edx));
  /* 515697 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 51569b mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 51569f faddp st(1) */ s4 = s4 + s5; ;
  /* 5156a1 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5156a5 fld dword ptr [esp + 0x1c] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5156a9 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 5156ad fmul dword ptr [edx + 4] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5156b0 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5156b4 mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 5156b8 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5156bc faddp st(1) */ s4 = s4 + s5; ;
  /* 5156be mov dword ptr [esp + 0x54], ecx */ ST32((uint32_t)(esp + 0x54u), ecx);
  /* 5156c2 mov dword ptr [esp + 0x5c], eax */ ST32((uint32_t)(esp + 0x5cu), eax);
  /* 5156c6 fchs  */ s4 = -s4;
  /* 5156c8 fstp dword ptr [esp + 0x6c] */ STF32((uint32_t)(esp + 0x6cu), s4); ;
  /* 5156cc fmul dword ptr [edx + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5156cf fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 5156d1 fmul dword ptr [edx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5156d3 faddp st(1) */ s2 = s2 + s3; ;
  /* 5156d5 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5156d7 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5156da faddp st(1) */ s1 = s1 + s2; ;
  /* 5156dc fchs  */ s1 = -s1;
  /* 5156de fstp dword ptr [esp + 0x70] */ STF32((uint32_t)(esp + 0x70u), s1); ;
  /* 5156e2 fmul dword ptr [edx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5156e5 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5156e9 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5156eb faddp st(1) */ s0 = s0 + s1; ;
  /* 5156ed fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5156f1 fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5156f4 mov edi, dword ptr [esp + 0x80] */ edi = LD32((uint32_t)(esp + 0x80u));
  /* 5156fb faddp st(1) */ s0 = s0 + s1; ;
  /* 5156fd mov ecx, 0x10 */ ecx = 0x10u;
  /* 515702 lea esi, [esp + 0x3c] */ esi = (uint32_t)(esp + 0x3cu);
  /* 515706 fchs  */ s0 = -s0;
  /* 515708 fstp dword ptr [esp + 0x74] */ STF32((uint32_t)(esp + 0x74u), s0); ;
  /* 51570c rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 51570e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51570f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 515710 add esp, 0x74 */ { uint32_t a = esp, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 515713 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5153e0u); RC_RETCHK(ebp, 0x5153e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_515720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7910);
  /* 515720 mov al, byte ptr [0x95c1e8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95c1e8u))) & 0xffu) << 0);
  /* 515725 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x515720u); RC_RETCHK(edx, 0x515720u); RC_RETCHK(ebx, 0x515720u); RC_RETCHK(ebp, 0x515720u); RC_RETCHK(esi, 0x515720u); RC_RETCHK(edi, 0x515720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7911);
  /* 515730 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 515734 mov byte ptr [0x95c1e8], al */ ST8((uint32_t)(0x95c1e8u), (eax & 0xffu));
  /* 515739 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x515730u); RC_RETCHK(edx, 0x515730u); RC_RETCHK(ebx, 0x515730u); RC_RETCHK(ebp, 0x515730u); RC_RETCHK(esi, 0x515730u); RC_RETCHK(edi, 0x515730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7912);
  /* 515740 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 515744 shl eax, 6 */ { uint32_t a = eax, n = 0x6u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 515747 add eax, 0x95fc60 */ { uint32_t a = eax, b = 0x95fc60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 51574c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x515740u); RC_RETCHK(edx, 0x515740u); RC_RETCHK(ebx, 0x515740u); RC_RETCHK(ebp, 0x515740u); RC_RETCHK(esi, 0x515740u); RC_RETCHK(edi, 0x515740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_515750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7913);
  /* 515750 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 515753 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 515754 mov ebx, dword ptr [esp + 0x48] */ ebx = LD32((uint32_t)(esp + 0x48u));
  /* 515758 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 51575a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 51575b mov ebp, dword ptr [esp + 0x50] */ ebp = LD32((uint32_t)(esp + 0x50u));
  /* 51575f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 515760 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 515761 jne 0x51579e */ if (!zf) { goto L_51579e; }
  /* 515763 mov al, byte ptr [0x95c1e8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95c1e8u))) & 0xffu) << 0);
  /* 515768 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51576a mov esi, 0x95fe60 */ esi = 0x95fe60u;
  /* 51576f jne 0x515773 */ if (!zf) { goto L_515773; }
  /* 515771 mov esi, ebp */ esi = ebp;
L_515773:
  /* 515773 mov ecx, 0x10 */ ecx = 0x10u;
  /* 515778 mov edi, 0x95fd60 */ edi = 0x95fd60u;
  /* 51577d rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 51577f mov ecx, 0x10 */ ecx = 0x10u;
  /* 515784 mov esi, ebp */ esi = ebp;
  /* 515786 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 51578a rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 51578c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 515790 call 0x5bd760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11699)) { c->esp -= 4; ST32(c->esp, 0x515795u); f_5bd760(c); RC_CHECKRET(0x515795u, 0x5bd760u, 0x515795u); } else rc_native(c, 0x5bd760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 515795 mov esi, eax */ esi = eax;
  /* 515797 mov edi, 0x95fca0 */ edi = 0x95fca0u;
  /* 51579c jmp 0x5157b3 */ goto L_5157b3;
L_51579e:
  /* 51579e cmp ebx, 8 */ { uint32_t a = ebx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5157a1 jne 0x5157ba */ if (!zf) { goto L_5157ba; }
  /* 5157a3 mov al, byte ptr [0x95c1e8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95c1e8u))) & 0xffu) << 0);
  /* 5157a8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5157aa je 0x5157ba */ if (zf) { goto L_5157ba; }
  /* 5157ac mov esi, ebp */ esi = ebp;
  /* 5157ae mov edi, 0x95fd60 */ edi = 0x95fd60u;
L_5157b3:
  /* 5157b3 mov ecx, 0x10 */ ecx = 0x10u;
  /* 5157b8 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_5157ba:
  /* 5157ba mov edi, ebx */ edi = ebx;
  /* 5157bc shl edi, 6 */ { uint32_t a = edi, n = 0x6u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5157bf add edi, 0x95fc60 */ { uint32_t a = edi, b = 0x95fc60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5157c5 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5157c7 mov ecx, 0x10 */ ecx = 0x10u;
  /* 5157cc mov esi, ebp */ esi = ebp;
  /* 5157ce rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5157d0 je 0x5157e0 */ if (zf) { goto L_5157e0; }
  /* 5157d2 cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5157d5 je 0x5157ea */ if (zf) { goto L_5157ea; }
  /* 5157d7 cmp ebx, 3 */ { uint32_t a = ebx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5157da jne 0x51586c */ if (!zf) { goto L_51586c; }
L_5157e0:
  /* 5157e0 cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5157e3 je 0x5157ea */ if (zf) { goto L_5157ea; }
  /* 5157e5 cmp ebx, 3 */ { uint32_t a = ebx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5157e8 jne 0x51580f */ if (!zf) { goto L_51580f; }
L_5157ea:
  /* 5157ea push 0x95fd20 */ { uint32_t v = 0x95fd20u; esp -= 4; ST32(esp, v); }
  /* 5157ef lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 5157f3 push 0x95fce0 */ { uint32_t v = 0x95fce0u; esp -= 4; ST32(esp, v); }
  /* 5157f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5157f9 call 0x587eb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10477)) { c->esp -= 4; ST32(c->esp, 0x5157feu); f_587eb0(c); RC_CHECKRET(0x5157feu, 0x587eb0u, 0x5157feu); } else rc_native(c, 0x587eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5157fe mov ecx, 0x10 */ ecx = 0x10u;
  /* 515803 mov esi, eax */ esi = eax;
  /* 515805 mov edi, 0x95fda0 */ edi = 0x95fda0u;
  /* 51580a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51580d rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
L_51580f:
  /* 51580f push 0x95fda0 */ { uint32_t v = 0x95fda0u; esp -= 4; ST32(esp, v); }
  /* 515814 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 515818 push 0x95fd60 */ { uint32_t v = 0x95fd60u; esp -= 4; ST32(esp, v); }
  /* 51581d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 51581e call 0x587eb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10477)) { c->esp -= 4; ST32(c->esp, 0x515823u); f_587eb0(c); RC_CHECKRET(0x515823u, 0x587eb0u, 0x515823u); } else rc_native(c, 0x587eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 515823 push 0x95fce0 */ { uint32_t v = 0x95fce0u; esp -= 4; ST32(esp, v); }
  /* 515828 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 51582c mov esi, eax */ esi = eax;
  /* 51582e push 0x95fd60 */ { uint32_t v = 0x95fd60u; esp -= 4; ST32(esp, v); }
  /* 515833 mov ecx, 0x10 */ ecx = 0x10u;
  /* 515838 mov edi, 0x95fe20 */ edi = 0x95fe20u;
  /* 51583d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 51583e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 515840 call 0x587eb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10477)) { c->esp -= 4; ST32(c->esp, 0x515845u); f_587eb0(c); RC_CHECKRET(0x515845u, 0x587eb0u, 0x515845u); } else rc_native(c, 0x587eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 515845 mov esi, eax */ esi = eax;
  /* 515847 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 51584c add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 51584f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 515851 mov ecx, 0x10 */ ecx = 0x10u;
  /* 515856 mov edi, 0x95fde0 */ edi = 0x95fde0u;
  /* 51585b rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 51585d je 0x51586c */ if (zf) { goto L_51586c; }
  /* 51585f push 0x95fd60 */ { uint32_t v = 0x95fd60u; esp -= 4; ST32(esp, v); }
  /* 515864 call 0x76b8c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23398)) { c->esp -= 4; ST32(c->esp, 0x515869u); fi_76b8c0(c); RC_CHECKRET(0x515869u, 0x76b8c0u, 0x515869u); } else rc_native(c, 0x76b8c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 515869 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_51586c:
  /* 51586c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 51586d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 51586e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 51586f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 515870 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 515873 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x515750u); RC_RETCHK(ebp, 0x515750u); RC_RETCHK(esi, 0x515750u); RC_RETCHK(edi, 0x515750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_515880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7914);
  /* 515880 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x515880u); RC_RETCHK(ecx, 0x515880u); RC_RETCHK(edx, 0x515880u); RC_RETCHK(ebx, 0x515880u); RC_RETCHK(ebp, 0x515880u); RC_RETCHK(esi, 0x515880u); RC_RETCHK(edi, 0x515880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515890(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7915);
  /* 515890 mov eax, 0x3f800000 */ eax = 0x3f800000u;
  /* 515895 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 515897 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 515899 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 51589c mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 51589f mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 5158a2 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 5158a5 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 5158a8 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 5158ab mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 5158ae mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 5158b1 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 5158b4 mov dword ptr [ecx + 0x38], 0x41800000 */ ST32((uint32_t)(ecx + 0x38u), 0x41800000u);
  /* 5158bb mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 5158be mov dword ptr [ecx + 0x44], 0x501502f9 */ ST32((uint32_t)(ecx + 0x44u), 0x501502f9u);
  /* 5158c5 mov dword ptr [ecx + 0x5c], eax */ ST32((uint32_t)(ecx + 0x5cu), eax);
  /* 5158c8 mov dword ptr [ecx + 0x60], eax */ ST32((uint32_t)(ecx + 0x60u), eax);
  /* 5158cb mov dword ptr [ecx + 0x64], eax */ ST32((uint32_t)(ecx + 0x64u), eax);
  /* 5158ce mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
  /* 5158d1 mov dword ptr [ecx + 0x28], edx */ ST32((uint32_t)(ecx + 0x28u), edx);
  /* 5158d4 mov dword ptr [ecx + 0x2c], edx */ ST32((uint32_t)(ecx + 0x2cu), edx);
  /* 5158d7 mov dword ptr [ecx + 0x30], edx */ ST32((uint32_t)(ecx + 0x30u), edx);
  /* 5158da fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 5158dd fsub dword ptr [ecx + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 5158e0 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5158e6 fld st(1) */ s2 = (s0);
  /* 5158e8 fucompp  */ FCMP(s2, s1); ; ;
  /* 5158ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5158ec test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5158ef jnp 0x5158fe */ if (!pf) { goto L_5158fe; }
  /* 5158f1 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5158f7 fdiv st(1) */ s1 = s1 / s0;
  /* 5158f9 fstp dword ptr [ecx + 0x3c] */ STF32((uint32_t)(ecx + 0x3cu), s1); ;
  /* 5158fc jmp 0x515905 */ goto L_515905;
L_5158fe:
  /* 5158fe mov dword ptr [ecx + 0x3c], 0x501502f9 */ ST32((uint32_t)(ecx + 0x3cu), 0x501502f9u);
L_515905:
  /* 515905 fstp st(0) */ s0 = s0; ;
  /* 515907 fld dword ptr [ecx + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x44u)));
  /* 51590a fsub dword ptr [ecx + 0x40] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x40u));
  /* 51590d fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 515913 fld st(1) */ s2 = (s0);
  /* 515915 fucompp  */ FCMP(s2, s1); ; ;
  /* 515917 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 515919 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 51591c jnp 0x51592b */ if (!pf) { goto L_51592b; }
  /* 51591e fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 515924 fdiv st(1) */ s1 = s1 / s0;
  /* 515926 fstp dword ptr [ecx + 0x48] */ STF32((uint32_t)(ecx + 0x48u), s1); ;
  /* 515929 jmp 0x515932 */ goto L_515932;
L_51592b:
  /* 51592b mov dword ptr [ecx + 0x48], 0x501502f9 */ ST32((uint32_t)(ecx + 0x48u), 0x501502f9u);
L_515932:
  /* 515932 mov dword ptr [ecx + 0x50], 1 */ ST32((uint32_t)(ecx + 0x50u), 0x1u);
  /* 515939 fstp st(0) */ s0 = s0; ;
  /* 51593b mov dword ptr [ecx + 0x54], edx */ ST32((uint32_t)(ecx + 0x54u), edx);
  /* 51593e mov dword ptr [ecx + 0x58], edx */ ST32((uint32_t)(ecx + 0x58u), edx);
  /* 515941 mov eax, dword ptr [0x921e34] */ eax = LD32((uint32_t)(0x921e34u));
  /* 515946 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 515949 mov eax, ecx */ eax = ecx;
  /* 51594b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x515890u); RC_RETCHK(ebx, 0x515890u); RC_RETCHK(ebp, 0x515890u); RC_RETCHK(esi, 0x515890u); RC_RETCHK(edi, 0x515890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_515950(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7916);
  /* 515950 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 515954 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 515958 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 51595c fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 515960 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 515962 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 515968 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 51596c mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 51596f fld st(1) */ s2 = (s0);
  /* 515971 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 515975 fucompp  */ FCMP(s2, s1); ; ;
  /* 515977 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 51597a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 51597e mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 515981 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 515985 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 515988 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 51598c mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 51598f mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 515993 mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 515996 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 51599a mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 51599d mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5159a1 mov dword ptr [ecx + 0x1c], edx */ ST32((uint32_t)(ecx + 0x1cu), edx);
  /* 5159a4 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5159a8 mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 5159ab mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 5159af mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
  /* 5159b2 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 5159b6 mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 5159b9 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5159bd mov dword ptr [ecx + 0x2c], edx */ ST32((uint32_t)(ecx + 0x2cu), edx);
  /* 5159c0 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 5159c4 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 5159c7 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 5159cb mov dword ptr [ecx + 0x34], edx */ ST32((uint32_t)(ecx + 0x34u), edx);
  /* 5159ce mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 5159d2 mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 5159d5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5159d7 mov dword ptr [ecx + 0x40], edx */ ST32((uint32_t)(ecx + 0x40u), edx);
  /* 5159da test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5159dd mov edx, 0x501502f9 */ edx = 0x501502f9u;
  /* 5159e2 jnp 0x5159f1 */ if (!pf) { goto L_5159f1; }
  /* 5159e4 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5159ea fdiv st(1) */ s1 = s1 / s0;
  /* 5159ec fstp dword ptr [ecx + 0x3c] */ STF32((uint32_t)(ecx + 0x3cu), s1); ;
  /* 5159ef jmp 0x5159f4 */ goto L_5159f4;
L_5159f1:
  /* 5159f1 mov dword ptr [ecx + 0x3c], edx */ ST32((uint32_t)(ecx + 0x3cu), edx);
  goto L_5159f4;
L_5159f4:
  /* 5159f4 fstp st(0) */ s0 = s0; ;
  /* 5159f6 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5159fa fsub dword ptr [esp + 0x40] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 5159fe fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 515a04 fld st(1) */ s2 = (s0);
  /* 515a06 fucompp  */ FCMP(s2, s1); ; ;
  /* 515a08 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 515a0a test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 515a0d jnp 0x515a1c */ if (!pf) { goto L_515a1c; }
  /* 515a0f fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 515a15 fdiv st(1) */ s1 = s1 / s0;
  /* 515a17 fstp dword ptr [ecx + 0x48] */ STF32((uint32_t)(ecx + 0x48u), s1); ;
  /* 515a1a jmp 0x515a1f */ goto L_515a1f;
L_515a1c:
  /* 515a1c mov dword ptr [ecx + 0x48], edx */ ST32((uint32_t)(ecx + 0x48u), edx);
  goto L_515a1f;
L_515a1f:
  /* 515a1f fstp st(0) */ s0 = s0; ;
  /* 515a21 mov dword ptr [ecx + 0x50], 1 */ ST32((uint32_t)(ecx + 0x50u), 0x1u);
  /* 515a28 mov dword ptr [ecx + 0x54], 0 */ ST32((uint32_t)(ecx + 0x54u), 0x0u);
  /* 515a2f mov eax, ecx */ eax = ecx;
  /* 515a31 ret 0x44 */ c->target = LD32(esp); esp += 72; RC_RETCHK(ecx, 0x515950u); RC_RETCHK(ebx, 0x515950u); RC_RETCHK(ebp, 0x515950u); RC_RETCHK(esi, 0x515950u); RC_RETCHK(edi, 0x515950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_515a40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7917);
  /* 515a40 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 515a43 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 515a47 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 515a4b mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 515a4e fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 515a54 fld st(1) */ s2 = (s0);
  /* 515a56 fucompp  */ FCMP(s2, s1); ; ;
  /* 515a58 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 515a5a test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 515a5d jnp 0x515a6f */ if (!pf) { goto L_515a6f; }
  /* 515a5f fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 515a65 fdiv st(1) */ s1 = s1 / s0;
  /* 515a67 fstp dword ptr [ecx + 0x3c] */ STF32((uint32_t)(ecx + 0x3cu), s1); ;
  /* 515a6a fstp st(0) */ s0 = s0; ;
  /* 515a6c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x515a40u); RC_RETCHK(edx, 0x515a40u); RC_RETCHK(ebx, 0x515a40u); RC_RETCHK(ebp, 0x515a40u); RC_RETCHK(esi, 0x515a40u); RC_RETCHK(edi, 0x515a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_515a6f:
  /* 515a6f mov dword ptr [ecx + 0x3c], 0x501502f9 */ ST32((uint32_t)(ecx + 0x3cu), 0x501502f9u);
  /* 515a76 fstp st(0) */ s0 = s0; ;
  /* 515a78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x515a40u); RC_RETCHK(edx, 0x515a40u); RC_RETCHK(ebx, 0x515a40u); RC_RETCHK(ebp, 0x515a40u); RC_RETCHK(esi, 0x515a40u); RC_RETCHK(edi, 0x515a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515a80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7918);
  /* 515a80 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 515a84 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 515a88 fsub dword ptr [ecx + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 515a8b mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 515a8e fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 515a94 fld st(1) */ s2 = (s0);
  /* 515a96 fucompp  */ FCMP(s2, s1); ; ;
  /* 515a98 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 515a9a test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 515a9d jnp 0x515aaf */ if (!pf) { goto L_515aaf; }
  /* 515a9f fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 515aa5 fdiv st(1) */ s1 = s1 / s0;
  /* 515aa7 fstp dword ptr [ecx + 0x3c] */ STF32((uint32_t)(ecx + 0x3cu), s1); ;
  /* 515aaa fstp st(0) */ s0 = s0; ;
  /* 515aac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x515a80u); RC_RETCHK(edx, 0x515a80u); RC_RETCHK(ebx, 0x515a80u); RC_RETCHK(ebp, 0x515a80u); RC_RETCHK(esi, 0x515a80u); RC_RETCHK(edi, 0x515a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_515aaf:
  /* 515aaf mov dword ptr [ecx + 0x3c], 0x501502f9 */ ST32((uint32_t)(ecx + 0x3cu), 0x501502f9u);
  /* 515ab6 fstp st(0) */ s0 = s0; ;
  /* 515ab8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x515a80u); RC_RETCHK(edx, 0x515a80u); RC_RETCHK(ebx, 0x515a80u); RC_RETCHK(ebp, 0x515a80u); RC_RETCHK(esi, 0x515a80u); RC_RETCHK(edi, 0x515a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_515ac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(7919);
  /* 515ac0 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 515ac4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 515ac8 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 515acc mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 515ad0 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 515ad6 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 515ad9 mov dword ptr [ecx + 0x38], edx */ ST32((uint32_t)(ecx + 0x38u), edx);
  /* 515adc fld st(1) */ s2 = (s0);
  /* 515ade fucompp  */ FCMP(s2, s1); ; ;
  /* 515ae0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 515ae2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 515ae5 jnp 0x515af7 */ if (!pf) { goto L_515af7; }
  /* 515ae7 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 515aed fdiv st(1) */ s1 = s1 / s0;
  /* 515aef fstp dword ptr [ecx + 0x3c] */ STF32((uint32_t)(ecx + 0x3cu), s1); ;
  /* 515af2 fstp st(0) */ s0 = s0; ;
  /* 515af4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x515ac0u); RC_RETCHK(ebx, 0x515ac0u); RC_RETCHK(ebp, 0x515ac0u); RC_RETCHK(esi, 0x515ac0u); RC_RETCHK(edi, 0x515ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_515af7:
  /* 515af7 mov dword ptr [ecx + 0x3c], 0x501502f9 */ ST32((uint32_t)(ecx + 0x3cu), 0x501502f9u);
  /* 515afe fstp st(0) */ s0 = s0; ;
  /* 515b00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x515ac0u); RC_RETCHK(ebx, 0x515ac0u); RC_RETCHK(ebp, 0x515ac0u); RC_RETCHK(esi, 0x515ac0u); RC_RETCHK(edi, 0x515ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

