#include "recomp.h"
#include "leaves.h"

void f_4bf240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5500);
  /* 4bf240 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4bf240u); RC_RETCHK(ecx, 0x4bf240u); RC_RETCHK(edx, 0x4bf240u); RC_RETCHK(ebx, 0x4bf240u); RC_RETCHK(ebp, 0x4bf240u); RC_RETCHK(esi, 0x4bf240u); RC_RETCHK(edi, 0x4bf240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5501);
  /* 4bf250 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4bf250u); RC_RETCHK(ecx, 0x4bf250u); RC_RETCHK(edx, 0x4bf250u); RC_RETCHK(ebx, 0x4bf250u); RC_RETCHK(ebp, 0x4bf250u); RC_RETCHK(esi, 0x4bf250u); RC_RETCHK(edi, 0x4bf250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5502);
  /* 4bf260 mov eax, 0x225 */ eax = 0x225u;
  /* 4bf265 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf260u); RC_RETCHK(edx, 0x4bf260u); RC_RETCHK(ebx, 0x4bf260u); RC_RETCHK(ebp, 0x4bf260u); RC_RETCHK(esi, 0x4bf260u); RC_RETCHK(edi, 0x4bf260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5503);
  /* 4bf270 mov eax, ecx */ eax = ecx;
  /* 4bf272 mov dword ptr [eax], 0x87553c */ ST32((uint32_t)(eax), 0x87553cu);
  /* 4bf278 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf270u); RC_RETCHK(edx, 0x4bf270u); RC_RETCHK(ebx, 0x4bf270u); RC_RETCHK(ebp, 0x4bf270u); RC_RETCHK(esi, 0x4bf270u); RC_RETCHK(edi, 0x4bf270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5504);
  /* 4bf280 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4bf280u); RC_RETCHK(ecx, 0x4bf280u); RC_RETCHK(edx, 0x4bf280u); RC_RETCHK(ebx, 0x4bf280u); RC_RETCHK(ebp, 0x4bf280u); RC_RETCHK(esi, 0x4bf280u); RC_RETCHK(edi, 0x4bf280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5505);
  /* 4bf290 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4bf290u); RC_RETCHK(ecx, 0x4bf290u); RC_RETCHK(edx, 0x4bf290u); RC_RETCHK(ebx, 0x4bf290u); RC_RETCHK(ebp, 0x4bf290u); RC_RETCHK(esi, 0x4bf290u); RC_RETCHK(edi, 0x4bf290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5506);
  /* 4bf2a0 mov eax, 0x221 */ eax = 0x221u;
  /* 4bf2a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf2a0u); RC_RETCHK(edx, 0x4bf2a0u); RC_RETCHK(ebx, 0x4bf2a0u); RC_RETCHK(ebp, 0x4bf2a0u); RC_RETCHK(esi, 0x4bf2a0u); RC_RETCHK(edi, 0x4bf2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5507);
  /* 4bf2b0 mov eax, 0x223 */ eax = 0x223u;
  /* 4bf2b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf2b0u); RC_RETCHK(edx, 0x4bf2b0u); RC_RETCHK(ebx, 0x4bf2b0u); RC_RETCHK(ebp, 0x4bf2b0u); RC_RETCHK(esi, 0x4bf2b0u); RC_RETCHK(edi, 0x4bf2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5508);
  /* 4bf2c0 mov eax, 0x222 */ eax = 0x222u;
  /* 4bf2c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf2c0u); RC_RETCHK(edx, 0x4bf2c0u); RC_RETCHK(ebx, 0x4bf2c0u); RC_RETCHK(ebp, 0x4bf2c0u); RC_RETCHK(esi, 0x4bf2c0u); RC_RETCHK(edi, 0x4bf2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5509);
  /* 4bf2d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf2d4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf2d6 jl 0x4bf2ee */ if ((sf!=of)) { goto L_4bf2ee; }
  /* 4bf2d8 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf2db jle 0x4bf2e8 */ if ((zf|(sf!=of))) { goto L_4bf2e8; }
  /* 4bf2dd cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf2e0 jne 0x4bf2ee */ if (!zf) { goto L_4bf2ee; }
  /* 4bf2e2 mov eax, 0x95a958 */ eax = 0x95a958u;
  /* 4bf2e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf2d0u); RC_RETCHK(edx, 0x4bf2d0u); RC_RETCHK(ebx, 0x4bf2d0u); RC_RETCHK(ebp, 0x4bf2d0u); RC_RETCHK(esi, 0x4bf2d0u); RC_RETCHK(edi, 0x4bf2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4bf2e8:
  /* 4bf2e8 mov eax, 0x95af50 */ eax = 0x95af50u;
  /* 4bf2ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf2d0u); RC_RETCHK(edx, 0x4bf2d0u); RC_RETCHK(ebx, 0x4bf2d0u); RC_RETCHK(ebp, 0x4bf2d0u); RC_RETCHK(esi, 0x4bf2d0u); RC_RETCHK(edi, 0x4bf2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4bf2ee:
  /* 4bf2ee xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf2f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf2d0u); RC_RETCHK(edx, 0x4bf2d0u); RC_RETCHK(ebx, 0x4bf2d0u); RC_RETCHK(ebp, 0x4bf2d0u); RC_RETCHK(esi, 0x4bf2d0u); RC_RETCHK(edi, 0x4bf2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf300(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5510);
  /* 4bf300 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4bf304 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4bf308 fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 4bf30c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf30d lea eax, [ecx + 8] */ eax = (uint32_t)(ecx + 0x8u);
  /* 4bf310 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 4bf313 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 4bf315 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 4bf317 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 4bf31a mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4bf31d mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4bf320 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4bf323 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 4bf327 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf329 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4bf32c mov byte ptr [ecx + 0x14], al */ ST8((uint32_t)(ecx + 0x14u), (eax & 0xffu));
  /* 4bf32f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bf330 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x4bf300u); RC_RETCHK(ebx, 0x4bf300u); RC_RETCHK(ebp, 0x4bf300u); RC_RETCHK(esi, 0x4bf300u); RC_RETCHK(edi, 0x4bf300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4bf340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5511);
  /* 4bf340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf344 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4bf346 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4bf349 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf340u); RC_RETCHK(ebx, 0x4bf340u); RC_RETCHK(ebp, 0x4bf340u); RC_RETCHK(esi, 0x4bf340u); RC_RETCHK(edi, 0x4bf340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4bf350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5512);
  /* 4bf350 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4bf350u); RC_RETCHK(ecx, 0x4bf350u); RC_RETCHK(edx, 0x4bf350u); RC_RETCHK(ebx, 0x4bf350u); RC_RETCHK(ebp, 0x4bf350u); RC_RETCHK(esi, 0x4bf350u); RC_RETCHK(edi, 0x4bf350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5513);
  /* 4bf360 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bf361 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bf362 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 4bf365 mov eax, esp */ eax = esp;
  /* 4bf367 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4bf369 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 4bf36f add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bf372 mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 4bf376 call 0x5b85a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11484)) { c->esp -= 4; ST32(c->esp, 0x4bf37bu); f_5b85a0(c); RC_CHECKRET(0x4bf37bu, 0x5b85a0u, 0x4bf37bu); } else rc_native(c, 0x5b85a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4bf37b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4bf37c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4bf360u); RC_RETCHK(edi, 0x4bf360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bf380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5514);
  /* 4bf380 call 0x4bf360 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(5513)) { c->esp -= 4; ST32(c->esp, 0x4bf385u); f_4bf360(c); RC_CHECKRET(0x4bf385u, 0x4bf360u, 0x4bf385u); } else rc_native(c, 0x4bf360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4bf385 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf387 je 0x4bf39b */ if (zf) { goto L_4bf39b; }
  /* 4bf389 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4bf38d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4bf38f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bf390 mov ecx, eax */ ecx = eax;
  /* 4bf392 call dword ptr [edx + 0x16c] */ { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4bf398u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4bf398 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x4bf380u); RC_RETCHK(edi, 0x4bf380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4bf39b:
  /* 4bf39b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4bf39d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x4bf380u); RC_RETCHK(edi, 0x4bf380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bf3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5515);
  /* 4bf3a0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4bf3a0u); RC_RETCHK(ecx, 0x4bf3a0u); RC_RETCHK(edx, 0x4bf3a0u); RC_RETCHK(ebx, 0x4bf3a0u); RC_RETCHK(ebp, 0x4bf3a0u); RC_RETCHK(esi, 0x4bf3a0u); RC_RETCHK(edi, 0x4bf3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5516);
  /* 4bf3b0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4bf3b0u); RC_RETCHK(ecx, 0x4bf3b0u); RC_RETCHK(edx, 0x4bf3b0u); RC_RETCHK(ebx, 0x4bf3b0u); RC_RETCHK(ebp, 0x4bf3b0u); RC_RETCHK(esi, 0x4bf3b0u); RC_RETCHK(edi, 0x4bf3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5517);
  /* 4bf3c0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x4bf3c0u); RC_RETCHK(ecx, 0x4bf3c0u); RC_RETCHK(edx, 0x4bf3c0u); RC_RETCHK(ebx, 0x4bf3c0u); RC_RETCHK(ebp, 0x4bf3c0u); RC_RETCHK(esi, 0x4bf3c0u); RC_RETCHK(edi, 0x4bf3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5518);
  /* 4bf3d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf3d4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf3d7 je 0x4bf3e5 */ if (zf) { goto L_4bf3e5; }
  /* 4bf3d9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf3db je 0x4bf3e5 */ if (zf) { goto L_4bf3e5; }
  /* 4bf3dd cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf3e0 je 0x4bf3e5 */ if (zf) { goto L_4bf3e5; }
  /* 4bf3e2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf3e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf3d0u); RC_RETCHK(edx, 0x4bf3d0u); RC_RETCHK(ebx, 0x4bf3d0u); RC_RETCHK(ebp, 0x4bf3d0u); RC_RETCHK(esi, 0x4bf3d0u); RC_RETCHK(edi, 0x4bf3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4bf3e5:
  /* 4bf3e5 mov eax, 1 */ eax = 0x1u;
  /* 4bf3ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf3d0u); RC_RETCHK(edx, 0x4bf3d0u); RC_RETCHK(ebx, 0x4bf3d0u); RC_RETCHK(ebp, 0x4bf3d0u); RC_RETCHK(esi, 0x4bf3d0u); RC_RETCHK(edi, 0x4bf3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5519);
  /* 4bf3f0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 4bf3f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf3f0u); RC_RETCHK(edx, 0x4bf3f0u); RC_RETCHK(ebx, 0x4bf3f0u); RC_RETCHK(ebp, 0x4bf3f0u); RC_RETCHK(esi, 0x4bf3f0u); RC_RETCHK(edi, 0x4bf3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5520);
  /* 4bf400 mov eax, dword ptr [ecx + 0x3c] */ eax = LD32((uint32_t)(ecx + 0x3cu));
  /* 4bf403 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf400u); RC_RETCHK(edx, 0x4bf400u); RC_RETCHK(ebx, 0x4bf400u); RC_RETCHK(ebp, 0x4bf400u); RC_RETCHK(esi, 0x4bf400u); RC_RETCHK(edi, 0x4bf400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5521);
  /* 4bf410 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4bf414 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf416 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf418 jne 0x4bf433 */ if (!zf) { goto L_4bf433; }
  /* 4bf41a mov byte ptr [ecx + 0x45], al */ ST8((uint32_t)(ecx + 0x45u), (eax & 0xffu));
  /* 4bf41d mov byte ptr [ecx + 0x44], 1 */ ST8((uint32_t)(ecx + 0x44u), 0x1u);
  /* 4bf421 mov byte ptr [ecx + 0x46], al */ ST8((uint32_t)(ecx + 0x46u), (eax & 0xffu));
  /* 4bf424 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 4bf427 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 4bf42a mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 4bf42d mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 4bf430 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
L_4bf433:
  /* 4bf433 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf410u); RC_RETCHK(ebx, 0x4bf410u); RC_RETCHK(ebp, 0x4bf410u); RC_RETCHK(esi, 0x4bf410u); RC_RETCHK(edi, 0x4bf410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4bf440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5522);
  /* 4bf440 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4bf444 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf446 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4bf449 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf44b mov byte ptr [ecx + 0x44], al */ ST8((uint32_t)(ecx + 0x44u), (eax & 0xffu));
  /* 4bf44e jne 0x4bf457 */ if (!zf) { goto L_4bf457; }
  /* 4bf450 mov dword ptr [ecx + 0x38], 0 */ ST32((uint32_t)(ecx + 0x38u), 0x0u);
L_4bf457:
  /* 4bf457 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf440u); RC_RETCHK(edx, 0x4bf440u); RC_RETCHK(ebx, 0x4bf440u); RC_RETCHK(ebp, 0x4bf440u); RC_RETCHK(esi, 0x4bf440u); RC_RETCHK(edi, 0x4bf440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf460(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5523);
  /* 4bf460 mov al, byte ptr [ecx + 0x44] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x44u))) & 0xffu) << 0);
  /* 4bf463 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf465 je 0x4bf47d */ if (zf) { goto L_4bf47d; }
  /* 4bf467 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 4bf46a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4bf470 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4bf472 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf475 jp 0x4bf47d */ if (pf) { goto L_4bf47d; }
  /* 4bf477 mov eax, 1 */ eax = 0x1u;
  /* 4bf47c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf460u); RC_RETCHK(edx, 0x4bf460u); RC_RETCHK(ebx, 0x4bf460u); RC_RETCHK(ebp, 0x4bf460u); RC_RETCHK(esi, 0x4bf460u); RC_RETCHK(edi, 0x4bf460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4bf47d:
  /* 4bf47d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf47f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf460u); RC_RETCHK(edx, 0x4bf460u); RC_RETCHK(ebx, 0x4bf460u); RC_RETCHK(ebp, 0x4bf460u); RC_RETCHK(esi, 0x4bf460u); RC_RETCHK(edi, 0x4bf460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf480(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5524);
  /* 4bf480 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 4bf483 fcomp dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u))); ;
  /* 4bf487 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4bf489 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf48c jp 0x4bf495 */ if (pf) { goto L_4bf495; }
  /* 4bf48e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf492 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
L_4bf495:
  /* 4bf495 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf480u); RC_RETCHK(edx, 0x4bf480u); RC_RETCHK(ebx, 0x4bf480u); RC_RETCHK(ebp, 0x4bf480u); RC_RETCHK(esi, 0x4bf480u); RC_RETCHK(edi, 0x4bf480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5525);
  /* 4bf4a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf4a4 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 4bf4a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf4a0u); RC_RETCHK(edx, 0x4bf4a0u); RC_RETCHK(ebx, 0x4bf4a0u); RC_RETCHK(ebp, 0x4bf4a0u); RC_RETCHK(esi, 0x4bf4a0u); RC_RETCHK(edi, 0x4bf4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5526);
  /* 4bf4b0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4bf4b4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf4b6 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4bf4b9 mov byte ptr [ecx + 0x46], al */ ST8((uint32_t)(ecx + 0x46u), (eax & 0xffu));
  /* 4bf4bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf4b0u); RC_RETCHK(edx, 0x4bf4b0u); RC_RETCHK(ebx, 0x4bf4b0u); RC_RETCHK(ebp, 0x4bf4b0u); RC_RETCHK(esi, 0x4bf4b0u); RC_RETCHK(edi, 0x4bf4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5527);
  /* 4bf4c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf4c4 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 4bf4c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf4c0u); RC_RETCHK(edx, 0x4bf4c0u); RC_RETCHK(ebx, 0x4bf4c0u); RC_RETCHK(ebp, 0x4bf4c0u); RC_RETCHK(esi, 0x4bf4c0u); RC_RETCHK(edi, 0x4bf4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5528);
  /* 4bf4d0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4bf4d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf4d6 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4bf4d9 mov byte ptr [ecx + 0x45], al */ ST8((uint32_t)(ecx + 0x45u), (eax & 0xffu));
  /* 4bf4dc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf4d0u); RC_RETCHK(edx, 0x4bf4d0u); RC_RETCHK(ebx, 0x4bf4d0u); RC_RETCHK(ebp, 0x4bf4d0u); RC_RETCHK(esi, 0x4bf4d0u); RC_RETCHK(edi, 0x4bf4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5529);
  /* 4bf4e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4bf4e0u); RC_RETCHK(ecx, 0x4bf4e0u); RC_RETCHK(edx, 0x4bf4e0u); RC_RETCHK(ebx, 0x4bf4e0u); RC_RETCHK(ebp, 0x4bf4e0u); RC_RETCHK(esi, 0x4bf4e0u); RC_RETCHK(edi, 0x4bf4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf4f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5530);
  /* 4bf4f0 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 4bf4f3 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4bf4f7 fst dword ptr [ecx + 0x38] */ STF32((uint32_t)(ecx + 0x38u), s0);
  /* 4bf4fa fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4bf500 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4bf502 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf505 jp 0x4bf50e */ if (pf) { goto L_4bf50e; }
  /* 4bf507 mov dword ptr [ecx + 0x38], 0 */ ST32((uint32_t)(ecx + 0x38u), 0x0u);
L_4bf50e:
  /* 4bf50e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf4f0u); RC_RETCHK(edx, 0x4bf4f0u); RC_RETCHK(ebx, 0x4bf4f0u); RC_RETCHK(ebp, 0x4bf4f0u); RC_RETCHK(esi, 0x4bf4f0u); RC_RETCHK(edi, 0x4bf4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5531);
  /* 4bf520 mov eax, dword ptr [ecx + 0x50] */ eax = LD32((uint32_t)(ecx + 0x50u));
  /* 4bf523 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bf520u); RC_RETCHK(edx, 0x4bf520u); RC_RETCHK(ebx, 0x4bf520u); RC_RETCHK(ebp, 0x4bf520u); RC_RETCHK(esi, 0x4bf520u); RC_RETCHK(edi, 0x4bf520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5532);
  /* 4bf530 cmp dword ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf535 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf536 mov esi, ecx */ esi = ecx;
  /* 4bf538 jne 0x4bf54d */ if (!zf) { goto L_4bf54d; }
  /* 4bf53a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4bf53c lea eax, [esi + 0x48] */ eax = (uint32_t)(esi + 0x48u);
  /* 4bf53f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4bf541 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bf542 call 0x531b30 */ SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8741)) { c->esp -= 4; ST32(c->esp, 0x4bf547u); f_531b30(c); RC_CHECKRET(0x4bf547u, 0x531b30u, 0x4bf547u); } else rc_native(c, 0x531b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4bf547 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf54a mov dword ptr [esi + 0x50], eax */ ST32((uint32_t)(esi + 0x50u), eax);
L_4bf54d:
  /* 4bf54d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bf54e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4bf530u); RC_RETCHK(ebp, 0x4bf530u); RC_RETCHK(esi, 0x4bf530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bf560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5533);
  /* 4bf560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf564 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4bf566 mov dword ptr [ecx + 0x2c], edx */ ST32((uint32_t)(ecx + 0x2cu), edx);
  /* 4bf569 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4bf560u); RC_RETCHK(ebx, 0x4bf560u); RC_RETCHK(ebp, 0x4bf560u); RC_RETCHK(esi, 0x4bf560u); RC_RETCHK(edi, 0x4bf560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4bf570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5534);
  /* 4bf570 mov ecx, dword ptr [ecx + 0x2c] */ ecx = LD32((uint32_t)(ecx + 0x2cu));
  /* 4bf573 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf577 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4bf579 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4bf570u); RC_RETCHK(ebx, 0x4bf570u); RC_RETCHK(ebp, 0x4bf570u); RC_RETCHK(esi, 0x4bf570u); RC_RETCHK(edi, 0x4bf570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4bf580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5535);
  /* 4bf580 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4bf580u); RC_RETCHK(ecx, 0x4bf580u); RC_RETCHK(edx, 0x4bf580u); RC_RETCHK(ebx, 0x4bf580u); RC_RETCHK(ebp, 0x4bf580u); RC_RETCHK(esi, 0x4bf580u); RC_RETCHK(edi, 0x4bf580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5536);
  /* 4bf590 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4bf594 mov eax, ecx */ eax = ecx;
  /* 4bf596 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bf598 mov byte ptr [eax + 8], cl */ ST8((uint32_t)(eax + 0x8u), (ecx & 0xffu));
  /* 4bf59b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4bf59e mov byte ptr [eax + 8], 1 */ ST8((uint32_t)(eax + 0x8u), 0x1u);
  /* 4bf5a2 mov dword ptr [eax], 0x883048 */ ST32((uint32_t)(eax), 0x883048u);
  /* 4bf5a8 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 4bf5ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4bf590u); RC_RETCHK(ebp, 0x4bf590u); RC_RETCHK(esi, 0x4bf590u); RC_RETCHK(edi, 0x4bf590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4bf5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5537);
  /* 4bf5b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4bf5b2 push 0x82dd4a */ { uint32_t v = 0x82dd4au; esp -= 4; ST32(esp, v); }
  /* 4bf5b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4bf5bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bf5be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4bf5c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bf5c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf5c7 mov esi, ecx */ esi = ecx;
  /* 4bf5c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4bf5cd mov dword ptr [esi], 0x883048 */ ST32((uint32_t)(esi), 0x883048u);
  /* 4bf5d3 mov al, byte ptr [0x95a6f1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95a6f1u))) & 0xffu) << 0);
  /* 4bf5d8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf5da mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4bf5e2 jne 0x4bf5f0 */ if (!zf) { goto L_4bf5f0; }
  /* 4bf5e4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4bf5e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bf5e8 call 0x544090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(9053)) { c->esp -= 4; ST32(c->esp, 0x4bf5edu); f_544090(c); RC_CHECKRET(0x4bf5edu, 0x544090u, 0x4bf5edu); } else rc_native(c, 0x544090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 4bf5ed add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4bf5f0:
  /* 4bf5f0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4bf5f4 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 4bf5fb mov dword ptr [esi], 0x882b20 */ ST32((uint32_t)(esi), 0x882b20u);
  /* 4bf601 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bf602 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4bf609 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf60c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4bf5b0u); RC_RETCHK(esi, 0x4bf5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4bf610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5538);
  /* 4bf610 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4bf613 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bf614 call 0x544090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(9053)) { c->esp -= 4; ST32(c->esp, 0x4bf619u); f_544090(c); RC_CHECKRET(0x4bf619u, 0x544090u, 0x4bf619u); } else rc_native(c, 0x544090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 4bf619 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4bf61a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4bf610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4bf620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5539);
  /* 4bf620 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4bf624 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4bf628 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 4bf62b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf62d mov byte ptr [ecx + 8], al */ ST8((uint32_t)(ecx + 0x8u), (eax & 0xffu));
  /* 4bf630 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 4bf633 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 4bf636 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf637 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4bf639 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf63c mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 4bf63f mov dword ptr [ecx + 0xc], esi */ ST32((uint32_t)(ecx + 0xcu), esi);
  /* 4bf642 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bf643 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x4bf620u); RC_RETCHK(ebx, 0x4bf620u); RC_RETCHK(ebp, 0x4bf620u); RC_RETCHK(esi, 0x4bf620u); RC_RETCHK(edi, 0x4bf620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4bf650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5540);
  /* 4bf650 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bf654 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf655 mov esi, ecx */ esi = ecx;
  /* 4bf657 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bf658 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 4bf65b call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x4bf660u); fi_54c170(c); RC_CHECKRET(0x4bf660u, 0x54c170u, 0x4bf660u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4bf660 mov eax, esi */ eax = esi;
  /* 4bf662 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bf663 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4bf650u); RC_RETCHK(ebx, 0x4bf650u); RC_RETCHK(ebp, 0x4bf650u); RC_RETCHK(esi, 0x4bf650u); RC_RETCHK(edi, 0x4bf650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4bf670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5541);
  /* 4bf670 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bf673 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_4bf680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5542);
  /* 4bf680 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4bf686 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4bf688 push 0x82dd64 */ { uint32_t v = 0x82dd64u; esp -= 4; ST32(esp, v); }
  /* 4bf68d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bf68e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4bf695 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bf696 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf697 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bf698 mov esi, ecx */ esi = ecx;
  /* 4bf69a lea edi, [esi + 0x18] */ edi = (uint32_t)(esi + 0x18u);
  /* 4bf69d xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4bf69f mov ecx, edi */ ecx = edi;
  /* 4bf6a1 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 4bf6a5 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4bf6aau); fi_50db50(c); RC_CHECKRET(0x4bf6aau, 0x50db50u, 0x4bf6aau); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4bf6aa mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 4bf6ae mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 4bf6b2 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 4bf6b6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bf6b7 mov byte ptr [esi + 0x1c], bl */ ST8((uint32_t)(esi + 0x1cu), (ebx & 0xffu));
  /* 4bf6ba push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4bf6bb mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 4bf6be push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bf6bf lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 4bf6c3 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 4bf6c6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4bf6cbu); f_547a00(c); RC_CHECKRET(0x4bf6cbu, 0x547a00u, 0x4bf6cbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4bf6cb mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 4bf6cf mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 4bf6d1 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 4bf6d4 mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 4bf6d7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bf6d8 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 4bf6dc mov dword ptr [esp + 0x18], 1 */ ST32((uint32_t)(esp + 0x18u), 0x1u);
  /* 4bf6e4 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x4bf6e9u); f_4209c0(c); RC_CHECKRET(0x4bf6e9u, 0x4209c0u, 0x4bf6e9u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4bf6e9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bf6ea lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 4bf6ee mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 4bf6f6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4bf6fbu); fi_41f890(c); RC_CHECKRET(0x4bf6fbu, 0x41f890u, 0x4bf6fbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4bf6fb mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4bf6ff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4bf700 mov eax, esi */ eax = esi;
  /* 4bf702 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bf703 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4bf70a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4bf70b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf70e ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x4bf680u); RC_RETCHK(esi, 0x4bf680u); RC_RETCHK(edi, 0x4bf680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bf720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5543);
  /* 4bf720 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4bf720u); RC_RETCHK(ecx, 0x4bf720u); RC_RETCHK(edx, 0x4bf720u); RC_RETCHK(ebx, 0x4bf720u); RC_RETCHK(ebp, 0x4bf720u); RC_RETCHK(esi, 0x4bf720u); RC_RETCHK(edi, 0x4bf720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5544);
  /* 4bf730 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4bf730u); RC_RETCHK(ecx, 0x4bf730u); RC_RETCHK(edx, 0x4bf730u); RC_RETCHK(ebx, 0x4bf730u); RC_RETCHK(ebp, 0x4bf730u); RC_RETCHK(esi, 0x4bf730u); RC_RETCHK(edi, 0x4bf730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bf740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5545);
  /* 4bf740 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4bf742 jmp dword ptr [eax + 0x2c] */ { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT; rc_jmp(c, t, 0x4bf742u); return; }
}

void f_4bf750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5546);
  /* 4bf750 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4bf754 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf755 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4bf757 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bf758 mov edi, esi */ edi = esi;
  /* 4bf75a and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bf75d mov edx, 4 */ edx = 0x4u;
  /* 4bf762 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bf764 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf767 jae 0x4bf76d */ if (!cf) { goto L_4bf76d; }
  /* 4bf769 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bf76b mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4bf76d:
  /* 4bf76d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4bf76f mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4bf772 movzx edx, word ptr [ecx + 4] */ edx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4bf776 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4bf778 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bf77a mov edi, esi */ edi = esi;
  /* 4bf77c and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bf77f mov edx, 4 */ edx = 0x4u;
  /* 4bf784 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bf786 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf789 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 4bf78b jae 0x4bf791 */ if (!cf) { goto L_4bf791; }
  /* 4bf78d add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bf78f mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
L_4bf791:
  /* 4bf791 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4bf793 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 4bf796 movzx ecx, word ptr [ecx + 4] */ ecx = (LD16((uint32_t)(ecx + 0x4u)) & 0xffffffffu);
  /* 4bf79a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4bf79c add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bf79e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4bf79f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4bf7a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bf7a2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4bf750u); RC_RETCHK(ebp, 0x4bf750u); RC_RETCHK(esi, 0x4bf750u); RC_RETCHK(edi, 0x4bf750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4bf7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5547);
  /* 4bf7b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4bf7b0u); RC_RETCHK(ecx, 0x4bf7b0u); RC_RETCHK(edx, 0x4bf7b0u); RC_RETCHK(ebx, 0x4bf7b0u); RC_RETCHK(ebp, 0x4bf7b0u); RC_RETCHK(esi, 0x4bf7b0u); RC_RETCHK(edi, 0x4bf7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4bf7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5548);
  /* 4bf7c0 sub esp, 0x84 */ { uint32_t a = esp, b = 0x84u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf7c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bf7c7 mov ebx, dword ptr [esp + 0xa0] */ ebx = LD32((uint32_t)(esp + 0xa0u));
  /* 4bf7ce test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf7d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4bf7d1 mov ebp, dword ptr [esp + 0x90] */ ebp = LD32((uint32_t)(esp + 0x90u));
  /* 4bf7d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bf7d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bf7da mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 4bf7de jne 0x4bf7f5 */ if (!zf) { goto L_4bf7f5; }
  /* 4bf7e0 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 4bf7e3 mov ecx, dword ptr [eax + 0x34] */ ecx = LD32((uint32_t)(eax + 0x34u));
  /* 4bf7e6 mov edx, dword ptr [ecx + 0x138] */ edx = LD32((uint32_t)(ecx + 0x138u));
  /* 4bf7ec mov dword ptr [esp + 0xac], edx */ ST32((uint32_t)(esp + 0xacu), edx);
  /* 4bf7f3 mov ebx, edx */ ebx = edx;
L_4bf7f5:
  /* 4bf7f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4bf7f7 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 4bf7f9 push 0x40 */ { uint32_t v = 0x40u; esp -= 4; ST32(esp, v); }
  /* 4bf7fb call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x4bf800u); f_74a5c0(c); RC_CHECKRET(0x4bf800u, 0x74a5c0u, 0x4bf800u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bf800 mov esi, eax */ esi = eax;
  /* 4bf802 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf804 mov ecx, 0x10 */ ecx = 0x10u;
  /* 4bf809 mov edi, esi */ edi = esi;
  /* 4bf80b rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 4bf80d mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 4bf80f mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 4bf811 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 4bf814 mov ebx, dword ptr [esp + 0xa8] */ ebx = LD32((uint32_t)(esp + 0xa8u));
  /* 4bf81b and ecx, 0xff090000 */ { uint32_t a = ecx, b = 0xff090000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bf821 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bf823 or ecx, 0x90000 */ { uint32_t a = ecx, b = 0x90000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bf829 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf82c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf82e cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf830 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 4bf833 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 4bf836 mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 4bf839 jle 0x4bf85a */ if ((zf|(sf!=of))) { goto L_4bf85a; }
  /* 4bf83b jmp 0x4bf840 */ goto L_4bf840;
L_4bf840:
  /* 4bf840 mov ecx, dword ptr [ebp + eax*4] */ ecx = LD32((uint32_t)(ebp + eax*4));
  /* 4bf844 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4bf847 add dword ptr [esi + 8], edx */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD32(A), b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4bf84a mov ecx, dword ptr [ecx + 0x3c] */ ecx = LD32((uint32_t)(ecx + 0x3cu));
  /* 4bf84d mov edx, dword ptr [esi + 0x3c] */ edx = LD32((uint32_t)(esi + 0x3cu));
  /* 4bf850 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bf852 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf853 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf855 mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 4bf858 jl 0x4bf840 */ if ((sf!=of)) { BARRIER; goto L_4bf840; }
L_4bf85a:
  /* 4bf85a mov ebp, dword ptr [esi + 8] */ ebp = LD32((uint32_t)(esi + 0x8u));
  /* 4bf85d call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x4bf862u); fi_439820(c); RC_CHECKRET(0x4bf862u, 0x439820u, 0x4bf862u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4bf862 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf864 ja 0x4bf872 */ if (!(cf|zf)) { goto L_4bf872; }
  /* 4bf866 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bf867 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4bf868 call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x4bf86du); f_59f750(c); RC_CHECKRET(0x4bf86du, 0x59f750u, 0x4bf86du); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bf86d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf870 jmp 0x4bf87b */ goto L_4bf87b;
L_4bf872:
  /* 4bf872 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4bf873 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4bf878u); f_822046(c); RC_CHECKRET(0x4bf878u, 0x822046u, 0x4bf878u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4bf878 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4bf87b:
  /* 4bf87b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4bf87f mov ebp, dword ptr [esp + 0xa8] */ ebp = LD32((uint32_t)(esp + 0xa8u));
  /* 4bf886 mov dword ptr [edx + ebp*4 + 0x2c], eax */ ST32((uint32_t)(edx + ebp*4 + 0x2cu), eax);
  /* 4bf88a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4bf88d xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bf88f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bf890 shl eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4bf893 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 4bf895 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bf896 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x4bf89bu); f_74a5c0(c); RC_CHECKRET(0x4bf89bu, 0x74a5c0u, 0x4bf89bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bf89b mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 4bf89e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf8a1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf8a3 cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf8a5 mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 4bf8a9 jle 0x4bf938 */ if ((zf|(sf!=of))) { goto L_4bf938; }
  /* 4bf8af mov edi, dword ptr [esp + 0x98] */ edi = LD32((uint32_t)(esp + 0x98u));
L_4bf8b6:
  /* 4bf8b6 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 4bf8b8 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bf8ba cmp dword ptr [ecx + 8], edx */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf8bd jbe 0x4bf926 */ if ((cf|zf)) { goto L_4bf926; }
  /* 4bf8bf nop  */ 
L_4bf8c0:
  /* 4bf8c0 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 4bf8c2 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4bf8c5 mov ecx, dword ptr [ecx + edx*8 + 4] */ ecx = LD32((uint32_t)(ecx + edx*8 + 0x4u));
  /* 4bf8c9 mov ebx, dword ptr [esi + 0xc] */ ebx = LD32((uint32_t)(esi + 0xcu));
  /* 4bf8cc mov dword ptr [ebx + eax*8], 0 */ ST32((uint32_t)(ebx + eax*8), 0x0u);
  /* 4bf8d3 mov ebx, dword ptr [esi + 0xc] */ ebx = LD32((uint32_t)(esi + 0xcu));
  /* 4bf8d6 mov dword ptr [ebx + eax*8 + 4], ecx */ ST32((uint32_t)(ebx + eax*8 + 0x4u), ecx);
  /* 4bf8da mov ecx, dword ptr [esp + 0xa0] */ ecx = LD32((uint32_t)(esp + 0xa0u));
  /* 4bf8e1 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4bf8e4 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 4bf8e8 mov cl, byte ptr [ebx + ecx] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + ecx))) & 0xffu) << 0);
  /* 4bf8eb cmp cl, 0xff */ { uint32_t a = (ecx & 0xffu), b = 0xffu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bf8ee jne 0x4bf904 */ if (!zf) { goto L_4bf904; }
  /* 4bf8f0 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 4bf8f4 mov ecx, dword ptr [ecx + ebp*4 + 0x2c] */ ecx = LD32((uint32_t)(ecx + ebp*4 + 0x2cu));
  /* 4bf8f8 mov bl, byte ptr [esp + 0xa4] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xa4u))) & 0xffu) << 0);
  /* 4bf8ff mov byte ptr [eax + ecx], bl */ ST8((uint32_t)(eax + ecx), (ebx & 0xffu));
  /* 4bf902 jmp 0x4bf916 */ goto L_4bf916;
L_4bf904:
  /* 4bf904 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4bf908 mov ebx, dword ptr [ebx + ebp*4 + 0x2c] */ ebx = LD32((uint32_t)(ebx + ebp*4 + 0x2cu));
  /* 4bf90c mov ebp, dword ptr [esp + 0xa8] */ ebp = LD32((uint32_t)(esp + 0xa8u));
  /* 4bf913 mov byte ptr [eax + ebx], cl */ ST8((uint32_t)(eax + ebx), (ecx & 0xffu));
L_4bf916:
  /* 4bf916 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 4bf918 mov ebx, dword ptr [esp + 0x9c] */ ebx = LD32((uint32_t)(esp + 0x9cu));
  /* 4bf91f inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf920 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bf921 cmp edx, dword ptr [ecx + 8] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf924 jb 0x4bf8c0 */ if (cf) { BARRIER; goto L_4bf8c0; }
L_4bf926:
  /* 4bf926 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4bf92a inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bf92b add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bf92e cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf930 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 4bf934 jl 0x4bf8b6 */ if ((sf!=of)) { BARRIER; goto L_4bf8b6; }
  /* 4bf936 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_4bf938:
  /* 4bf938 mov ebp, dword ptr [esp + 0xac] */ ebp = LD32((uint32_t)(esp + 0xacu));
  /* 4bf93f lea edx, [ebp + 0x20] */ edx = (uint32_t)(ebp + 0x20u);
  /* 4bf942 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 4bf944 lea eax, [esi + 0x20] */ eax = (uint32_t)(esi + 0x20u);
  /* 4bf947 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4bf949 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4bf94c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4bf94f mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 4bf952 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4bf955 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 4bf958 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 4bf95b mov eax, dword ptr [ebp + 0x30] */ eax = LD32((uint32_t)(ebp + 0x30u));
  /* 4bf95e mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 4bf961 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 4bf964 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 4bf967 mov edx, dword ptr [ebp + 0x14] */ edx = LD32((uint32_t)(ebp + 0x14u));
  /* 4bf96a mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
  /* 4bf96d mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 4bf970 mov eax, dword ptr [ebp + 0x34] */ eax = LD32((uint32_t)(ebp + 0x34u));
  /* 4bf973 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 4bf976 mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 4bf979 mov eax, dword ptr [ebp + 0x18] */ eax = LD32((uint32_t)(ebp + 0x18u));
  /* 4bf97c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf97e je 0x4bfa45 */ if (zf) { goto L_4bfa45; }
  /* 4bf984 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bf985 lea ecx, [eax*8] */ ecx = (uint32_t)(eax*8);
  /* 4bf98c push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 4bf98e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bf98f call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x4bf994u); f_74a5c0(c); RC_CHECKRET(0x4bf994u, 0x74a5c0u, 0x4bf994u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bf994 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 4bf997 mov eax, dword ptr [ebp + 0x18] */ eax = LD32((uint32_t)(ebp + 0x18u));
  /* 4bf99a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bf99d xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bf99f cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf9a1 jbe 0x4bfa48 */ if ((cf|zf)) { goto L_4bfa48; }
  /* 4bf9a7 jmp 0x4bf9b0 */ goto L_4bf9b0;
L_4bf9b0:
  /* 4bf9b0 mov edi, dword ptr [esi + 0x1c] */ edi = LD32((uint32_t)(esi + 0x1cu));
  /* 4bf9b3 mov eax, dword ptr [ebp + 0x1c] */ eax = LD32((uint32_t)(ebp + 0x1cu));
  /* 4bf9b6 mov eax, dword ptr [eax + ecx*8 + 4] */ eax = LD32((uint32_t)(eax + ecx*8 + 0x4u));
  /* 4bf9ba lea edx, [ecx*8] */ edx = (uint32_t)(ecx*8);
  /* 4bf9c1 add edi, edx */ { uint32_t a = edi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bf9c3 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 4bf9c6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bf9c8 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bf9ca jbe 0x4bfa07 */ if ((cf|zf)) { goto L_4bfa07; }
  /* 4bf9cc mov ebp, dword ptr [esp + 0x98] */ ebp = LD32((uint32_t)(esp + 0x98u));
  /* 4bf9d3 lea ebx, [esp + 0x18] */ ebx = (uint32_t)(esp + 0x18u);
  /* 4bf9d7 sub ebp, ebx */ { uint32_t a = ebp, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4bf9d9 mov ebx, dword ptr [esp + 0x9c] */ ebx = LD32((uint32_t)(esp + 0x9cu));
  /* 4bf9e0 mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 4bf9e4 jmp 0x4bf9f0 */ goto L_4bf9f0;
L_4bf9e6:
  /* 4bf9e6 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 4bf9ea lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_4bf9f0:
  /* 4bf9f0 lea ebp, [ebp + eax*4] */ ebp = (uint32_t)(ebp + eax*4);
  /* 4bf9f4 mov ebp, dword ptr [esp + ebp + 0x18] */ ebp = LD32((uint32_t)(esp + ebp + 0x18u));
  /* 4bf9f8 mov ebp, dword ptr [ebp + 0x1c] */ ebp = LD32((uint32_t)(ebp + 0x1cu));
  /* 4bf9fb mov ebp, dword ptr [edx + ebp] */ ebp = LD32((uint32_t)(edx + ebp));
  /* 4bf9fe mov dword ptr [esp + eax*4 + 0x18], ebp */ ST32((uint32_t)(esp + eax*4 + 0x18u), ebp);
  /* 4bfa02 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfa03 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfa05 jb 0x4bf9e6 */ if (cf) { BARRIER; goto L_4bf9e6; }
L_4bfa07:
  /* 4bfa07 mov edx, dword ptr [esp + 0xa0] */ edx = LD32((uint32_t)(esp + 0xa0u));
  /* 4bfa0e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfa0f lea ebp, [ecx + 1] */ ebp = (uint32_t)(ecx + 0x1u);
  /* 4bfa12 mov ecx, dword ptr [esp + 0xa8] */ ecx = LD32((uint32_t)(esp + 0xa8u));
  /* 4bfa19 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4bfa1a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bfa1b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 4bfa1f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4bfa20 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bfa21 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 4bfa25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bfa26 call 0x4bf7c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(5548)) { c->esp -= 4; ST32(c->esp, 0x4bfa2bu); f_4bf7c0(c); RC_CHECKRET(0x4bfa2bu, 0x4bf7c0u, 0x4bfa2bu); } else rc_native(c, 0x4bf7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4bfa2b mov edx, dword ptr [esp + 0xac] */ edx = LD32((uint32_t)(esp + 0xacu));
  /* 4bfa32 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 4bfa34 mov eax, dword ptr [edx + 0x18] */ eax = LD32((uint32_t)(edx + 0x18u));
  /* 4bfa37 mov ecx, ebp */ ecx = ebp;
  /* 4bfa39 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfa3b mov ebp, edx */ ebp = edx;
  /* 4bfa3d jb 0x4bf9b0 */ if (cf) { BARRIER; goto L_4bf9b0; }
  /* 4bfa43 jmp 0x4bfa48 */ goto L_4bfa48;
L_4bfa45:
  /* 4bfa45 mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
L_4bfa48:
  /* 4bfa48 mov eax, dword ptr [ebp + 0x18] */ eax = LD32((uint32_t)(ebp + 0x18u));
  /* 4bfa4b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4bfa4c mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 4bfa4f mov eax, esi */ eax = esi;
  /* 4bfa51 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfa52 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4bfa53 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4bfa54 add esp, 0x84 */ { uint32_t a = esp, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfa5a ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x4bf7c0u); RC_RETCHK(ebp, 0x4bf7c0u); RC_RETCHK(esi, 0x4bf7c0u); RC_RETCHK(edi, 0x4bf7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bfa60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5549);
  /* 4bfa60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bfa61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfa62 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bfa63 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 4bfa67 mov eax, dword ptr [edi + 0x18] */ eax = LD32((uint32_t)(edi + 0x18u));
  /* 4bfa6a xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bfa6c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfa6e mov ebx, ecx */ ebx = ecx;
  /* 4bfa70 jbe 0x4bfa88 */ if ((cf|zf)) { goto L_4bfa88; }
L_4bfa72:
  /* 4bfa72 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 4bfa75 mov ecx, dword ptr [eax + esi*8] */ ecx = LD32((uint32_t)(eax + esi*8));
  /* 4bfa78 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bfa79 mov ecx, ebx */ ecx = ebx;
  /* 4bfa7b call 0x4bfa60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5549)) { c->esp -= 4; ST32(c->esp, 0x4bfa80u); f_4bfa60(c); RC_CHECKRET(0x4bfa80u, 0x4bfa60u, 0x4bfa80u); } else rc_native(c, 0x4bfa60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4bfa80 mov eax, dword ptr [edi + 0x18] */ eax = LD32((uint32_t)(edi + 0x18u));
  /* 4bfa83 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bfa84 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfa86 jb 0x4bfa72 */ if (cf) { BARRIER; goto L_4bfa72; }
L_4bfa88:
  /* 4bfa88 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 4bfa8b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfa8d je 0x4bfa98 */ if (zf) { goto L_4bfa98; }
  /* 4bfa8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bfa90 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x4bfa95u); f_74a600(c); RC_CHECKRET(0x4bfa95u, 0x74a600u, 0x4bfa95u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfa95 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4bfa98:
  /* 4bfa98 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 4bfa9b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4bfa9c call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x4bfaa1u); f_74a600(c); RC_CHECKRET(0x4bfaa1u, 0x74a600u, 0x4bfaa1u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfaa1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bfaa2 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x4bfaa7u); f_74a600(c); RC_CHECKRET(0x4bfaa7u, 0x74a600u, 0x4bfaa7u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfaa7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfaaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4bfaab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfaac pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4bfaad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4bfa60u); RC_RETCHK(esi, 0x4bfa60u); RC_RETCHK(edi, 0x4bfa60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bfab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5550);
  /* 4bfab0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfab3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bfab4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4bfab5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfab6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bfab7 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4bfab9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4bfaba push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 4bfabc push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 4bfabe call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x4bfac3u); f_74a5c0(c); RC_CHECKRET(0x4bfac3u, 0x74a5c0u, 0x4bfac3u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfac3 mov edi, eax */ edi = eax;
  /* 4bfac5 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 4bfac9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4bfacb mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 4bfacd mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4bfad0 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 4bfad3 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4bfad6 mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 4bfad9 mov eax, edx */ eax = edx;
  /* 4bfadb push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4bfadc lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 4bfadf shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4bfae2 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 4bfae4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bfae5 mov dword ptr [esp + 0x48], edi */ ST32((uint32_t)(esp + 0x48u), edi);
  /* 4bfae9 mov dword ptr [edi + 0x10], ebp */ ST32((uint32_t)(edi + 0x10u), ebp);
  /* 4bfaec call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x4bfaf1u); f_74a5c0(c); RC_CHECKRET(0x4bfaf1u, 0x74a5c0u, 0x4bfaf1u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfaf1 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 4bfaf5 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 4bfaf8 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bfafa add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfafd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfaff cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfb01 mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 4bfb05 jle 0x4bfb26 */ if ((zf|(sf!=of))) { goto L_4bfb26; }
  /* 4bfb07 jmp 0x4bfb10 */ goto L_4bfb10;
L_4bfb10:
  /* 4bfb10 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 4bfb14 mov edx, dword ptr [edx + eax*4] */ edx = LD32((uint32_t)(edx + eax*4));
  /* 4bfb17 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4bfb1a add esi, dword ptr [edx + 4] */ { uint32_t a = esi, b = LD32((uint32_t)(edx + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bfb1d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfb1e cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfb20 jl 0x4bfb10 */ if ((sf!=of)) { BARRIER; goto L_4bfb10; }
  /* 4bfb22 mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
L_4bfb26:
  /* 4bfb26 cmp dword ptr [edi + 4], ebp */ { uint32_t A = (uint32_t)(edi + 0x4u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfb29 mov dword ptr [esp + 0x24], ebp */ ST32((uint32_t)(esp + 0x24u), ebp);
  /* 4bfb2d jbe 0x4bfc57 */ if ((cf|zf)) { goto L_4bfc57; }
  /* 4bfb33 mov eax, esi */ eax = esi;
  /* 4bfb35 imul eax, eax, 0x88 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x88u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfb3b mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 4bfb3f mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 4bfb43 jmp 0x4bfb50 */ goto L_4bfb50;
L_4bfb45:
  /* 4bfb45 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 4bfb49 lea esp, [esp] */ esp = (uint32_t)(esp);
L_4bfb50:
  /* 4bfb50 mov ebx, dword ptr [edi + 8] */ ebx = LD32((uint32_t)(edi + 0x8u));
  /* 4bfb53 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 4bfb57 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4bfb5a mov ecx, dword ptr [edx + ebp] */ ecx = LD32((uint32_t)(edx + ebp));
  /* 4bfb5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4bfb5f add ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4bfb61 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 4bfb63 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bfb64 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 4bfb66 mov dword ptr [ebx + 4], esi */ ST32((uint32_t)(ebx + 0x4u), esi);
  /* 4bfb69 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x4bfb6eu); f_74a5c0(c); RC_CHECKRET(0x4bfb6eu, 0x74a5c0u, 0x4bfb6eu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfb6e mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 4bfb72 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 4bfb75 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfb77 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfb7a cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfb7c mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 4bfb80 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 4bfb84 jle 0x4bfc3c */ if ((zf|(sf!=of))) { goto L_4bfc3c; }
  /* 4bfb8a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_4bfb90:
  /* 4bfb90 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 4bfb94 mov ecx, dword ptr [edx + eax*4] */ ecx = LD32((uint32_t)(edx + eax*4));
  /* 4bfb97 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 4bfb9a mov edx, dword ptr [esi + ebp + 4] */ edx = LD32((uint32_t)(esi + ebp + 0x4u));
  /* 4bfb9e add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4bfba0 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bfba2 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfba4 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4bfba8 jbe 0x4bfc27 */ if ((cf|zf)) { goto L_4bfc27; }
  /* 4bfbaa mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 4bfbae imul edi, edi, 0x88 */ { int64_t p = (int64_t)(int32_t)edi * (int32_t)0x88u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bfbb4 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 4bfbb8 jmp 0x4bfbc0 */ goto L_4bfbc0;
L_4bfbc0:
  /* 4bfbc0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 4bfbc3 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 4bfbc7 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 4bfbca mov edx, dword ptr [ecx + ebp] */ edx = LD32((uint32_t)(ecx + ebp));
  /* 4bfbcd add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bfbcf add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfbd1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4bfbd3 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4bfbd6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4bfbd9 lea edx, [eax + 8] */ edx = (uint32_t)(eax + 0x8u);
  /* 4bfbdc sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bfbde mov eax, 0x20 */ eax = 0x20u;
L_4bfbe3:
  /* 4bfbe3 mov ebp, dword ptr [ecx + edx] */ ebp = LD32((uint32_t)(ecx + edx));
  /* 4bfbe6 mov dword ptr [edx], ebp */ ST32((uint32_t)(edx), ebp);
  /* 4bfbe8 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bfbeb dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfbec jne 0x4bfbe3 */ if (!zf) { BARRIER; goto L_4bfbe3; }
  /* 4bfbee mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4bfbf2 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4bfbf6 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 4bfbfa add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bfc00 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfc01 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 4bfc05 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 4bfc08 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4bfc09 add edi, 0x88 */ { uint32_t a = edi, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bfc0f cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfc11 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 4bfc15 mov dword ptr [esp + 0x14], ebp */ ST32((uint32_t)(esp + 0x14u), ebp);
  /* 4bfc19 jb 0x4bfbc0 */ if (cf) { BARRIER; goto L_4bfbc0; }
  /* 4bfc1b mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 4bfc1f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 4bfc23 mov ebp, dword ptr [esp + 0x28] */ ebp = LD32((uint32_t)(esp + 0x28u));
L_4bfc27:
  /* 4bfc27 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 4bfc2b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfc2c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfc2e mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 4bfc32 jl 0x4bfb90 */ if ((sf!=of)) { BARRIER; goto L_4bfb90; }
  /* 4bfc38 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
L_4bfc3c:
  /* 4bfc3c mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 4bfc40 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 4bfc43 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfc44 add ebp, 0xc */ { uint32_t a = ebp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4bfc47 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfc49 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 4bfc4d mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 4bfc51 jb 0x4bfb45 */ if (cf) { BARRIER; goto L_4bfb45; }
L_4bfc57:
  /* 4bfc57 mov eax, edi */ eax = edi;
  /* 4bfc59 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4bfc5a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfc5b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4bfc5c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4bfc5d add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfc60 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4bfab0u); RC_RETCHK(ebp, 0x4bfab0u); RC_RETCHK(esi, 0x4bfab0u); RC_RETCHK(edi, 0x4bfab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bfc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5551);
  /* 4bfc70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfc71 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4bfc75 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4bfc78 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bfc79 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bfc7b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfc7d jbe 0x4bfc9e */ if ((cf|zf)) { goto L_4bfc9e; }
  /* 4bfc7f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bfc80 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_4bfc82:
  /* 4bfc82 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4bfc85 mov ecx, dword ptr [ebx + eax + 8] */ ecx = LD32((uint32_t)(ebx + eax + 0x8u));
  /* 4bfc89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bfc8a call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x4bfc8fu); f_74a600(c); RC_CHECKRET(0x4bfc8fu, 0x74a600u, 0x4bfc8fu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfc8f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4bfc92 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfc95 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4bfc96 add ebx, 0xc */ { uint32_t a = ebx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4bfc99 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfc9b jb 0x4bfc82 */ if (cf) { BARRIER; goto L_4bfc82; }
  /* 4bfc9d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_4bfc9e:
  /* 4bfc9e mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4bfca1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4bfca2 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x4bfca7u); f_74a600(c); RC_CHECKRET(0x4bfca7u, 0x74a600u, 0x4bfca7u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfca7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfca8 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x4bfcadu); f_74a600(c); RC_CHECKRET(0x4bfcadu, 0x74a600u, 0x4bfcadu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4bfcad add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfcb0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4bfcb1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfcb2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4bfc70u); RC_RETCHK(edi, 0x4bfc70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bfcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5552);
  /* 4bfcc0 mov eax, dword ptr [ecx + 0xc4] */ eax = LD32((uint32_t)(ecx + 0xc4u));
  /* 4bfcc6 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bfcc8 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfcca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfccb je 0x4bfcdb */ if (zf) { goto L_4bfcdb; }
  /* 4bfccd mov esi, dword ptr [ecx + 0xc0] */ esi = LD32((uint32_t)(ecx + 0xc0u));
  /* 4bfcd3 mov dword ptr [eax + 0xc0], esi */ ST32((uint32_t)(eax + 0xc0u), esi);
  /* 4bfcd9 jmp 0x4bfd03 */ goto L_4bfd03;
L_4bfcdb:
  /* 4bfcdb cmp dword ptr [0x95a6c0], ecx */ { uint32_t A = (uint32_t)(0x95a6c0u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfce1 jne 0x4bfcf0 */ if (!zf) { goto L_4bfcf0; }
  /* 4bfce3 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 4bfce9 mov dword ptr [0x95a6c0], eax */ ST32((uint32_t)(0x95a6c0u), eax);
  /* 4bfcee jmp 0x4bfd03 */ goto L_4bfd03;
L_4bfcf0:
  /* 4bfcf0 cmp dword ptr [0x95a6c4], ecx */ { uint32_t A = (uint32_t)(0x95a6c4u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfcf6 jne 0x4bfd03 */ if (!zf) { goto L_4bfd03; }
  /* 4bfcf8 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 4bfcfe mov dword ptr [0x95a6c4], eax */ ST32((uint32_t)(0x95a6c4u), eax);
L_4bfd03:
  /* 4bfd03 mov eax, dword ptr [ecx + 0xc0] */ eax = LD32((uint32_t)(ecx + 0xc0u));
  /* 4bfd09 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfd0b je 0x4bfd19 */ if (zf) { goto L_4bfd19; }
  /* 4bfd0d mov esi, dword ptr [ecx + 0xc4] */ esi = LD32((uint32_t)(ecx + 0xc4u));
  /* 4bfd13 mov dword ptr [eax + 0xc4], esi */ ST32((uint32_t)(eax + 0xc4u), esi);
L_4bfd19:
  /* 4bfd19 mov dword ptr [ecx + 0xc0], edx */ ST32((uint32_t)(ecx + 0xc0u), edx);
  /* 4bfd1f mov dword ptr [ecx + 0xc4], edx */ ST32((uint32_t)(ecx + 0xc4u), edx);
  /* 4bfd25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfd26 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bfcc0u); RC_RETCHK(ebx, 0x4bfcc0u); RC_RETCHK(ebp, 0x4bfcc0u); RC_RETCHK(esi, 0x4bfcc0u); RC_RETCHK(edi, 0x4bfcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4bfd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5553);
  /* 4bfd30 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4bfd32 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4bfd30u); RC_RETCHK(edx, 0x4bfd30u); RC_RETCHK(ebx, 0x4bfd30u); RC_RETCHK(ebp, 0x4bfd30u); RC_RETCHK(esi, 0x4bfd30u); RC_RETCHK(edi, 0x4bfd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bfd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5554);
  /* 4bfd40 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4bfd42 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4bfd40u); RC_RETCHK(edx, 0x4bfd40u); RC_RETCHK(ebx, 0x4bfd40u); RC_RETCHK(ebp, 0x4bfd40u); RC_RETCHK(esi, 0x4bfd40u); RC_RETCHK(edi, 0x4bfd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4bfd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5555);
  /* 4bfd50 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfd53 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfd54 mov esi, dword ptr [0x86f32c] */ esi = LD32((uint32_t)(0x86f32cu));
  /* 4bfd5a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_4bfd60:
  /* 4bfd60 mov eax, dword ptr [0x95a6c8] */ eax = LD32((uint32_t)(0x95a6c8u));
  /* 4bfd65 mov ecx, eax */ ecx = eax;
  /* 4bfd67 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bfd68 push 0x883088 */ { uint32_t v = 0x883088u; esp -= 4; ST32(esp, v); }
  /* 4bfd6d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfd6e push 0x883080 */ { uint32_t v = 0x883080u; esp -= 4; ST32(esp, v); }
  /* 4bfd73 mov dword ptr [0x95a6c8], eax */ ST32((uint32_t)(0x95a6c8u), eax);
  /* 4bfd78 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 4bfd7c push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 4bfd7e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bfd7f call esi */ { uint32_t t = esi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4bfd81u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4bfd81 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4bfd85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4bfd86 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x4bfd8bu); f_501be0(c); RC_CHECKRET(0x4bfd8bu, 0x501be0u, 0x4bfd8bu); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4bfd8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bfd8c call 0x54c220 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9143)) { c->esp -= 4; ST32(c->esp, 0x4bfd91u); f_54c220(c); RC_CHECKRET(0x4bfd91u, 0x54c220u, 0x4bfd91u); } else rc_native(c, 0x54c220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 4bfd91 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfd94 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bfd96 jne 0x4bfd60 */ if (!zf) { BARRIER; goto L_4bfd60; }
  /* 4bfd98 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 4bfd9c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4bfd9e lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 4bfda2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4bfda3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4bfda5 mov ecx, esi */ ecx = esi;
  /* 4bfda7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4bfdacu); f_547a00(c); RC_CHECKRET(0x4bfdacu, 0x547a00u, 0x4bfdacu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4bfdac mov eax, esi */ eax = esi;
  /* 4bfdae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfdaf add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4bfdb2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4bfd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4bfdc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5556);
  /* 4bfdc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4bfdc0u); RC_RETCHK(ecx, 0x4bfdc0u); RC_RETCHK(edx, 0x4bfdc0u); RC_RETCHK(ebx, 0x4bfdc0u); RC_RETCHK(ebp, 0x4bfdc0u); RC_RETCHK(esi, 0x4bfdc0u); RC_RETCHK(edi, 0x4bfdc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bfdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5557);
  /* 4bfdd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4bfdd0u); RC_RETCHK(ecx, 0x4bfdd0u); RC_RETCHK(edx, 0x4bfdd0u); RC_RETCHK(ebx, 0x4bfdd0u); RC_RETCHK(ebp, 0x4bfdd0u); RC_RETCHK(esi, 0x4bfdd0u); RC_RETCHK(edi, 0x4bfdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bfde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5558);
  /* 4bfde0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfde2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bfde0u); RC_RETCHK(edx, 0x4bfde0u); RC_RETCHK(ebx, 0x4bfde0u); RC_RETCHK(ebp, 0x4bfde0u); RC_RETCHK(esi, 0x4bfde0u); RC_RETCHK(edi, 0x4bfde0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bfdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5559);
  /* 4bfdf0 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bfdf3 jmp 0x41fe10 */ SYNC_OUT; rc_tail(c, 0x41fe10u); return;
}

void f_4bfe00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5560);
  /* 4bfe00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bfe04 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4bfe06 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 4bfe09 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4bfe0d mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 4bfe0f mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 4bfe12 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfe14 jbe 0x4bfe1c */ if ((cf|zf)) { goto L_4bfe1c; }
  /* 4bfe16 mov eax, 1 */ eax = 0x1u;
  /* 4bfe1b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4bfe00u); RC_RETCHK(ebp, 0x4bfe00u); RC_RETCHK(esi, 0x4bfe00u); RC_RETCHK(edi, 0x4bfe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4bfe1c:
  /* 4bfe1c sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfe1e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4bfe00u); RC_RETCHK(ebp, 0x4bfe00u); RC_RETCHK(esi, 0x4bfe00u); RC_RETCHK(edi, 0x4bfe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4bfe20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5561);
  /* 4bfe20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfe21 mov esi, ecx */ esi = ecx;
  /* 4bfe23 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 4bfe26 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4bfe29 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bfe2b je 0x4bfe40 */ if (zf) { goto L_4bfe40; }
  /* 4bfe2d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfe2f je 0x4bfe45 */ if (zf) { goto L_4bfe45; }
  /* 4bfe31 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4bfe33 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4bfe35 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4bfe37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4bfe37 mov dword ptr [esi + 0x38], 0 */ ST32((uint32_t)(esi + 0x38u), 0x0u);
  /* 4bfe3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfe3f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4bfe20u); RC_RETCHK(ebp, 0x4bfe20u); RC_RETCHK(esi, 0x4bfe20u); RC_RETCHK(edi, 0x4bfe20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4bfe40:
  /* 4bfe40 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4bfe42 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4bfe45u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4bfe45:
  /* 4bfe45 mov dword ptr [esi + 0x38], 0 */ ST32((uint32_t)(esi + 0x38u), 0x0u);
  /* 4bfe4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bfe4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4bfe20u); RC_RETCHK(ebp, 0x4bfe20u); RC_RETCHK(esi, 0x4bfe20u); RC_RETCHK(edi, 0x4bfe20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4bfe50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5562);
  /* 4bfe50 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 4bfe53 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfe55 mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 4bfe58 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 4bfe5b mov dword ptr [ecx + 0x28], eax */ ST32((uint32_t)(ecx + 0x28u), eax);
  /* 4bfe5e mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 4bfe61 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 4bfe64 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 4bfe67 mov byte ptr [ecx + 0x43], al */ ST8((uint32_t)(ecx + 0x43u), (eax & 0xffu));
  /* 4bfe6a mov word ptr [ecx + 0x2c], ax */ ST16((uint32_t)(ecx + 0x2cu), (eax & 0xffffu));
  /* 4bfe6e mov word ptr [ecx + 0x3e], ax */ ST16((uint32_t)(ecx + 0x3eu), (eax & 0xffffu));
  /* 4bfe72 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 4bfe75 or eax, 0x140 */ { uint32_t a = eax, b = 0x140u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bfe7a mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 4bfe7d mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 4bfe80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4bfe50u); RC_RETCHK(ebx, 0x4bfe50u); RC_RETCHK(ebp, 0x4bfe50u); RC_RETCHK(esi, 0x4bfe50u); RC_RETCHK(edi, 0x4bfe50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4bfe90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5563);
  /* 4bfe90 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4bfe90u); RC_RETCHK(ecx, 0x4bfe90u); RC_RETCHK(edx, 0x4bfe90u); RC_RETCHK(ebx, 0x4bfe90u); RC_RETCHK(ebp, 0x4bfe90u); RC_RETCHK(esi, 0x4bfe90u); RC_RETCHK(edi, 0x4bfe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bfea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5564);
  /* 4bfea0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4bfea2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4bfea0u); RC_RETCHK(edx, 0x4bfea0u); RC_RETCHK(ebx, 0x4bfea0u); RC_RETCHK(ebp, 0x4bfea0u); RC_RETCHK(esi, 0x4bfea0u); RC_RETCHK(edi, 0x4bfea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bfeb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5565);
  /* 4bfeb0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4bfeb0u); RC_RETCHK(ecx, 0x4bfeb0u); RC_RETCHK(edx, 0x4bfeb0u); RC_RETCHK(ebx, 0x4bfeb0u); RC_RETCHK(ebp, 0x4bfeb0u); RC_RETCHK(esi, 0x4bfeb0u); RC_RETCHK(edi, 0x4bfeb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4bfec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5566);
  /* 4bfec0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4bfec2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4bfec0u); RC_RETCHK(edx, 0x4bfec0u); RC_RETCHK(ebx, 0x4bfec0u); RC_RETCHK(ebp, 0x4bfec0u); RC_RETCHK(esi, 0x4bfec0u); RC_RETCHK(edi, 0x4bfec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4bfed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5567);
  /* 4bfed0 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4bfed3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bfed4 mov esi, dword ptr [ecx + 0x24] */ esi = LD32((uint32_t)(ecx + 0x24u));
  /* 4bfed7 or edx, 0x10000040 */ { uint32_t a = edx, b = 0x10000040u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4bfedd test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bfedf mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4bfee2 je 0x4bff0e */ if (zf) { goto L_4bff0e; }
  /* 4bfee4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bfee5 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 4bfee9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_4bfef0:
  /* 4bfef0 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4bfef3 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4bfef6 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bfef8 je 0x4bfefe */ if (zf) { goto L_4bfefe; }
  /* 4bfefa test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bfefc je 0x4bff06 */ if (zf) { goto L_4bff06; }
L_4bfefe:
  /* 4bfefe push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4bfeff mov ecx, esi */ ecx = esi;
  /* 4bff01 call 0x4bfed0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5567)) { c->esp -= 4; ST32(c->esp, 0x4bff06u); f_4bfed0(c); RC_CHECKRET(0x4bff06u, 0x4bfed0u, 0x4bff06u); } else rc_native(c, 0x4bfed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_4bff06:
  /* 4bff06 mov esi, dword ptr [esi + 0x28] */ esi = LD32((uint32_t)(esi + 0x28u));
  /* 4bff09 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bff0b jne 0x4bfef0 */ if (!zf) { BARRIER; goto L_4bfef0; }
  /* 4bff0d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_4bff0e:
  /* 4bff0e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4bff0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4bfed0u); RC_RETCHK(esi, 0x4bfed0u); RC_RETCHK(edi, 0x4bfed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void __attribute__((hot)) f_4bff20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5568);
  /* 4bff20 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4bff21 mov edi, ecx */ edi = ecx;
  /* 4bff23 test byte ptr [edi + 4], 4 */ { uint32_t A = (uint32_t)(edi + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bff27 jne 0x4bff5e */ if (!zf) { goto L_4bff5e; }
  /* 4bff29 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 4bff2c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4bff2d mov esi, dword ptr [edi + 0x24] */ esi = LD32((uint32_t)(edi + 0x24u));
  /* 4bff30 or ecx, 0x100 */ { uint32_t a = ecx, b = 0x100u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4bff36 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bff38 mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
  /* 4bff3b je 0x4bff5d */ if (zf) { goto L_4bff5d; }
  /* 4bff3d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_4bff40:
  /* 4bff40 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4bff43 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bff45 jns 0x4bff56 */ if (!sf) { goto L_4bff56; }
  /* 4bff47 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 4bff4a cmp eax, dword ptr [edi + 0x34] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x34u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bff4d jne 0x4bff56 */ if (!zf) { goto L_4bff56; }
  /* 4bff4f mov ecx, esi */ ecx = esi;
  /* 4bff51 call 0x4bff20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(5568)) { c->esp -= 4; ST32(c->esp, 0x4bff56u); f_4bff20(c); RC_CHECKRET(0x4bff56u, 0x4bff20u, 0x4bff56u); } else rc_native(c, 0x4bff20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, esi = c->esi);
L_4bff56:
  /* 4bff56 mov esi, dword ptr [esi + 0x28] */ esi = LD32((uint32_t)(esi + 0x28u));
  /* 4bff59 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bff5b jne 0x4bff40 */ if (!zf) { BARRIER; goto L_4bff40; }
L_4bff5d:
  /* 4bff5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_4bff5e:
  /* 4bff5e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4bff5f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4bff20u); RC_RETCHK(ebx, 0x4bff20u); RC_RETCHK(ebp, 0x4bff20u); RC_RETCHK(edi, 0x4bff20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_4bff60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5569);
  /* 4bff60 mov ecx, dword ptr [ecx + 0x20] */ ecx = LD32((uint32_t)(ecx + 0x20u));
  /* 4bff63 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bff65 je 0x4bff81 */ if (zf) { goto L_4bff81; }
  /* 4bff67 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4bff6b cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bff6d je 0x4bff79 */ if (zf) { goto L_4bff79; }
  /* 4bff6f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4bff70 call 0x4bff60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5569)) { c->esp -= 4; ST32(c->esp, 0x4bff75u); f_4bff60(c); RC_CHECKRET(0x4bff75u, 0x4bff60u, 0x4bff75u); } else rc_native(c, 0x4bff60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4bff75 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bff77 je 0x4bff81 */ if (zf) { goto L_4bff81; }
L_4bff79:
  /* 4bff79 mov eax, 1 */ eax = 0x1u;
  /* 4bff7e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4bff60u); RC_RETCHK(ebx, 0x4bff60u); RC_RETCHK(ebp, 0x4bff60u); RC_RETCHK(esi, 0x4bff60u); RC_RETCHK(edi, 0x4bff60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4bff81:
  /* 4bff81 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bff83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4bff60u); RC_RETCHK(ebx, 0x4bff60u); RC_RETCHK(ebp, 0x4bff60u); RC_RETCHK(esi, 0x4bff60u); RC_RETCHK(edi, 0x4bff60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4bff90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5570);
  /* 4bff90 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 4bff93 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bff95 je 0x4bffa4 */ if (zf) { goto L_4bffa4; }
  /* 4bff97 mov cl, byte ptr [eax + 0x2b] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2bu))) & 0xffu) << 0);
  /* 4bff9a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bff9c je 0x4bffa4 */ if (zf) { goto L_4bffa4; }
  /* 4bff9e mov eax, 1 */ eax = 0x1u;
  /* 4bffa3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4bff90u); RC_RETCHK(ebx, 0x4bff90u); RC_RETCHK(ebp, 0x4bff90u); RC_RETCHK(esi, 0x4bff90u); RC_RETCHK(edi, 0x4bff90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4bffa4:
  /* 4bffa4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bffa6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4bff90u); RC_RETCHK(ebx, 0x4bff90u); RC_RETCHK(ebp, 0x4bff90u); RC_RETCHK(esi, 0x4bff90u); RC_RETCHK(edi, 0x4bff90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4bffb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5571);
  /* 4bffb0 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 4bffb3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bffb5 je 0x4bffc4 */ if (zf) { goto L_4bffc4; }
  /* 4bffb7 mov cl, byte ptr [eax + 0x29] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x29u))) & 0xffu) << 0);
  /* 4bffba test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bffbc je 0x4bffc4 */ if (zf) { goto L_4bffc4; }
  /* 4bffbe mov eax, 1 */ eax = 0x1u;
  /* 4bffc3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4bffb0u); RC_RETCHK(ebx, 0x4bffb0u); RC_RETCHK(ebp, 0x4bffb0u); RC_RETCHK(esi, 0x4bffb0u); RC_RETCHK(edi, 0x4bffb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4bffc4:
  /* 4bffc4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bffc6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4bffb0u); RC_RETCHK(ebx, 0x4bffb0u); RC_RETCHK(ebp, 0x4bffb0u); RC_RETCHK(esi, 0x4bffb0u); RC_RETCHK(edi, 0x4bffb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4bffd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5572);
  /* 4bffd0 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 4bffd3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4bffd5 je 0x4bffe4 */ if (zf) { goto L_4bffe4; }
  /* 4bffd7 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 4bffda test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4bffdc je 0x4bffe4 */ if (zf) { goto L_4bffe4; }
  /* 4bffde mov eax, 1 */ eax = 0x1u;
  /* 4bffe3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4bffd0u); RC_RETCHK(ebx, 0x4bffd0u); RC_RETCHK(ebp, 0x4bffd0u); RC_RETCHK(esi, 0x4bffd0u); RC_RETCHK(edi, 0x4bffd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4bffe4:
  /* 4bffe4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4bffe6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4bffd0u); RC_RETCHK(ebx, 0x4bffd0u); RC_RETCHK(ebp, 0x4bffd0u); RC_RETCHK(esi, 0x4bffd0u); RC_RETCHK(edi, 0x4bffd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4bfff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5573);
  /* 4bfff0 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 4bfff7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4bfff0u); RC_RETCHK(ecx, 0x4bfff0u); RC_RETCHK(edx, 0x4bfff0u); RC_RETCHK(ebx, 0x4bfff0u); RC_RETCHK(ebp, 0x4bfff0u); RC_RETCHK(esi, 0x4bfff0u); RC_RETCHK(edi, 0x4bfff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c0000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5574);
  /* 4c0000 and dword ptr [ecx + 8], 0xf7ffffff */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = 0xf7ffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c0007 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0009 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0000u); RC_RETCHK(edx, 0x4c0000u); RC_RETCHK(ebx, 0x4c0000u); RC_RETCHK(ebp, 0x4c0000u); RC_RETCHK(esi, 0x4c0000u); RC_RETCHK(edi, 0x4c0000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5575);
  /* 4c0010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0011 mov esi, ecx */ esi = ecx;
  /* 4c0013 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c0015 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0018u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0018 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c001a je 0x4c002d */ if (zf) { goto L_4c002d; }
  /* 4c001c mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 4c001f mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 4c0022 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0024 je 0x4c002d */ if (zf) { goto L_4c002d; }
  /* 4c0026 mov eax, 1 */ eax = 0x1u;
  /* 4c002b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c002c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0010u); RC_RETCHK(ebp, 0x4c0010u); RC_RETCHK(esi, 0x4c0010u); RC_RETCHK(edi, 0x4c0010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c002d:
  /* 4c002d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c002f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0030 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0010u); RC_RETCHK(ebp, 0x4c0010u); RC_RETCHK(esi, 0x4c0010u); RC_RETCHK(edi, 0x4c0010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c001d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5576);
  /* 4c001d dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c001e cmp byte ptr [ebx - 0x3f7ad7bf], cl */ { uint32_t A = (uint32_t)(ebx + 0xc0852841u); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0024 je 0x4c002d */ if (zf) { goto L_4c002d; }
  /* 4c0026 mov eax, 1 */ eax = 0x1u;
  /* 4c002b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c002c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c001du); RC_RETCHK(edx, 0x4c001du); RC_RETCHK(ebx, 0x4c001du); RC_RETCHK(ebp, 0x4c001du); RC_RETCHK(edi, 0x4c001du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
L_4c002d:
  /* 4c002d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c002f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0030 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c001du); RC_RETCHK(edx, 0x4c001du); RC_RETCHK(ebx, 0x4c001du); RC_RETCHK(ebp, 0x4c001du); RC_RETCHK(edi, 0x4c001du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_4c0040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5577);
  /* 4c0040 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c0040u); RC_RETCHK(ecx, 0x4c0040u); RC_RETCHK(edx, 0x4c0040u); RC_RETCHK(ebx, 0x4c0040u); RC_RETCHK(ebp, 0x4c0040u); RC_RETCHK(esi, 0x4c0040u); RC_RETCHK(edi, 0x4c0040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5578);
  /* 4c0050 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c0050u); RC_RETCHK(ecx, 0x4c0050u); RC_RETCHK(edx, 0x4c0050u); RC_RETCHK(ebx, 0x4c0050u); RC_RETCHK(ebp, 0x4c0050u); RC_RETCHK(esi, 0x4c0050u); RC_RETCHK(edi, 0x4c0050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5579);
  /* 4c0060 inc dword ptr [0x95a6d0] */ { uint32_t A = (uint32_t)(0x95a6d0u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c0066 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c0060u); RC_RETCHK(ecx, 0x4c0060u); RC_RETCHK(edx, 0x4c0060u); RC_RETCHK(ebx, 0x4c0060u); RC_RETCHK(ebp, 0x4c0060u); RC_RETCHK(esi, 0x4c0060u); RC_RETCHK(edi, 0x4c0060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c0070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5580);
  /* 4c0070 mov dl, byte ptr [esp + 4] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4c0074 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0076 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0078 mov edx, dword ptr [0x95a6d0] */ edx = LD32((uint32_t)(0x95a6d0u));
  /* 4c007e setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c0081 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c0083 mov dword ptr [ecx + 0x44], edx */ ST32((uint32_t)(ecx + 0x44u), edx);
  /* 4c0086 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c0070u); RC_RETCHK(ebx, 0x4c0070u); RC_RETCHK(ebp, 0x4c0070u); RC_RETCHK(esi, 0x4c0070u); RC_RETCHK(edi, 0x4c0070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4c0090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5581);
L_4c0090:
  /* 4c0090 call 0x502b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7047)) { c->esp -= 4; ST32(c->esp, 0x4c0095u); f_502b50(c); RC_CHECKRET(0x4c0095u, 0x502b50u, 0x4c0095u); } else rc_native(c, 0x502b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c0095 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 4c0098 test ch, ch */ { uint32_t a = ((ecx >> 8) & 0xffu), b = ((ecx >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c009a jns 0x4c00a3 */ if (!sf) { goto L_4c00a3; }
  /* 4c009c mov ecx, eax */ ecx = eax;
  /* 4c009e jmp 0x4c0090 */ BARRIER; goto L_4c0090;
L_4c00a3:
  /* 4c00a3 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 4c00a6 cmp eax, dword ptr [0x95a6d0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x95a6d0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c00ac setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c00af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0090u); RC_RETCHK(ebp, 0x4c0090u); RC_RETCHK(esi, 0x4c0090u); RC_RETCHK(edi, 0x4c0090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c00b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5582);
  /* 4c00b0 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c00b3 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_4c00c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5583);
  /* 4c00c0 mov eax, 0x21b */ eax = 0x21bu;
  /* 4c00c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c00c0u); RC_RETCHK(edx, 0x4c00c0u); RC_RETCHK(ebx, 0x4c00c0u); RC_RETCHK(ebp, 0x4c00c0u); RC_RETCHK(esi, 0x4c00c0u); RC_RETCHK(edi, 0x4c00c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c00d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5584);
  /* 4c00d0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c00d4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c00d6 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c00d8 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 4c00db jne 0x4c00e4 */ if (!zf) { goto L_4c00e4; }
  /* 4c00dd mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c00e1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
L_4c00e4:
  /* 4c00e4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c00d0u); RC_RETCHK(ebx, 0x4c00d0u); RC_RETCHK(ebp, 0x4c00d0u); RC_RETCHK(esi, 0x4c00d0u); RC_RETCHK(edi, 0x4c00d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4c00df(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5585);
  /* 4c00df and al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c00e1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c00e4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c00dfu); RC_RETCHK(edx, 0x4c00dfu); RC_RETCHK(ebx, 0x4c00dfu); RC_RETCHK(ebp, 0x4c00dfu); RC_RETCHK(esi, 0x4c00dfu); RC_RETCHK(edi, 0x4c00dfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c00f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5586);
  /* 4c00f0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 4c00f5 mov edx, dword ptr [eax + 0x164] */ edx = LD32((uint32_t)(eax + 0x164u));
  /* 4c00fb mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4c00fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c00f0u); RC_RETCHK(ebx, 0x4c00f0u); RC_RETCHK(ebp, 0x4c00f0u); RC_RETCHK(esi, 0x4c00f0u); RC_RETCHK(edi, 0x4c00f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4c0100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5587);
  /* 4c0100 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c0103 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_4c0110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5588);
  /* 4c0110 mov eax, 0x21a */ eax = 0x21au;
  /* 4c0115 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0110u); RC_RETCHK(edx, 0x4c0110u); RC_RETCHK(ebx, 0x4c0110u); RC_RETCHK(ebp, 0x4c0110u); RC_RETCHK(esi, 0x4c0110u); RC_RETCHK(edi, 0x4c0110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5589);
  /* 4c0120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c0124 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0126 jne 0x4c012f */ if (!zf) { goto L_4c012f; }
  /* 4c0128 mov dword ptr [ecx + 0xc], 0 */ ST32((uint32_t)(ecx + 0xcu), 0x0u);
L_4c012f:
  /* 4c012f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c0120u); RC_RETCHK(edx, 0x4c0120u); RC_RETCHK(ebx, 0x4c0120u); RC_RETCHK(ebp, 0x4c0120u); RC_RETCHK(esi, 0x4c0120u); RC_RETCHK(edi, 0x4c0120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5590);
  /* 4c0140 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0144 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c0148 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 4c014b mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 4c014e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 4c0152 lea eax, [ecx + 0x14] */ eax = (uint32_t)(ecx + 0x14u);
  /* 4c0155 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0156 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 4c0158 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 4c015a mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 4c015d mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4c0160 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4c0163 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4c0166 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4c016a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c016c add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c016f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4c0171 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c0174 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4c0177 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4c017a mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 4c017d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c017e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c0140u); RC_RETCHK(ebp, 0x4c0140u); RC_RETCHK(esi, 0x4c0140u); RC_RETCHK(edi, 0x4c0140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5591);
  /* 4c0190 mov eax, ecx */ eax = ecx;
  /* 4c0192 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4c0196 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c0198 mov dword ptr [eax], 0x882cd0 */ ST32((uint32_t)(eax), 0x882cd0u);
  /* 4c019e mov byte ptr [eax + 0xc], dl */ ST8((uint32_t)(eax + 0xcu), (edx & 0xffu));
  /* 4c01a1 mov byte ptr [eax + 0xd], dl */ ST8((uint32_t)(eax + 0xdu), (edx & 0xffu));
  /* 4c01a4 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c01a7 cmp byte ptr [esp + 8], dl */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c01ab setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c01ae mov byte ptr [eax + 0xd], cl */ ST8((uint32_t)(eax + 0xdu), (ecx & 0xffu));
  /* 4c01b1 mov byte ptr [eax + 0xc], dl */ ST8((uint32_t)(eax + 0xcu), (edx & 0xffu));
  /* 4c01b4 mov ecx, dword ptr [0x95a6d8] */ ecx = LD32((uint32_t)(0x95a6d8u));
  /* 4c01ba inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c01bb cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c01bd mov dword ptr [0x95a6d8], ecx */ ST32((uint32_t)(0x95a6d8u), ecx);
  /* 4c01c3 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c01c6 jne 0x4c01d8 */ if (!zf) { goto L_4c01d8; }
  /* 4c01c8 mov ecx, dword ptr [0x95a6d8] */ ecx = LD32((uint32_t)(0x95a6d8u));
  /* 4c01ce inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c01cf mov dword ptr [0x95a6d8], ecx */ ST32((uint32_t)(0x95a6d8u), ecx);
  /* 4c01d5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_4c01d8:
  /* 4c01d8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c0190u); RC_RETCHK(ebp, 0x4c0190u); RC_RETCHK(esi, 0x4c0190u); RC_RETCHK(edi, 0x4c0190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c01e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5592);
  /* 4c01e0 mov eax, ecx */ eax = ecx;
  /* 4c01e2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c01e6 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c01e8 mov dword ptr [eax], 0x882cd0 */ ST32((uint32_t)(eax), 0x882cd0u);
  /* 4c01ee mov byte ptr [eax + 0xc], dl */ ST8((uint32_t)(eax + 0xcu), (edx & 0xffu));
  /* 4c01f1 mov byte ptr [eax + 0xd], dl */ ST8((uint32_t)(eax + 0xdu), (edx & 0xffu));
  /* 4c01f4 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c01f7 cmp byte ptr [esp + 0xc], dl */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c01fb setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c01fe mov byte ptr [eax + 0xd], cl */ ST8((uint32_t)(eax + 0xdu), (ecx & 0xffu));
  /* 4c0201 mov byte ptr [eax + 0xc], dl */ ST8((uint32_t)(eax + 0xcu), (edx & 0xffu));
  /* 4c0204 mov ecx, dword ptr [0x95a6d8] */ ecx = LD32((uint32_t)(0x95a6d8u));
  /* 4c020a inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c020b cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c020d mov dword ptr [0x95a6d8], ecx */ ST32((uint32_t)(0x95a6d8u), ecx);
  /* 4c0213 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c0216 jne 0x4c0228 */ if (!zf) { goto L_4c0228; }
  /* 4c0218 mov ecx, dword ptr [0x95a6d8] */ ecx = LD32((uint32_t)(0x95a6d8u));
  /* 4c021e inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c021f mov dword ptr [0x95a6d8], ecx */ ST32((uint32_t)(0x95a6d8u), ecx);
  /* 4c0225 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_4c0228:
  /* 4c0228 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c022c mov dword ptr [eax], 0x883090 */ ST32((uint32_t)(eax), 0x883090u);
  /* 4c0232 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 4c0235 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c01e0u); RC_RETCHK(ebp, 0x4c01e0u); RC_RETCHK(esi, 0x4c01e0u); RC_RETCHK(edi, 0x4c01e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c0240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5593);
  /* 4c0240 mov dword ptr [ecx], 0x882cd0 */ ST32((uint32_t)(ecx), 0x882cd0u);
  /* 4c0246 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c0240u); RC_RETCHK(ecx, 0x4c0240u); RC_RETCHK(edx, 0x4c0240u); RC_RETCHK(ebx, 0x4c0240u); RC_RETCHK(ebp, 0x4c0240u); RC_RETCHK(esi, 0x4c0240u); RC_RETCHK(edi, 0x4c0240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c0250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5594);
  /* 4c0250 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c0253 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0257 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0258 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4c025c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c025d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c025e call dword ptr [ecx + 0x10] */ { uint32_t t = LD32((uint32_t)(ecx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0261u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0261 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0264 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c0250u); RC_RETCHK(ebp, 0x4c0250u); RC_RETCHK(esi, 0x4c0250u); RC_RETCHK(edi, 0x4c0250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c0270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5595);
  /* 4c0270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c0274 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c0276 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0278 je 0x4c028f */ if (zf) { goto L_4c028f; }
  /* 4c027a dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c027b jne 0x4c0296 */ if (!zf) { goto L_4c0296; }
  /* 4c027d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4c0281 mov eax, dword ptr [eax + 0x1dc] */ eax = LD32((uint32_t)(eax + 0x1dcu));
  /* 4c0287 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0289 je 0x4c0296 */ if (zf) { goto L_4c0296; }
  /* 4c028b mov byte ptr [eax + 0xc], cl */ ST8((uint32_t)(eax + 0xcu), (ecx & 0xffu));
  /* 4c028e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0270u); RC_RETCHK(ebp, 0x4c0270u); RC_RETCHK(esi, 0x4c0270u); RC_RETCHK(edi, 0x4c0270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c028f:
  /* 4c028f mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4c0293 mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
  goto L_4c0296;
L_4c0296:
  /* 4c0296 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0270u); RC_RETCHK(ebp, 0x4c0270u); RC_RETCHK(esi, 0x4c0270u); RC_RETCHK(edi, 0x4c0270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c02a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5596);
  /* 4c02a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c02a2 push 0x82dd76 */ { uint32_t v = 0x82dd76u; esp -= 4; ST32(esp, v); }
  /* 4c02a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c02ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c02ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c02b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c02b6 mov dl, byte ptr [esp + 0x20] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 4c02ba push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c02bb xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4c02bd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c02be mov ebp, ecx */ ebp = ecx;
  /* 4c02c0 mov dword ptr [ebp], 0x882cd0 */ ST32((uint32_t)(ebp), 0x882cd0u);
  /* 4c02c7 mov byte ptr [ebp + 0xc], bl */ ST8((uint32_t)(ebp + 0xcu), (ebx & 0xffu));
  /* 4c02ca mov byte ptr [ebp + 0xd], bl */ ST8((uint32_t)(ebp + 0xdu), (ebx & 0xffu));
  /* 4c02cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c02ce cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c02d0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c02d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c02d4 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 4c02d8 mov dword ptr [ebp + 4], edi */ ST32((uint32_t)(ebp + 0x4u), edi);
  /* 4c02db mov byte ptr [ebp + 0xd], al */ ST8((uint32_t)(ebp + 0xdu), (eax & 0xffu));
  /* 4c02de mov byte ptr [ebp + 0xc], bl */ ST8((uint32_t)(ebp + 0xcu), (ebx & 0xffu));
  /* 4c02e1 mov eax, dword ptr [0x95a6d8] */ eax = LD32((uint32_t)(0x95a6d8u));
  /* 4c02e6 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c02e7 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c02e9 mov dword ptr [0x95a6d8], eax */ ST32((uint32_t)(0x95a6d8u), eax);
  /* 4c02ee mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 4c02f2 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 4c02f5 jne 0x4c0305 */ if (!zf) { goto L_4c0305; }
  /* 4c02f7 mov eax, dword ptr [0x95a6d8] */ eax = LD32((uint32_t)(0x95a6d8u));
  /* 4c02fc inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c02fd mov dword ptr [0x95a6d8], eax */ ST32((uint32_t)(0x95a6d8u), eax);
  /* 4c0302 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
L_4c0305:
  /* 4c0305 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 4c0309 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 4c030d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c030e push 0x4c0270 */ { uint32_t v = 0x4c0270u; esp -= 4; ST32(esp, v); }
  /* 4c0313 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 4c0317 mov dword ptr [ebp], 0x8830a0 */ ST32((uint32_t)(ebp), 0x8830a0u);
  /* 4c031e mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 4c0321 mov dword ptr [ebp + 0x14], edx */ ST32((uint32_t)(ebp + 0x14u), edx);
  /* 4c0324 call 0x5a33f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11099)) { c->esp -= 4; ST32(c->esp, 0x4c0329u); f_5a33f0(c); RC_CHECKRET(0x4c0329u, 0x5a33f0u, 0x4c0329u); } else rc_native(c, 0x5a33f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 4c0329 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 4c032c mov esi, dword ptr [eax + 0xc] */ esi = LD32((uint32_t)(eax + 0xcu));
  /* 4c032f cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0331 je 0x4c036a */ if (zf) { goto L_4c036a; }
  /* 4c0333 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x4c0338u); fi_439820(c); RC_CHECKRET(0x4c0338u, 0x439820u, 0x4c0338u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4c0338 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c033a ja 0x4c0348 */ if (!(cf|zf)) { goto L_4c0348; }
  /* 4c033c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c033d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c033e call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x4c0343u); f_59f750(c); RC_CHECKRET(0x4c0343u, 0x59f750u, 0x4c0343u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4c0343 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0346 jmp 0x4c0351 */ goto L_4c0351;
L_4c0348:
  /* 4c0348 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0349 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4c034eu); f_822046(c); RC_CHECKRET(0x4c034eu, 0x822046u, 0x4c034eu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c034e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c0351:
  /* 4c0351 mov ecx, esi */ ecx = esi;
  /* 4c0353 mov edx, ecx */ edx = ecx;
  /* 4c0355 mov esi, edi */ esi = edi;
  /* 4c0357 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c035a mov dword ptr [ebp + 4], eax */ ST32((uint32_t)(ebp + 0x4u), eax);
  /* 4c035d mov edi, eax */ edi = eax;
  /* 4c035f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4c0361 mov ecx, edx */ ecx = edx;
  /* 4c0363 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c0366 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 4c0368 jmp 0x4c036d */ goto L_4c036d;
L_4c036a:
  /* 4c036a mov dword ptr [ebp + 4], ebx */ ST32((uint32_t)(ebp + 0x4u), ebx);
L_4c036d:
  /* 4c036d mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 4c0371 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c0372 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0373 mov eax, ebp */ eax = ebp;
  /* 4c0375 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c0376 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c0377 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c037e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0381 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4c02a0u); RC_RETCHK(ebp, 0x4c02a0u); RC_RETCHK(esi, 0x4c02a0u); RC_RETCHK(edi, 0x4c02a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c0390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5597);
  /* 4c0390 mov eax, ecx */ eax = ecx;
  /* 4c0392 mov cl, byte ptr [eax + 0xc] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xcu))) & 0xffu) << 0);
  /* 4c0395 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0397 jne 0x4c03cf */ if (!zf) { goto L_4c03cf; }
  /* 4c0399 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 4c039c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c039e je 0x4c03cf */ if (zf) { goto L_4c03cf; }
  /* 4c03a0 mov dl, byte ptr [eax + 0xd] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xdu))) & 0xffu) << 0);
  /* 4c03a3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c03a5 je 0x4c03ba */ if (zf) { goto L_4c03ba; }
  /* 4c03a7 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c03aa mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 4c03ad mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 4c03b1 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c03b5 jmp 0x5aad00 */ SYNC_OUT; rc_tail(c, 0x5aad00u); return;
L_4c03ba:
  /* 4c03ba mov byte ptr [eax + 0xc], 1 */ ST8((uint32_t)(eax + 0xcu), 0x1u);
  /* 4c03be mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 4c03c1 mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 4c03c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c03c5 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 4c03c8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c03c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c03ca call 0x5aad50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11148)) { c->esp -= 4; ST32(c->esp, 0x4c03cfu); f_5aad50(c); RC_CHECKRET(0x4c03cfu, 0x5aad50u, 0x4c03cfu); } else rc_native(c, 0x5aad50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_4c03cf:
  /* 4c03cf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c0390u); RC_RETCHK(esi, 0x4c0390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c03e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5598);
  /* 4c03e0 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 4c03e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c03e4 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4c03e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c03e9 call 0x55e820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x4c03eeu); fi_55e820(c); RC_CHECKRET(0x4c03eeu, 0x55e820u, 0x4c03eeu); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4c03ee mov eax, esi */ eax = esi;
  /* 4c03f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c03f1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4c03e0u); RC_RETCHK(ebx, 0x4c03e0u); RC_RETCHK(ebp, 0x4c03e0u); RC_RETCHK(esi, 0x4c03e0u); RC_RETCHK(edi, 0x4c03e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4c0400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5599);
  /* 4c0400 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 4c0403 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0405 jne 0x4c0408 */ if (!zf) { goto L_4c0408; }
  /* 4c0407 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0400u); RC_RETCHK(edx, 0x4c0400u); RC_RETCHK(ebx, 0x4c0400u); RC_RETCHK(ebp, 0x4c0400u); RC_RETCHK(esi, 0x4c0400u); RC_RETCHK(edi, 0x4c0400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c0408:
  /* 4c0408 mov eax, dword ptr [eax + 0x2c] */ eax = LD32((uint32_t)(eax + 0x2cu));
  /* 4c040b mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 4c040e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0400u); RC_RETCHK(edx, 0x4c0400u); RC_RETCHK(ebx, 0x4c0400u); RC_RETCHK(ebp, 0x4c0400u); RC_RETCHK(esi, 0x4c0400u); RC_RETCHK(edi, 0x4c0400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5600);
  /* 4c0410 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 4c0415 mov eax, dword ptr [eax + 0x164] */ eax = LD32((uint32_t)(eax + 0x164u));
  /* 4c041b mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 4c041e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c041f lea esi, [eax - 1] */ esi = (uint32_t)(eax + 0xffffffffu);
  /* 4c0422 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0424 je 0x4c042f */ if (zf) { goto L_4c042f; }
  /* 4c0426 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0428 je 0x4c0433 */ if (zf) { goto L_4c0433; }
  /* 4c042a cmp dword ptr [ecx + 0x20], esi */ { uint32_t A = (uint32_t)(ecx + 0x20u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c042d jne 0x4c0433 */ if (!zf) { goto L_4c0433; }
L_4c042f:
  /* 4c042f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c0431 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0432 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0410u); RC_RETCHK(ebx, 0x4c0410u); RC_RETCHK(ebp, 0x4c0410u); RC_RETCHK(esi, 0x4c0410u); RC_RETCHK(edi, 0x4c0410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
L_4c0433:
  /* 4c0433 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0435 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0436 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0410u); RC_RETCHK(ebx, 0x4c0410u); RC_RETCHK(ebp, 0x4c0410u); RC_RETCHK(esi, 0x4c0410u); RC_RETCHK(edi, 0x4c0410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4c0440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5601);
  /* 4c0440 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c0441 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0442 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c0443 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 4c0447 push 0x3a */ { uint32_t v = 0x3au; esp -= 4; ST32(esp, v); }
  /* 4c0449 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c044a call dword ptr [0x86f330] */ { uint32_t t = LD32((uint32_t)(0x86f330u)); SYNC_OUT; rc_call(c, t, 0x4c0450u); SYNC_IN; }
  /* 4c0450 mov esi, eax */ esi = eax;
  /* 4c0452 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0455 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0457 je 0x4c045c */ if (zf) { goto L_4c045c; }
  /* 4c0459 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c045a jmp 0x4c045e */ goto L_4c045e;
L_4c045c:
  /* 4c045c mov esi, edi */ esi = edi;
L_4c045e:
  /* 4c045e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c0460 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0461 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c0463 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c0467 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c046cu); f_547a00(c); RC_CHECKRET(0x4c046cu, 0x547a00u, 0x4c046cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c046c mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4c0470 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0472 je 0x4c0484 */ if (zf) { goto L_4c0484; }
  /* 4c0474 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0478 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 4c047a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c047e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c047f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c0481 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0482 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c0483 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c0440u); RC_RETCHK(edi, 0x4c0440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c0484:
  /* 4c0484 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c0488 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c048c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c048d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 4c048f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0490 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c0491 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c0440u); RC_RETCHK(edi, 0x4c0440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c04a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5602);
  /* 4c04a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c04a1 mov esi, ecx */ esi = ecx;
  /* 4c04a3 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 4c04a6 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c04a9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c04ab je 0x4c04c0 */ if (zf) { goto L_4c04c0; }
  /* 4c04ad test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c04af je 0x4c04c5 */ if (zf) { goto L_4c04c5; }
  /* 4c04b1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c04b3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c04b5 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c04b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c04b7 mov dword ptr [esi + 0x58], 0 */ ST32((uint32_t)(esi + 0x58u), 0x0u);
  /* 4c04be pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c04bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c04a0u); RC_RETCHK(ebp, 0x4c04a0u); RC_RETCHK(esi, 0x4c04a0u); RC_RETCHK(edi, 0x4c04a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c04c0:
  /* 4c04c0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c04c2 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c04c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c04c5:
  /* 4c04c5 mov dword ptr [esi + 0x58], 0 */ ST32((uint32_t)(esi + 0x58u), 0x0u);
  /* 4c04cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c04cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c04a0u); RC_RETCHK(ebp, 0x4c04a0u); RC_RETCHK(esi, 0x4c04a0u); RC_RETCHK(edi, 0x4c04a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c04d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5603);
  /* 4c04d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c04d2 push 0x82dd90 */ { uint32_t v = 0x82dd90u; esp -= 4; ST32(esp, v); }
  /* 4c04d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c04dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c04de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c04e5 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c04e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c04e9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c04eb push 0x8830b0 */ { uint32_t v = 0x8830b0u; esp -= 4; ST32(esp, v); }
  /* 4c04f0 mov esi, ecx */ esi = ecx;
  /* 4c04f2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c04f4 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 4c04f8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x4c04fdu); f_547a00(c); RC_CHECKRET(0x4c04fdu, 0x547a00u, 0x4c04fdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c04fd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4c0501 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4c0506u); fi_50db50(c); RC_CHECKRET(0x4c0506u, 0x50db50u, 0x4c0506u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4c0506 push 0x43 */ { uint32_t v = 0x43u; esp -= 4; ST32(esp, v); }
  /* 4c0508 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c0509 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c050d mov eax, esp */ eax = esp;
  /* 4c050f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c0511 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c0515 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 4c0519 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x4c051eu); fi_4201e0(c); RC_CHECKRET(0x4c051eu, 0x4201e0u, 0x4c051eu); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4c051e lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 4c0522 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 4c052a call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x4c052fu); fi_420f00(c); RC_CHECKRET(0x4c052fu, 0x420f00u, 0x4c052fu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c052f mov al, byte ptr [esp + 0x44] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x44u))) & 0xffu) << 0);
  /* 4c0533 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0535 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 4c053d je 0x4c0578 */ if (zf) { goto L_4c0578; }
  /* 4c053f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0541 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0543 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 4c0547 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0548 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c054c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c054d mov ecx, esi */ ecx = esi;
  /* 4c054f call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0552u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0552 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0554 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0556 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 4c055a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c055b lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c055f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c0560 mov ecx, esi */ ecx = esi;
  /* 4c0562 call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0565u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0565 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0567 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0569 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 4c056d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c056e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c0572 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c0573 mov ecx, esi */ ecx = esi;
  /* 4c0575 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0578u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0578:
  /* 4c0578 mov al, byte ptr [esp + 0x48] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x48u))) & 0xffu) << 0);
  /* 4c057c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c057e je 0x4c05b9 */ if (zf) { goto L_4c05b9; }
  /* 4c0580 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c0584 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0586 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0588 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0589 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c058d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c058e mov ecx, esi */ ecx = esi;
  /* 4c0590 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0593u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0593 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0595 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0597 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 4c059b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c059c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c05a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c05a1 mov ecx, esi */ ecx = esi;
  /* 4c05a3 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c05a6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c05a6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c05a8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c05aa lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 4c05ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c05af lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c05b3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c05b4 mov ecx, esi */ ecx = esi;
  /* 4c05b6 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c05b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c05b9:
  /* 4c05b9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c05bb lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 4c05bf mov dword ptr [esp + 0x40], 1 */ ST32((uint32_t)(esp + 0x40u), 0x1u);
  /* 4c05c7 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x4c05ccu); f_4209c0(c); RC_CHECKRET(0x4c05ccu, 0x4209c0u, 0x4c05ccu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c05cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c05ce lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 4c05d2 mov dword ptr [esp + 0x40], 0xffffffff */ ST32((uint32_t)(esp + 0x40u), 0xffffffffu);
  /* 4c05da call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4c05dfu); fi_41f890(c); RC_CHECKRET(0x4c05dfu, 0x41f890u, 0x4c05dfu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4c05df mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 4c05e3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c05ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c05eb add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c05ee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x4c04d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c0600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5604);
  /* 4c0600 mov eax, ecx */ eax = ecx;
  /* 4c0602 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c0604 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c0606 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4c0609 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4c060c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c0600u); RC_RETCHK(ebx, 0x4c0600u); RC_RETCHK(ebp, 0x4c0600u); RC_RETCHK(esi, 0x4c0600u); RC_RETCHK(edi, 0x4c0600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c0610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5605);
  /* 4c0610 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0611 mov esi, ecx */ esi = ecx;
  /* 4c0613 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 4c0619 call 0x5bb520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11595)) { c->esp -= 4; ST32(c->esp, 0x4c061eu); fi_5bb520(c); RC_CHECKRET(0x4c061eu, 0x5bb520u, 0x4c061eu); } else rc_native(c, 0x5bb520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c061e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0620 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 4c0623 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0625 jge 0x4c0638 */ if ((sf==of)) { goto L_4c0638; }
  /* 4c0627 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0629 jl 0x4c0634 */ if ((sf!=of)) { goto L_4c0634; }
  /* 4c062b mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4c062e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c0630 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0632 jle 0x4c0645 */ if ((zf|(sf!=of))) { goto L_4c0645; }
L_4c0634:
  /* 4c0634 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0636 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0637 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0610u); RC_RETCHK(ebp, 0x4c0610u); RC_RETCHK(esi, 0x4c0610u); RC_RETCHK(edi, 0x4c0610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0638:
  /* 4c0638 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4c063b add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c063d cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c063f jg 0x4c0634 */ if (!(zf|(sf!=of))) { BARRIER; goto L_4c0634; }
  /* 4c0641 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0643 jl 0x4c0634 */ if ((sf!=of)) { BARRIER; goto L_4c0634; }
L_4c0645:
  /* 4c0645 mov eax, 1 */ eax = 0x1u;
  /* 4c064a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c064b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0610u); RC_RETCHK(ebp, 0x4c0610u); RC_RETCHK(esi, 0x4c0610u); RC_RETCHK(edi, 0x4c0610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5606);
  /* 4c0650 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0651 mov esi, ecx */ esi = ecx;
  /* 4c0653 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 4c0659 call 0x5bb520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11595)) { c->esp -= 4; ST32(c->esp, 0x4c065eu); fi_5bb520(c); RC_CHECKRET(0x4c065eu, 0x5bb520u, 0x4c065eu); } else rc_native(c, 0x5bb520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c065e mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 4c0660 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0662 jl 0x4c0674 */ if ((sf!=of)) { goto L_4c0674; }
  /* 4c0664 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4c0667 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c0669 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c066b jg 0x4c0674 */ if (!(zf|(sf!=of))) { goto L_4c0674; }
  /* 4c066d mov eax, 1 */ eax = 0x1u;
  /* 4c0672 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0673 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0650u); RC_RETCHK(ebp, 0x4c0650u); RC_RETCHK(esi, 0x4c0650u); RC_RETCHK(edi, 0x4c0650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0674:
  /* 4c0674 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0676 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0677 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0650u); RC_RETCHK(ebp, 0x4c0650u); RC_RETCHK(esi, 0x4c0650u); RC_RETCHK(edi, 0x4c0650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5607);
  /* 4c0680 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0681 mov esi, ecx */ esi = ecx;
  /* 4c0683 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 4c0689 call 0x5bb520 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11595)) { c->esp -= 4; ST32(c->esp, 0x4c068eu); fi_5bb520(c); RC_CHECKRET(0x4c068eu, 0x5bb520u, 0x4c068eu); } else rc_native(c, 0x5bb520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c068e mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 4c0691 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0693 jl 0x4c06a5 */ if ((sf!=of)) { goto L_4c06a5; }
  /* 4c0695 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4c0698 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c069a cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c069c jg 0x4c06a5 */ if (!(zf|(sf!=of))) { goto L_4c06a5; }
  /* 4c069e mov eax, 1 */ eax = 0x1u;
  /* 4c06a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c06a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0680u); RC_RETCHK(ebp, 0x4c0680u); RC_RETCHK(esi, 0x4c0680u); RC_RETCHK(edi, 0x4c0680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c06a5:
  /* 4c06a5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c06a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c06a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0680u); RC_RETCHK(ebp, 0x4c0680u); RC_RETCHK(esi, 0x4c0680u); RC_RETCHK(edi, 0x4c0680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c06b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5608);
  /* 4c06b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c06b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c06b2 mov esi, ecx */ esi = ecx;
  /* 4c06b4 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 4c06ba call 0x5bb520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11595)) { c->esp -= 4; ST32(c->esp, 0x4c06bfu); fi_5bb520(c); RC_CHECKRET(0x4c06bfu, 0x5bb520u, 0x4c06bfu); } else rc_native(c, 0x5bb520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c06bau); }
  /* 4c06bf sub eax, dword ptr [esi] */ { uint32_t a = eax, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c06c1 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c06c5 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 4c06c9 fidiv dword ptr [esi + 8] */ s0 = s0 / (rc_ff)(int32_t)LD32((uint32_t)(esi + 0x8u));
  /* 4c06cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c06cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c06ce ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c06b0u); RC_RETCHK(ebp, 0x4c06b0u); RC_RETCHK(esi, 0x4c06b0u); RC_RETCHK(edi, 0x4c06b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c06d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5609);
  /* 4c06d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c06d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c06d2 mov esi, ecx */ esi = ecx;
  /* 4c06d4 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 4c06da call 0x5bb520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11595)) { c->esp -= 4; ST32(c->esp, 0x4c06dfu); fi_5bb520(c); RC_CHECKRET(0x4c06dfu, 0x5bb520u, 0x4c06dfu); } else rc_native(c, 0x5bb520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c06dau); }
  /* 4c06df sub eax, dword ptr [esi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c06e2 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c06e6 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 4c06ea fidiv dword ptr [esi + 8] */ s0 = s0 / (rc_ff)(int32_t)LD32((uint32_t)(esi + 0x8u));
  /* 4c06ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c06ee fsubr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s0;
  /* 4c06f4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4c06f5 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c06d0u); RC_RETCHK(ebp, 0x4c06d0u); RC_RETCHK(esi, 0x4c06d0u); RC_RETCHK(edi, 0x4c06d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5610);
  /* 4c0700 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0702 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 4c0705 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 4c0708 mov dword ptr [ecx + 0x50], eax */ ST32((uint32_t)(ecx + 0x50u), eax);
  /* 4c070b mov dword ptr [ecx + 0x58], eax */ ST32((uint32_t)(ecx + 0x58u), eax);
  /* 4c070e mov dword ptr [ecx + 0x54], eax */ ST32((uint32_t)(ecx + 0x54u), eax);
  /* 4c0711 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0700u); RC_RETCHK(edx, 0x4c0700u); RC_RETCHK(ebx, 0x4c0700u); RC_RETCHK(ebp, 0x4c0700u); RC_RETCHK(esi, 0x4c0700u); RC_RETCHK(edi, 0x4c0700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5611);
  /* 4c0720 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0722 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c0720u); RC_RETCHK(edx, 0x4c0720u); RC_RETCHK(ebx, 0x4c0720u); RC_RETCHK(ebp, 0x4c0720u); RC_RETCHK(esi, 0x4c0720u); RC_RETCHK(edi, 0x4c0720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5612);
  /* 4c0730 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0732 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c0730u); RC_RETCHK(edx, 0x4c0730u); RC_RETCHK(ebx, 0x4c0730u); RC_RETCHK(ebp, 0x4c0730u); RC_RETCHK(esi, 0x4c0730u); RC_RETCHK(edi, 0x4c0730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5613);
  /* 4c0740 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0741 js 0x4c074b */ if (sf) { goto L_4c074b; }
L_4c0743:
  /* 4c0743 cmp dword ptr [edx + eax*4], ecx */ { uint32_t A = (uint32_t)(edx + eax*4); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0746 je 0x4c074e */ if (zf) { goto L_4c074e; }
  /* 4c0748 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0749 jns 0x4c0743 */ if (!sf) { BARRIER; goto L_4c0743; }
L_4c074b:
  /* 4c074b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c074d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0740u); RC_RETCHK(edx, 0x4c0740u); RC_RETCHK(ebx, 0x4c0740u); RC_RETCHK(ebp, 0x4c0740u); RC_RETCHK(esi, 0x4c0740u); RC_RETCHK(edi, 0x4c0740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c074e:
  /* 4c074e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c0750 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0740u); RC_RETCHK(edx, 0x4c0740u); RC_RETCHK(ebx, 0x4c0740u); RC_RETCHK(ebp, 0x4c0740u); RC_RETCHK(esi, 0x4c0740u); RC_RETCHK(edi, 0x4c0740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c0760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5614);
  /* 4c0760 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c0763 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0765 jns 0x4c0779 */ if (!sf) { goto L_4c0779; }
L_4c0767:
  /* 4c0767 call 0x502b50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7047)) { c->esp -= 4; ST32(c->esp, 0x4c076cu); f_502b50(c); RC_CHECKRET(0x4c076cu, 0x502b50u, 0x4c076cu); } else rc_native(c, 0x502b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c076c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c076e je 0x4c077d */ if (zf) { goto L_4c077d; }
  /* 4c0770 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c0773 test dh, dh */ { uint32_t a = ((edx >> 8) & 0xffu), b = ((edx >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0775 mov ecx, eax */ ecx = eax;
  /* 4c0777 js 0x4c0767 */ if (sf) { BARRIER; goto L_4c0767; }
L_4c0779:
  /* 4c0779 mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 4c077c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0760u); RC_RETCHK(ebp, 0x4c0760u); RC_RETCHK(esi, 0x4c0760u); RC_RETCHK(edi, 0x4c0760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c077d:
  /* 4c077d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c077f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0760u); RC_RETCHK(ebp, 0x4c0760u); RC_RETCHK(esi, 0x4c0760u); RC_RETCHK(edi, 0x4c0760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5615);
  /* 4c0780 test dword ptr [ecx + 4], 0x8004 */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = 0x8004u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0787 je 0x4c0799 */ if (zf) { goto L_4c0799; }
  /* 4c0789 call 0x502b50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7047)) { c->esp -= 4; ST32(c->esp, 0x4c078eu); f_502b50(c); RC_CHECKRET(0x4c078eu, 0x502b50u, 0x4c078eu); } else rc_native(c, 0x502b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4c0789u); }
  /* 4c078e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0790 je 0x4c0799 */ if (zf) { goto L_4c0799; }
  /* 4c0792 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c0794 mov ecx, eax */ ecx = eax;
  /* 4c0796 jmp dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT; rc_jmp(c, t, 0x4c0796u); return; }
L_4c0799:
  /* 4c0799 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4c079f ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4c07a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5616);
  /* 4c07a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c07a0u); RC_RETCHK(ecx, 0x4c07a0u); RC_RETCHK(edx, 0x4c07a0u); RC_RETCHK(ebx, 0x4c07a0u); RC_RETCHK(ebp, 0x4c07a0u); RC_RETCHK(esi, 0x4c07a0u); RC_RETCHK(edi, 0x4c07a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c07b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5617);
  /* 4c07b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c07b1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 4c07b5 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c07b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c07b8 mov esi, ecx */ esi = ecx;
  /* 4c07ba je 0x4c07c8 */ if (zf) { goto L_4c07c8; }
  /* 4c07bc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c07be call dword ptr [eax + 0x18c] */ { uint32_t t = LD32((uint32_t)(eax + 0x18cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c07c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c07c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c07c6 je 0x4c07d2 */ if (zf) { goto L_4c07d2; }
L_4c07c8:
  /* 4c07c8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c07ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c07cc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c07cd mov ecx, esi */ ecx = esi;
  /* 4c07cf call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c07d2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c07d2:
  /* 4c07d2 mov esi, dword ptr [esi + 0x24] */ esi = LD32((uint32_t)(esi + 0x24u));
  /* 4c07d5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c07d7 je 0x4c07fd */ if (zf) { goto L_4c07fd; }
  /* 4c07d9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_4c07e0:
  /* 4c07e0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c07e2 mov ecx, esi */ ecx = esi;
  /* 4c07e4 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c07e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c07e7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c07e9 je 0x4c07f6 */ if (zf) { goto L_4c07f6; }
  /* 4c07eb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c07ed push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c07ee mov ecx, esi */ ecx = esi;
  /* 4c07f0 call dword ptr [edx + 0x188] */ { uint32_t t = LD32((uint32_t)(edx + 0x188u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c07f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c07f6:
  /* 4c07f6 mov esi, dword ptr [esi + 0x28] */ esi = LD32((uint32_t)(esi + 0x28u));
  /* 4c07f9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c07fb jne 0x4c07e0 */ if (!zf) { BARRIER; goto L_4c07e0; }
L_4c07fd:
  /* 4c07fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c07fe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c07ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c07b0u); RC_RETCHK(ebp, 0x4c07b0u); RC_RETCHK(esi, 0x4c07b0u); RC_RETCHK(edi, 0x4c07b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_4c0810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5618);
  /* 4c0810 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0811 mov esi, ecx */ esi = ecx;
  /* 4c0813 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4c0816 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0818 js 0x4c084b */ if (sf) { goto L_4c084b; }
  /* 4c081a mov eax, dword ptr [esi + 0x48] */ eax = LD32((uint32_t)(esi + 0x48u));
  /* 4c081d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c081f je 0x4c084b */ if (zf) { goto L_4c084b; }
  /* 4c0821 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c0823 call dword ptr [eax + 0x190] */ { uint32_t t = LD32((uint32_t)(eax + 0x190u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0829u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0829 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c082b mov ecx, esi */ ecx = esi;
  /* 4c082d je 0x4c083e */ if (zf) { goto L_4c083e; }
  /* 4c082f call 0x4c0760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x4c0834u); f_4c0760(c); RC_CHECKRET(0x4c0834u, 0x4c0760u, 0x4c0834u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c0834 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4c0836 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0837 call 0x52afc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8655)) { c->esp -= 4; ST32(c->esp, 0x4c083cu); f_52afc0(c); RC_CHECKRET(0x4c083cu, 0x52afc0u, 0x4c083cu); } else rc_native(c, 0x52afc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 4c083c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c083d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4c0810u); RC_RETCHK(esi, 0x4c0810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c083e:
  /* 4c083e call 0x4c0760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x4c0843u); f_4c0760(c); RC_CHECKRET(0x4c0843u, 0x4c0760u, 0x4c0843u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c0843 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4c0845 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0846 call 0x52b160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8656)) { c->esp -= 4; ST32(c->esp, 0x4c084bu); f_52b160(c); RC_CHECKRET(0x4c084bu, 0x52b160u, 0x4c084bu); } else rc_native(c, 0x52b160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
L_4c084b:
  /* 4c084b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c084c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4c0810u); RC_RETCHK(esi, 0x4c0810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4c0850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5619);
  /* 4c0850 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c0853 shr eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c0856 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0859 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0850u); RC_RETCHK(edx, 0x4c0850u); RC_RETCHK(ebx, 0x4c0850u); RC_RETCHK(ebp, 0x4c0850u); RC_RETCHK(esi, 0x4c0850u); RC_RETCHK(edi, 0x4c0850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c0860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5620);
  /* 4c0860 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0863 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0865 je 0x4c0877 */ if (zf) { goto L_4c0877; }
  /* 4c0867 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c086a shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c086d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c086f je 0x4c0877 */ if (zf) { goto L_4c0877; }
  /* 4c0871 mov eax, 1 */ eax = 0x1u;
  /* 4c0876 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0860u); RC_RETCHK(edx, 0x4c0860u); RC_RETCHK(ebx, 0x4c0860u); RC_RETCHK(ebp, 0x4c0860u); RC_RETCHK(esi, 0x4c0860u); RC_RETCHK(edi, 0x4c0860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c0877:
  /* 4c0877 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0879 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0860u); RC_RETCHK(edx, 0x4c0860u); RC_RETCHK(ebx, 0x4c0860u); RC_RETCHK(ebp, 0x4c0860u); RC_RETCHK(esi, 0x4c0860u); RC_RETCHK(edi, 0x4c0860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5621);
  /* 4c0880 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0883 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0885 je 0x4c08a3 */ if (zf) { goto L_4c08a3; }
  /* 4c0887 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c088a shr ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c088d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0890 je 0x4c08a3 */ if (zf) { goto L_4c08a3; }
  /* 4c0892 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4c0895 shr edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4c0898 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c089b je 0x4c08a3 */ if (zf) { goto L_4c08a3; }
  /* 4c089d mov eax, 1 */ eax = 0x1u;
  /* 4c08a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0880u); RC_RETCHK(ebp, 0x4c0880u); RC_RETCHK(esi, 0x4c0880u); RC_RETCHK(edi, 0x4c0880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c08a3:
  /* 4c08a3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c08a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0880u); RC_RETCHK(ebp, 0x4c0880u); RC_RETCHK(esi, 0x4c0880u); RC_RETCHK(edi, 0x4c0880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c08b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5622);
  /* 4c08b0 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c08b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c08b5 je 0x4c08d1 */ if (zf) { goto L_4c08d1; }
  /* 4c08b7 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c08ba mov ecx, eax */ ecx = eax;
  /* 4c08bc shr ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c08bf test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c08c2 je 0x4c08d1 */ if (zf) { goto L_4c08d1; }
  /* 4c08c4 shr eax, 7 */ { uint32_t a = eax, n = 0x7u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c08c7 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c08c9 je 0x4c08d1 */ if (zf) { goto L_4c08d1; }
  /* 4c08cb mov eax, 1 */ eax = 0x1u;
  /* 4c08d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c08b0u); RC_RETCHK(ebx, 0x4c08b0u); RC_RETCHK(ebp, 0x4c08b0u); RC_RETCHK(esi, 0x4c08b0u); RC_RETCHK(edi, 0x4c08b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4c08d1:
  /* 4c08d1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c08d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c08b0u); RC_RETCHK(ebx, 0x4c08b0u); RC_RETCHK(ebp, 0x4c08b0u); RC_RETCHK(esi, 0x4c08b0u); RC_RETCHK(edi, 0x4c08b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c08e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5623);
  /* 4c08e0 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c08e3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c08e5 je 0x4c0904 */ if (zf) { goto L_4c0904; }
  /* 4c08e7 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c08ea shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c08ed test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c08ef je 0x4c0904 */ if (zf) { goto L_4c0904; }
  /* 4c08f1 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4c08f4 shr ecx, 0xf */ { uint32_t a = ecx, n = 0xfu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c08f7 not cl */ { uint32_t a = (ecx & 0xffu), r; r = ~a & 0xffu; ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c08f9 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c08fc je 0x4c0904 */ if (zf) { goto L_4c0904; }
  /* 4c08fe mov eax, 1 */ eax = 0x1u;
  /* 4c0903 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c08e0u); RC_RETCHK(ebx, 0x4c08e0u); RC_RETCHK(ebp, 0x4c08e0u); RC_RETCHK(esi, 0x4c08e0u); RC_RETCHK(edi, 0x4c08e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4c0904:
  /* 4c0904 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0906 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c08e0u); RC_RETCHK(ebx, 0x4c08e0u); RC_RETCHK(ebp, 0x4c08e0u); RC_RETCHK(esi, 0x4c08e0u); RC_RETCHK(edi, 0x4c08e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c0910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5624);
  /* 4c0910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0911 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c0915 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x4c091au); f_601580(c); RC_CHECKRET(0x4c091au, 0x601580u, 0x4c091au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c091a mov esi, eax */ esi = eax;
  /* 4c091c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c091e je 0x4c092f */ if (zf) { goto L_4c092f; }
  /* 4c0920 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c0922 mov ecx, esi */ ecx = esi;
  /* 4c0924 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0927u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0927 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0929 mov ecx, esi */ ecx = esi;
  /* 4c092b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c092c jmp dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT; rc_jmp(c, t, 0x4c092cu); return; }
L_4c092f:
  /* 4c092f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0930 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c0910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c0940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5625);
  /* 4c0940 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0941 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c0945 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x4c094au); f_601580(c); RC_CHECKRET(0x4c094au, 0x601580u, 0x4c094au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c094a mov esi, eax */ esi = eax;
  /* 4c094c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c094e je 0x4c095f */ if (zf) { goto L_4c095f; }
  /* 4c0950 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c0952 mov ecx, esi */ ecx = esi;
  /* 4c0954 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0957u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0957 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0959 mov ecx, esi */ ecx = esi;
  /* 4c095b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c095c jmp dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT; rc_jmp(c, t, 0x4c095cu); return; }
L_4c095f:
  /* 4c095f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0960 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c0940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4c0970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5626);
  /* 4c0970 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c0971 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0975 test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0978 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0979 mov esi, ecx */ esi = ecx;
  /* 4c097b jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
  /* 4c0981 test bl, 0x20 */ { uint32_t a = (ebx & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0984 je 0x4c0994 */ if (zf) { goto L_4c0994; }
  /* 4c0986 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4c0989 shr eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c098c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c098e jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c0994:
  /* 4c0994 test bl, 0x40 */ { uint32_t a = (ebx & 0xffu), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0997 je 0x4c09ab */ if (zf) { goto L_4c09ab; }
  /* 4c0999 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c099b mov ecx, esi */ ecx = esi;
  /* 4c099d call dword ptr [edx + 0xcc] */ { uint32_t t = LD32((uint32_t)(edx + 0xccu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c09a3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c09a3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09a5 jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c09ab:
  /* 4c09ab test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09ad jns 0x4c09c1 */ if (!sf) { goto L_4c09c1; }
  /* 4c09af mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c09b1 mov ecx, esi */ ecx = esi;
  /* 4c09b3 call dword ptr [eax + 0xf0] */ { uint32_t t = LD32((uint32_t)(eax + 0xf0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c09b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c09b9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09bb jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c09c1:
  /* 4c09c1 test bh, 2 */ { uint32_t a = ((ebx >> 8) & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09c4 je 0x4c09d4 */ if (zf) { goto L_4c09d4; }
  /* 4c09c6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c09c8 mov ecx, esi */ ecx = esi;
  /* 4c09ca call dword ptr [edx + 0xa0] */ { uint32_t t = LD32((uint32_t)(edx + 0xa0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c09d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c09d0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09d2 jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c09d4:
  /* 4c09d4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c09d6 mov ecx, esi */ ecx = esi;
  /* 4c09d8 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c09dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c09db test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09dd je 0x4c0a15 */ if (zf) { goto L_4c0a15; }
  /* 4c09df test bl, 4 */ { uint32_t a = (ebx & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09e2 je 0x4c09f2 */ if (zf) { goto L_4c09f2; }
  /* 4c09e4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c09e6 mov ecx, esi */ ecx = esi;
  /* 4c09e8 call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c09eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c09ee test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09f0 jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c09f2:
  /* 4c09f2 test bl, 8 */ { uint32_t a = (ebx & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c09f5 je 0x4c0a05 */ if (zf) { goto L_4c0a05; }
  /* 4c09f7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c09f9 mov ecx, esi */ ecx = esi;
  /* 4c09fb call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0a01u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0a01 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a03 jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c0a05:
  /* 4c0a05 test bl, 2 */ { uint32_t a = (ebx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a08 je 0x4c0a15 */ if (zf) { goto L_4c0a15; }
  /* 4c0a0a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0a0c mov ecx, esi */ ecx = esi;
  /* 4c0a0e call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0a11u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0a11 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0a13 jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c0a15:
  /* 4c0a15 test byte ptr [esi + 4], 4 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a19 je 0x4c0a91 */ if (zf) { goto L_4c0a91; }
  /* 4c0a1b test bl, 0x10 */ { uint32_t a = (ebx & 0xffu), b = 0x10u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a1e je 0x4c0a2e */ if (zf) { goto L_4c0a2e; }
  /* 4c0a20 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c0a22 mov ecx, esi */ ecx = esi;
  /* 4c0a24 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0a2au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0a2a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a2c jne 0x4c0a41 */ if (!zf) { goto L_4c0a41; }
L_4c0a2e:
  /* 4c0a2e test bh, 1 */ { uint32_t a = ((ebx >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a31 je 0x4c0a91 */ if (zf) { goto L_4c0a91; }
  /* 4c0a33 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0a35 mov ecx, esi */ ecx = esi;
  /* 4c0a37 call dword ptr [edx + 0x29c] */ { uint32_t t = LD32((uint32_t)(edx + 0x29cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0a3du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0a3d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a3f je 0x4c0a91 */ if (zf) { goto L_4c0a91; }
L_4c0a41:
  /* 4c0a41 test bh, 8 */ { uint32_t a = ((ebx >> 8) & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a44 je 0x4c0a50 */ if (zf) { goto L_4c0a50; }
  /* 4c0a46 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4c0a49 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c0a4c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a4e je 0x4c0a80 */ if (zf) { goto L_4c0a80; }
L_4c0a50:
  /* 4c0a50 test bh, 0x10 */ { uint32_t a = ((ebx >> 8) & 0xffu), b = 0x10u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a53 je 0x4c0a60 */ if (zf) { goto L_4c0a60; }
  /* 4c0a55 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 4c0a58 shr ecx, 9 */ { uint32_t a = ecx, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c0a5b test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a5e jne 0x4c0a80 */ if (!zf) { goto L_4c0a80; }
L_4c0a60:
  /* 4c0a60 test bh, 0x20 */ { uint32_t a = ((ebx >> 8) & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a63 je 0x4c0a70 */ if (zf) { goto L_4c0a70; }
  /* 4c0a65 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c0a67 mov ecx, esi */ ecx = esi;
  /* 4c0a69 call dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0a6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0a6c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a6e je 0x4c0a80 */ if (zf) { goto L_4c0a80; }
L_4c0a70:
  /* 4c0a70 test bh, 0x40 */ { uint32_t a = ((ebx >> 8) & 0xffu), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a73 je 0x4c0a87 */ if (zf) { goto L_4c0a87; }
  /* 4c0a75 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c0a77 mov ecx, esi */ ecx = esi;
  /* 4c0a79 call dword ptr [eax + 0x50] */ { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0a7cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0a7c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0a7e je 0x4c0a87 */ if (zf) { goto L_4c0a87; }
L_4c0a80:
  /* 4c0a80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0a81 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0a83 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c0a84 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c0970u); RC_RETCHK(ebp, 0x4c0970u); RC_RETCHK(esi, 0x4c0970u); RC_RETCHK(edi, 0x4c0970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_4c0a87:
  /* 4c0a87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0a88 mov eax, 1 */ eax = 0x1u;
  /* 4c0a8d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c0a8e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c0970u); RC_RETCHK(ebp, 0x4c0970u); RC_RETCHK(esi, 0x4c0970u); RC_RETCHK(edi, 0x4c0970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_4c0a91:
  /* 4c0a91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0a92 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0a94 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c0a95 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c0970u); RC_RETCHK(ebp, 0x4c0970u); RC_RETCHK(esi, 0x4c0970u); RC_RETCHK(edi, 0x4c0970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_4c0aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5627);
  /* 4c0aa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0aa1 mov esi, ecx */ esi = ecx;
  /* 4c0aa3 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 4c0aa6 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c0aa9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0aab je 0x4c0ac0 */ if (zf) { goto L_4c0ac0; }
  /* 4c0aad test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0aaf je 0x4c0ac5 */ if (zf) { goto L_4c0ac5; }
  /* 4c0ab1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0ab3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0ab5 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0ab7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0ab7 mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
  /* 4c0abe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0abf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0aa0u); RC_RETCHK(ebp, 0x4c0aa0u); RC_RETCHK(esi, 0x4c0aa0u); RC_RETCHK(edi, 0x4c0aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0ac0:
  /* 4c0ac0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c0ac2 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0ac5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0ac5:
  /* 4c0ac5 mov dword ptr [esi + 0x68], 0 */ ST32((uint32_t)(esi + 0x68u), 0x0u);
  /* 4c0acc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0acd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0aa0u); RC_RETCHK(ebp, 0x4c0aa0u); RC_RETCHK(esi, 0x4c0aa0u); RC_RETCHK(edi, 0x4c0aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5628);
  /* 4c0ad0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0ad1 mov esi, ecx */ esi = ecx;
  /* 4c0ad3 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 4c0ad6 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c0ad9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0adb je 0x4c0af0 */ if (zf) { goto L_4c0af0; }
  /* 4c0add test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0adf je 0x4c0af5 */ if (zf) { goto L_4c0af5; }
  /* 4c0ae1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0ae3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0ae5 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0ae7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0ae7 mov dword ptr [esi + 0x6c], 0 */ ST32((uint32_t)(esi + 0x6cu), 0x0u);
  /* 4c0aee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0aef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0ad0u); RC_RETCHK(ebp, 0x4c0ad0u); RC_RETCHK(esi, 0x4c0ad0u); RC_RETCHK(edi, 0x4c0ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0af0:
  /* 4c0af0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c0af2 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0af5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0af5:
  /* 4c0af5 mov dword ptr [esi + 0x6c], 0 */ ST32((uint32_t)(esi + 0x6cu), 0x0u);
  /* 4c0afc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0afd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0ad0u); RC_RETCHK(ebp, 0x4c0ad0u); RC_RETCHK(esi, 0x4c0ad0u); RC_RETCHK(edi, 0x4c0ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5629);
  /* 4c0b00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c0b02 push 0x82dda5 */ { uint32_t v = 0x82dda5u; esp -= 4; ST32(esp, v); }
  /* 4c0b07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c0b0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0b0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c0b15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c0b16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0b17 push 0x7c */ { uint32_t v = 0x7cu; esp -= 4; ST32(esp, v); }
  /* 4c0b19 mov esi, ecx */ esi = ecx;
  /* 4c0b1b call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4c0b20u); f_822046(c); RC_CHECKRET(0x4c0b20u, 0x822046u, 0x4c0b20u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c0b20 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0b23 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c0b27 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0b29 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4c0b31 je 0x4c0b3d */ if (zf) { goto L_4c0b3d; }
  /* 4c0b33 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0b34 mov ecx, eax */ ecx = eax;
  /* 4c0b36 call 0x6d1670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18854)) { c->esp -= 4; ST32(c->esp, 0x4c0b3bu); f_6d1670(c); RC_CHECKRET(0x4c0b3bu, 0x6d1670u, 0x4c0b3bu); } else rc_native(c, 0x6d1670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4c0b3b jmp 0x4c0b3f */ goto L_4c0b3f;
L_4c0b3d:
  /* 4c0b3d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4c0b3f:
  /* 4c0b3f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0b43 mov dword ptr [esi + 0x84], eax */ ST32((uint32_t)(esi + 0x84u), eax);
  /* 4c0b49 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0b4a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c0b51 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0b54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c0b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c0b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5630);
  /* 4c0b60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0b61 mov esi, ecx */ esi = ecx;
  /* 4c0b63 mov ecx, dword ptr [esi + 0x84] */ ecx = LD32((uint32_t)(esi + 0x84u));
  /* 4c0b69 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c0b6c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0b6e je 0x4c0b86 */ if (zf) { goto L_4c0b86; }
  /* 4c0b70 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0b72 je 0x4c0b8b */ if (zf) { goto L_4c0b8b; }
  /* 4c0b74 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0b76 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0b78 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0b7au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0b7a mov dword ptr [esi + 0x84], 0 */ ST32((uint32_t)(esi + 0x84u), 0x0u);
  /* 4c0b84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0b85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0b60u); RC_RETCHK(ebp, 0x4c0b60u); RC_RETCHK(esi, 0x4c0b60u); RC_RETCHK(edi, 0x4c0b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0b86:
  /* 4c0b86 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c0b88 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0b8bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0b8b:
  /* 4c0b8b mov dword ptr [esi + 0x84], 0 */ ST32((uint32_t)(esi + 0x84u), 0x0u);
  /* 4c0b95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0b96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0b60u); RC_RETCHK(ebp, 0x4c0b60u); RC_RETCHK(esi, 0x4c0b60u); RC_RETCHK(edi, 0x4c0b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5631);
  /* 4c0ba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0ba1 mov esi, ecx */ esi = ecx;
  /* 4c0ba3 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x4c0ba8u); fi_439820(c); RC_CHECKRET(0x4c0ba8u, 0x439820u, 0x4c0ba8u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4c0ba8 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0bab jb 0x4c0bbb */ if (cf) { goto L_4c0bbb; }
  /* 4c0bad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c0baf push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 4c0bb1 call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x4c0bb6u); f_59f750(c); RC_CHECKRET(0x4c0bb6u, 0x59f750u, 0x4c0bb6u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4c0bb6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0bb9 jmp 0x4c0bc5 */ goto L_4c0bc5;
L_4c0bbb:
  /* 4c0bbb push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 4c0bbd call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4c0bc2u); f_822046(c); RC_CHECKRET(0x4c0bc2u, 0x822046u, 0x4c0bc2u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c0bc2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4c0bc5:
  /* 4c0bc5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0bc7 je 0x4c0be9 */ if (zf) { goto L_4c0be9; }
  /* 4c0bc9 mov byte ptr [eax + 8], 0 */ ST8((uint32_t)(eax + 0x8u), 0x0u);
  /* 4c0bcd mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4c0bd0 mov byte ptr [eax + 8], 1 */ ST8((uint32_t)(eax + 0x8u), 0x1u);
  /* 4c0bd4 mov dword ptr [eax], 0x883048 */ ST32((uint32_t)(eax), 0x883048u);
  /* 4c0bda mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 4c0be1 mov dword ptr [esi + 0xa0], eax */ ST32((uint32_t)(esi + 0xa0u), eax);
  /* 4c0be7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0be8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c0ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c0be9:
  /* 4c0be9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0beb mov dword ptr [esi + 0xa0], eax */ ST32((uint32_t)(esi + 0xa0u), eax);
  /* 4c0bf1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0bf2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c0ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c0c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5632);
  /* 4c0c00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0c01 mov esi, ecx */ esi = ecx;
  /* 4c0c03 mov ecx, dword ptr [esi + 0xa0] */ ecx = LD32((uint32_t)(esi + 0xa0u));
  /* 4c0c09 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c0c0c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0c0e je 0x4c0c26 */ if (zf) { goto L_4c0c26; }
  /* 4c0c10 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0c12 je 0x4c0c2b */ if (zf) { goto L_4c0c2b; }
  /* 4c0c14 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0c16 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0c18 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0c1au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0c1a mov dword ptr [esi + 0xa0], 0 */ ST32((uint32_t)(esi + 0xa0u), 0x0u);
  /* 4c0c24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0c25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0c00u); RC_RETCHK(ebp, 0x4c0c00u); RC_RETCHK(esi, 0x4c0c00u); RC_RETCHK(edi, 0x4c0c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0c26:
  /* 4c0c26 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c0c28 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0c2bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0c2b:
  /* 4c0c2b mov dword ptr [esi + 0xa0], 0 */ ST32((uint32_t)(esi + 0xa0u), 0x0u);
  /* 4c0c35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0c36 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0c00u); RC_RETCHK(ebp, 0x4c0c00u); RC_RETCHK(esi, 0x4c0c00u); RC_RETCHK(edi, 0x4c0c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5633);
  /* 4c0c40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c0c40u); RC_RETCHK(ecx, 0x4c0c40u); RC_RETCHK(edx, 0x4c0c40u); RC_RETCHK(ebx, 0x4c0c40u); RC_RETCHK(ebp, 0x4c0c40u); RC_RETCHK(esi, 0x4c0c40u); RC_RETCHK(edi, 0x4c0c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5634);
  /* 4c0c50 mov al, byte ptr [ecx + 5] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x5u))) & 0xffu) << 0);
  /* 4c0c53 cmp al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0c55 jbe 0x4c0c7f */ if ((cf|zf)) { goto L_4c0c7f; }
  /* 4c0c57 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0c58 movzx esi, al */ esi = ((eax & 0xffu) & 0xffffffffu);
  /* 4c0c5b mov al, byte ptr [ecx + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 4c0c5e inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0c60 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 4c0c63 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 4c0c64 idiv esi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)esi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 4c0c66 mov byte ptr [ecx + 4], dl */ ST8((uint32_t)(ecx + 0x4u), (edx & 0xffu));
  /* 4c0c69 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 4c0c6b mov eax, dword ptr [ecx + esi*4] */ eax = LD32((uint32_t)(ecx + esi*4));
  /* 4c0c6e movzx edx, dl */ edx = ((edx & 0xffu) & 0xffffffffu);
  /* 4c0c71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0c72 mov eax, dword ptr [ecx + edx*4] */ eax = LD32((uint32_t)(ecx + edx*4));
  /* 4c0c75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0c76 call 0x7759f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23639)) { c->esp -= 4; ST32(c->esp, 0x4c0c7bu); f_7759f0(c); RC_CHECKRET(0x4c0c7bu, 0x7759f0u, 0x4c0c7bu); } else rc_native(c, 0x7759f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4c0c7b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0c7e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_4c0c7f:
  /* 4c0c7f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x4c0c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c0cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5635);
  /* 4c0cd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c0cd2 push 0x82ddba */ { uint32_t v = 0x82ddbau; esp -= 4; ST32(esp, v); }
  /* 4c0cd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c0cdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0cde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c0ce5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c0ce6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0ce7 push 0x424 */ { uint32_t v = 0x424u; esp -= 4; ST32(esp, v); }
  /* 4c0cec mov esi, ecx */ esi = ecx;
  /* 4c0cee call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4c0cf3u); f_822046(c); RC_CHECKRET(0x4c0cf3u, 0x822046u, 0x4c0cf3u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c0cf3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0cf6 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c0cfa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0cfc mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4c0d04 je 0x4c0d10 */ if (zf) { goto L_4c0d10; }
  /* 4c0d06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0d07 mov ecx, eax */ ecx = eax;
  /* 4c0d09 call 0x4728d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3457)) { c->esp -= 4; ST32(c->esp, 0x4c0d0eu); f_4728d0(c); RC_CHECKRET(0x4c0d0eu, 0x4728d0u, 0x4c0d0eu); } else rc_native(c, 0x4728d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c0d0e jmp 0x4c0d12 */ goto L_4c0d12;
L_4c0d10:
  /* 4c0d10 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4c0d12:
  /* 4c0d12 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 4c0d16 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c0d17 mov ecx, eax */ ecx = eax;
  /* 4c0d19 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 4c0d21 mov dword ptr [esi + 0x8c], eax */ ST32((uint32_t)(esi + 0x8cu), eax);
  /* 4c0d27 call 0x4696a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3302)) { c->esp -= 4; ST32(c->esp, 0x4c0d2cu); f_4696a0(c); RC_CHECKRET(0x4c0d2cu, 0x4696a0u, 0x4c0d2cu); } else rc_native(c, 0x4696a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c0d2c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0d30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0d31 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c0d38 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0d3b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4c0cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c0d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5636);
  /* 4c0d40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0d41 mov esi, ecx */ esi = ecx;
  /* 4c0d43 mov ecx, dword ptr [esi + 0x8c] */ ecx = LD32((uint32_t)(esi + 0x8cu));
  /* 4c0d49 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0d4b je 0x4c0d53 */ if (zf) { goto L_4c0d53; }
  /* 4c0d4d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0d4f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0d51 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0d53u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0d53:
  /* 4c0d53 mov dword ptr [esi + 0x8c], 0 */ ST32((uint32_t)(esi + 0x8cu), 0x0u);
  /* 4c0d5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0d5e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0d40u); RC_RETCHK(ebp, 0x4c0d40u); RC_RETCHK(esi, 0x4c0d40u); RC_RETCHK(edi, 0x4c0d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5637);
  /* 4c0d60 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c0d60u); RC_RETCHK(ecx, 0x4c0d60u); RC_RETCHK(edx, 0x4c0d60u); RC_RETCHK(ebx, 0x4c0d60u); RC_RETCHK(ebp, 0x4c0d60u); RC_RETCHK(esi, 0x4c0d60u); RC_RETCHK(edi, 0x4c0d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5638);
  /* 4c0d70 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0d72 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c0d70u); RC_RETCHK(edx, 0x4c0d70u); RC_RETCHK(ebx, 0x4c0d70u); RC_RETCHK(ebp, 0x4c0d70u); RC_RETCHK(esi, 0x4c0d70u); RC_RETCHK(edi, 0x4c0d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5639);
  /* 4c0d80 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0d82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c0d80u); RC_RETCHK(edx, 0x4c0d80u); RC_RETCHK(ebx, 0x4c0d80u); RC_RETCHK(ebp, 0x4c0d80u); RC_RETCHK(esi, 0x4c0d80u); RC_RETCHK(edi, 0x4c0d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c0d90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5640);
  /* 4c0d90 mov eax, dword ptr [ecx + 0x74] */ eax = LD32((uint32_t)(ecx + 0x74u));
  /* 4c0d93 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0d95 jne 0x4c0d9e */ if (!zf) { goto L_4c0d9e; }
  /* 4c0d97 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4c0d9d ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c0d9e:
  /* 4c0d9e mov ecx, dword ptr [ecx + 0x74] */ ecx = LD32((uint32_t)(ecx + 0x74u));
  /* 4c0da1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0da3 jmp dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT; rc_jmp(c, t, 0x4c0da3u); return; }
}

void f_4c0db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5641);
  /* 4c0db0 mov ecx, dword ptr [ecx + 0x74] */ ecx = LD32((uint32_t)(ecx + 0x74u));
  /* 4c0db3 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0db6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0db8 je 0x4c0e1c */ if (zf) { goto L_4c0e1c; }
  /* 4c0dba lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 4c0dbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0dbe call 0x492590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4022)) { c->esp -= 4; ST32(c->esp, 0x4c0dc3u); f_492590(c); RC_CHECKRET(0x4c0dc3u, 0x492590u, 0x4c0dc3u); } else rc_native(c, 0x492590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4c0dc3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0dc7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0dc9 je 0x4c0e1c */ if (zf) { goto L_4c0e1c; }
  /* 4c0dcb mov al, byte ptr [esp] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp))) & 0xffu) << 0);
  /* 4c0dce test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0dd0 je 0x4c0dd9 */ if (zf) { goto L_4c0dd9; }
  /* 4c0dd2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c0dd4 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0dd7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0dd7 jmp 0x4c0de3 */ goto L_4c0de3;
L_4c0dd9:
  /* 4c0dd9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c0ddd mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0ddf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c0de0 call dword ptr [eax + 0x68] */ { uint32_t t = LD32((uint32_t)(eax + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0de3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0de3:
  /* 4c0de3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0de5 je 0x4c0e1c */ if (zf) { goto L_4c0e1c; }
  /* 4c0de7 test byte ptr [eax + 0x34], 1 */ { uint32_t A = (uint32_t)(eax + 0x34u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0deb jne 0x4c0e16 */ if (!zf) { goto L_4c0e16; }
  /* 4c0ded mov al, byte ptr [esp] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp))) & 0xffu) << 0);
  /* 4c0df0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0df2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0df6 je 0x4c0dff */ if (zf) { goto L_4c0dff; }
  /* 4c0df8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0dfa call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0dfdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0dfd jmp 0x4c0e09 */ goto L_4c0e09;
L_4c0dff:
  /* 4c0dff mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c0e03 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c0e05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c0e06 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0e09u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0e09:
  /* 4c0e09 fcomp dword ptr [0x86f840] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x86f840u))); FPOP();
  /* 4c0e0f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 4c0e11 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0e14 je 0x4c0e1c */ if (zf) { goto L_4c0e1c; }
L_4c0e16:
  /* 4c0e16 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c0e18 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0e1b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0db0u); RC_RETCHK(ebp, 0x4c0db0u); RC_RETCHK(esi, 0x4c0db0u); RC_RETCHK(edi, 0x4c0db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0e1c:
  /* 4c0e1c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c0e1e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c0e21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0db0u); RC_RETCHK(ebp, 0x4c0db0u); RC_RETCHK(esi, 0x4c0db0u); RC_RETCHK(edi, 0x4c0db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4c0e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5642);
  /* 4c0e30 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0e33 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0e35 je 0x4c0e52 */ if (zf) { goto L_4c0e52; }
  /* 4c0e37 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c0e3a shr ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c0e3d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0e40 je 0x4c0e52 */ if (zf) { goto L_4c0e52; }
  /* 4c0e42 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4c0e45 shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4c0e47 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0e4a je 0x4c0e52 */ if (zf) { goto L_4c0e52; }
  /* 4c0e4c mov eax, 1 */ eax = 0x1u;
  /* 4c0e51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0e30u); RC_RETCHK(ebp, 0x4c0e30u); RC_RETCHK(esi, 0x4c0e30u); RC_RETCHK(edi, 0x4c0e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c0e52:
  /* 4c0e52 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0e54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0e30u); RC_RETCHK(ebp, 0x4c0e30u); RC_RETCHK(esi, 0x4c0e30u); RC_RETCHK(edi, 0x4c0e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c0e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5643);
  /* 4c0e60 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0e63 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0e65 je 0x4c0e83 */ if (zf) { goto L_4c0e83; }
  /* 4c0e67 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c0e6a shr ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c0e6d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0e70 je 0x4c0e83 */ if (zf) { goto L_4c0e83; }
  /* 4c0e72 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4c0e75 shr edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4c0e78 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0e7b je 0x4c0e83 */ if (zf) { goto L_4c0e83; }
  /* 4c0e7d mov eax, 1 */ eax = 0x1u;
  /* 4c0e82 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0e60u); RC_RETCHK(ebp, 0x4c0e60u); RC_RETCHK(esi, 0x4c0e60u); RC_RETCHK(edi, 0x4c0e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c0e83:
  /* 4c0e83 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0e85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0e60u); RC_RETCHK(ebp, 0x4c0e60u); RC_RETCHK(esi, 0x4c0e60u); RC_RETCHK(edi, 0x4c0e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_4c0e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5644);
  /* 4c0e90 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0e93 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0e95 je 0x4c0eb9 */ if (zf) { goto L_4c0eb9; }
  /* 4c0e97 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c0e9a shr ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c0e9d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0ea0 je 0x4c0eb9 */ if (zf) { goto L_4c0eb9; }
  /* 4c0ea2 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4c0ea5 mov edx, eax */ edx = eax;
  /* 4c0ea7 shr edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4c0eaa test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0ead je 0x4c0eb9 */ if (zf) { goto L_4c0eb9; }
  /* 4c0eaf shr eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c0eb2 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0eb4 jne 0x4c0eb9 */ if (!zf) { goto L_4c0eb9; }
  /* 4c0eb6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0eb8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0e90u); RC_RETCHK(ebp, 0x4c0e90u); RC_RETCHK(esi, 0x4c0e90u); RC_RETCHK(edi, 0x4c0e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c0eb9:
  /* 4c0eb9 mov eax, 1 */ eax = 0x1u;
  /* 4c0ebe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0e90u); RC_RETCHK(ebp, 0x4c0e90u); RC_RETCHK(esi, 0x4c0e90u); RC_RETCHK(edi, 0x4c0e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c0ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5645);
  /* 4c0ec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0ec1 mov esi, ecx */ esi = ecx;
  /* 4c0ec3 mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 4c0ec6 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0ec8 je 0x4c0efa */ if (zf) { goto L_4c0efa; }
  /* 4c0eca mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0ecc call dword ptr [eax + 0x2c] */ { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0ecfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0ecf cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0ed2 jne 0x4c0efa */ if (!zf) { goto L_4c0efa; }
  /* 4c0ed4 mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 4c0ed8 mov esi, dword ptr [esi + 0x54] */ esi = LD32((uint32_t)(esi + 0x54u));
  /* 4c0edb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0edd mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 4c0ee0 je 0x4c0eef */ if (zf) { goto L_4c0eef; }
  /* 4c0ee2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0ee6 or eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0ee8 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 4c0eeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0eec ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c0ec0u); RC_RETCHK(ebp, 0x4c0ec0u); RC_RETCHK(esi, 0x4c0ec0u); RC_RETCHK(edi, 0x4c0ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c0eef:
  /* 4c0eef mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c0ef3 not edx */ { uint32_t a = edx, r; r = ~a & 0xffffffffu; edx = r; }
  /* 4c0ef5 and eax, edx */ { uint32_t a = eax, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0ef7 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
L_4c0efa:
  /* 4c0efa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0efb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4c0ec0u); RC_RETCHK(ebp, 0x4c0ec0u); RC_RETCHK(esi, 0x4c0ec0u); RC_RETCHK(edi, 0x4c0ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4c0f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5646);
  /* 4c0f00 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0f03 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0f05 je 0x4c0f0b */ if (zf) { goto L_4c0f0b; }
  /* 4c0f07 mov byte ptr [eax + 8], 0 */ ST8((uint32_t)(eax + 0x8u), 0x0u);
L_4c0f0b:
  /* 4c0f0b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0f00u); RC_RETCHK(edx, 0x4c0f00u); RC_RETCHK(ebx, 0x4c0f00u); RC_RETCHK(ebp, 0x4c0f00u); RC_RETCHK(esi, 0x4c0f00u); RC_RETCHK(edi, 0x4c0f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5647);
  /* 4c0f10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0f11 mov esi, ecx */ esi = ecx;
  /* 4c0f13 mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 4c0f16 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0f18 je 0x4c0f40 */ if (zf) { goto L_4c0f40; }
  /* 4c0f1a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0f1c call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0f1fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0f1f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0f21 je 0x4c0f30 */ if (zf) { goto L_4c0f30; }
  /* 4c0f23 mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 4c0f26 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0f28 je 0x4c0f30 */ if (zf) { goto L_4c0f30; }
  /* 4c0f2a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c0f2c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c0f2e call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0f30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c0f30:
  /* 4c0f30 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4c0f33 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0f36 mov dword ptr [esi + 0x54], 0 */ ST32((uint32_t)(esi + 0x54u), 0x0u);
  /* 4c0f3d mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_4c0f40:
  /* 4c0f40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0f41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0f10u); RC_RETCHK(ebp, 0x4c0f10u); RC_RETCHK(esi, 0x4c0f10u); RC_RETCHK(edi, 0x4c0f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c0f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5648);
  /* 4c0f50 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c0f53 shr eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c0f56 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0f58 je 0x4c0f72 */ if (zf) { goto L_4c0f72; }
  /* 4c0f5a mov ecx, dword ptr [ecx + 0x54] */ ecx = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0f5d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0f5f je 0x4c0f72 */ if (zf) { goto L_4c0f72; }
  /* 4c0f61 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4c0f64 shr ecx, 0x13 */ { uint32_t a = ecx, n = 0x13u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c0f67 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0f6a je 0x4c0f72 */ if (zf) { goto L_4c0f72; }
  /* 4c0f6c mov eax, 1 */ eax = 0x1u;
  /* 4c0f71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c0f50u); RC_RETCHK(ebx, 0x4c0f50u); RC_RETCHK(ebp, 0x4c0f50u); RC_RETCHK(esi, 0x4c0f50u); RC_RETCHK(edi, 0x4c0f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4c0f72:
  /* 4c0f72 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0f74 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c0f50u); RC_RETCHK(ebx, 0x4c0f50u); RC_RETCHK(ebp, 0x4c0f50u); RC_RETCHK(esi, 0x4c0f50u); RC_RETCHK(edi, 0x4c0f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_4c0f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5649);
  /* 4c0f80 mov eax, dword ptr [ecx + 0x7c] */ eax = LD32((uint32_t)(ecx + 0x7cu));
  /* 4c0f83 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0f85 je 0x4c0f8b */ if (zf) { goto L_4c0f8b; }
  /* 4c0f87 mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 4c0f8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0f80u); RC_RETCHK(edx, 0x4c0f80u); RC_RETCHK(ebx, 0x4c0f80u); RC_RETCHK(ebp, 0x4c0f80u); RC_RETCHK(esi, 0x4c0f80u); RC_RETCHK(edi, 0x4c0f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c0f8b:
  /* 4c0f8b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c0f8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c0f80u); RC_RETCHK(edx, 0x4c0f80u); RC_RETCHK(ebx, 0x4c0f80u); RC_RETCHK(ebp, 0x4c0f80u); RC_RETCHK(esi, 0x4c0f80u); RC_RETCHK(edi, 0x4c0f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c0f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5650);
  /* 4c0f90 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 4c0f93 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0f95 je 0x4c0f9f */ if (zf) { goto L_4c0f9f; }
  /* 4c0f97 mov ecx, eax */ ecx = eax;
  /* 4c0f99 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c0f9b call dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c0f9eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c0f9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0f90u); RC_RETCHK(ebp, 0x4c0f90u); RC_RETCHK(esi, 0x4c0f90u); RC_RETCHK(edi, 0x4c0f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c0f9f:
  /* 4c0f9f fld dword ptr [0x871780] */ FPUSH((f80)LDF32((uint32_t)(0x871780u)));
  /* 4c0fa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0f90u); RC_RETCHK(ebp, 0x4c0f90u); RC_RETCHK(esi, 0x4c0f90u); RC_RETCHK(edi, 0x4c0f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c0fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5651);
  /* 4c0fb0 or dword ptr [ecx + 8], 0x40 */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = 0x40u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c0fb4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c0fb0u); RC_RETCHK(ecx, 0x4c0fb0u); RC_RETCHK(edx, 0x4c0fb0u); RC_RETCHK(ebx, 0x4c0fb0u); RC_RETCHK(ebp, 0x4c0fb0u); RC_RETCHK(esi, 0x4c0fb0u); RC_RETCHK(edi, 0x4c0fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c0fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5652);
  /* 4c0fc0 mov al, byte ptr [ecx + 0x95] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x95u))) & 0xffu) << 0);
  /* 4c0fc6 mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c0fc8 cmp al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0fca jbe 0x4c0fe0 */ if ((cf|zf)) { goto L_4c0fe0; }
  /* 4c0fcc movzx eax, byte ptr [ecx + 0x94] */ eax = (LD8((uint32_t)(ecx + 0x94u)) & 0xffffffffu);
  /* 4c0fd3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c0fd4 mov esi, dword ptr [ecx + 0x90] */ esi = LD32((uint32_t)(ecx + 0x90u));
  /* 4c0fda mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 4c0fdd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c0fde jmp 0x4c0fe6 */ goto L_4c0fe6;
L_4c0fe0:
  /* 4c0fe0 mov eax, dword ptr [ecx + 0x90] */ eax = LD32((uint32_t)(ecx + 0x90u));
  goto L_4c0fe6;
L_4c0fe6:
  /* 4c0fe6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c0fe8 je 0x4c1010 */ if (zf) { goto L_4c1010; }
  /* 4c0fea cmp byte ptr [ecx + 0x95], dl */ { uint32_t A = (uint32_t)(ecx + 0x95u); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c0ff0 jbe 0x4c1006 */ if ((cf|zf)) { goto L_4c1006; }
  /* 4c0ff2 movzx edx, byte ptr [ecx + 0x94] */ edx = (LD8((uint32_t)(ecx + 0x94u)) & 0xffffffffu);
  /* 4c0ff9 mov eax, dword ptr [ecx + 0x90] */ eax = LD32((uint32_t)(ecx + 0x90u));
  /* 4c0fff mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 4c1002 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 4c1005 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0fc0u); RC_RETCHK(ebp, 0x4c0fc0u); RC_RETCHK(edi, 0x4c0fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c1006:
  /* 4c1006 mov ecx, dword ptr [ecx + 0x90] */ ecx = LD32((uint32_t)(ecx + 0x90u));
  /* 4c100c mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 4c100f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0fc0u); RC_RETCHK(ebp, 0x4c0fc0u); RC_RETCHK(edi, 0x4c0fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c1010:
  /* 4c1010 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1012 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c0fc0u); RC_RETCHK(ebp, 0x4c0fc0u); RC_RETCHK(edi, 0x4c0fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c1020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5653);
  /* 4c1020 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c1022 push 0x82ddd4 */ { uint32_t v = 0x82ddd4u; esp -= 4; ST32(esp, v); }
  /* 4c1027 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c102d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c102e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c1035 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c1038 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 4c103c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c103d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c103e add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1041 mov esi, ecx */ esi = ecx;
  /* 4c1043 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c1044 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c1048 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x4c104du); f_421100(c); RC_CHECKRET(0x4c104du, 0x421100u, 0x4c104du); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 4c104d mov ecx, dword ptr [esi + 0xbc] */ ecx = LD32((uint32_t)(esi + 0xbcu));
  /* 4c1053 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c1054 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 4c105c call 0x542740 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9036)) { c->esp -= 4; ST32(c->esp, 0x4c1061u); f_542740(c); RC_CHECKRET(0x4c1061u, 0x542740u, 0x4c1061u); } else rc_native(c, 0x542740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4c1061 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1065 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c1068 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c1069 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4c106d call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4c1072u); f_4018d0(c); RC_CHECKRET(0x4c1072u, 0x4018d0u, 0x4c1072u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1072 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 4c1076 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c1078 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c1079 call 0x778780 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23691)) { c->esp -= 4; ST32(c->esp, 0x4c107eu); f_778780(c); RC_CHECKRET(0x4c107eu, 0x778780u, 0x4c107eu); } else rc_native(c, 0x778780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c107e mov edi, dword ptr [esp + 0x54] */ edi = LD32((uint32_t)(esp + 0x54u));
  /* 4c1082 mov esi, eax */ esi = eax;
  /* 4c1084 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c1087 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1089 jne 0x4c10b7 */ if (!zf) { goto L_4c10b7; }
  /* 4c108b push 0x8830c8 */ { uint32_t v = 0x8830c8u; esp -= 4; ST32(esp, v); }
  /* 4c1090 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c1094 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x4c1099u); f_41fc00(c); RC_CHECKRET(0x4c1099u, 0x41fc00u, 0x4c1099u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 4c1099 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c109d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c109e lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4c10a2 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4c10a7u); f_4018d0(c); RC_CHECKRET(0x4c10a7u, 0x4018d0u, 0x4c10a7u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c10a7 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 4c10ab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c10ac push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c10ad call 0x778780 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23691)) { c->esp -= 4; ST32(c->esp, 0x4c10b2u); f_778780(c); RC_CHECKRET(0x4c10b2u, 0x778780u, 0x4c10b2u); } else rc_native(c, 0x778780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c10b2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c10b5 mov esi, eax */ esi = eax;
L_4c10b7:
  /* 4c10b7 call 0x537530 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8859)) { c->esp -= 4; ST32(c->esp, 0x4c10bcu); f_537530(c); RC_CHECKRET(0x4c10bcu, 0x537530u, 0x4c10bcu); } else rc_native(c, 0x537530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c10bc test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c10be jne 0x4c1123 */ if (!zf) { goto L_4c1123; }
  /* 4c10c0 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 4c10c2 call 0x537610 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8861)) { c->esp -= 4; ST32(c->esp, 0x4c10c7u); f_537610(c); RC_CHECKRET(0x4c10c7u, 0x537610u, 0x4c10c7u); } else rc_native(c, 0x537610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c10c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c10c8 call 0x542740 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9036)) { c->esp -= 4; ST32(c->esp, 0x4c10cdu); f_542740(c); RC_CHECKRET(0x4c10cdu, 0x542740u, 0x4c10cdu); } else rc_native(c, 0x542740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 4c10cd mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4c10d1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c10d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c10d5 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4c10d9 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4c10deu); f_4018d0(c); RC_CHECKRET(0x4c10deu, 0x4018d0u, 0x4c10deu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c10de lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 4c10e2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c10e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c10e4 call 0x778780 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23691)) { c->esp -= 4; ST32(c->esp, 0x4c10e9u); f_778780(c); RC_CHECKRET(0x4c10e9u, 0x778780u, 0x4c10e9u); } else rc_native(c, 0x778780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c10e9 mov esi, eax */ esi = eax;
  /* 4c10eb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c10ee test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c10f0 jne 0x4c111e */ if (!zf) { goto L_4c111e; }
  /* 4c10f2 push 0x8830c8 */ { uint32_t v = 0x8830c8u; esp -= 4; ST32(esp, v); }
  /* 4c10f7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c10fb call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x4c1100u); f_41fc00(c); RC_CHECKRET(0x4c1100u, 0x41fc00u, 0x4c1100u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 4c1100 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4c1104 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c1105 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4c1109 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4c110eu); f_4018d0(c); RC_CHECKRET(0x4c110eu, 0x4018d0u, 0x4c110eu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c110e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 4c1112 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1113 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c1114 call 0x778780 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23691)) { c->esp -= 4; ST32(c->esp, 0x4c1119u); f_778780(c); RC_CHECKRET(0x4c1119u, 0x778780u, 0x4c1119u); } else rc_native(c, 0x778780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1119 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c111c mov esi, eax */ esi = eax;
L_4c111e:
  /* 4c111e call 0x537530 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8859)) { c->esp -= 4; ST32(c->esp, 0x4c1123u); f_537530(c); RC_CHECKRET(0x4c1123u, 0x537530u, 0x4c1123u); } else rc_native(c, 0x537530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_4c1123:
  /* 4c1123 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c1125 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c1129 mov dword ptr [esp + 0x44], 1 */ ST32((uint32_t)(esp + 0x44u), 0x1u);
  /* 4c1131 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x4c1136u); f_4209c0(c); RC_CHECKRET(0x4c1136u, 0x4209c0u, 0x4c1136u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c1136 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c1138 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4c113c mov dword ptr [esp + 0x44], 0xffffffff */ ST32((uint32_t)(esp + 0x44u), 0xffffffffu);
  /* 4c1144 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4c1149u); fi_41f890(c); RC_CHECKRET(0x4c1149u, 0x41f890u, 0x4c1149u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4c1149 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 4c114d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c114e mov eax, esi */ eax = esi;
  /* 4c1150 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1151 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c1158 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c115b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x4c1020u); RC_RETCHK(edi, 0x4c1020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5654);
  /* 4c1160 cmp byte ptr [ecx + 0x95], 1 */ { uint32_t A = (uint32_t)(ecx + 0x95u); uint32_t a = LD8(A), b = 0x1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1167 jbe 0x4c117b */ if ((cf|zf)) { goto L_4c117b; }
  /* 4c1169 movzx eax, byte ptr [ecx + 0x94] */ eax = (LD8((uint32_t)(ecx + 0x94u)) & 0xffffffffu);
  /* 4c1170 mov edx, dword ptr [ecx + 0x90] */ edx = LD32((uint32_t)(ecx + 0x90u));
  /* 4c1176 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 4c1179 jmp 0x4c1181 */ goto L_4c1181;
L_4c117b:
  /* 4c117b mov eax, dword ptr [ecx + 0x90] */ eax = LD32((uint32_t)(ecx + 0x90u));
  goto L_4c1181;
L_4c1181:
  /* 4c1181 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1183 je 0x4c118e */ if (zf) { goto L_4c118e; }
  /* 4c1185 or word ptr [ecx + 0x96], 0x3fff */ { uint32_t A = (uint32_t)(ecx + 0x96u); uint32_t a = LD16(A), b = 0x3fffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ST16(A, r); }
L_4c118e:
  /* 4c118e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1160u); RC_RETCHK(ebx, 0x4c1160u); RC_RETCHK(ebp, 0x4c1160u); RC_RETCHK(esi, 0x4c1160u); RC_RETCHK(edi, 0x4c1160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_4c1190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5655);
  /* 4c1190 cmp byte ptr [ecx + 0x95], 1 */ { uint32_t A = (uint32_t)(ecx + 0x95u); uint32_t a = LD8(A), b = 0x1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1197 jbe 0x4c11ab */ if ((cf|zf)) { goto L_4c11ab; }
  /* 4c1199 movzx eax, byte ptr [ecx + 0x94] */ eax = (LD8((uint32_t)(ecx + 0x94u)) & 0xffffffffu);
  /* 4c11a0 mov edx, dword ptr [ecx + 0x90] */ edx = LD32((uint32_t)(ecx + 0x90u));
  /* 4c11a6 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 4c11a9 jmp 0x4c11b1 */ goto L_4c11b1;
L_4c11ab:
  /* 4c11ab mov eax, dword ptr [ecx + 0x90] */ eax = LD32((uint32_t)(ecx + 0x90u));
  goto L_4c11b1;
L_4c11b1:
  /* 4c11b1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c11b3 je 0x4c11cf */ if (zf) { goto L_4c11cf; }
  /* 4c11b5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c11b7 mov ax, word ptr [ecx + 0x96] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x96u))) & 0xffffu) << 0);
  /* 4c11be xor ax, word ptr [esp + 4] */ { uint32_t a = (eax & 0xffffu), b = LD16((uint32_t)(esp + 0x4u)), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); eax = (eax & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 4c11c3 and eax, 0x3fff */ { uint32_t a = eax, b = 0x3fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c11c8 xor word ptr [ecx + 0x96], ax */ { uint32_t A = (uint32_t)(ecx + 0x96u); uint32_t a = LD16(A), b = (eax & 0xffffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ST16(A, r); }
L_4c11cf:
  /* 4c11cf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c1190u); RC_RETCHK(ebx, 0x4c1190u); RC_RETCHK(ebp, 0x4c1190u); RC_RETCHK(esi, 0x4c1190u); RC_RETCHK(edi, 0x4c1190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4c11e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5656);
  /* 4c11e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c11e0u); RC_RETCHK(ecx, 0x4c11e0u); RC_RETCHK(edx, 0x4c11e0u); RC_RETCHK(ebx, 0x4c11e0u); RC_RETCHK(ebp, 0x4c11e0u); RC_RETCHK(esi, 0x4c11e0u); RC_RETCHK(edi, 0x4c11e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c11f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5657);
  /* 4c11f0 mov eax, dword ptr [ecx + 0x8c] */ eax = LD32((uint32_t)(ecx + 0x8cu));
  /* 4c11f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c11f8 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4c11fb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c11f0u); RC_RETCHK(edx, 0x4c11f0u); RC_RETCHK(ebx, 0x4c11f0u); RC_RETCHK(ebp, 0x4c11f0u); RC_RETCHK(esi, 0x4c11f0u); RC_RETCHK(edi, 0x4c11f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5658);
  /* 4c1200 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c1203 mov edx, eax */ edx = eax;
  /* 4c1205 shr edx, 0x1e */ { uint32_t a = edx, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4c1208 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c120b jne 0x4c1215 */ if (!zf) { goto L_4c1215; }
  /* 4c120d or eax, 0x40000000 */ { uint32_t a = eax, b = 0x40000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1212 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_4c1215:
  /* 4c1215 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c1200u); RC_RETCHK(ebx, 0x4c1200u); RC_RETCHK(ebp, 0x4c1200u); RC_RETCHK(esi, 0x4c1200u); RC_RETCHK(edi, 0x4c1200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4c1220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5659);
  /* 4c1220 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1221 mov esi, ecx */ esi = ecx;
  /* 4c1223 mov ecx, dword ptr [esi + 0x74] */ ecx = LD32((uint32_t)(esi + 0x74u));
  /* 4c1226 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1228 je 0x4c1233 */ if (zf) { goto L_4c1233; }
  /* 4c122a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c122c call dword ptr [eax + 0x28] */ { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c122fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c122f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1231 jne 0x4c1248 */ if (!zf) { goto L_4c1248; }
L_4c1233:
  /* 4c1233 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4c1236 mov ecx, eax */ ecx = eax;
  /* 4c1238 shr ecx, 0x1e */ { uint32_t a = ecx, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c123b test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c123e je 0x4c1248 */ if (zf) { goto L_4c1248; }
  /* 4c1240 and eax, 0xbfffffff */ { uint32_t a = eax, b = 0xbfffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1245 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_4c1248:
  /* 4c1248 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1249 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c1220u); RC_RETCHK(ebp, 0x4c1220u); RC_RETCHK(esi, 0x4c1220u); RC_RETCHK(edi, 0x4c1220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c1250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5660);
  /* 4c1250 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1251 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1252 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1253 mov esi, ecx */ esi = ecx;
  /* 4c1255 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1257 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1258 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c125eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c125e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1260 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1264 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1268 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c126c je 0x4c1286 */ if (zf) { goto L_4c1286; }
  /* 4c126e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1270 mov ecx, esi */ ecx = esi;
  /* 4c1272 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1278u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1278 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c127a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c127b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c127c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c127d mov ecx, eax */ ecx = eax;
  /* 4c127f call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1282u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1282 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1284 jne 0x4c12d2 */ if (!zf) { goto L_4c12d2; }
L_4c1286:
  /* 4c1286 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1288 mov ecx, esi */ ecx = esi;
  /* 4c128a call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1290 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1292 je 0x4c12ac */ if (zf) { goto L_4c12ac; }
  /* 4c1294 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1296 mov ecx, esi */ ecx = esi;
  /* 4c1298 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c129eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c129e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c12a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c12a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c12a2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c12a3 mov ecx, eax */ ecx = eax;
  /* 4c12a5 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c12a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c12a8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c12aa jne 0x4c12d2 */ if (!zf) { goto L_4c12d2; }
L_4c12ac:
  /* 4c12ac mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c12ae mov ecx, esi */ ecx = esi;
  /* 4c12b0 call dword ptr [eax + 0x20c] */ { uint32_t t = LD32((uint32_t)(eax + 0x20cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c12b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c12b6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c12b8 je 0x4c12db */ if (zf) { goto L_4c12db; }
  /* 4c12ba mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c12bc mov ecx, esi */ ecx = esi;
  /* 4c12be call dword ptr [edx + 0x210] */ { uint32_t t = LD32((uint32_t)(edx + 0x210u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c12c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c12c4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c12c6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c12c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c12c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c12c9 mov ecx, eax */ ecx = eax;
  /* 4c12cb call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c12ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c12ce test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c12d0 je 0x4c12db */ if (zf) { goto L_4c12db; }
L_4c12d2:
  /* 4c12d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c12d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c12d4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c12d5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c12d7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c12d8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1250u); RC_RETCHK(ebp, 0x4c1250u); RC_RETCHK(esi, 0x4c1250u); RC_RETCHK(edi, 0x4c1250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c12db:
  /* 4c12db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c12dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c12dd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c12de xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c12e0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c12e1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1250u); RC_RETCHK(ebp, 0x4c1250u); RC_RETCHK(esi, 0x4c1250u); RC_RETCHK(edi, 0x4c1250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c12f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5661);
  /* 4c12f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c12f1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c12f2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c12f3 mov esi, ecx */ esi = ecx;
  /* 4c12f5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c12f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c12f8 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c12feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c12fe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1300 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1304 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1308 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c130c je 0x4c1326 */ if (zf) { goto L_4c1326; }
  /* 4c130e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1310 mov ecx, esi */ ecx = esi;
  /* 4c1312 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1318u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1318 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c131a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c131b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c131c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c131d mov ecx, eax */ ecx = eax;
  /* 4c131f call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1322u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1322 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1324 jne 0x4c1372 */ if (!zf) { goto L_4c1372; }
L_4c1326:
  /* 4c1326 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1328 mov ecx, esi */ ecx = esi;
  /* 4c132a call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1330 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1332 je 0x4c134c */ if (zf) { goto L_4c134c; }
  /* 4c1334 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1336 mov ecx, esi */ ecx = esi;
  /* 4c1338 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c133eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c133e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1340 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1341 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1342 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1343 mov ecx, eax */ ecx = eax;
  /* 4c1345 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1348u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1348 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c134a jne 0x4c1372 */ if (!zf) { goto L_4c1372; }
L_4c134c:
  /* 4c134c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c134e mov ecx, esi */ ecx = esi;
  /* 4c1350 call dword ptr [eax + 0x20c] */ { uint32_t t = LD32((uint32_t)(eax + 0x20cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1356u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1356 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1358 je 0x4c137b */ if (zf) { goto L_4c137b; }
  /* 4c135a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c135c mov ecx, esi */ ecx = esi;
  /* 4c135e call dword ptr [edx + 0x210] */ { uint32_t t = LD32((uint32_t)(edx + 0x210u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1364u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1364 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1366 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1367 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1368 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1369 mov ecx, eax */ ecx = eax;
  /* 4c136b call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c136eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c136e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1370 je 0x4c137b */ if (zf) { goto L_4c137b; }
L_4c1372:
  /* 4c1372 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1373 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1374 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1375 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1377 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1378 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c12f0u); RC_RETCHK(ebp, 0x4c12f0u); RC_RETCHK(esi, 0x4c12f0u); RC_RETCHK(edi, 0x4c12f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c137b:
  /* 4c137b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c137c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c137d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c137e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1380 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1381 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c12f0u); RC_RETCHK(ebp, 0x4c12f0u); RC_RETCHK(esi, 0x4c12f0u); RC_RETCHK(edi, 0x4c12f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5662);
  /* 4c1390 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1391 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1392 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1393 mov esi, ecx */ esi = ecx;
  /* 4c1395 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1397 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1398 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c139eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c139e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c13a0 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c13a4 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c13a8 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c13ac je 0x4c13c6 */ if (zf) { goto L_4c13c6; }
  /* 4c13ae mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c13b0 mov ecx, esi */ ecx = esi;
  /* 4c13b2 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c13b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c13b8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c13ba push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c13bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c13bc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c13bd mov ecx, eax */ ecx = eax;
  /* 4c13bf call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c13c2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c13c2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c13c4 jne 0x4c1412 */ if (!zf) { goto L_4c1412; }
L_4c13c6:
  /* 4c13c6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c13c8 mov ecx, esi */ ecx = esi;
  /* 4c13ca call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c13d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c13d0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c13d2 je 0x4c13ec */ if (zf) { goto L_4c13ec; }
  /* 4c13d4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c13d6 mov ecx, esi */ ecx = esi;
  /* 4c13d8 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c13deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c13de mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c13e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c13e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c13e2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c13e3 mov ecx, eax */ ecx = eax;
  /* 4c13e5 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c13e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c13e8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c13ea jne 0x4c1412 */ if (!zf) { goto L_4c1412; }
L_4c13ec:
  /* 4c13ec mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c13ee mov ecx, esi */ ecx = esi;
  /* 4c13f0 call dword ptr [eax + 0x20c] */ { uint32_t t = LD32((uint32_t)(eax + 0x20cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c13f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c13f6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c13f8 je 0x4c141b */ if (zf) { goto L_4c141b; }
  /* 4c13fa mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c13fc mov ecx, esi */ ecx = esi;
  /* 4c13fe call dword ptr [edx + 0x210] */ { uint32_t t = LD32((uint32_t)(edx + 0x210u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1404u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1404 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1406 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1407 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1408 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1409 mov ecx, eax */ ecx = eax;
  /* 4c140b call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c140eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c140e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1410 je 0x4c141b */ if (zf) { goto L_4c141b; }
L_4c1412:
  /* 4c1412 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1413 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1414 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1415 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1417 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1418 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1390u); RC_RETCHK(ebp, 0x4c1390u); RC_RETCHK(esi, 0x4c1390u); RC_RETCHK(edi, 0x4c1390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c141b:
  /* 4c141b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c141c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c141d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c141e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1420 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1421 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1390u); RC_RETCHK(ebp, 0x4c1390u); RC_RETCHK(esi, 0x4c1390u); RC_RETCHK(edi, 0x4c1390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5663);
  /* 4c1430 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1431 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1432 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1433 mov esi, ecx */ esi = ecx;
  /* 4c1435 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1437 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1438 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c143eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c143e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1440 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1444 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1448 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c144c je 0x4c1466 */ if (zf) { goto L_4c1466; }
  /* 4c144e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1450 mov ecx, esi */ ecx = esi;
  /* 4c1452 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1458u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1458 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c145a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c145b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c145c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c145d mov ecx, eax */ ecx = eax;
  /* 4c145f call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1462u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1462 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1464 jne 0x4c14b2 */ if (!zf) { goto L_4c14b2; }
L_4c1466:
  /* 4c1466 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1468 mov ecx, esi */ ecx = esi;
  /* 4c146a call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1470 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1472 je 0x4c148c */ if (zf) { goto L_4c148c; }
  /* 4c1474 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1476 mov ecx, esi */ ecx = esi;
  /* 4c1478 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c147eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c147e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1480 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1481 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1482 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1483 mov ecx, eax */ ecx = eax;
  /* 4c1485 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1488u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1488 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c148a jne 0x4c14b2 */ if (!zf) { goto L_4c14b2; }
L_4c148c:
  /* 4c148c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c148e mov ecx, esi */ ecx = esi;
  /* 4c1490 call dword ptr [eax + 0x20c] */ { uint32_t t = LD32((uint32_t)(eax + 0x20cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1496u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1496 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1498 je 0x4c14bb */ if (zf) { goto L_4c14bb; }
  /* 4c149a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c149c mov ecx, esi */ ecx = esi;
  /* 4c149e call dword ptr [edx + 0x210] */ { uint32_t t = LD32((uint32_t)(edx + 0x210u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c14a4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c14a4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c14a6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c14a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c14a8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c14a9 mov ecx, eax */ ecx = eax;
  /* 4c14ab call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c14aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c14ae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c14b0 je 0x4c14bb */ if (zf) { goto L_4c14bb; }
L_4c14b2:
  /* 4c14b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c14b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c14b4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c14b5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c14b7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c14b8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1430u); RC_RETCHK(ebp, 0x4c1430u); RC_RETCHK(esi, 0x4c1430u); RC_RETCHK(edi, 0x4c1430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c14bb:
  /* 4c14bb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c14bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c14bd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c14be xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c14c0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c14c1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1430u); RC_RETCHK(ebp, 0x4c1430u); RC_RETCHK(esi, 0x4c1430u); RC_RETCHK(edi, 0x4c1430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c14d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5664);
  /* 4c14d0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c14d1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c14d2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c14d3 mov esi, ecx */ esi = ecx;
  /* 4c14d5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c14d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c14d8 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c14deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c14de test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c14e0 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c14e4 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c14e8 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c14ec je 0x4c1506 */ if (zf) { goto L_4c1506; }
  /* 4c14ee mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c14f0 mov ecx, esi */ ecx = esi;
  /* 4c14f2 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c14f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c14f8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c14fa push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c14fb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c14fc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c14fd mov ecx, eax */ ecx = eax;
  /* 4c14ff call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1502u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1502 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1504 jne 0x4c1552 */ if (!zf) { goto L_4c1552; }
L_4c1506:
  /* 4c1506 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1508 mov ecx, esi */ ecx = esi;
  /* 4c150a call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1510 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1512 je 0x4c152c */ if (zf) { goto L_4c152c; }
  /* 4c1514 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1516 mov ecx, esi */ ecx = esi;
  /* 4c1518 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c151eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c151e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1520 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1521 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1522 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1523 mov ecx, eax */ ecx = eax;
  /* 4c1525 call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1528u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1528 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c152a jne 0x4c1552 */ if (!zf) { goto L_4c1552; }
L_4c152c:
  /* 4c152c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c152e mov ecx, esi */ ecx = esi;
  /* 4c1530 call dword ptr [eax + 0x20c] */ { uint32_t t = LD32((uint32_t)(eax + 0x20cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1536u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1536 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1538 je 0x4c155b */ if (zf) { goto L_4c155b; }
  /* 4c153a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c153c mov ecx, esi */ ecx = esi;
  /* 4c153e call dword ptr [edx + 0x210] */ { uint32_t t = LD32((uint32_t)(edx + 0x210u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1544u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1544 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1546 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1547 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1548 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1549 mov ecx, eax */ ecx = eax;
  /* 4c154b call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c154eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c154e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1550 je 0x4c155b */ if (zf) { goto L_4c155b; }
L_4c1552:
  /* 4c1552 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1553 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1554 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1555 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1557 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1558 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c14d0u); RC_RETCHK(ebp, 0x4c14d0u); RC_RETCHK(esi, 0x4c14d0u); RC_RETCHK(edi, 0x4c14d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c155b:
  /* 4c155b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c155c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c155d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c155e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1560 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1561 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c14d0u); RC_RETCHK(ebp, 0x4c14d0u); RC_RETCHK(esi, 0x4c14d0u); RC_RETCHK(edi, 0x4c14d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5665);
  /* 4c1570 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1571 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1572 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1573 mov esi, ecx */ esi = ecx;
  /* 4c1575 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1577 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1578 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c157eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c157e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1580 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1584 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1588 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c158c je 0x4c15a6 */ if (zf) { goto L_4c15a6; }
  /* 4c158e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1590 mov ecx, esi */ ecx = esi;
  /* 4c1592 call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1598u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1598 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c159a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c159b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c159c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c159d mov ecx, eax */ ecx = eax;
  /* 4c159f call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c15a2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c15a2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c15a4 jne 0x4c15f2 */ if (!zf) { goto L_4c15f2; }
L_4c15a6:
  /* 4c15a6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c15a8 mov ecx, esi */ ecx = esi;
  /* 4c15aa call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c15b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c15b0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c15b2 je 0x4c15cc */ if (zf) { goto L_4c15cc; }
  /* 4c15b4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c15b6 mov ecx, esi */ ecx = esi;
  /* 4c15b8 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c15beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c15be mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c15c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c15c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c15c2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c15c3 mov ecx, eax */ ecx = eax;
  /* 4c15c5 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c15c8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c15c8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c15ca jne 0x4c15f2 */ if (!zf) { goto L_4c15f2; }
L_4c15cc:
  /* 4c15cc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c15ce mov ecx, esi */ ecx = esi;
  /* 4c15d0 call dword ptr [eax + 0x20c] */ { uint32_t t = LD32((uint32_t)(eax + 0x20cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c15d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c15d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c15d8 je 0x4c15fb */ if (zf) { goto L_4c15fb; }
  /* 4c15da mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c15dc mov ecx, esi */ ecx = esi;
  /* 4c15de call dword ptr [edx + 0x210] */ { uint32_t t = LD32((uint32_t)(edx + 0x210u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c15e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c15e4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c15e6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c15e7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c15e8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c15e9 mov ecx, eax */ ecx = eax;
  /* 4c15eb call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c15eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c15ee test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c15f0 je 0x4c15fb */ if (zf) { goto L_4c15fb; }
L_4c15f2:
  /* 4c15f2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c15f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c15f4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c15f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c15f7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c15f8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1570u); RC_RETCHK(ebp, 0x4c1570u); RC_RETCHK(esi, 0x4c1570u); RC_RETCHK(edi, 0x4c1570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c15fb:
  /* 4c15fb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c15fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c15fd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c15fe xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1600 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1601 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1570u); RC_RETCHK(ebp, 0x4c1570u); RC_RETCHK(esi, 0x4c1570u); RC_RETCHK(edi, 0x4c1570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5666);
  /* 4c1610 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1612 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1610u); RC_RETCHK(edx, 0x4c1610u); RC_RETCHK(ebx, 0x4c1610u); RC_RETCHK(ebp, 0x4c1610u); RC_RETCHK(esi, 0x4c1610u); RC_RETCHK(edi, 0x4c1610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c1620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5667);
  /* 4c1620 mov ax, word ptr [ecx + 0xa4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0xa4u))) & 0xffffu) << 0);
  /* 4c1627 test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c162a jne 0x4c162f */ if (!zf) { goto L_4c162f; }
  /* 4c162c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c162e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c1620u); RC_RETCHK(ebx, 0x4c1620u); RC_RETCHK(ebp, 0x4c1620u); RC_RETCHK(esi, 0x4c1620u); RC_RETCHK(edi, 0x4c1620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_4c162f:
  /* 4c162f mov ecx, dword ptr [0x968504] */ ecx = LD32((uint32_t)(0x968504u));
  /* 4c1635 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 4c1638 imul eax, eax, 0x64 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x64u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c163b add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c163d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4c1620u); RC_RETCHK(ebx, 0x4c1620u); RC_RETCHK(ebp, 0x4c1620u); RC_RETCHK(esi, 0x4c1620u); RC_RETCHK(edi, 0x4c1620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4c1640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5668);
  /* 4c1640 or word ptr [ecx + 0x96], 0x3fff */ { uint32_t A = (uint32_t)(ecx + 0x96u); uint32_t a = LD16(A), b = 0x3fffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ST16(A, r); }
  /* 4c1649 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c1640u); RC_RETCHK(ecx, 0x4c1640u); RC_RETCHK(edx, 0x4c1640u); RC_RETCHK(ebx, 0x4c1640u); RC_RETCHK(ebp, 0x4c1640u); RC_RETCHK(esi, 0x4c1640u); RC_RETCHK(edi, 0x4c1640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5669);
  /* 4c1650 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1652 mov ax, word ptr [ecx + 0x96] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x96u))) & 0xffffu) << 0);
  /* 4c1659 xor ax, word ptr [esp + 4] */ { uint32_t a = (eax & 0xffffu), b = LD16((uint32_t)(esp + 0x4u)), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); eax = (eax & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 4c165e and eax, 0x3fff */ { uint32_t a = eax, b = 0x3fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1663 xor word ptr [ecx + 0x96], ax */ { uint32_t A = (uint32_t)(ecx + 0x96u); uint32_t a = LD16(A), b = (eax & 0xffffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); ST16(A, r); }
  /* 4c166a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c1650u); RC_RETCHK(edx, 0x4c1650u); RC_RETCHK(ebx, 0x4c1650u); RC_RETCHK(ebp, 0x4c1650u); RC_RETCHK(esi, 0x4c1650u); RC_RETCHK(edi, 0x4c1650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5670);
  /* 4c1670 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c1670u); RC_RETCHK(ecx, 0x4c1670u); RC_RETCHK(edx, 0x4c1670u); RC_RETCHK(ebx, 0x4c1670u); RC_RETCHK(ebp, 0x4c1670u); RC_RETCHK(esi, 0x4c1670u); RC_RETCHK(edi, 0x4c1670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c1680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5671);
  /* 4c1680 add ecx, 0xc0 */ { uint32_t a = ecx, b = 0xc0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c1686 call 0x601a20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13409)) { c->esp -= 4; ST32(c->esp, 0x4c168bu); f_601a20(c); RC_CHECKRET(0x4c168bu, 0x601a20u, 0x4c168bu); } else rc_native(c, 0x601a20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c168b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c168d je 0x4c1699 */ if (zf) { goto L_4c1699; }
  /* 4c168f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1691 mov ecx, eax */ ecx = eax;
  /* 4c1693 jmp dword ptr [edx + 0x18c] */ { uint32_t t = LD32((uint32_t)(edx + 0x18cu)); SYNC_OUT; rc_jmp(c, t, 0x4c1693u); return; }
L_4c1699:
  /* 4c1699 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c169b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c16a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5672);
  /* 4c16a0 jmp 0x4c1250 */ SYNC_OUT; rc_tail(c, 0x4c1250u); return;
}

void f_4c16b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5673);
  /* 4c16b0 jmp 0x4c12f0 */ SYNC_OUT; rc_tail(c, 0x4c12f0u); return;
}

void f_4c16c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5674);
  /* 4c16c0 jmp 0x4c1390 */ SYNC_OUT; rc_tail(c, 0x4c1390u); return;
}

void f_4c16d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5675);
  /* 4c16d0 jmp 0x4c1430 */ SYNC_OUT; rc_tail(c, 0x4c1430u); return;
}

void f_4c16e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5676);
  /* 4c16e0 jmp 0x4c14d0 */ SYNC_OUT; rc_tail(c, 0x4c14d0u); return;
}

void f_4c16f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5677);
  /* 4c16f0 jmp 0x4c1570 */ SYNC_OUT; rc_tail(c, 0x4c1570u); return;
}

void f_4c1700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5678);
  /* 4c1700 add ecx, 0x54 */ { uint32_t a = ecx, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c1703 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_4c1710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5679);
  /* 4c1710 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1711 mov esi, ecx */ esi = ecx;
  /* 4c1713 mov ecx, dword ptr [esi + 0x118] */ ecx = LD32((uint32_t)(esi + 0x118u));
  /* 4c1719 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c171c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c171e je 0x4c1736 */ if (zf) { goto L_4c1736; }
  /* 4c1720 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1722 je 0x4c173b */ if (zf) { goto L_4c173b; }
  /* 4c1724 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c1726 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c1728 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c172au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c172a mov dword ptr [esi + 0x118], 0 */ ST32((uint32_t)(esi + 0x118u), 0x0u);
  /* 4c1734 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1735 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1710u); RC_RETCHK(ebp, 0x4c1710u); RC_RETCHK(esi, 0x4c1710u); RC_RETCHK(edi, 0x4c1710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c1736:
  /* 4c1736 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c1738 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c173bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c173b:
  /* 4c173b mov dword ptr [esi + 0x118], 0 */ ST32((uint32_t)(esi + 0x118u), 0x0u);
  /* 4c1745 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1746 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1710u); RC_RETCHK(ebp, 0x4c1710u); RC_RETCHK(esi, 0x4c1710u); RC_RETCHK(edi, 0x4c1710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c1750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5680);
  /* 4c1750 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1751 mov esi, ecx */ esi = ecx;
  /* 4c1753 mov ecx, dword ptr [esi + 0x11c] */ ecx = LD32((uint32_t)(esi + 0x11cu));
  /* 4c1759 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c175c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c175e je 0x4c1776 */ if (zf) { goto L_4c1776; }
  /* 4c1760 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1762 je 0x4c177b */ if (zf) { goto L_4c177b; }
  /* 4c1764 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c1766 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c1768 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c176au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c176a mov dword ptr [esi + 0x11c], 0 */ ST32((uint32_t)(esi + 0x11cu), 0x0u);
  /* 4c1774 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1775 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1750u); RC_RETCHK(ebp, 0x4c1750u); RC_RETCHK(esi, 0x4c1750u); RC_RETCHK(edi, 0x4c1750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c1776:
  /* 4c1776 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c1778 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c177bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c177b:
  /* 4c177b mov dword ptr [esi + 0x11c], 0 */ ST32((uint32_t)(esi + 0x11cu), 0x0u);
  /* 4c1785 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1786 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1750u); RC_RETCHK(ebp, 0x4c1750u); RC_RETCHK(esi, 0x4c1750u); RC_RETCHK(edi, 0x4c1750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c1790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5681);
  /* 4c1790 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4c1792 push 0x82dde9 */ { uint32_t v = 0x82dde9u; esp -= 4; ST32(esp, v); }
  /* 4c1797 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4c179d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c179e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4c17a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c17a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c17a7 push 0x8c */ { uint32_t v = 0x8cu; esp -= 4; ST32(esp, v); }
  /* 4c17ac mov esi, ecx */ esi = ecx;
  /* 4c17ae call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4c17b3u); f_822046(c); RC_CHECKRET(0x4c17b3u, 0x822046u, 0x4c17b3u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c17b3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c17b6 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4c17ba test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c17bc mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4c17c4 je 0x4c17d0 */ if (zf) { goto L_4c17d0; }
  /* 4c17c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c17c7 mov ecx, eax */ ecx = eax;
  /* 4c17c9 call 0x4be280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5480)) { c->esp -= 4; ST32(c->esp, 0x4c17ceu); f_4be280(c); RC_CHECKRET(0x4c17ceu, 0x4be280u, 0x4c17ceu); } else rc_native(c, 0x4be280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c17ce jmp 0x4c17d2 */ goto L_4c17d2;
L_4c17d0:
  /* 4c17d0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4c17d2:
  /* 4c17d2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4c17d6 mov dword ptr [esi + 0x120], eax */ ST32((uint32_t)(esi + 0x120u), eax);
  /* 4c17dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c17dd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4c17e4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c17e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c1790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c17f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5682);
  /* 4c17f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c17f1 mov esi, ecx */ esi = ecx;
  /* 4c17f3 mov ecx, dword ptr [esi + 0x120] */ ecx = LD32((uint32_t)(esi + 0x120u));
  /* 4c17f9 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c17fc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c17fe je 0x4c1816 */ if (zf) { goto L_4c1816; }
  /* 4c1800 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1802 je 0x4c181b */ if (zf) { goto L_4c181b; }
  /* 4c1804 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c1806 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c1808 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c180au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c180a mov dword ptr [esi + 0x120], 0 */ ST32((uint32_t)(esi + 0x120u), 0x0u);
  /* 4c1814 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1815 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c17f0u); RC_RETCHK(ebp, 0x4c17f0u); RC_RETCHK(esi, 0x4c17f0u); RC_RETCHK(edi, 0x4c17f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c1816:
  /* 4c1816 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c1818 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c181bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c181b:
  /* 4c181b mov dword ptr [esi + 0x120], 0 */ ST32((uint32_t)(esi + 0x120u), 0x0u);
  /* 4c1825 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1826 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c17f0u); RC_RETCHK(ebp, 0x4c17f0u); RC_RETCHK(esi, 0x4c17f0u); RC_RETCHK(edi, 0x4c17f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c1830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5683);
  /* 4c1830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1831 mov esi, ecx */ esi = ecx;
  /* 4c1833 mov ecx, dword ptr [esi + 0x124] */ ecx = LD32((uint32_t)(esi + 0x124u));
  /* 4c1839 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c183c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c183e je 0x4c1856 */ if (zf) { goto L_4c1856; }
  /* 4c1840 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1842 je 0x4c185b */ if (zf) { goto L_4c185b; }
  /* 4c1844 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c1846 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c1848 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c184au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c184a mov dword ptr [esi + 0x124], 0 */ ST32((uint32_t)(esi + 0x124u), 0x0u);
  /* 4c1854 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1855 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1830u); RC_RETCHK(ebp, 0x4c1830u); RC_RETCHK(esi, 0x4c1830u); RC_RETCHK(edi, 0x4c1830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c1856:
  /* 4c1856 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c1858 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c185bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c185b:
  /* 4c185b mov dword ptr [esi + 0x124], 0 */ ST32((uint32_t)(esi + 0x124u), 0x0u);
  /* 4c1865 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1866 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1830u); RC_RETCHK(ebp, 0x4c1830u); RC_RETCHK(esi, 0x4c1830u); RC_RETCHK(edi, 0x4c1830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c1870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5684);
  /* 4c1870 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1871 mov esi, ecx */ esi = ecx;
  /* 4c1873 mov ecx, dword ptr [esi + 0x128] */ ecx = LD32((uint32_t)(esi + 0x128u));
  /* 4c1879 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c187c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c187e je 0x4c1896 */ if (zf) { goto L_4c1896; }
  /* 4c1880 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1882 je 0x4c189b */ if (zf) { goto L_4c189b; }
  /* 4c1884 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c1886 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c1888 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c188au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c188a mov dword ptr [esi + 0x128], 0 */ ST32((uint32_t)(esi + 0x128u), 0x0u);
  /* 4c1894 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1895 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1870u); RC_RETCHK(ebp, 0x4c1870u); RC_RETCHK(esi, 0x4c1870u); RC_RETCHK(edi, 0x4c1870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c1896:
  /* 4c1896 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c1898 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c189bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c189b:
  /* 4c189b mov dword ptr [esi + 0x128], 0 */ ST32((uint32_t)(esi + 0x128u), 0x0u);
  /* 4c18a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c18a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1870u); RC_RETCHK(ebp, 0x4c1870u); RC_RETCHK(esi, 0x4c1870u); RC_RETCHK(edi, 0x4c1870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c18b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5685);
  /* 4c18b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c18b1 mov esi, ecx */ esi = ecx;
  /* 4c18b3 mov ecx, dword ptr [esi + 0x12c] */ ecx = LD32((uint32_t)(esi + 0x12cu));
  /* 4c18b9 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 4c18bc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c18be je 0x4c18d6 */ if (zf) { goto L_4c18d6; }
  /* 4c18c0 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c18c2 je 0x4c18db */ if (zf) { goto L_4c18db; }
  /* 4c18c4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4c18c6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4c18c8 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c18cau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c18ca mov dword ptr [esi + 0x12c], 0 */ ST32((uint32_t)(esi + 0x12cu), 0x0u);
  /* 4c18d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c18d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c18b0u); RC_RETCHK(ebp, 0x4c18b0u); RC_RETCHK(esi, 0x4c18b0u); RC_RETCHK(edi, 0x4c18b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4c18d6:
  /* 4c18d6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4c18d8 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c18dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4c18db:
  /* 4c18db mov dword ptr [esi + 0x12c], 0 */ ST32((uint32_t)(esi + 0x12cu), 0x0u);
  /* 4c18e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c18e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c18b0u); RC_RETCHK(ebp, 0x4c18b0u); RC_RETCHK(esi, 0x4c18b0u); RC_RETCHK(edi, 0x4c18b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4c18f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5686);
  /* 4c18f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c18f0u); RC_RETCHK(ecx, 0x4c18f0u); RC_RETCHK(edx, 0x4c18f0u); RC_RETCHK(ebx, 0x4c18f0u); RC_RETCHK(ebp, 0x4c18f0u); RC_RETCHK(esi, 0x4c18f0u); RC_RETCHK(edi, 0x4c18f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5687);
  /* 4c1900 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1902 mov dword ptr [ecx + 0x118], eax */ ST32((uint32_t)(ecx + 0x118u), eax);
  /* 4c1908 mov dword ptr [ecx + 0x11c], eax */ ST32((uint32_t)(ecx + 0x11cu), eax);
  /* 4c190e mov dword ptr [ecx + 0x120], eax */ ST32((uint32_t)(ecx + 0x120u), eax);
  /* 4c1914 mov dword ptr [ecx + 0x124], eax */ ST32((uint32_t)(ecx + 0x124u), eax);
  /* 4c191a mov dword ptr [ecx + 0x128], eax */ ST32((uint32_t)(ecx + 0x128u), eax);
  /* 4c1920 mov dword ptr [ecx + 0x12c], eax */ ST32((uint32_t)(ecx + 0x12cu), eax);
  /* 4c1926 mov dword ptr [ecx + 0xfc], eax */ ST32((uint32_t)(ecx + 0xfcu), eax);
  /* 4c192c mov dword ptr [ecx + 0x100], eax */ ST32((uint32_t)(ecx + 0x100u), eax);
  /* 4c1932 mov dword ptr [ecx + 0x104], eax */ ST32((uint32_t)(ecx + 0x104u), eax);
  /* 4c1938 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c193b mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 4c1940 or eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1943 mov dword ptr [ecx + 0x108], edx */ ST32((uint32_t)(ecx + 0x108u), edx);
  /* 4c1949 mov dword ptr [ecx + 0x10c], edx */ ST32((uint32_t)(ecx + 0x10cu), edx);
  /* 4c194f mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 4c1952 mov dword ptr [ecx + 0x110], 3 */ ST32((uint32_t)(ecx + 0x110u), 0x3u);
  /* 4c195c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1900u); RC_RETCHK(ebx, 0x4c1900u); RC_RETCHK(ebp, 0x4c1900u); RC_RETCHK(esi, 0x4c1900u); RC_RETCHK(edi, 0x4c1900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4c1960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5688);
  /* 4c1960 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x4c1960u); RC_RETCHK(ecx, 0x4c1960u); RC_RETCHK(edx, 0x4c1960u); RC_RETCHK(ebx, 0x4c1960u); RC_RETCHK(ebp, 0x4c1960u); RC_RETCHK(esi, 0x4c1960u); RC_RETCHK(edi, 0x4c1960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5689);
  /* 4c1970 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4c1974 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1976 je 0x4c1983 */ if (zf) { goto L_4c1983; }
  /* 4c1978 or dword ptr [ecx + 0x110], 3 */ { uint32_t A = (uint32_t)(ecx + 0x110u); uint32_t a = LD32(A), b = 0x3u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c197f or dword ptr [ecx + 8], 0x40 */ { uint32_t A = (uint32_t)(ecx + 0x8u); uint32_t a = LD32(A), b = 0x40u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_4c1983:
  /* 4c1983 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4c1970u); RC_RETCHK(edx, 0x4c1970u); RC_RETCHK(ebx, 0x4c1970u); RC_RETCHK(ebp, 0x4c1970u); RC_RETCHK(esi, 0x4c1970u); RC_RETCHK(edi, 0x4c1970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5690);
  /* 4c1990 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4c1993 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c1996 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1998 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1990u); RC_RETCHK(edx, 0x4c1990u); RC_RETCHK(ebx, 0x4c1990u); RC_RETCHK(ebp, 0x4c1990u); RC_RETCHK(esi, 0x4c1990u); RC_RETCHK(edi, 0x4c1990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c19a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5691);
  /* 4c19a0 or dword ptr [ecx + 4], 0x10000000 */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = 0x10000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c19a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c19a0u); RC_RETCHK(ecx, 0x4c19a0u); RC_RETCHK(edx, 0x4c19a0u); RC_RETCHK(ebx, 0x4c19a0u); RC_RETCHK(ebp, 0x4c19a0u); RC_RETCHK(esi, 0x4c19a0u); RC_RETCHK(edi, 0x4c19a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c19b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5692);
  /* 4c19b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x4c19b0u); RC_RETCHK(ecx, 0x4c19b0u); RC_RETCHK(edx, 0x4c19b0u); RC_RETCHK(ebx, 0x4c19b0u); RC_RETCHK(ebp, 0x4c19b0u); RC_RETCHK(esi, 0x4c19b0u); RC_RETCHK(edi, 0x4c19b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c19c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5693);
  /* 4c19c0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4c19c4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c19c5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c19c6 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 4c19ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c19cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c19cc xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4c19ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c19d0 mov edx, eax */ edx = eax;
  /* 4c19d2 jle 0x4c19fd */ if ((zf|(sf!=of))) { goto L_4c19fd; }
  /* 4c19d4 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 4c19d8 mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 4c19da lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_4c19e0:
  /* 4c19e0 lea ecx, [edx + edi] */ ecx = (uint32_t)(edx + edi);
  /* 4c19e3 sar ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c19e5 mov esi, dword ptr [ebp + ecx*4] */ esi = LD32((uint32_t)(ebp + ecx*4));
  /* 4c19e9 mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 4c19ec cmp ebx, esi */ { uint32_t a = ebx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c19ee jae 0x4c19f4 */ if (!cf) { goto L_4c19f4; }
  /* 4c19f0 mov edx, ecx */ edx = ecx;
  /* 4c19f2 jmp 0x4c19f9 */ goto L_4c19f9;
L_4c19f4:
  /* 4c19f4 jbe 0x4c1a23 */ if ((cf|zf)) { goto L_4c1a23; }
  /* 4c19f6 lea edi, [ecx + 1] */ edi = (uint32_t)(ecx + 0x1u);
L_4c19f9:
  /* 4c19f9 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c19fb jl 0x4c19e0 */ if ((sf!=of)) { BARRIER; goto L_4c19e0; }
L_4c19fd:
  /* 4c19fd mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 4c1a01 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1a03 je 0x4c1a1c */ if (zf) { goto L_4c1a1c; }
  /* 4c1a05 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1a06 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1a08 jne 0x4c1a1a */ if (!zf) { goto L_4c1a1a; }
  /* 4c1a0a mov eax, dword ptr [ebp + edx*4] */ eax = LD32((uint32_t)(ebp + edx*4));
  /* 4c1a0e mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 4c1a12 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 4c1a14 cmp esi, dword ptr [eax + 0x10] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1a17 jbe 0x4c1a1a */ if ((cf|zf)) { goto L_4c1a1a; }
  /* 4c1a19 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_4c1a1a:
  /* 4c1a1a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_4c1a1c:
  /* 4c1a1c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_4c1a1e:
  /* 4c1a1e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1a1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1a20 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1a21 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1a22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c19c0u); RC_RETCHK(ebp, 0x4c19c0u); RC_RETCHK(esi, 0x4c19c0u); RC_RETCHK(edi, 0x4c19c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1a23:
  /* 4c1a23 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 4c1a27 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1a29 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1a2b je 0x4c1a1e */ if (zf) { BARRIER; goto L_4c1a1e; }
  /* 4c1a2d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1a2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1a2f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1a30 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c1a32 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1a33 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c19c0u); RC_RETCHK(ebp, 0x4c19c0u); RC_RETCHK(esi, 0x4c19c0u); RC_RETCHK(edi, 0x4c19c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5694);
  /* 4c1a40 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1a42 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c1a40u); RC_RETCHK(edx, 0x4c1a40u); RC_RETCHK(ebx, 0x4c1a40u); RC_RETCHK(ebp, 0x4c1a40u); RC_RETCHK(esi, 0x4c1a40u); RC_RETCHK(edi, 0x4c1a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5695);
  /* 4c1a50 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1a52 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4c1a50u); RC_RETCHK(edx, 0x4c1a50u); RC_RETCHK(ebx, 0x4c1a50u); RC_RETCHK(ebp, 0x4c1a50u); RC_RETCHK(esi, 0x4c1a50u); RC_RETCHK(edi, 0x4c1a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5696);
  /* 4c1a60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c1a60u); RC_RETCHK(ecx, 0x4c1a60u); RC_RETCHK(edx, 0x4c1a60u); RC_RETCHK(ebx, 0x4c1a60u); RC_RETCHK(ebp, 0x4c1a60u); RC_RETCHK(esi, 0x4c1a60u); RC_RETCHK(edi, 0x4c1a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5697);
  /* 4c1a70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4c1a70u); RC_RETCHK(ecx, 0x4c1a70u); RC_RETCHK(edx, 0x4c1a70u); RC_RETCHK(ebx, 0x4c1a70u); RC_RETCHK(ebp, 0x4c1a70u); RC_RETCHK(esi, 0x4c1a70u); RC_RETCHK(edi, 0x4c1a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5698);
  /* 4c1a80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1a81 mov esi, ecx */ esi = ecx;
  /* 4c1a83 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4c1a86 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1a88 js 0x4c1abb */ if (sf) { goto L_4c1abb; }
  /* 4c1a8a mov eax, dword ptr [esi + 0x48] */ eax = LD32((uint32_t)(esi + 0x48u));
  /* 4c1a8d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1a8f je 0x4c1abb */ if (zf) { goto L_4c1abb; }
  /* 4c1a91 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1a93 call dword ptr [eax + 0x190] */ { uint32_t t = LD32((uint32_t)(eax + 0x190u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1a99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1a99 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1a9b mov ecx, esi */ ecx = esi;
  /* 4c1a9d je 0x4c1aae */ if (zf) { goto L_4c1aae; }
  /* 4c1a9f call 0x4c0760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x4c1aa4u); f_4c0760(c); RC_CHECKRET(0x4c1aa4u, 0x4c0760u, 0x4c1aa4u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1aa4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4c1aa6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1aa7 call 0x52afc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8655)) { c->esp -= 4; ST32(c->esp, 0x4c1aacu); f_52afc0(c); RC_CHECKRET(0x4c1aacu, 0x52afc0u, 0x4c1aacu); } else rc_native(c, 0x52afc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 4c1aac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1aad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4c1a80u); RC_RETCHK(esi, 0x4c1a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1aae:
  /* 4c1aae call 0x4c0760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x4c1ab3u); f_4c0760(c); RC_CHECKRET(0x4c1ab3u, 0x4c0760u, 0x4c1ab3u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1ab3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4c1ab5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1ab6 call 0x52b160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8656)) { c->esp -= 4; ST32(c->esp, 0x4c1abbu); f_52b160(c); RC_CHECKRET(0x4c1abbu, 0x52b160u, 0x4c1abbu); } else rc_native(c, 0x52b160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
L_4c1abb:
  /* 4c1abb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1abc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x4c1a80u); RC_RETCHK(esi, 0x4c1a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5699);
  /* 4c1ac0 mov eax, dword ptr [ecx + 0x114] */ eax = LD32((uint32_t)(ecx + 0x114u));
  /* 4c1ac6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1ac0u); RC_RETCHK(edx, 0x4c1ac0u); RC_RETCHK(ebx, 0x4c1ac0u); RC_RETCHK(ebp, 0x4c1ac0u); RC_RETCHK(esi, 0x4c1ac0u); RC_RETCHK(edi, 0x4c1ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c1ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5700);
  /* 4c1ad0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1ad1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1ad2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1ad3 mov esi, ecx */ esi = ecx;
  /* 4c1ad5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1ad7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1ad8 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1adeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1ade test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1ae0 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1ae4 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1ae8 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c1aec je 0x4c1b06 */ if (zf) { goto L_4c1b06; }
  /* 4c1aee mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1af0 mov ecx, esi */ ecx = esi;
  /* 4c1af2 call dword ptr [edx + 0x140] */ { uint32_t t = LD32((uint32_t)(edx + 0x140u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1af8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1af8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1afa push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1afb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1afc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1afd mov ecx, eax */ ecx = eax;
  /* 4c1aff call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b02u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b02 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1b04 jne 0x4c1b52 */ if (!zf) { goto L_4c1b52; }
L_4c1b06:
  /* 4c1b06 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1b08 mov ecx, esi */ ecx = esi;
  /* 4c1b0a call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b10 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1b12 je 0x4c1b2c */ if (zf) { goto L_4c1b2c; }
  /* 4c1b14 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1b16 mov ecx, esi */ ecx = esi;
  /* 4c1b18 call dword ptr [edx + 0x298] */ { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b1eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b1e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1b20 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1b21 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1b22 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1b23 mov ecx, eax */ ecx = eax;
  /* 4c1b25 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b28u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b28 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1b2a jne 0x4c1b52 */ if (!zf) { goto L_4c1b52; }
L_4c1b2c:
  /* 4c1b2c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1b2e mov ecx, esi */ ecx = esi;
  /* 4c1b30 call dword ptr [eax + 0x29c] */ { uint32_t t = LD32((uint32_t)(eax + 0x29cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b36u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b36 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1b38 je 0x4c1b5b */ if (zf) { goto L_4c1b5b; }
  /* 4c1b3a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1b3c mov ecx, esi */ ecx = esi;
  /* 4c1b3e call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b44u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b44 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1b46 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1b47 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1b48 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1b49 mov ecx, eax */ ecx = eax;
  /* 4c1b4b call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b4eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b4e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1b50 je 0x4c1b5b */ if (zf) { goto L_4c1b5b; }
L_4c1b52:
  /* 4c1b52 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1b53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1b54 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1b55 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1b57 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1b58 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1ad0u); RC_RETCHK(ebp, 0x4c1ad0u); RC_RETCHK(esi, 0x4c1ad0u); RC_RETCHK(edi, 0x4c1ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1b5b:
  /* 4c1b5b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1b5c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1b5d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1b5e mov ecx, esi */ ecx = esi;
  /* 4c1b60 call 0x4c1250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5660)) { c->esp -= 4; ST32(c->esp, 0x4c1b65u); f_4c1250(c); RC_CHECKRET(0x4c1b65u, 0x4c1250u, 0x4c1b65u); } else rc_native(c, 0x4c1250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1b65 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1b66 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1b67 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1b68 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1b69 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1ad0u); RC_RETCHK(ebp, 0x4c1ad0u); RC_RETCHK(esi, 0x4c1ad0u); RC_RETCHK(edi, 0x4c1ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5701);
  /* 4c1b70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1b71 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1b72 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1b73 mov esi, ecx */ esi = ecx;
  /* 4c1b75 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1b77 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1b78 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b7eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b7e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1b80 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1b84 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1b88 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c1b8c je 0x4c1ba6 */ if (zf) { goto L_4c1ba6; }
  /* 4c1b8e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1b90 mov ecx, esi */ ecx = esi;
  /* 4c1b92 call dword ptr [edx + 0x140] */ { uint32_t t = LD32((uint32_t)(edx + 0x140u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1b98u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1b98 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1b9a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1b9b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1b9c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1b9d mov ecx, eax */ ecx = eax;
  /* 4c1b9f call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1ba2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1ba2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1ba4 jne 0x4c1bf2 */ if (!zf) { goto L_4c1bf2; }
L_4c1ba6:
  /* 4c1ba6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1ba8 mov ecx, esi */ ecx = esi;
  /* 4c1baa call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1bb0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1bb2 je 0x4c1bcc */ if (zf) { goto L_4c1bcc; }
  /* 4c1bb4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1bb6 mov ecx, esi */ ecx = esi;
  /* 4c1bb8 call dword ptr [edx + 0x298] */ { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1bbeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1bbe mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1bc0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1bc1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1bc2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1bc3 mov ecx, eax */ ecx = eax;
  /* 4c1bc5 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1bc8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1bc8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1bca jne 0x4c1bf2 */ if (!zf) { goto L_4c1bf2; }
L_4c1bcc:
  /* 4c1bcc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1bce mov ecx, esi */ ecx = esi;
  /* 4c1bd0 call dword ptr [eax + 0x29c] */ { uint32_t t = LD32((uint32_t)(eax + 0x29cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1bd6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1bd6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1bd8 je 0x4c1bfb */ if (zf) { goto L_4c1bfb; }
  /* 4c1bda mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1bdc mov ecx, esi */ ecx = esi;
  /* 4c1bde call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1be4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1be4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1be6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1be7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1be8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1be9 mov ecx, eax */ ecx = eax;
  /* 4c1beb call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1beeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1bee test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1bf0 je 0x4c1bfb */ if (zf) { goto L_4c1bfb; }
L_4c1bf2:
  /* 4c1bf2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1bf3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1bf4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1bf5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1bf7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1bf8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1b70u); RC_RETCHK(ebp, 0x4c1b70u); RC_RETCHK(esi, 0x4c1b70u); RC_RETCHK(edi, 0x4c1b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1bfb:
  /* 4c1bfb push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1bfc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1bfd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1bfe mov ecx, esi */ ecx = esi;
  /* 4c1c00 call 0x4c12f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5661)) { c->esp -= 4; ST32(c->esp, 0x4c1c05u); f_4c12f0(c); RC_CHECKRET(0x4c1c05u, 0x4c12f0u, 0x4c1c05u); } else rc_native(c, 0x4c12f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1c05 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1c06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1c07 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1c08 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1c09 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1b70u); RC_RETCHK(ebp, 0x4c1b70u); RC_RETCHK(esi, 0x4c1b70u); RC_RETCHK(edi, 0x4c1b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5702);
  /* 4c1c10 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1c11 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1c12 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1c13 mov esi, ecx */ esi = ecx;
  /* 4c1c15 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1c17 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1c18 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c1eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c1e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1c20 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1c24 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1c28 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c1c2c je 0x4c1c46 */ if (zf) { goto L_4c1c46; }
  /* 4c1c2e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1c30 mov ecx, esi */ ecx = esi;
  /* 4c1c32 call dword ptr [edx + 0x140] */ { uint32_t t = LD32((uint32_t)(edx + 0x140u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c38u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c38 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1c3a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1c3b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1c3c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1c3d mov ecx, eax */ ecx = eax;
  /* 4c1c3f call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c42u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c42 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1c44 jne 0x4c1c92 */ if (!zf) { goto L_4c1c92; }
L_4c1c46:
  /* 4c1c46 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1c48 mov ecx, esi */ ecx = esi;
  /* 4c1c4a call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c50 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1c52 je 0x4c1c6c */ if (zf) { goto L_4c1c6c; }
  /* 4c1c54 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1c56 mov ecx, esi */ ecx = esi;
  /* 4c1c58 call dword ptr [edx + 0x298] */ { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c5eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c5e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1c60 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1c61 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1c62 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1c63 mov ecx, eax */ ecx = eax;
  /* 4c1c65 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c68u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c68 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1c6a jne 0x4c1c92 */ if (!zf) { goto L_4c1c92; }
L_4c1c6c:
  /* 4c1c6c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1c6e mov ecx, esi */ ecx = esi;
  /* 4c1c70 call dword ptr [eax + 0x29c] */ { uint32_t t = LD32((uint32_t)(eax + 0x29cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c76u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c76 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1c78 je 0x4c1c9b */ if (zf) { goto L_4c1c9b; }
  /* 4c1c7a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1c7c mov ecx, esi */ ecx = esi;
  /* 4c1c7e call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c84u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c84 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1c86 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1c87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1c88 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1c89 mov ecx, eax */ ecx = eax;
  /* 4c1c8b call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1c8eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1c8e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1c90 je 0x4c1c9b */ if (zf) { goto L_4c1c9b; }
L_4c1c92:
  /* 4c1c92 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1c93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1c94 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1c95 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1c97 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1c98 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1c10u); RC_RETCHK(ebp, 0x4c1c10u); RC_RETCHK(esi, 0x4c1c10u); RC_RETCHK(edi, 0x4c1c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1c9b:
  /* 4c1c9b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1c9c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1c9d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1c9e mov ecx, esi */ ecx = esi;
  /* 4c1ca0 call 0x4c1390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5662)) { c->esp -= 4; ST32(c->esp, 0x4c1ca5u); f_4c1390(c); RC_CHECKRET(0x4c1ca5u, 0x4c1390u, 0x4c1ca5u); } else rc_native(c, 0x4c1390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1ca5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1ca6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1ca7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1ca8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1ca9 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1c10u); RC_RETCHK(ebp, 0x4c1c10u); RC_RETCHK(esi, 0x4c1c10u); RC_RETCHK(edi, 0x4c1c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5703);
  /* 4c1cb0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1cb1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1cb2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1cb3 mov esi, ecx */ esi = ecx;
  /* 4c1cb5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1cb7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1cb8 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1cbeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1cbe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1cc0 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1cc4 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1cc8 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c1ccc je 0x4c1ce6 */ if (zf) { goto L_4c1ce6; }
  /* 4c1cce mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1cd0 mov ecx, esi */ ecx = esi;
  /* 4c1cd2 call dword ptr [edx + 0x140] */ { uint32_t t = LD32((uint32_t)(edx + 0x140u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1cd8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1cd8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1cda push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1cdb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1cdc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1cdd mov ecx, eax */ ecx = eax;
  /* 4c1cdf call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1ce2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1ce2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1ce4 jne 0x4c1d32 */ if (!zf) { goto L_4c1d32; }
L_4c1ce6:
  /* 4c1ce6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1ce8 mov ecx, esi */ ecx = esi;
  /* 4c1cea call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1cf0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1cf2 je 0x4c1d0c */ if (zf) { goto L_4c1d0c; }
  /* 4c1cf4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1cf6 mov ecx, esi */ ecx = esi;
  /* 4c1cf8 call dword ptr [edx + 0x298] */ { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1cfeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1cfe mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1d00 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1d01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1d02 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1d03 mov ecx, eax */ ecx = eax;
  /* 4c1d05 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d08u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d08 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1d0a jne 0x4c1d32 */ if (!zf) { goto L_4c1d32; }
L_4c1d0c:
  /* 4c1d0c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1d0e mov ecx, esi */ ecx = esi;
  /* 4c1d10 call dword ptr [eax + 0x29c] */ { uint32_t t = LD32((uint32_t)(eax + 0x29cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d16u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d16 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1d18 je 0x4c1d3b */ if (zf) { goto L_4c1d3b; }
  /* 4c1d1a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1d1c mov ecx, esi */ ecx = esi;
  /* 4c1d1e call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d24u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d24 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1d26 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1d27 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1d28 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1d29 mov ecx, eax */ ecx = eax;
  /* 4c1d2b call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d2eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d2e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1d30 je 0x4c1d3b */ if (zf) { goto L_4c1d3b; }
L_4c1d32:
  /* 4c1d32 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1d33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1d34 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1d35 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1d37 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1d38 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1cb0u); RC_RETCHK(ebp, 0x4c1cb0u); RC_RETCHK(esi, 0x4c1cb0u); RC_RETCHK(edi, 0x4c1cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1d3b:
  /* 4c1d3b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1d3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1d3d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1d3e mov ecx, esi */ ecx = esi;
  /* 4c1d40 call 0x4c1430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5663)) { c->esp -= 4; ST32(c->esp, 0x4c1d45u); f_4c1430(c); RC_CHECKRET(0x4c1d45u, 0x4c1430u, 0x4c1d45u); } else rc_native(c, 0x4c1430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1d45 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1d46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1d47 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1d48 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1d49 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1cb0u); RC_RETCHK(ebp, 0x4c1cb0u); RC_RETCHK(esi, 0x4c1cb0u); RC_RETCHK(edi, 0x4c1cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5704);
  /* 4c1d50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1d51 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1d52 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1d53 mov esi, ecx */ esi = ecx;
  /* 4c1d55 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1d57 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1d58 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d5eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d5e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1d60 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1d64 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1d68 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c1d6c je 0x4c1d86 */ if (zf) { goto L_4c1d86; }
  /* 4c1d6e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1d70 mov ecx, esi */ ecx = esi;
  /* 4c1d72 call dword ptr [edx + 0x140] */ { uint32_t t = LD32((uint32_t)(edx + 0x140u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d78u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d78 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1d7a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1d7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1d7c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1d7d mov ecx, eax */ ecx = eax;
  /* 4c1d7f call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d82u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d82 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1d84 jne 0x4c1dd2 */ if (!zf) { goto L_4c1dd2; }
L_4c1d86:
  /* 4c1d86 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1d88 mov ecx, esi */ ecx = esi;
  /* 4c1d8a call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d90 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1d92 je 0x4c1dac */ if (zf) { goto L_4c1dac; }
  /* 4c1d94 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1d96 mov ecx, esi */ ecx = esi;
  /* 4c1d98 call dword ptr [edx + 0x298] */ { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1d9eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1d9e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1da0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1da1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1da2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1da3 mov ecx, eax */ ecx = eax;
  /* 4c1da5 call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1da8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1da8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1daa jne 0x4c1dd2 */ if (!zf) { goto L_4c1dd2; }
L_4c1dac:
  /* 4c1dac mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1dae mov ecx, esi */ ecx = esi;
  /* 4c1db0 call dword ptr [eax + 0x29c] */ { uint32_t t = LD32((uint32_t)(eax + 0x29cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1db6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1db6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1db8 je 0x4c1ddb */ if (zf) { goto L_4c1ddb; }
  /* 4c1dba mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1dbc mov ecx, esi */ ecx = esi;
  /* 4c1dbe call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1dc4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1dc4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1dc6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1dc7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1dc8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1dc9 mov ecx, eax */ ecx = eax;
  /* 4c1dcb call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1dceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1dce test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1dd0 je 0x4c1ddb */ if (zf) { goto L_4c1ddb; }
L_4c1dd2:
  /* 4c1dd2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1dd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1dd4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1dd5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1dd7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1dd8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1d50u); RC_RETCHK(ebp, 0x4c1d50u); RC_RETCHK(esi, 0x4c1d50u); RC_RETCHK(edi, 0x4c1d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1ddb:
  /* 4c1ddb push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1ddc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1ddd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1dde mov ecx, esi */ ecx = esi;
  /* 4c1de0 call 0x4c14d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5664)) { c->esp -= 4; ST32(c->esp, 0x4c1de5u); f_4c14d0(c); RC_CHECKRET(0x4c1de5u, 0x4c14d0u, 0x4c1de5u); } else rc_native(c, 0x4c14d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1de5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1de6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1de7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1de8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1de9 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1d50u); RC_RETCHK(ebp, 0x4c1d50u); RC_RETCHK(esi, 0x4c1d50u); RC_RETCHK(edi, 0x4c1d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5705);
  /* 4c1df0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1df1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1df2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1df3 mov esi, ecx */ esi = ecx;
  /* 4c1df5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1df7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1df8 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1dfeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1dfe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1e00 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4c1e04 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 4c1e08 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 4c1e0c je 0x4c1e26 */ if (zf) { goto L_4c1e26; }
  /* 4c1e0e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1e10 mov ecx, esi */ ecx = esi;
  /* 4c1e12 call dword ptr [edx + 0x140] */ { uint32_t t = LD32((uint32_t)(edx + 0x140u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e18u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e18 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1e1a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1e1b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1e1c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1e1d mov ecx, eax */ ecx = eax;
  /* 4c1e1f call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e22u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e22 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1e24 jne 0x4c1e72 */ if (!zf) { goto L_4c1e72; }
L_4c1e26:
  /* 4c1e26 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1e28 mov ecx, esi */ ecx = esi;
  /* 4c1e2a call dword ptr [eax + 0x294] */ { uint32_t t = LD32((uint32_t)(eax + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e30 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1e32 je 0x4c1e4c */ if (zf) { goto L_4c1e4c; }
  /* 4c1e34 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1e36 mov ecx, esi */ ecx = esi;
  /* 4c1e38 call dword ptr [edx + 0x298] */ { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e3eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e3e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1e40 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1e41 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1e42 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1e43 mov ecx, eax */ ecx = eax;
  /* 4c1e45 call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e48u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e48 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1e4a jne 0x4c1e72 */ if (!zf) { goto L_4c1e72; }
L_4c1e4c:
  /* 4c1e4c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1e4e mov ecx, esi */ ecx = esi;
  /* 4c1e50 call dword ptr [eax + 0x29c] */ { uint32_t t = LD32((uint32_t)(eax + 0x29cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e56u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e56 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1e58 je 0x4c1e7b */ if (zf) { goto L_4c1e7b; }
  /* 4c1e5a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4c1e5c mov ecx, esi */ ecx = esi;
  /* 4c1e5e call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e64u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e64 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4c1e66 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1e67 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1e68 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1e69 mov ecx, eax */ ecx = eax;
  /* 4c1e6b call dword ptr [edx + 0x18] */ { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1e6eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c1e6e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1e70 je 0x4c1e7b */ if (zf) { goto L_4c1e7b; }
L_4c1e72:
  /* 4c1e72 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1e73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1e74 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1e75 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1e77 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1e78 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1df0u); RC_RETCHK(ebp, 0x4c1df0u); RC_RETCHK(esi, 0x4c1df0u); RC_RETCHK(edi, 0x4c1df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c1e7b:
  /* 4c1e7b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1e7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1e7d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1e7e mov ecx, esi */ ecx = esi;
  /* 4c1e80 call 0x4c1570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5665)) { c->esp -= 4; ST32(c->esp, 0x4c1e85u); f_4c1570(c); RC_CHECKRET(0x4c1e85u, 0x4c1570u, 0x4c1e85u); } else rc_native(c, 0x4c1570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c1e85 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c1e86 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1e87 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c1e88 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1e89 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c1df0u); RC_RETCHK(ebp, 0x4c1df0u); RC_RETCHK(esi, 0x4c1df0u); RC_RETCHK(edi, 0x4c1df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5706);
  /* 4c1e90 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c1e92 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1e90u); RC_RETCHK(edx, 0x4c1e90u); RC_RETCHK(ebx, 0x4c1e90u); RC_RETCHK(ebp, 0x4c1e90u); RC_RETCHK(esi, 0x4c1e90u); RC_RETCHK(edi, 0x4c1e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4c1ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5707);
  /* 4c1ea0 mov eax, dword ptr [ecx + 0x114] */ eax = LD32((uint32_t)(ecx + 0x114u));
  /* 4c1ea6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1ea8 je 0x4c1eae */ if (zf) { goto L_4c1eae; }
  /* 4c1eaa mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4c1ead ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1ea0u); RC_RETCHK(edx, 0x4c1ea0u); RC_RETCHK(ebx, 0x4c1ea0u); RC_RETCHK(ebp, 0x4c1ea0u); RC_RETCHK(esi, 0x4c1ea0u); RC_RETCHK(edi, 0x4c1ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4c1eae:
  /* 4c1eae xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1eb0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c1ea0u); RC_RETCHK(edx, 0x4c1ea0u); RC_RETCHK(ebx, 0x4c1ea0u); RC_RETCHK(ebp, 0x4c1ea0u); RC_RETCHK(esi, 0x4c1ea0u); RC_RETCHK(edi, 0x4c1ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c1ec0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5708);
  /* 4c1ec0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c1ec3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1ec4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1ec5 mov esi, ecx */ esi = ecx;
  /* 4c1ec7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4c1ec9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 4c1ecd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c1ece mov ecx, esi */ ecx = esi;
  /* 4c1ed0 call dword ptr [eax + 0x1d4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1d4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c1ed6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x4c1ed0u); }
  /* 4c1ed6 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 4c1ed8 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 4c1edc fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 4c1ede fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4c1ee1 fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 4c1ee4 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 4c1ee7 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 4c1eea fld st(0) */ s3 = (s2);
  /* 4c1eec fmul st(1) */ s3 = s3 * s2;
  /* 4c1eee fld st(3) */ s4 = (s0);
  /* 4c1ef0 fmul st(4) */ s4 = s4 * s0;
  /* 4c1ef2 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c1ef4 fld st(2) */ s4 = (s1);
  /* 4c1ef6 fmul st(3) */ s4 = s4 * s1;
  /* 4c1ef8 faddp st(1) */ s3 = s3 + s4; ;
  /* 4c1efa fcomp dword ptr [0x870f1c] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 4c1f00 fstp st(0) */ s2 = s2; ;
  /* 4c1f02 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 4c1f04 fstp st(0) */ s1 = s1; ;
  /* 4c1f06 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1f09 fstp st(0) */ s0 = s0; ;
  /* 4c1f0b jne 0x4c1f11 */ if (!zf) { goto L_4c1f11; }
  /* 4c1f0d mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c1f0f jmp 0x4c1f13 */ goto L_4c1f13;
L_4c1f11:
  /* 4c1f11 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_4c1f13:
  /* 4c1f13 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c1f14 mov ecx, esi */ ecx = esi;
  /* 4c1f16 call 0x4b8e10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5175)) { c->esp -= 4; ST32(c->esp, 0x4c1f1bu); f_4b8e10(c); RC_CHECKRET(0x4c1f1bu, 0x4b8e10u, 0x4c1f1bu); } else rc_native(c, 0x4b8e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x4c1f16u); }
  /* 4c1f1b test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1f1d je 0x4c1f26 */ if (zf) { goto L_4c1f26; }
  /* 4c1f1f or dword ptr [esi + 0x110], 1 */ { uint32_t A = (uint32_t)(esi + 0x110u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_4c1f26:
  /* 4c1f26 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c1f27 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c1f28 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c1f2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4c1ec0u); RC_RETCHK(esi, 0x4c1ec0u); RC_RETCHK(edi, 0x4c1ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c1f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5709);
  /* 4c1f30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4c1f34 mov ecx, dword ptr [eax*4 + 0x95a66c] */ ecx = LD32((uint32_t)(eax*4 + 0x95a66cu));
  /* 4c1f3b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c1f3f mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c1f41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1f30u); RC_RETCHK(ebp, 0x4c1f30u); RC_RETCHK(esi, 0x4c1f30u); RC_RETCHK(edi, 0x4c1f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c1f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5710);
  /* 4c1f50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4c1f54 mov ecx, dword ptr [eax*4 + 0x95a5f0] */ ecx = LD32((uint32_t)(eax*4 + 0x95a5f0u));
  /* 4c1f5b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4c1f5f mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 4c1f61 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1f50u); RC_RETCHK(ebp, 0x4c1f50u); RC_RETCHK(esi, 0x4c1f50u); RC_RETCHK(edi, 0x4c1f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c1f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5711);
  /* 4c1f70 movzx edx, word ptr [ecx + 0xc] */ edx = (LD16((uint32_t)(ecx + 0xcu)) & 0xffffffffu);
  /* 4c1f74 movzx eax, word ptr [ecx + 0xe] */ eax = (LD16((uint32_t)(ecx + 0xeu)) & 0xffffffffu);
  /* 4c1f78 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1f7a mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4c1f7d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4c1f80 not edx */ { uint32_t a = edx, r; r = ~a & 0xffffffffu; edx = r; }
  /* 4c1f82 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1f84 lea eax, [eax + ecx - 0x45245a2] */ eax = (uint32_t)(eax + ecx + 0xfbadba5eu);
  /* 4c1f8b and eax, 0xfffffff */ { uint32_t a = eax, b = 0xfffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1f90 or eax, 0x70000000 */ { uint32_t a = eax, b = 0x70000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c1f95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1f70u); RC_RETCHK(ebp, 0x4c1f70u); RC_RETCHK(esi, 0x4c1f70u); RC_RETCHK(edi, 0x4c1f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_4c1fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5712);
  /* 4c1fa0 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 4c1fa4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c1fa6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c1fa7 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 4c1fab push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c1fac mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 4c1fb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1fb1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c1fb2 mov byte ptr [ebx], 0 */ ST8((uint32_t)(ebx), 0x0u);
  /* 4c1fb5 je 0x4c1fc0 */ if (zf) { goto L_4c1fc0; }
  /* 4c1fb7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 4c1fbb mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 4c1fbe jmp 0x4c2014 */ goto L_4c2014;
L_4c1fc0:
  /* 4c1fc0 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 4c1fc3 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 4c1fc6 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c1fc9 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c1fcc je 0x4c2001 */ if (zf) { goto L_4c2001; }
  /* 4c1fce mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 4c1fd1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4c1fd3 sub esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c1fd6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c1fd7 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 4c1fd9 call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x4c1fdeu); f_5357b0(c); RC_CHECKRET(0x4c1fdeu, 0x5357b0u, 0x4c1fdeu); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4c1fde mov ecx, esi */ ecx = esi;
  /* 4c1fe0 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 4c1fe4 mov edx, ecx */ edx = ecx;
  /* 4c1fe6 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c1fe9 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c1fec mov edi, eax */ edi = eax;
  /* 4c1fee rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4c1ff0 mov ecx, edx */ ecx = edx;
  /* 4c1ff2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c1ff5 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c1ff8 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 4c1ffa mov ecx, eax */ ecx = eax;
  /* 4c1ffc mov byte ptr [ebx], 1 */ ST8((uint32_t)(ebx), 0x1u);
  /* 4c1fff jmp 0x4c2017 */ goto L_4c2017;
L_4c2001:
  /* 4c2001 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 4c2005 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4c2008 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c200b or edx, 0x80000000 */ { uint32_t a = edx, b = 0x80000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c2011 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
L_4c2014:
  /* 4c2014 mov byte ptr [ebx], 0 */ ST8((uint32_t)(ebx), 0x0u);
L_4c2017:
  /* 4c2017 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 4c201a mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 4c201d shr eax, 0x1e */ { uint32_t a = eax, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c2020 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2022 mov esi, ecx */ esi = ecx;
  /* 4c2024 je 0x4c2041 */ if (zf) { goto L_4c2041; }
  /* 4c2026 movzx edx, word ptr [edx + 0xc] */ edx = (LD16((uint32_t)(edx + 0xcu)) & 0xffffffffu);
  /* 4c202a mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 4c202e shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4c2031 mov edi, dword ptr [edx + eax] */ edi = LD32((uint32_t)(edx + eax));
  /* 4c2034 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 4c2038 mov edx, dword ptr [edx + eax] */ edx = LD32((uint32_t)(edx + eax));
  /* 4c203b add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c203d mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 4c203f jmp 0x4c2045 */ goto L_4c2045;
L_4c2041:
  /* 4c2041 add ecx, dword ptr [esp + 0x24] */ { uint32_t a = ecx, b = LD32((uint32_t)(esp + 0x24u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_4c2045:
  /* 4c2045 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 4c2049 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4c204b mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 4c204e mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4c2051 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c2053 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c2054 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4c2057 mov eax, esi */ eax = esi;
  /* 4c2059 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c205a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c205b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c205c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c1fa0u); RC_RETCHK(ebp, 0x4c1fa0u); RC_RETCHK(esi, 0x4c1fa0u); RC_RETCHK(edi, 0x4c1fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5713);
  /* 4c2060 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c2064 and dword ptr [eax - 0xc], 0x7fffffff */ { uint32_t A = (uint32_t)(eax + 0xfffffff4u); uint32_t a = LD32(A), b = 0x7fffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 4c206b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c2060u); RC_RETCHK(edx, 0x4c2060u); RC_RETCHK(ebx, 0x4c2060u); RC_RETCHK(ebp, 0x4c2060u); RC_RETCHK(esi, 0x4c2060u); RC_RETCHK(edi, 0x4c2060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c2070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5714);
  /* 4c2070 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4c2074 mov eax, dword ptr [ecx - 0xc] */ eax = LD32((uint32_t)(ecx + 0xfffffff4u));
  /* 4c2077 mov dx, word ptr [ecx - 4] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0xfffffffcu))) & 0xffffu) << 0);
  /* 4c207b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c207c movzx esi, word ptr [ecx - 2] */ esi = (LD16((uint32_t)(ecx + 0xfffffffeu)) & 0xffffffffu);
  /* 4c2080 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c2081 add esi, dword ptr [ecx - 8] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0xfffffff8u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c2084 mov edi, eax */ edi = eax;
  /* 4c2086 not edi */ { uint32_t a = edi, r; r = ~a & 0xffffffffu; edi = r; }
  /* 4c2088 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c208a movzx edi, dx */ edi = ((edx & 0xffffu) & 0xffffffffu);
  /* 4c208d lea esi, [esi + edi - 0x45245a2] */ esi = (uint32_t)(esi + edi + 0xfbadba5eu);
  /* 4c2094 mov edi, dword ptr [ecx - 0x10] */ edi = LD32((uint32_t)(ecx + 0xfffffff0u));
  /* 4c2097 and esi, 0xfffffff */ { uint32_t a = esi, b = 0xfffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c209d or esi, 0x70000000 */ { uint32_t a = esi, b = 0x70000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4c20a3 cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c20a5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c20a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c20a7 jne 0x4c20c2 */ if (!zf) { goto L_4c20c2; }
  /* 4c20a9 shr eax, 0x1e */ { uint32_t a = eax, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4c20ac and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c20ae je 0x4c20b7 */ if (zf) { goto L_4c20b7; }
  /* 4c20b0 cmp dx, 0xffff */ { uint32_t a = (edx & 0xffffu), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c20b5 je 0x4c20c2 */ if (zf) { goto L_4c20c2; }
L_4c20b7:
  /* 4c20b7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c20b9 jne 0x4c20c5 */ if (!zf) { goto L_4c20c5; }
  /* 4c20bb cmp dx, 0xffff */ { uint32_t a = (edx & 0xffffu), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 4c20c0 je 0x4c20c5 */ if (zf) { goto L_4c20c5; }
L_4c20c2:
  /* 4c20c2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c20c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2070u); RC_RETCHK(ebp, 0x4c2070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_4c20c5:
  /* 4c20c5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c20c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2070u); RC_RETCHK(ebp, 0x4c2070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4c20d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5715);
  /* 4c20d0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c20d2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4c20d0u); RC_RETCHK(edx, 0x4c20d0u); RC_RETCHK(ebx, 0x4c20d0u); RC_RETCHK(ebp, 0x4c20d0u); RC_RETCHK(esi, 0x4c20d0u); RC_RETCHK(edi, 0x4c20d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4c20e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5716);
  /* 4c20e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c20e1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4c20e5 push 0x3a */ { uint32_t v = 0x3au; esp -= 4; ST32(esp, v); }
  /* 4c20e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c20e8 call dword ptr [0x86f330] */ { uint32_t t = LD32((uint32_t)(0x86f330u)); SYNC_OUT; rc_call(c, t, 0x4c20eeu); SYNC_IN; }
  /* 4c20ee add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c20f1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c20f3 je 0x4c20f8 */ if (zf) { goto L_4c20f8; }
  /* 4c20f5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c20f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c20f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c20e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c20f8:
  /* 4c20f8 mov eax, esi */ eax = esi;
  /* 4c20fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c20fb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c20e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5717);
  /* 4c2100 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c2104 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4c2106 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4c210a mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 4c210c mov eax, dword ptr [ecx + 0x22c] */ eax = LD32((uint32_t)(ecx + 0x22cu));
  /* 4c2112 sub eax, dword ptr [edx + 0x22c] */ { uint32_t a = eax, b = LD32((uint32_t)(edx + 0x22cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c2118 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c211a jle 0x4c2122 */ if ((zf|(sf!=of))) { goto L_4c2122; }
  /* 4c211c mov eax, 1 */ eax = 0x1u;
  /* 4c2121 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2100u); RC_RETCHK(ebp, 0x4c2100u); RC_RETCHK(esi, 0x4c2100u); RC_RETCHK(edi, 0x4c2100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4c2122:
  /* 4c2122 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c2124 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2126 setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 4c2129 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c212a mov eax, ecx */ eax = ecx;
  /* 4c212c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4c2100u); RC_RETCHK(ebp, 0x4c2100u); RC_RETCHK(esi, 0x4c2100u); RC_RETCHK(edi, 0x4c2100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4c2130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5718);
  /* 4c2130 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4c2134 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4c2137 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c213a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c213b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c213c ja 0x4c24f4 */ if (!(cf|zf)) { goto L_4c24f4; }
  /* 4c2142 jmp dword ptr [eax*4 + 0x4c24fc] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x4c24fcu)); switch (t) { case 0x4c2149u: goto L_4c2149; case 0x4c2220u: goto L_4c2220; case 0x4c22f7u: goto L_4c22f7; case 0x4c23ddu: goto L_4c23dd; default: break; } SYNC_OUT; rc_jmp(c, t, 0x4c2142u); return; }
L_4c2149:
  /* 4c2149 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 4c214d mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 4c2153 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2154 push 0x883164 */ { uint32_t v = 0x883164u; esp -= 4; ST32(esp, v); }
  /* 4c2159 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c215bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c215b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c215e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2160 je 0x4c24a3 */ if (zf) { goto L_4c24a3; }
  /* 4c2166 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2167 push 0x883154 */ { uint32_t v = 0x883154u; esp -= 4; ST32(esp, v); }
  /* 4c216c call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c216eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c216e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2171 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2173 je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c2179 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c217a push 0x883144 */ { uint32_t v = 0x883144u; esp -= 4; ST32(esp, v); }
  /* 4c217f call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2181u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2181 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2184 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2186 je 0x4c2414 */ if (zf) { goto L_4c2414; }
  /* 4c218c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c218d push 0x883134 */ { uint32_t v = 0x883134u; esp -= 4; ST32(esp, v); }
  /* 4c2192 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2194u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2194 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2197 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2199 je 0x4c2432 */ if (zf) { goto L_4c2432; }
  /* 4c219f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c21a0 push 0x883128 */ { uint32_t v = 0x883128u; esp -= 4; ST32(esp, v); }
  /* 4c21a5 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c21a7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c21a7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c21aa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c21ac je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c21b2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c21b3 push 0x88311c */ { uint32_t v = 0x88311cu; esp -= 4; ST32(esp, v); }
  /* 4c21b8 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c21bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c21ba add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c21bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c21bf je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c21c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c21c6 push 0x883110 */ { uint32_t v = 0x883110u; esp -= 4; ST32(esp, v); }
  /* 4c21cb call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c21cdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c21cd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c21d0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c21d2 je 0x4c24a3 */ if (zf) { goto L_4c24a3; }
  /* 4c21d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c21d9 push 0x883104 */ { uint32_t v = 0x883104u; esp -= 4; ST32(esp, v); }
  /* 4c21de call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c21e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c21e0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c21e3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c21e5 je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c21eb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c21ec push 0x8830f8 */ { uint32_t v = 0x8830f8u; esp -= 4; ST32(esp, v); }
  /* 4c21f1 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c21f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c21f3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c21f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c21f8 je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c21fe push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c21ff push 0x8830f0 */ { uint32_t v = 0x8830f0u; esp -= 4; ST32(esp, v); }
  /* 4c2204 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2206u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2206 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2209 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c220b jne 0x4c23bb */ if (!zf) { goto L_4c23bb; }
  /* 4c2211 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c2215 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c2216 mov dword ptr [ecx], 4 */ ST32((uint32_t)(ecx), 0x4u);
  /* 4c221c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c221e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c221f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c2220:
  /* 4c2220 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 4c2224 mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 4c222a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c222b push 0x883164 */ { uint32_t v = 0x883164u; esp -= 4; ST32(esp, v); }
  /* 4c2230 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2232u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2232 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2235 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2237 je 0x4c2432 */ if (zf) { goto L_4c2432; }
  /* 4c223d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c223e push 0x883154 */ { uint32_t v = 0x883154u; esp -= 4; ST32(esp, v); }
  /* 4c2243 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2245u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2245 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2248 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c224a je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c2250 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2251 push 0x883144 */ { uint32_t v = 0x883144u; esp -= 4; ST32(esp, v); }
  /* 4c2256 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2258u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2258 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c225b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c225d je 0x4c2414 */ if (zf) { goto L_4c2414; }
  /* 4c2263 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2264 push 0x883134 */ { uint32_t v = 0x883134u; esp -= 4; ST32(esp, v); }
  /* 4c2269 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c226bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c226b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c226e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2270 je 0x4c2432 */ if (zf) { goto L_4c2432; }
  /* 4c2276 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2277 push 0x883128 */ { uint32_t v = 0x883128u; esp -= 4; ST32(esp, v); }
  /* 4c227c call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c227eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c227e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2281 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2283 je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c2289 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c228a push 0x88311c */ { uint32_t v = 0x88311cu; esp -= 4; ST32(esp, v); }
  /* 4c228f call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2291u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2291 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2294 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2296 je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c229c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c229d push 0x883110 */ { uint32_t v = 0x883110u; esp -= 4; ST32(esp, v); }
  /* 4c22a2 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c22a4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c22a4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c22a7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c22a9 je 0x4c24a3 */ if (zf) { goto L_4c24a3; }
  /* 4c22af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c22b0 push 0x883104 */ { uint32_t v = 0x883104u; esp -= 4; ST32(esp, v); }
  /* 4c22b5 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c22b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c22b7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c22ba test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c22bc je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c22c2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c22c3 push 0x8830f8 */ { uint32_t v = 0x8830f8u; esp -= 4; ST32(esp, v); }
  /* 4c22c8 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c22cau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c22ca add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c22cd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c22cf je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c22d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c22d6 push 0x8830f0 */ { uint32_t v = 0x8830f0u; esp -= 4; ST32(esp, v); }
  /* 4c22db call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c22ddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c22dd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c22e0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c22e2 jne 0x4c23bb */ if (!zf) { goto L_4c23bb; }
  /* 4c22e8 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c22ec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c22ed mov dword ptr [ecx], 4 */ ST32((uint32_t)(ecx), 0x4u);
  /* 4c22f3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c22f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c22f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c22f7:
  /* 4c22f7 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 4c22fb mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 4c2301 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2302 push 0x883164 */ { uint32_t v = 0x883164u; esp -= 4; ST32(esp, v); }
  /* 4c2307 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2309u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2309 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c230c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c230e je 0x4c2432 */ if (zf) { goto L_4c2432; }
  /* 4c2314 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2315 push 0x883154 */ { uint32_t v = 0x883154u; esp -= 4; ST32(esp, v); }
  /* 4c231a call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c231cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c231c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c231f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2321 je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c2327 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2328 push 0x883144 */ { uint32_t v = 0x883144u; esp -= 4; ST32(esp, v); }
  /* 4c232d call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c232fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c232f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2332 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2334 je 0x4c2414 */ if (zf) { goto L_4c2414; }
  /* 4c233a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c233b push 0x883134 */ { uint32_t v = 0x883134u; esp -= 4; ST32(esp, v); }
  /* 4c2340 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2342u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2342 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2345 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2347 je 0x4c2432 */ if (zf) { goto L_4c2432; }
  /* 4c234d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c234e push 0x883128 */ { uint32_t v = 0x883128u; esp -= 4; ST32(esp, v); }
  /* 4c2353 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2355u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2355 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2358 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c235a je 0x4c24c1 */ if (zf) { goto L_4c24c1; }
  /* 4c2360 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2361 push 0x88311c */ { uint32_t v = 0x88311cu; esp -= 4; ST32(esp, v); }
  /* 4c2366 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2368u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2368 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c236b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c236d je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c2373 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2374 push 0x883110 */ { uint32_t v = 0x883110u; esp -= 4; ST32(esp, v); }
  /* 4c2379 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c237bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c237b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c237e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2380 je 0x4c24a3 */ if (zf) { goto L_4c24a3; }
  /* 4c2386 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2387 push 0x883104 */ { uint32_t v = 0x883104u; esp -= 4; ST32(esp, v); }
  /* 4c238c call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c238eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c238e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2391 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2393 je 0x4c23ce */ if (zf) { goto L_4c23ce; }
  /* 4c2395 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2396 push 0x8830f8 */ { uint32_t v = 0x8830f8u; esp -= 4; ST32(esp, v); }
  /* 4c239b call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c239du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c239d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c23a0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c23a2 je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c23a8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c23a9 push 0x8830f0 */ { uint32_t v = 0x8830f0u; esp -= 4; ST32(esp, v); }
  /* 4c23ae call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c23b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c23b0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c23b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c23b5 je 0x4c24a3 */ if (zf) { goto L_4c24a3; }
L_4c23bb:
  /* 4c23bb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c23bc push 0x8830e0 */ { uint32_t v = 0x8830e0u; esp -= 4; ST32(esp, v); }
  /* 4c23c1 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c23c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c23c3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c23c6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c23c8 jne 0x4c24d0 */ if (!zf) { goto L_4c24d0; }
L_4c23ce:
  /* 4c23ce mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4c23d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c23d3 mov dword ptr [edx], 4 */ ST32((uint32_t)(edx), 0x4u);
  /* 4c23d9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c23db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c23dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c23dd:
  /* 4c23dd mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 4c23e1 mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 4c23e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c23e8 push 0x883164 */ { uint32_t v = 0x883164u; esp -= 4; ST32(esp, v); }
  /* 4c23ed call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c23efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c23ef add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c23f2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c23f4 je 0x4c2432 */ if (zf) { goto L_4c2432; }
  /* 4c23f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c23f7 push 0x883154 */ { uint32_t v = 0x883154u; esp -= 4; ST32(esp, v); }
  /* 4c23fc call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c23feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c23fe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2401 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2403 je 0x4c23ce */ if (zf) { BARRIER; goto L_4c23ce; }
  /* 4c2405 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2406 push 0x883144 */ { uint32_t v = 0x883144u; esp -= 4; ST32(esp, v); }
  /* 4c240b call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c240du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c240d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2410 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2412 jne 0x4c2423 */ if (!zf) { goto L_4c2423; }
L_4c2414:
  /* 4c2414 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c2418 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c2419 mov dword ptr [eax], 8 */ ST32((uint32_t)(eax), 0x8u);
  /* 4c241f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c2421 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c2422 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c2423:
  /* 4c2423 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2424 push 0x883134 */ { uint32_t v = 0x883134u; esp -= 4; ST32(esp, v); }
  /* 4c2429 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c242bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c242b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c242e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2430 jne 0x4c2441 */ if (!zf) { goto L_4c2441; }
L_4c2432:
  /* 4c2432 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c2436 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c2437 mov dword ptr [ecx], 8 */ ST32((uint32_t)(ecx), 0x8u);
  /* 4c243d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c243f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c2440 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c2441:
  /* 4c2441 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2442 push 0x883128 */ { uint32_t v = 0x883128u; esp -= 4; ST32(esp, v); }
  /* 4c2447 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2449u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2449 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c244c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c244e je 0x4c24c1 */ if (zf) { goto L_4c24c1; }
  /* 4c2450 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2451 push 0x88311c */ { uint32_t v = 0x88311cu; esp -= 4; ST32(esp, v); }
  /* 4c2456 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c2458u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c2458 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c245b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c245d je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c2463 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2464 push 0x883110 */ { uint32_t v = 0x883110u; esp -= 4; ST32(esp, v); }
  /* 4c2469 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c246bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c246b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c246e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2470 je 0x4c24a3 */ if (zf) { goto L_4c24a3; }
  /* 4c2472 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2473 push 0x883104 */ { uint32_t v = 0x883104u; esp -= 4; ST32(esp, v); }
  /* 4c2478 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c247au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c247a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c247d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c247f je 0x4c23ce */ if (zf) { BARRIER; goto L_4c23ce; }
  /* 4c2485 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2486 push 0x8830f8 */ { uint32_t v = 0x8830f8u; esp -= 4; ST32(esp, v); }
  /* 4c248b call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c248du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c248d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2490 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2492 je 0x4c24e5 */ if (zf) { goto L_4c24e5; }
  /* 4c2494 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2495 push 0x8830f0 */ { uint32_t v = 0x8830f0u; esp -= 4; ST32(esp, v); }
  /* 4c249a call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c249cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c249c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c249f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c24a1 jne 0x4c24b2 */ if (!zf) { goto L_4c24b2; }
L_4c24a3:
  /* 4c24a3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4c24a7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c24a8 mov dword ptr [ecx], 4 */ ST32((uint32_t)(ecx), 0x4u);
  /* 4c24ae mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c24b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c24b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c24b2:
  /* 4c24b2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c24b3 push 0x8830e0 */ { uint32_t v = 0x8830e0u; esp -= 4; ST32(esp, v); }
  /* 4c24b8 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4c24bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4c24ba add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c24bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c24bf jne 0x4c24d0 */ if (!zf) { goto L_4c24d0; }
L_4c24c1:
  /* 4c24c1 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4c24c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c24c6 mov dword ptr [edx], 0x10 */ ST32((uint32_t)(edx), 0x10u);
  /* 4c24cc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c24ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c24cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c24d0:
  /* 4c24d0 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 4c24d2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c24d3 push 0x8830cc */ { uint32_t v = 0x8830ccu; esp -= 4; ST32(esp, v); }
  /* 4c24d8 call dword ptr [0x86f334] */ { uint32_t t = LD32((uint32_t)(0x86f334u)); SYNC_OUT; rc_call(c, t, 0x4c24deu); SYNC_IN; }
  /* 4c24de add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c24e1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c24e3 jne 0x4c24f4 */ if (!zf) { goto L_4c24f4; }
L_4c24e5:
  /* 4c24e5 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4c24e9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c24ea mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 4c24f0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4c24f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c24f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c24f4:
  /* 4c24f4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c24f5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4c24f7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c24f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4c2130u); RC_RETCHK(edi, 0x4c2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4c2510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(5719);
  /* 4c2510 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4c2511 mov ebp, esp */ ebp = esp;
  /* 4c2513 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c2516 sub esp, 0x904 */ { uint32_t a = esp, b = 0x904u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c251c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4c251d mov edx, ecx */ edx = ecx;
  /* 4c251f mov al, byte ptr [edx + 0x100] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x100u))) & 0xffu) << 0);
  /* 4c2525 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c2527 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4c2528 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4c2529 jne 0x4c25c3 */ if (!zf) { goto L_4c25c3; }
  /* 4c252f mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 4c2532 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4c2534 jle 0x4c254f */ if ((zf|(sf!=of))) { goto L_4c254f; }
  /* 4c2536 mov ecx, esi */ ecx = esi;
  /* 4c2538 mov ebx, ecx */ ebx = ecx;
  /* 4c253a shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4c253d mov eax, 0x20202020 */ eax = 0x20202020u;
  /* 4c2542 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 4c2546 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 4c2548 mov ecx, ebx */ ecx = ebx;
  /* 4c254a and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4c254d rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
L_4c254f:
  /* 4c254f mov eax, dword ptr [edx + 0x238] */ eax = LD32((uint32_t)(edx + 0x238u));
  /* 4c2555 mov ecx, dword ptr [edx + 0x22c] */ ecx = LD32((uint32_t)(edx + 0x22cu));
  /* 4c255b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c255c mov eax, dword ptr [edx + 0x230] */ eax = LD32((uint32_t)(edx + 0x230u));
  /* 4c2562 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c2563 mov ecx, dword ptr [edx + 0x234] */ ecx = LD32((uint32_t)(edx + 0x234u));
  /* 4c2569 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c256a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c256b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c256c add edx, 0x80 */ { uint32_t a = edx, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4c2572 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c2573 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 4c2577 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c2578 lea eax, [esp + 0x12c] */ eax = (uint32_t)(esp + 0x12cu);
  /* 4c257f push 0x883170 */ { uint32_t v = 0x883170u; esp -= 4; ST32(esp, v); }
  /* 4c2584 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c2585 mov byte ptr [esp + esi + 0x34], 0 */ ST8((uint32_t)(esp + esi + 0x34u), 0x0u);
  /* 4c258a call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x4c2590u); SYNC_IN; }
  /* 4c2590 lea eax, [esp + 0x134] */ eax = (uint32_t)(esp + 0x134u);
  /* 4c2597 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4c259a lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 4c259d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_4c25a0:
  /* 4c25a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 4c25a2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c25a3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4c25a5 jne 0x4c25a0 */ if (!zf) { BARRIER; goto L_4c25a0; }
  /* 4c25a7 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4c25a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c25aa lea ecx, [esp + 0x114] */ ecx = (uint32_t)(esp + 0x114u);
  /* 4c25b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c25b2 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 4c25b5 call 0x598c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10903)) { c->esp -= 4; ST32(c->esp, 0x4c25bau); f_598c30(c); RC_CHECKRET(0x4c25bau, 0x598c30u, 0x4c25bau); } else rc_native(c, 0x598c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4c25ba pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c25bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c25bc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c25bd mov esp, ebp */ esp = ebp;
  /* 4c25bf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c25c0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c2510u); RC_RETCHK(ebp, 0x4c2510u); RC_RETCHK(esi, 0x4c2510u); RC_RETCHK(edi, 0x4c2510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4c25c3:
  /* 4c25c3 mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 4c25c6 mov ecx, dword ptr [edx + 0x238] */ ecx = LD32((uint32_t)(edx + 0x238u));
  /* 4c25cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c25cd mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 4c25d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c25d1 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 4c25d4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4c25d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4c25d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4c25d7 lea ecx, [edx + 0x104] */ ecx = (uint32_t)(edx + 0x104u);
  /* 4c25dd call 0x4d2f60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(6281)) { c->esp -= 4; ST32(c->esp, 0x4c25e2u); f_4d2f60(c); RC_CHECKRET(0x4c25e2u, 0x4d2f60u, 0x4c25e2u); } else rc_native(c, 0x4d2f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4c25e2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4c25e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4c25e4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4c25e5 mov esp, ebp */ esp = ebp;
  /* 4c25e7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4c25e8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4c2510u); RC_RETCHK(ebp, 0x4c2510u); RC_RETCHK(esi, 0x4c2510u); RC_RETCHK(edi, 0x4c2510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

