#include "recomp.h"
#include "leaves.h"

void f_6e91a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19800);
  goto L_6e91a0;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e91a0:
  /* 6e91a0 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6e91b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19801);
  /* 6e91b0 mov eax, 0x81 */ eax = 0x81u;
  /* 6e91b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e91b0u); RC_RETCHK(edx, 0x6e91b0u); RC_RETCHK(ebx, 0x6e91b0u); RC_RETCHK(ebp, 0x6e91b0u); RC_RETCHK(esi, 0x6e91b0u); RC_RETCHK(edi, 0x6e91b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e91c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19802);
  /* 6e91c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e91c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e91c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e91c6 mov esi, ecx */ esi = ecx;
  /* 6e91c8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6e91cdu); f_699200(c); RC_CHECKRET(0x6e91cdu, 0x699200u, 0x6e91cdu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e91cd mov dword ptr [esi], 0x87a4e8 */ ST32((uint32_t)(esi), 0x87a4e8u);
  /* 6e91d3 mov eax, esi */ eax = esi;
  /* 6e91d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e91d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e91c0u); RC_RETCHK(ebx, 0x6e91c0u); RC_RETCHK(ebp, 0x6e91c0u); RC_RETCHK(esi, 0x6e91c0u); RC_RETCHK(edi, 0x6e91c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e91e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19803);
  goto L_6e91e0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e91e0:
  /* 6e91e0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6e91f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19804);
  goto L_6e91f0;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e91f0:
  /* 6e91f0 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6e9200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19805);
  /* 6e9200 mov eax, 0x8b */ eax = 0x8bu;
  /* 6e9205 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e9200u); RC_RETCHK(edx, 0x6e9200u); RC_RETCHK(ebx, 0x6e9200u); RC_RETCHK(ebp, 0x6e9200u); RC_RETCHK(esi, 0x6e9200u); RC_RETCHK(edi, 0x6e9200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e9210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19806);
  /* 6e9210 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e9214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9215 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9216 mov esi, ecx */ esi = ecx;
  /* 6e9218 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6e921du); f_699200(c); RC_CHECKRET(0x6e921du, 0x699200u, 0x6e921du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e921d mov dword ptr [esi], 0x87a540 */ ST32((uint32_t)(esi), 0x87a540u);
  /* 6e9223 mov eax, esi */ eax = esi;
  /* 6e9225 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9226 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e9210u); RC_RETCHK(ebx, 0x6e9210u); RC_RETCHK(ebp, 0x6e9210u); RC_RETCHK(esi, 0x6e9210u); RC_RETCHK(edi, 0x6e9210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e9230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19807);
  goto L_6e9230;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e9230:
  /* 6e9230 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6e9240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19808);
  goto L_6e9240;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e9240:
  /* 6e9240 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6e9250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19809);
  /* 6e9250 mov eax, 0x8d */ eax = 0x8du;
  /* 6e9255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e9250u); RC_RETCHK(edx, 0x6e9250u); RC_RETCHK(ebx, 0x6e9250u); RC_RETCHK(ebp, 0x6e9250u); RC_RETCHK(esi, 0x6e9250u); RC_RETCHK(edi, 0x6e9250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e9260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19810);
  /* 6e9260 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6e9260u); RC_RETCHK(ecx, 0x6e9260u); RC_RETCHK(edx, 0x6e9260u); RC_RETCHK(ebx, 0x6e9260u); RC_RETCHK(ebp, 0x6e9260u); RC_RETCHK(esi, 0x6e9260u); RC_RETCHK(edi, 0x6e9260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e92e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19811);
  /* 6e92e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e92e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e92e2 mov esi, ecx */ esi = ecx;
  /* 6e92e4 mov dword ptr [esi + 0x5c], 1 */ ST32((uint32_t)(esi + 0x5cu), 0x1u);
  /* 6e92eb call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e92f1u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e92ebu); }
  /* 6e92f1 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6e92f5 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 6e92f9 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6e92ff fcomp dword ptr [0x8a7340] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a7340u))); ;
  /* 6e9305 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e9307 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e930a jp 0x6e9313 */ if (pf) { goto L_6e9313; }
  /* 6e930c mov dword ptr [esi + 0x5c], 2 */ ST32((uint32_t)(esi + 0x5cu), 0x2u);
L_6e9313:
  /* 6e9313 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e9315 mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 6e9318 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 6e931b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e931c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e931d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e92e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19812);
  /* 6e9320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9321 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9322 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6e9326 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9327 mov esi, ecx */ esi = ecx;
  /* 6e9329 call 0x467440 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6e932eu); f_467440(c); RC_CHECKRET(0x6e932eu, 0x467440u, 0x6e932eu); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e932e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9330 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9331 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9337 mov eax, esp */ eax = esp;
  /* 6e9339 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e933b mov ecx, edi */ ecx = edi;
  /* 6e933d mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e9341 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9346u); f_6a3390(c); RC_CHECKRET(0x6e9346u, 0x6a3390u, 0x6e9346u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e9346 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e9347 mov dword ptr [esi + 0x328], eax */ ST32((uint32_t)(esi + 0x328u), eax);
  /* 6e934d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e934e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9320u); RC_RETCHK(edi, 0x6e9320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19813);
  /* 6e9360 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e9364 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6e9368 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e9369 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e936a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e936b mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6e936f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9370 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e9374 mov esi, ecx */ esi = ecx;
  /* 6e9376 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6e937a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e937b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e937c mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6e9380 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9381 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9382 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9383 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6e9387 mov eax, esp */ eax = esp;
  /* 6e9389 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e938b mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 6e938f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9390 mov eax, esp */ eax = esp;
  /* 6e9392 mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6e9396 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9397 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6e939b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e939d mov eax, esp */ eax = esp;
  /* 6e939f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e93a1 mov ecx, esi */ ecx = esi;
  /* 6e93a3 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 6e93a7 call 0x4677f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3270)) { c->esp -= 4; ST32(c->esp, 0x6e93acu); f_4677f0(c); RC_CHECKRET(0x6e93acu, 0x4677f0u, 0x6e93acu); } else rc_native(c, 0x4677f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e93ac mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6e93af mov bl, al */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 6e93b1 mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 6e93b4 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e93b7 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e93b9 je 0x6e93cc */ if (zf) { goto L_6e93cc; }
  /* 6e93bb mov ecx, dword ptr [esi + 0x328] */ ecx = LD32((uint32_t)(esi + 0x328u));
  /* 6e93c1 mov al, byte ptr [ecx + 0x61] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x61u))) & 0xffu) << 0);
  /* 6e93c4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e93c6 jne 0x6e93cc */ if (!zf) { goto L_6e93cc; }
  /* 6e93c8 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e93ca jmp 0x6e93d0 */ goto L_6e93d0;
L_6e93cc:
  /* 6e93cc test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e93ce je 0x6e93ea */ if (zf) { goto L_6e93ea; }
  goto L_6e93d0;
L_6e93d0:
  /* 6e93d0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e93d2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e93d3 mov ecx, esi */ ecx = esi;
  /* 6e93d5 call dword ptr [edx + 0x104] */ { uint32_t t = LD32((uint32_t)(edx + 0x104u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e93dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e93db mov ecx, esi */ ecx = esi;
  /* 6e93dd call 0x454ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2989)) { c->esp -= 4; ST32(c->esp, 0x6e93e2u); f_454ea0(c); RC_CHECKRET(0x6e93e2u, 0x454ea0u, 0x6e93e2u); } else rc_native(c, 0x454ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e93e2 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 6e93e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e93e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e93e6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e93e7 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x6e9360u); RC_RETCHK(esi, 0x6e9360u); RC_RETCHK(edi, 0x6e9360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e93ea:
  /* 6e93ea mov eax, dword ptr [esi + 0x328] */ eax = LD32((uint32_t)(esi + 0x328u));
  /* 6e93f0 mov cl, byte ptr [eax + 0x61] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x61u))) & 0xffu) << 0);
  /* 6e93f3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e93f5 je 0x6e9412 */ if (zf) { goto L_6e9412; }
  /* 6e93f7 mov ecx, esi */ ecx = esi;
  /* 6e93f9 call 0x454e50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2988)) { c->esp -= 4; ST32(c->esp, 0x6e93feu); f_454e50(c); RC_CHECKRET(0x6e93feu, 0x454e50u, 0x6e93feu); } else rc_native(c, 0x454e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e93fe mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e9400 mov ecx, esi */ ecx = esi;
  /* 6e9402 call dword ptr [edx + 0x100] */ { uint32_t t = LD32((uint32_t)(edx + 0x100u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e9408u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e9408 mov eax, dword ptr [esi + 0x328] */ eax = LD32((uint32_t)(esi + 0x328u));
  /* 6e940e mov byte ptr [eax + 0x60], 1 */ ST8((uint32_t)(eax + 0x60u), 0x1u);
L_6e9412:
  /* 6e9412 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e9413 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9414 mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 6e9416 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e9417 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x6e9360u); RC_RETCHK(esi, 0x6e9360u); RC_RETCHK(edi, 0x6e9360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9420(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19814);
  /* 6e9420 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e9424 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e9428 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9429 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e942a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e942e mov esi, ecx */ esi = ecx;
  /* 6e9430 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e9434 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9435 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e9439 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e943a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e943b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e943c mov ecx, esi */ ecx = esi;
  /* 6e943e call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e9443u); f_6ce1d0(c); RC_CHECKRET(0x6e9443u, 0x6ce1d0u, 0x6e9443u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e943eu); }
  /* 6e9443 mov ecx, esi */ ecx = esi;
  /* 6e9445 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e944au); fi_6bd4c0(c); RC_CHECKRET(0x6e944au, 0x6bd4c0u, 0x6e944au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9445u); }
  /* 6e944a mov ecx, eax */ ecx = eax;
  /* 6e944c call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e9451u); f_6a3590(c); RC_CHECKRET(0x6e9451u, 0x6a3590u, 0x6e9451u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e944cu); }
  /* 6e9451 mov edx, dword ptr [0x938934] */ edx = LD32((uint32_t)(0x938934u));
  /* 6e9457 mov eax, dword ptr [0x938930] */ eax = LD32((uint32_t)(0x938930u));
  /* 6e945c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6e9460 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e9464 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e946au); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e9464u); }
  /* 6e946a mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e946e fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 6e9472 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6e9478 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e947c fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e9480 fmulp st(1) */ s0 = s0 * s1; ;
  /* 6e9482 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e9486 fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 6e9489 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e948a ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e9420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19815);
  /* 6e9490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9491 mov esi, ecx */ esi = ecx;
  /* 6e9493 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9498u); fi_6bd4c0(c); RC_CHECKRET(0x6e9498u, 0x6bd4c0u, 0x6e9498u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9498 mov ecx, eax */ ecx = eax;
  /* 6e949a call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e949fu); f_6a3590(c); RC_CHECKRET(0x6e949fu, 0x6a3590u, 0x6e949fu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e949f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e94a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e94a4 mov ecx, esi */ ecx = esi;
  /* 6e94a6 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e94abu); fi_6bd5a0(c); RC_CHECKRET(0x6e94abu, 0x6bd5a0u, 0x6e94abu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e94ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e94ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e94b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19816);
  /* 6e94b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e94b2 push 0x8411a7 */ { uint32_t v = 0x8411a7u; esp -= 4; ST32(esp, v); }
  /* 6e94b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e94bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e94be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e94c5 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e94c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e94c9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e94ca mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 6e94ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e94cf lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6e94d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e94d4 mov esi, ecx */ esi = ecx;
  /* 6e94d6 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e94dbu); f_6bd600(c); RC_CHECKRET(0x6e94dbu, 0x6bd600u, 0x6e94dbu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e94d6u); }
  /* 6e94db push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e94dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e94de mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e94e4 mov eax, esp */ eax = esp;
  /* 6e94e6 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6e94ea mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e94ec mov ecx, esi */ ecx = esi;
  /* 6e94ee mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 6e94f6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e94fbu); fi_6bd4c0(c); RC_CHECKRET(0x6e94fbu, 0x6bd4c0u, 0x6e94fbu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e94f6u); }
  /* 6e94fb mov ecx, eax */ ecx = eax;
  /* 6e94fd call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9502u); f_6a3390(c); RC_CHECKRET(0x6e9502u, 0x6a3390u, 0x6e9502u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e94fdu); }
  /* 6e9502 fld dword ptr [eax + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x2cu)));
  /* 6e9505 fcomp dword ptr [0x87f14c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87f14cu))); ;
  /* 6e950b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e950d mov ecx, esi */ ecx = esi;
  /* 6e950f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e9511 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9514 jp 0x6e951e */ if (pf) { goto L_6e951e; }
  /* 6e9516 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6e9518 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6e951c jmp 0x6e9524 */ goto L_6e9524;
L_6e951e:
  /* 6e951e push 0x3f */ { uint32_t v = 0x3fu; esp -= 4; ST32(esp, v); }
  /* 6e9520 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
L_6e9524:
  /* 6e9524 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9525 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9526 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e9529u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e9526u); }
  /* 6e9529 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e952b mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e952f mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6e9533 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 6e9536 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 6e953a mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 6e953d mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 6e9541 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6e9544 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e9546 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 6e9549 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 6e954c mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 6e954f mov eax, ecx */ eax = ecx;
  /* 6e9551 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6e9555 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e9556 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e955d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e955e add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9561 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e94b0u); RC_RETCHK(edi, 0x6e94b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19817);
  /* 6e9570 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e9574 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e9578 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9579 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e957a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e957e mov esi, ecx */ esi = ecx;
  /* 6e9580 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e9584 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9585 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e9589 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e958a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e958b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e958c mov ecx, esi */ ecx = esi;
  /* 6e958e call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e9593u); f_6ce1d0(c); RC_CHECKRET(0x6e9593u, 0x6ce1d0u, 0x6e9593u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e958eu); }
  /* 6e9593 mov ecx, esi */ ecx = esi;
  /* 6e9595 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e959au); fi_6bd4c0(c); RC_CHECKRET(0x6e959au, 0x6bd4c0u, 0x6e959au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9595u); }
  /* 6e959a mov ecx, eax */ ecx = eax;
  /* 6e959c call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e95a1u); f_6a3590(c); RC_CHECKRET(0x6e95a1u, 0x6a3590u, 0x6e95a1u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e959cu); }
  /* 6e95a1 mov edx, dword ptr [0x93893c] */ edx = LD32((uint32_t)(0x93893cu));
  /* 6e95a7 mov eax, dword ptr [0x938938] */ eax = LD32((uint32_t)(0x938938u));
  /* 6e95ac mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6e95b0 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e95b4 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e95bau); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e95b4u); }
  /* 6e95ba mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e95be fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 6e95c2 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6e95c8 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e95cc fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e95d0 fmulp st(1) */ s0 = s0 * s1; ;
  /* 6e95d2 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e95d6 fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 6e95d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e95da ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e9570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e95e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19818);
  /* 6e95e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e95e1 mov esi, ecx */ esi = ecx;
  /* 6e95e3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e95e8u); fi_6bd4c0(c); RC_CHECKRET(0x6e95e8u, 0x6bd4c0u, 0x6e95e8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e95e8 mov ecx, eax */ ecx = eax;
  /* 6e95ea call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e95efu); f_6a3590(c); RC_CHECKRET(0x6e95efu, 0x6a3590u, 0x6e95efu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e95ef mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e95f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e95f4 mov ecx, esi */ ecx = esi;
  /* 6e95f6 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e95fbu); fi_6bd5a0(c); RC_CHECKRET(0x6e95fbu, 0x6bd5a0u, 0x6e95fbu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e95fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e95fc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e95e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9600(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19819);
  /* 6e9600 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9603 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9604 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9605 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 6e9609 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e960a lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6e960e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e960f mov esi, ecx */ esi = ecx;
  /* 6e9611 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e9616u); f_6bd600(c); RC_CHECKRET(0x6e9616u, 0x6bd600u, 0x6e9616u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e9611u); }
  /* 6e9616 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e9619 fcomp dword ptr [esi + 0x30] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x30u))); ;
  /* 6e961c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e961e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9621 jne 0x6e964d */ if (!zf) { goto L_6e964d; }
  /* 6e9623 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e9625 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 6e9627 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9628 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6e962c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e962d mov ecx, esi */ ecx = esi;
  /* 6e962f call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e9632u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e962fu); }
  /* 6e9632 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e9634 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6e9638 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e963b mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6e963f mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6e9642 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6e9646 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6e9649 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
L_6e964d:
  /* 6e964d mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 6e9651 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6e9655 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9656 mov ecx, esi */ ecx = esi;
  /* 6e9658 call 0x401980 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6e965du); fi_401980(c); RC_CHECKRET(0x6e965du, 0x401980u, 0x6e965du); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e9658u); }
  /* 6e965d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e965e mov eax, esi */ eax = esi;
  /* 6e9660 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9661 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9664 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e9600u); RC_RETCHK(ebp, 0x6e9600u); RC_RETCHK(esi, 0x6e9600u); RC_RETCHK(edi, 0x6e9600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6e9670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19820);
  /* 6e9670 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e9674 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9675 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9676 mov esi, ecx */ esi = ecx;
  /* 6e9678 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e967du); fi_6bd4a0(c); RC_CHECKRET(0x6e967du, 0x6bd4a0u, 0x6e967du); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e967d mov ecx, esi */ ecx = esi;
  /* 6e967f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9684u); fi_6bd4c0(c); RC_CHECKRET(0x6e9684u, 0x6bd4c0u, 0x6e9684u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9684 mov ecx, eax */ ecx = eax;
  /* 6e9686 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e968bu); f_6a3590(c); RC_CHECKRET(0x6e968bu, 0x6a3590u, 0x6e968bu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e968b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e968c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19821);
  /* 6e9690 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9691 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e9697 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9698 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e969c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e969f mov eax, esp */ eax = esp;
  /* 6e96a1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e96a3 mov ecx, esi */ ecx = esi;
  /* 6e96a5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e96a9 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e96b0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e96b5u); f_6d6e20(c); RC_CHECKRET(0x6e96b5u, 0x6d6e20u, 0x6e96b5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e96b5 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e96bb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e96be mov eax, esp */ eax = esp;
  /* 6e96c0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e96c2 mov ecx, esi */ ecx = esi;
  /* 6e96c4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e96c8 mov dword ptr [eax + 4], 0x83 */ ST32((uint32_t)(eax + 0x4u), 0x83u);
  /* 6e96cf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e96d4u); f_6d6e20(c); RC_CHECKRET(0x6e96d4u, 0x6d6e20u, 0x6e96d4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e96d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e96d5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e96d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e9690u); RC_RETCHK(ebp, 0x6e9690u); RC_RETCHK(esi, 0x6e9690u); RC_RETCHK(edi, 0x6e9690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e96e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19822);
  /* 6e96e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e96e2 push 0x8411c1 */ { uint32_t v = 0x8411c1u; esp -= 4; ST32(esp, v); }
  /* 6e96e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e96ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e96ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e96f5 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e96f8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e96f9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e96fa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e96fb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e96fc xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e96fe push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e96ff push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e9700 mov edi, ecx */ edi = ecx;
  /* 6e9702 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e9703 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e9707 mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 6e970b call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e9710u); f_547a00(c); RC_CHECKRET(0x6e9710u, 0x547a00u, 0x6e9710u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e970bu); }
  /* 6e9710 mov ecx, dword ptr [esp + 0x68] */ ecx = LD32((uint32_t)(esp + 0x68u));
  /* 6e9714 mov ecx, dword ptr [ecx + 0x8c] */ ecx = LD32((uint32_t)(ecx + 0x8cu));
  /* 6e971a cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e971c mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e9720 mov esi, 0x4b */ esi = 0x4bu;
  /* 6e9725 mov dword ptr [esp + 0x1c], 3 */ ST32((uint32_t)(esp + 0x1cu), 0x3u);
  /* 6e972d mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e9731 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 6e9735 mov dword ptr [esp + 0x28], ebx */ ST32((uint32_t)(esp + 0x28u), ebx);
  /* 6e9739 jne 0x6e9760 */ if (!zf) { goto L_6e9760; }
  /* 6e973b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e973c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e973d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e973e lea ecx, [esp + 0x74] */ ecx = (uint32_t)(esp + 0x74u);
  /* 6e9742 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e9747u); f_547a00(c); RC_CHECKRET(0x6e9747u, 0x547a00u, 0x6e9747u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9742u); }
  /* 6e9747 mov eax, dword ptr [esp + 0x64] */ eax = LD32((uint32_t)(esp + 0x64u));
  /* 6e974b mov edx, dword ptr [esp + 0x68] */ edx = LD32((uint32_t)(esp + 0x68u));
  /* 6e974f mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 6e9755 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6e9758 mov dword ptr [eax + 0xc], ebx */ ST32((uint32_t)(eax + 0xcu), ebx);
  /* 6e975b jmp 0x6e99f0 */ goto L_6e99f0;
L_6e9760:
  /* 6e9760 call 0x449940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6e9765u); fi_449940(c); RC_CHECKRET(0x6e9765u, 0x449940u, 0x6e9765u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9760u); }
  /* 6e9765 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9767 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9768 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e976e cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9771 mov eax, esp */ eax = esp;
  /* 6e9773 sete byte ptr [esp + 0x70] */ ST8((uint32_t)(esp + 0x70u), zf);
  /* 6e9778 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e977c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e977e or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6e9781 mov ecx, edi */ ecx = edi;
  /* 6e9783 mov dword ptr [esp + 0x64], ebp */ ST32((uint32_t)(esp + 0x64u), ebp);
  /* 6e9787 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e978cu); fi_6bd4c0(c); RC_CHECKRET(0x6e978cu, 0x6bd4c0u, 0x6e978cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9787u); }
  /* 6e978c mov ecx, eax */ ecx = eax;
  /* 6e978e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9793u); f_6a3390(c); RC_CHECKRET(0x6e9793u, 0x6a3390u, 0x6e9793u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e978eu); }
  /* 6e9793 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e9799 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e979b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e979c mov esi, eax */ esi = eax;
  /* 6e979e mov eax, esp */ eax = esp;
  /* 6e97a0 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e97a4 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e97a6 mov ecx, edi */ ecx = edi;
  /* 6e97a8 mov dword ptr [esp + 0x64], ebp */ ST32((uint32_t)(esp + 0x64u), ebp);
  /* 6e97ac call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e97b1u); fi_6bd4c0(c); RC_CHECKRET(0x6e97b1u, 0x6bd4c0u, 0x6e97b1u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e97acu); }
  /* 6e97b1 mov ecx, eax */ ecx = eax;
  /* 6e97b3 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e97b8u); f_6a3390(c); RC_CHECKRET(0x6e97b8u, 0x6a3390u, 0x6e97b8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e97b3u); }
  /* 6e97b8 fld dword ptr [esi + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x70u)));
  /* 6e97bb fld st(0) */ s1 = (s0);
  /* 6e97bd mov ebp, eax */ ebp = eax;
  /* 6e97bf mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 6e97c2 fmul st(1) */ s1 = s1 * s0;
  /* 6e97c4 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6e97c8 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e97cc fcompp  */ FCMP(s2, s1); ; ;
  /* 6e97ce fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e97d0 fstp st(0) */ s0 = s0; ;
  /* 6e97d2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e97d5 jp 0x6e97fc */ if (pf) { goto L_6e97fc; }
  /* 6e97d7 mov dword ptr [esp + 0x2c], 0x10 */ ST32((uint32_t)(esp + 0x2cu), 0x10u);
  /* 6e97df mov dword ptr [esp + 0x30], 0x11 */ ST32((uint32_t)(esp + 0x30u), 0x11u);
  /* 6e97e7 mov dword ptr [esp + 0x34], 0x12 */ ST32((uint32_t)(esp + 0x34u), 0x12u);
  /* 6e97ef mov dword ptr [esp + 0x14], 3 */ ST32((uint32_t)(esp + 0x14u), 0x3u);
  /* 6e97f7 jmp 0x6e9994 */ goto L_6e9994;
L_6e97fc:
  /* 6e97fc fld dword ptr [esi + 0x88] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x88u)));
  /* 6e9802 fld st(0) */ s1 = (s0);
  /* 6e9804 fmul st(1) */ s1 = s1 * s0;
  /* 6e9806 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e980a fcompp  */ FCMP(s2, s1); ; ;
  /* 6e980c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e980e fstp st(0) */ s0 = s0; ;
  /* 6e9810 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9813 fld dword ptr [edi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x1cu)));
  /* 6e9816 jne 0x6e985a */ if (!zf) { goto L_6e985a; }
  /* 6e9818 fcomp dword ptr [0x938940] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938940u))); ;
  /* 6e981e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e9820 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9823 jne 0x6e99d4 */ if (!zf) { goto L_6e99d4; }
  /* 6e9829 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 6e982c mov ecx, ebp */ ecx = ebp;
  /* 6e982e call dword ptr [edx + 0x68] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e9831u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e982eu); }
  /* 6e9831 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9833 je 0x6e99d4 */ if (zf) { goto L_6e99d4; }
  /* 6e9839 mov al, byte ptr [esp + 0x68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x68u))) & 0xffu) << 0);
  /* 6e983d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e983f jne 0x6e99d4 */ if (!zf) { goto L_6e99d4; }
  /* 6e9845 mov dword ptr [esp + 0x2c], 6 */ ST32((uint32_t)(esp + 0x2cu), 0x6u);
  /* 6e984d mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 6e9855 jmp 0x6e9994 */ goto L_6e9994;
L_6e985a:
  /* 6e985a fcomp dword ptr [esi + 0x6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x6cu))); ;
  /* 6e985d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e985f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9862 jne 0x6e99d4 */ if (!zf) { goto L_6e99d4; }
  /* 6e9868 fld dword ptr [esi + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x74u)));
  /* 6e986b fld st(0) */ s1 = (s0);
  /* 6e986d fmul st(1) */ s1 = s1 * s0;
  /* 6e986f fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e9873 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e9875 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9877 fstp st(0) */ s0 = s0; ;
  /* 6e9879 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e987c jnp 0x6e98bb */ if (!pf) { goto L_6e98bb; }
  /* 6e987e fld dword ptr [esi + 0x90] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x90u)));
  /* 6e9884 fld st(0) */ s1 = (s0);
  /* 6e9886 fmul st(1) */ s1 = s1 * s0;
  /* 6e9888 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e988c fcompp  */ FCMP(s2, s1); ; ;
  /* 6e988e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9890 fstp st(0) */ s0 = s0; ;
  /* 6e9892 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9895 jp 0x6e98dc */ if (pf) { goto L_6e98dc; }
  /* 6e9897 mov eax, dword ptr [esi + 0x8c] */ eax = LD32((uint32_t)(esi + 0x8cu));
  /* 6e989d push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6e98a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e98a4 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e98a8 call 0x4ad170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4894)) { c->esp -= 4; ST32(c->esp, 0x6e98adu); f_4ad170(c); RC_CHECKRET(0x6e98adu, 0x4ad170u, 0x6e98adu); } else rc_native(c, 0x4ad170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x6e98a8u); s0 = ST(0); FPOP(); }
  /* 6e98ad fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 6e98b1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e98b4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e98b6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e98b9 jp 0x6e98dc */ if (pf) { goto L_6e98dc; }
L_6e98bb:
  /* 6e98bb mov ebx, 3 */ ebx = 0x3u;
  /* 6e98c0 mov dword ptr [esp + 0x2c], 0x10 */ ST32((uint32_t)(esp + 0x2cu), 0x10u);
  /* 6e98c8 mov dword ptr [esp + 0x30], 0x11 */ ST32((uint32_t)(esp + 0x30u), 0x11u);
  /* 6e98d0 mov dword ptr [esp + 0x34], 0x12 */ ST32((uint32_t)(esp + 0x34u), 0x12u);
  /* 6e98d8 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
L_6e98dc:
  /* 6e98dc fld dword ptr [esi + 0x7c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x7cu)));
  /* 6e98df fld st(0) */ s1 = (s0);
  /* 6e98e1 fmul st(1) */ s1 = s1 * s0;
  /* 6e98e3 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e98e7 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e98e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e98eb fstp st(0) */ s0 = s0; ;
  /* 6e98ed test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e98f0 jne 0x6e9945 */ if (!zf) { goto L_6e9945; }
  /* 6e98f2 fld dword ptr [esi + 0x80] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x80u)));
  /* 6e98f8 fld st(0) */ s1 = (s0);
  /* 6e98fa fmul st(1) */ s1 = s1 * s0;
  /* 6e98fc fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e9900 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e9902 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9904 fstp st(0) */ s0 = s0; ;
  /* 6e9906 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9909 jp 0x6e9945 */ if (pf) { goto L_6e9945; }
  /* 6e990b mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6e9911 fld dword ptr [ecx + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x160u)));
  /* 6e9917 fsub dword ptr [esi + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x3cu));
  /* 6e991a fcomp dword ptr [esi + 0x78] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x78u))); ;
  /* 6e991d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e991f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9922 jne 0x6e9945 */ if (!zf) { goto L_6e9945; }
  /* 6e9924 mov al, byte ptr [esp + 0x68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x68u))) & 0xffu) << 0);
  /* 6e9928 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e992a jne 0x6e9945 */ if (!zf) { goto L_6e9945; }
  /* 6e992c mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 6e992f mov ecx, ebp */ ecx = ebp;
  /* 6e9931 call dword ptr [edx + 0x68] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e9934u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e9931u); }
  /* 6e9934 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9936 je 0x6e9945 */ if (zf) { goto L_6e9945; }
  /* 6e9938 mov dword ptr [esp + ebx*4 + 0x2c], 6 */ ST32((uint32_t)(esp + ebx*4 + 0x2cu), 0x6u);
  /* 6e9940 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e9941 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
L_6e9945:
  /* 6e9945 fld dword ptr [esi + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x84u)));
  /* 6e994b fld st(0) */ s1 = (s0);
  /* 6e994d fmul st(1) */ s1 = s1 * s0;
  /* 6e994f fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e9953 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e9955 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9957 fstp st(0) */ s0 = s0; ;
  /* 6e9959 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e995c jne 0x6e9990 */ if (!zf) { goto L_6e9990; }
  /* 6e995e fld dword ptr [esi + 0x88] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x88u)));
  /* 6e9964 fld st(0) */ s1 = (s0);
  /* 6e9966 fmul st(1) */ s1 = s1 * s0;
  /* 6e9968 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e996c fcompp  */ FCMP(s2, s1); ; ;
  /* 6e996e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9970 fstp st(0) */ s0 = s0; ;
  /* 6e9972 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9975 jp 0x6e9990 */ if (pf) { goto L_6e9990; }
  /* 6e9977 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 6e997a mov ecx, ebp */ ecx = ebp;
  /* 6e997c call dword ptr [eax + 0x68] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e997fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e997cu); }
  /* 6e997f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9981 je 0x6e9990 */ if (zf) { goto L_6e9990; }
  /* 6e9983 mov dword ptr [esp + ebx*4 + 0x2c], 0x1b */ ST32((uint32_t)(esp + ebx*4 + 0x2cu), 0x1bu);
  /* 6e998b inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e998c mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
L_6e9990:
  /* 6e9990 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9992 jle 0x6e99d4 */ if ((zf|(sf!=of))) { goto L_6e99d4; }
L_6e9994:
  /* 6e9994 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e999au); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e9994u); }
  /* 6e999a mov dword ptr [esp + 0x68], eax */ ST32((uint32_t)(esp + 0x68u), eax);
  /* 6e999e fild dword ptr [esp + 0x68] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x68u)));
  /* 6e99a2 fimul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u));
  /* 6e99a6 fmul dword ptr [0x87e694] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e694u));
  /* 6e99ac call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6e99b1u); f_822160(c); RC_CHECKRET(0x6e99b1u, 0x822160u, 0x6e99b1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6e99acu); }
  /* 6e99b1 mov eax, dword ptr [esp + eax*4 + 0x2c] */ eax = LD32((uint32_t)(esp + eax*4 + 0x2cu));
  /* 6e99b5 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e99b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e99b8 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 6e99bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e99bd lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6e99c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e99c2 mov ecx, edi */ ecx = edi;
  /* 6e99c4 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e99c7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e99c4u); }
  /* 6e99c7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e99c9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e99cc mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 6e99cf mov edi, dword ptr [eax + 0xc] */ edi = LD32((uint32_t)(eax + 0xcu));
  /* 6e99d2 jmp 0x6e99e4 */ goto L_6e99e4;
L_6e99d4:
  /* 6e99d4 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6e99d8 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6e99dc mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 6e99e0 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
L_6e99e4:
  /* 6e99e4 mov eax, dword ptr [esp + 0x64] */ eax = LD32((uint32_t)(esp + 0x64u));
  /* 6e99e8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e99ea mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6e99ed mov dword ptr [eax + 0xc], edi */ ST32((uint32_t)(eax + 0xcu), edi);
L_6e99f0:
  /* 6e99f0 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 6e99f4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e99f5 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 6e99f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e99f9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e99fa mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9a01 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e9a02 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9a05 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6e96e0u); RC_RETCHK(ebp, 0x6e96e0u); RC_RETCHK(esi, 0x6e96e0u); RC_RETCHK(edi, 0x6e96e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19823);
  /* 6e9a10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e9a14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9a15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9a16 mov esi, ecx */ esi = ecx;
  /* 6e9a18 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e9a1du); fi_6bd4a0(c); RC_CHECKRET(0x6e9a1du, 0x6bd4a0u, 0x6e9a1du); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e9a1d mov ecx, esi */ ecx = esi;
  /* 6e9a1f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9a24u); fi_6bd4c0(c); RC_CHECKRET(0x6e9a24u, 0x6bd4c0u, 0x6e9a24u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9a24 mov ecx, eax */ ecx = eax;
  /* 6e9a26 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e9a2bu); f_6a3590(c); RC_CHECKRET(0x6e9a2bu, 0x6a3590u, 0x6e9a2bu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e9a2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9a2c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19824);
  /* 6e9a30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9a31 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e9a37 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9a38 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e9a3c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9a3f mov eax, esp */ eax = esp;
  /* 6e9a41 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e9a43 mov ecx, esi */ ecx = esi;
  /* 6e9a45 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e9a49 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e9a50 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e9a55u); f_6d6e20(c); RC_CHECKRET(0x6e9a55u, 0x6d6e20u, 0x6e9a55u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e9a55 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9a5b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9a5e mov eax, esp */ eax = esp;
  /* 6e9a60 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e9a62 mov ecx, esi */ ecx = esi;
  /* 6e9a64 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e9a68 mov dword ptr [eax + 4], 0x83 */ ST32((uint32_t)(eax + 0x4u), 0x83u);
  /* 6e9a6f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e9a74u); f_6d6e20(c); RC_CHECKRET(0x6e9a74u, 0x6d6e20u, 0x6e9a74u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e9a74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9a75 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e9a76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e9a30u); RC_RETCHK(ebp, 0x6e9a30u); RC_RETCHK(esi, 0x6e9a30u); RC_RETCHK(edi, 0x6e9a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19825);
  /* 6e9a80 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e9a86 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e9a88 push 0x8411d3 */ { uint32_t v = 0x8411d3u; esp -= 4; ST32(esp, v); }
  /* 6e9a8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9a8e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e9a92 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e9a99 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9a9a mov esi, ecx */ esi = ecx;
  /* 6e9a9c mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 6e9aa2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9aa4 je 0x6e9af1 */ if (zf) { goto L_6e9af1; }
  /* 6e9aa6 call 0x449940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6e9aabu); fi_449940(c); RC_CHECKRET(0x6e9aabu, 0x449940u, 0x6e9aabu); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9aab cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9aae jne 0x6e9af1 */ if (!zf) { goto L_6e9af1; }
  /* 6e9ab0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9ab2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9ab3 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9ab9 mov eax, esp */ eax = esp;
  /* 6e9abb mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e9abf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e9ac1 mov ecx, esi */ ecx = esi;
  /* 6e9ac3 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e9acb call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9ad0u); fi_6bd4c0(c); RC_CHECKRET(0x6e9ad0u, 0x6bd4c0u, 0x6e9ad0u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9ad0 mov ecx, eax */ ecx = eax;
  /* 6e9ad2 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9ad7u); f_6a3390(c); RC_CHECKRET(0x6e9ad7u, 0x6a3390u, 0x6e9ad7u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e9ad7 cmp dword ptr [eax + 0x48], 2 */ { uint32_t A = (uint32_t)(eax + 0x48u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9adb jl 0x6e9af1 */ if ((sf!=of)) { goto L_6e9af1; }
  /* 6e9add mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e9adf mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e9ae3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9aea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9aeb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9aee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e9af1:
  /* 6e9af1 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e9af5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e9af7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9afe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9aff add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9b02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9b10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19826);
  /* 6e9b10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e9b12 push 0x8411e5 */ { uint32_t v = 0x8411e5u; esp -= 4; ST32(esp, v); }
  /* 6e9b17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e9b1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9b1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e9b25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9b26 mov edx, dword ptr [0x96ebe0] */ edx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9b2c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9b2d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9b2e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9b30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9b31 mov eax, esp */ eax = esp;
  /* 6e9b33 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e9b37 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e9b39 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6e9b41 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9b46u); fi_6bd4c0(c); RC_CHECKRET(0x6e9b46u, 0x6bd4c0u, 0x6e9b46u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9b41u); }
  /* 6e9b46 mov ecx, eax */ ecx = eax;
  /* 6e9b48 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9b4du); f_6a3390(c); RC_CHECKRET(0x6e9b4du, 0x6a3390u, 0x6e9b4du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9b48u); }
  /* 6e9b4d mov esi, eax */ esi = eax;
  /* 6e9b4f fld dword ptr [esi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 6e9b52 fld dword ptr [esi + 0x7c] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x7cu)));
  /* 6e9b55 fld st(0) */ s2 = (s1);
  /* 6e9b57 fmul st(1) */ s2 = s2 * s1;
  /* 6e9b59 fld st(2) */ s3 = (s0);
  /* 6e9b5b fcompp  */ FCMP(s3, s2); ; ;
  /* 6e9b5d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6e9b5f fstp st(0) */ s1 = s1; ;
  /* 6e9b61 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9b64 jnp 0x6e9bc3 */ if (!pf) { goto L_6e9bc3; }
  /* 6e9b66 fld dword ptr [esi + 0x80] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x80u)));
  /* 6e9b6c fld st(0) */ s2 = (s1);
  /* 6e9b6e fmul st(1) */ s2 = s2 * s1;
  /* 6e9b70 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6e9b72 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 6e9b74 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e9b76 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9b78 fstp st(0) */ s0 = s0; ;
  /* 6e9b7a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9b7d je 0x6e9bc5 */ if (zf) { goto L_6e9bc5; }
  /* 6e9b7f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e9b83 mov edi, dword ptr [eax + 0x8c] */ edi = LD32((uint32_t)(eax + 0x8cu));
  /* 6e9b89 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9b8b je 0x6e9bc5 */ if (zf) { goto L_6e9bc5; }
  /* 6e9b8d mov ecx, edi */ ecx = edi;
  /* 6e9b8f call 0x449940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6e9b94u); fi_449940(c); RC_CHECKRET(0x6e9b94u, 0x449940u, 0x6e9b94u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9b8fu); }
  /* 6e9b94 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9b97 je 0x6e9bc5 */ if (zf) { goto L_6e9bc5; }
  /* 6e9b99 mov ecx, edi */ ecx = edi;
  /* 6e9b9b call 0x449940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6e9ba0u); fi_449940(c); RC_CHECKRET(0x6e9ba0u, 0x449940u, 0x6e9ba0u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9b9bu); }
  /* 6e9ba0 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9ba3 je 0x6e9bc5 */ if (zf) { goto L_6e9bc5; }
  /* 6e9ba5 mov eax, dword ptr [esi + 0x5c] */ eax = LD32((uint32_t)(esi + 0x5cu));
  /* 6e9ba8 mov ecx, dword ptr [esi + 0x48] */ ecx = LD32((uint32_t)(esi + 0x48u));
  /* 6e9bab cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9bad setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6e9bb0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e9bb4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9bbb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e9bbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9bbd add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9bc0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9b10u); RC_RETCHK(edi, 0x6e9b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e9bc3:
  /* 6e9bc3 fstp st(0) */ s0 = s0; ;
L_6e9bc5:
  /* 6e9bc5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e9bc9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e9bca xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e9bcc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9bd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9bd4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9bd7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9b10u); RC_RETCHK(edi, 0x6e9b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9be0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19827);
  /* 6e9be0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e9be2 push 0x8411f7 */ { uint32_t v = 0x8411f7u; esp -= 4; ST32(esp, v); }
  /* 6e9be7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e9bed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9bee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e9bf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9bf6 mov edx, dword ptr [0x96ebe0] */ edx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9bfc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9bfe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9bff mov eax, esp */ eax = esp;
  /* 6e9c01 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e9c05 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e9c07 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e9c0f call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9c14u); fi_6bd4c0(c); RC_CHECKRET(0x6e9c14u, 0x6bd4c0u, 0x6e9c14u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9c0fu); }
  /* 6e9c14 mov ecx, eax */ ecx = eax;
  /* 6e9c16 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9c1bu); f_6a3390(c); RC_CHECKRET(0x6e9c1bu, 0x6a3390u, 0x6e9c1bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9c16u); }
  /* 6e9c1b mov ecx, eax */ ecx = eax;
  /* 6e9c1d fld dword ptr [ecx + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x2cu)));
  /* 6e9c20 fld dword ptr [ecx + 0x84] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x84u)));
  /* 6e9c26 fld st(0) */ s2 = (s1);
  /* 6e9c28 fmul st(1) */ s2 = s2 * s1;
  /* 6e9c2a fld st(2) */ s3 = (s0);
  /* 6e9c2c fcompp  */ FCMP(s3, s2); ; ;
  /* 6e9c2e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6e9c30 fstp st(0) */ s1 = s1; ;
  /* 6e9c32 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9c35 jnp 0x6e9c63 */ if (!pf) { goto L_6e9c63; }
  /* 6e9c37 fld dword ptr [ecx + 0x88] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x88u)));
  /* 6e9c3d fld st(0) */ s2 = (s1);
  /* 6e9c3f fmul st(1) */ s2 = s2 * s1;
  /* 6e9c41 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6e9c43 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 6e9c45 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e9c47 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9c49 fstp st(0) */ s0 = s0; ;
  /* 6e9c4b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9c4e je 0x6e9c65 */ if (zf) { goto L_6e9c65; }
  /* 6e9c50 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e9c52 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e9c56 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9c5d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9c60 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e9c63:
  /* 6e9c63 fstp st(0) */ s0 = s0; ;
L_6e9c65:
  /* 6e9c65 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e9c69 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e9c6b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9c72 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9c75 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9c80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19828);
  /* 6e9c80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e9c82 push 0x841209 */ { uint32_t v = 0x841209u; esp -= 4; ST32(esp, v); }
  /* 6e9c87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e9c8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9c8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e9c95 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9c98 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e9c99 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e9c9a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9c9b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9c9c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e9c9e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e9ca0 mov edi, ecx */ edi = ecx;
  /* 6e9ca2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e9ca4 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e9ca8 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e9cadu); f_547a00(c); RC_CHECKRET(0x6e9cadu, 0x547a00u, 0x6e9cadu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9ca8u); }
  /* 6e9cad mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 6e9cb1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9cb3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9cb4 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9cba mov eax, esp */ eax = esp;
  /* 6e9cbc mov ebx, 3 */ ebx = 0x3u;
  /* 6e9cc1 mov dword ptr [esp + 0x24], 0x4b */ ST32((uint32_t)(esp + 0x24u), 0x4bu);
  /* 6e9cc9 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 6e9cd1 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e9cd5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e9cd7 mov ecx, edi */ ecx = edi;
  /* 6e9cd9 mov dword ptr [esp + 0x4c], 0xffffffff */ ST32((uint32_t)(esp + 0x4cu), 0xffffffffu);
  /* 6e9ce1 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9ce6u); fi_6bd4c0(c); RC_CHECKRET(0x6e9ce6u, 0x6bd4c0u, 0x6e9ce6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e9ce1u); }
  /* 6e9ce6 mov ecx, eax */ ecx = eax;
  /* 6e9ce8 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9cedu); f_6a3390(c); RC_CHECKRET(0x6e9cedu, 0x6a3390u, 0x6e9cedu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9ce8u); }
  /* 6e9ced mov esi, eax */ esi = eax;
  /* 6e9cef mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 6e9cf2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9cf4 mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 6e9cf7 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6e9cfb jle 0x6e9d45 */ if ((zf|(sf!=of))) { goto L_6e9d45; }
  /* 6e9cfd cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e9cff jne 0x6e9d20 */ if (!zf) { goto L_6e9d20; }
  /* 6e9d01 mov ecx, esi */ ecx = esi;
  /* 6e9d03 mov dword ptr [esp + 0x24], 8 */ ST32((uint32_t)(esp + 0x24u), 0x8u);
  /* 6e9d0b mov dword ptr [esp + 0x50], 1 */ ST32((uint32_t)(esp + 0x50u), 0x1u);
  /* 6e9d13 call 0x6e92e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(19811)) { c->esp -= 4; ST32(c->esp, 0x6e9d18u); f_6e92e0(c); RC_CHECKRET(0x6e9d18u, 0x6e92e0u, 0x6e9d18u); } else rc_native(c, 0x6e92e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9d13u); }
  /* 6e9d18 inc dword ptr [esi + 0x50] */ { uint32_t A = (uint32_t)(esi + 0x50u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6e9d1b jmp 0x6e9e0e */ goto L_6e9e0e;
L_6e9d20:
  /* 6e9d20 fld dword ptr [edi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x1cu)));
  /* 6e9d23 fcomp dword ptr [0x8a7344] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a7344u))); ;
  /* 6e9d29 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e9d2b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9d2e jne 0x6e9e4e */ if (!zf) { goto L_6e9e4e; }
  /* 6e9d34 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e9d35 mov dword ptr [esp + 0x24], 7 */ ST32((uint32_t)(esp + 0x24u), 0x7u);
  /* 6e9d3d mov dword ptr [esi + 0x54], ecx */ ST32((uint32_t)(esi + 0x54u), ecx);
  /* 6e9d40 jmp 0x6e9e06 */ goto L_6e9e06;
L_6e9d45:
  /* 6e9d45 fld dword ptr [esi + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x70u)));
  /* 6e9d48 fld st(0) */ s1 = (s0);
  /* 6e9d4a fmul st(1) */ s1 = s1 * s0;
  /* 6e9d4c fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e9d50 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e9d52 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9d54 fstp st(0) */ s0 = s0; ;
  /* 6e9d56 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9d59 jnp 0x6e9d82 */ if (!pf) { goto L_6e9d82; }
  /* 6e9d5b fld dword ptr [edi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x1cu)));
  /* 6e9d5e fcomp dword ptr [esi + 0x6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x6cu))); ;
  /* 6e9d61 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e9d63 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9d66 jne 0x6e9e4e */ if (!zf) { goto L_6e9e4e; }
  /* 6e9d6c fld dword ptr [esi + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x74u)));
  /* 6e9d6f fld st(0) */ s1 = (s0);
  /* 6e9d71 fmul st(1) */ s1 = s1 * s0;
  /* 6e9d73 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e9d77 fcompp  */ FCMP(s2, s1); ; ;
  /* 6e9d79 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e9d7b fstp st(0) */ s0 = s0; ;
  /* 6e9d7d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9d80 jp 0x6e9da9 */ if (pf) { goto L_6e9da9; }
L_6e9d82:
  /* 6e9d82 mov eax, 0x15 */ eax = 0x15u;
  /* 6e9d87 mov dword ptr [esp + 0x24], 0x13 */ ST32((uint32_t)(esp + 0x24u), 0x13u);
  /* 6e9d8f mov dword ptr [esp + 0x28], 0x14 */ ST32((uint32_t)(esp + 0x28u), 0x14u);
  /* 6e9d97 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6e9d9b mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6e9d9f mov dword ptr [esp + 0x50], 4 */ ST32((uint32_t)(esp + 0x50u), 0x4u);
  /* 6e9da7 jmp 0x6e9e0e */ goto L_6e9e0e;
L_6e9da9:
  /* 6e9da9 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 6e9dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9dae mov ecx, edi */ ecx = edi;
  /* 6e9db0 call 0x6e9b10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19826)) { c->esp -= 4; ST32(c->esp, 0x6e9db5u); f_6e9b10(c); RC_CHECKRET(0x6e9db5u, 0x6e9b10u, 0x6e9db5u); } else rc_native(c, 0x6e9b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e9db0u); }
  /* 6e9db5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9db7 je 0x6e9dca */ if (zf) { goto L_6e9dca; }
  /* 6e9db9 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 6e9dbc inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e9dbd mov dword ptr [esp + 0x24], 7 */ ST32((uint32_t)(esp + 0x24u), 0x7u);
  /* 6e9dc5 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 6e9dc8 jmp 0x6e9e06 */ goto L_6e9e06;
L_6e9dca:
  /* 6e9dca mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 6e9dce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9dcf mov ecx, edi */ ecx = edi;
  /* 6e9dd1 call 0x6e9a80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19825)) { c->esp -= 4; ST32(c->esp, 0x6e9dd6u); f_6e9a80(c); RC_CHECKRET(0x6e9dd6u, 0x6e9a80u, 0x6e9dd6u); } else rc_native(c, 0x6e9a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9dd1u); }
  /* 6e9dd6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9dd8 je 0x6e9deb */ if (zf) { goto L_6e9deb; }
  /* 6e9dda mov dword ptr [esi + 0x48], 0 */ ST32((uint32_t)(esi + 0x48u), 0x0u);
  /* 6e9de1 mov dword ptr [esp + 0x24], 9 */ ST32((uint32_t)(esp + 0x24u), 0x9u);
  /* 6e9de9 jmp 0x6e9e06 */ goto L_6e9e06;
L_6e9deb:
  /* 6e9deb mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 6e9def push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e9df0 mov ecx, edi */ ecx = edi;
  /* 6e9df2 call 0x6e9be0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19827)) { c->esp -= 4; ST32(c->esp, 0x6e9df7u); f_6e9be0(c); RC_CHECKRET(0x6e9df7u, 0x6e9be0u, 0x6e9df7u); } else rc_native(c, 0x6e9be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e9df2u); }
  /* 6e9df7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9df9 je 0x6e9e4e */ if (zf) { goto L_6e9e4e; }
  /* 6e9dfb inc dword ptr [esi + 0x48] */ { uint32_t A = (uint32_t)(esi + 0x48u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6e9dfe mov dword ptr [esp + 0x24], 0x1c */ ST32((uint32_t)(esp + 0x24u), 0x1cu);
L_6e9e06:
  /* 6e9e06 mov dword ptr [esp + 0x50], 1 */ ST32((uint32_t)(esp + 0x50u), 0x1u);
L_6e9e0e:
  /* 6e9e0e call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e9e14u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e9e0eu); }
  /* 6e9e14 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6e9e18 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 6e9e1c fimul dword ptr [esp + 0x50] */ s0 = s0 * (rc_ff)(int32_t)LD32((uint32_t)(esp + 0x50u));
  /* 6e9e20 fmul dword ptr [0x87e694] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e694u));
  /* 6e9e26 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6e9e2bu); f_822160(c); RC_CHECKRET(0x6e9e2bu, 0x822160u, 0x6e9e2bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6e9e26u); }
  /* 6e9e2b mov eax, dword ptr [esp + eax*4 + 0x24] */ eax = LD32((uint32_t)(esp + eax*4 + 0x24u));
  /* 6e9e2f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e9e31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9e32 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 6e9e36 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9e37 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6e9e3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9e3c mov ecx, edi */ ecx = edi;
  /* 6e9e3e call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e9e41u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e9e3eu); }
  /* 6e9e41 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6e9e43 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6e9e46 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6e9e49 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6e9e4c jmp 0x6e9e56 */ goto L_6e9e56;
L_6e9e4e:
  /* 6e9e4e mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6e9e52 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
L_6e9e56:
  /* 6e9e56 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 6e9e5a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e9e5b mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 6e9e5d mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 6e9e60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9e61 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6e9e64 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e9e68 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e9e69 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6e9e6c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9e73 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e9e74 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9e77 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6e9c80u); RC_RETCHK(ebp, 0x6e9c80u); RC_RETCHK(esi, 0x6e9c80u); RC_RETCHK(edi, 0x6e9c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19829);
  /* 6e9e80 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e9e86 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e9e8a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e9e8c push 0x841223 */ { uint32_t v = 0x841223u; esp -= 4; ST32(esp, v); }
  /* 6e9e91 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9e92 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e9e96 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e9e9d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9e9e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e9e9f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9ea0 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e9ea4 mov esi, ecx */ esi = ecx;
  /* 6e9ea6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6e9eaa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9eab mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e9eaf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e9eb0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9eb1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9eb2 mov ecx, esi */ ecx = esi;
  /* 6e9eb4 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e9eb9u); f_6ce1d0(c); RC_CHECKRET(0x6e9eb9u, 0x6ce1d0u, 0x6e9eb9u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e9eb9 mov edx, dword ptr [0x96ebe0] */ edx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9ebf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9ec1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9ec2 mov eax, esp */ eax = esp;
  /* 6e9ec4 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6e9ec8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e9eca mov ecx, esi */ ecx = esi;
  /* 6e9ecc mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e9ed4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9ed9u); fi_6bd4c0(c); RC_CHECKRET(0x6e9ed9u, 0x6bd4c0u, 0x6e9ed9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9ed9 mov ecx, eax */ ecx = eax;
  /* 6e9edb call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9ee0u); f_6a3390(c); RC_CHECKRET(0x6e9ee0u, 0x6a3390u, 0x6e9ee0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e9ee0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9ee2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9ee3 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e9ee9 mov edi, eax */ edi = eax;
  /* 6e9eeb mov eax, esp */ eax = esp;
  /* 6e9eed mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6e9ef1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e9ef3 mov ecx, esi */ ecx = esi;
  /* 6e9ef5 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e9efd call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9f02u); fi_6bd4c0(c); RC_CHECKRET(0x6e9f02u, 0x6bd4c0u, 0x6e9f02u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9f02 mov ecx, eax */ ecx = eax;
  /* 6e9f04 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9f09u); f_6a3390(c); RC_CHECKRET(0x6e9f09u, 0x6a3390u, 0x6e9f09u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e9f09 mov edx, dword ptr [0x96ec6c] */ edx = LD32((uint32_t)(0x96ec6cu));
  /* 6e9f0f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e9f11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e9f13 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9f15 mov ecx, eax */ ecx = eax;
  /* 6e9f17 mov al, byte ptr [edi + 0x68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x68u))) & 0xffu) << 0);
  /* 6e9f1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e9f1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9f1d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e9f1f mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 6e9f23 mov eax, esp */ eax = esp;
  /* 6e9f25 jne 0x6e9f2d */ if (!zf) { goto L_6e9f2d; }
  /* 6e9f27 mov edx, dword ptr [0x96ec54] */ edx = LD32((uint32_t)(0x96ec54u));
L_6e9f2d:
  /* 6e9f2d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e9f2f call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6e9f34u); f_689d80(c); RC_CHECKRET(0x6e9f34u, 0x689d80u, 0x6e9f34u); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e9f34 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e9f38 mov byte ptr [esi + 0x30], 1 */ ST8((uint32_t)(esi + 0x30u), 0x1u);
  /* 6e9f3c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e9f3d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9f44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9f45 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9f48 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e9e80u); RC_RETCHK(edi, 0x6e9e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19830);
  /* 6e9f50 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e9f56 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e9f58 push 0x84123d */ { uint32_t v = 0x84123du; esp -= 4; ST32(esp, v); }
  /* 6e9f5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9f5e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e9f62 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e9f69 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e9f6a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9f6b mov esi, ecx */ esi = ecx;
  /* 6e9f6d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e9f72u); fi_6bd4a0(c); RC_CHECKRET(0x6e9f72u, 0x6bd4a0u, 0x6e9f72u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e9f72 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9f74 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9f75 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6e9f7b mov eax, esp */ eax = esp;
  /* 6e9f7d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e9f81 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e9f83 mov ecx, esi */ ecx = esi;
  /* 6e9f85 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e9f8d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9f92u); fi_6bd4c0(c); RC_CHECKRET(0x6e9f92u, 0x6bd4c0u, 0x6e9f92u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9f92 mov ecx, eax */ ecx = eax;
  /* 6e9f94 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9f99u); f_6a3390(c); RC_CHECKRET(0x6e9f99u, 0x6a3390u, 0x6e9f99u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e9f99 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e9f9b mov byte ptr [eax + 0x61], 0 */ ST8((uint32_t)(eax + 0x61u), 0x0u);
  /* 6e9f9f mov edx, dword ptr [0x96c0d8] */ edx = LD32((uint32_t)(0x96c0d8u));
  /* 6e9fa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9fa6 mov eax, esp */ eax = esp;
  /* 6e9fa8 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e9fac mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e9fae mov ecx, esi */ ecx = esi;
  /* 6e9fb0 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e9fb8 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e9fbdu); fi_6bd4c0(c); RC_CHECKRET(0x6e9fbdu, 0x6bd4c0u, 0x6e9fbdu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e9fbd mov ecx, eax */ ecx = eax;
  /* 6e9fbf call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e9fc4u); f_6a3390(c); RC_CHECKRET(0x6e9fc4u, 0x6a3390u, 0x6e9fc4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e9fc4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e9fc5 mov ecx, esp */ ecx = esp;
  /* 6e9fc7 mov byte ptr [ecx], 0 */ ST8((uint32_t)(ecx), 0x0u);
  /* 6e9fca mov ecx, eax */ ecx = eax;
  /* 6e9fcc mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e9fd0 call 0x6901d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17364)) { c->esp -= 4; ST32(c->esp, 0x6e9fd5u); f_6901d0(c); RC_CHECKRET(0x6e9fd5u, 0x6901d0u, 0x6e9fd5u); } else rc_native(c, 0x6901d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6e9fd5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e9fd9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e9fe0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e9fe1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e9fe4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e9f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e9ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19831);
  /* 6e9ff0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e9ff2 push 0x84124f */ { uint32_t v = 0x84124fu; esp -= 4; ST32(esp, v); }
  /* 6e9ff7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e9ffd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e9ffe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea005 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea006 mov edx, dword ptr [0x96ebe0] */ edx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea00c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea00e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea00f mov eax, esp */ eax = esp;
  /* 6ea011 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6ea015 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea017 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ea01f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea024u); fi_6bd4c0(c); RC_CHECKRET(0x6ea024u, 0x6bd4c0u, 0x6ea024u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea024 mov ecx, eax */ ecx = eax;
  /* 6ea026 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea02bu); f_6a3390(c); RC_CHECKRET(0x6ea02bu, 0x6a3390u, 0x6ea02bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea02b mov dl, byte ptr [eax + 0x68] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x68u))) & 0xffu) << 0);
  /* 6ea02e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ea030 cmp dl, cl */ { uint32_t a = (edx & 0xffu), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea032 je 0x6ea037 */ if (zf) { goto L_6ea037; }
  /* 6ea034 mov byte ptr [eax + 0x68], cl */ ST8((uint32_t)(eax + 0x68u), (ecx & 0xffu));
L_6ea037:
  /* 6ea037 mov dword ptr [eax + 0x64], ecx */ ST32((uint32_t)(eax + 0x64u), ecx);
  /* 6ea03a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ea03e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea045 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea048 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e9ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19832);
  /* 6ea050 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea052 push 0x841281 */ { uint32_t v = 0x841281u; esp -= 4; ST32(esp, v); }
  /* 6ea057 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea05d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea05e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea065 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea068 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ea069 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea06a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea06b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea06d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea06e mov esi, ecx */ esi = ecx;
  /* 6ea070 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea076 mov eax, esp */ eax = esp;
  /* 6ea078 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea07c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea07e or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6ea081 mov ecx, esi */ ecx = esi;
  /* 6ea083 mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 6ea087 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea08cu); fi_6bd4c0(c); RC_CHECKRET(0x6ea08cu, 0x6bd4c0u, 0x6ea08cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea08c mov ecx, eax */ ecx = eax;
  /* 6ea08e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea093u); f_6a3390(c); RC_CHECKRET(0x6ea093u, 0x6a3390u, 0x6ea093u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea093 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6ea099 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea09b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea09c mov ebp, eax */ ebp = eax;
  /* 6ea09e mov eax, esp */ eax = esp;
  /* 6ea0a0 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea0a4 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea0a6 mov ecx, esi */ ecx = esi;
  /* 6ea0a8 mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 6ea0ac call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea0b1u); fi_6bd4c0(c); RC_CHECKRET(0x6ea0b1u, 0x6bd4c0u, 0x6ea0b1u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea0b1 mov ecx, eax */ ecx = eax;
  /* 6ea0b3 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea0b8u); f_6a3390(c); RC_CHECKRET(0x6ea0b8u, 0x6a3390u, 0x6ea0b8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea0b8 mov cl, byte ptr [ebp + 0x68] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x68u))) & 0xffu) << 0);
  /* 6ea0bb test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea0bd je 0x6ea100 */ if (zf) { goto L_6ea100; }
  /* 6ea0bf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea0c1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6ea0c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea0c6 mov ecx, eax */ ecx = eax;
  /* 6ea0c8 call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6ea0cdu); f_48b120(c); RC_CHECKRET(0x6ea0cdu, 0x48b120u, 0x6ea0cdu); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea0cd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ea0cf cmp edx, dword ptr [0x96ec50] */ { uint32_t a = edx, b = LD32((uint32_t)(0x96ec50u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea0d5 mov ecx, esi */ ecx = esi;
  /* 6ea0d7 jne 0x6ea0f6 */ if (!zf) { goto L_6ea0f6; }
  /* 6ea0d9 call 0x6e9ff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19831)) { c->esp -= 4; ST32(c->esp, 0x6ea0deu); f_6e9ff0(c); RC_CHECKRET(0x6ea0deu, 0x6e9ff0u, 0x6ea0deu); } else rc_native(c, 0x6e9ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea0de mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ea0e2 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6ea0e6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6ea0e8 push 0x35 */ { uint32_t v = 0x35u; esp -= 4; ST32(esp, v); }
  /* 6ea0ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea0eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea0ec mov ecx, esi */ ecx = esi;
  /* 6ea0ee call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea0f1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea0f1 jmp 0x6ea243 */ goto L_6ea243;
L_6ea0f6:
  /* 6ea0f6 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6ea0fa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ea0fb jmp 0x6ea239 */ goto L_6ea239;
L_6ea100:
  /* 6ea100 mov ecx, esi */ ecx = esi;
  /* 6ea102 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ea107u); fi_6bd4b0(c); RC_CHECKRET(0x6ea107u, 0x6bd4b0u, 0x6ea107u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea107 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6ea10a shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ea10d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea10f je 0x6ea1db */ if (zf) { goto L_6ea1db; }
  /* 6ea115 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea117 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea118 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6ea11e mov eax, esp */ eax = esp;
  /* 6ea120 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea124 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea126 mov ecx, esi */ ecx = esi;
  /* 6ea128 mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 6ea12c call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea131u); fi_6bd4c0(c); RC_CHECKRET(0x6ea131u, 0x6bd4c0u, 0x6ea131u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea131 mov ecx, eax */ ecx = eax;
  /* 6ea133 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea138u); f_6a3390(c); RC_CHECKRET(0x6ea138u, 0x6a3390u, 0x6ea138u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea138 mov ecx, eax */ ecx = eax;
  /* 6ea13a mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 6ea13d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea13f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea141 je 0x6ea202 */ if (zf) { goto L_6ea202; }
  /* 6ea147 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea149 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea14b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea14d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea14e mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 6ea152 mov edx, dword ptr [0x96ec50] */ edx = LD32((uint32_t)(0x96ec50u));
  /* 6ea158 mov eax, esp */ eax = esp;
  /* 6ea15a mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6ea15e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea160 call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6ea165u); f_689d80(c); RC_CHECKRET(0x6ea165u, 0x689d80u, 0x6ea165u); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea165 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ea168 mov edx, dword ptr [0x96ec44] */ edx = LD32((uint32_t)(0x96ec44u));
  /* 6ea16e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea16f mov eax, esp */ eax = esp;
  /* 6ea171 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6ea175 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea177 call 0x6cdca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x6ea17cu); f_6cdca0(c); RC_CHECKRET(0x6ea17cu, 0x6cdca0u, 0x6ea17cu); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea17c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea17e je 0x6ea1db */ if (zf) { goto L_6ea1db; }
  /* 6ea180 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea182 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea183 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea189 mov eax, esp */ eax = esp;
  /* 6ea18b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea18f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea191 mov ecx, esi */ ecx = esi;
  /* 6ea193 mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 6ea197 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea19cu); fi_6bd4c0(c); RC_CHECKRET(0x6ea19cu, 0x6bd4c0u, 0x6ea19cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea19c mov ecx, eax */ ecx = eax;
  /* 6ea19e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea1a3u); f_6a3390(c); RC_CHECKRET(0x6ea1a3u, 0x6a3390u, 0x6ea1a3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea1a3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea1a5 mov byte ptr [eax + 0x61], 1 */ ST8((uint32_t)(eax + 0x61u), 0x1u);
  /* 6ea1a9 mov edx, dword ptr [0x96c0d8] */ edx = LD32((uint32_t)(0x96c0d8u));
  /* 6ea1af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea1b0 mov eax, esp */ eax = esp;
  /* 6ea1b2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea1b6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea1b8 mov ecx, esi */ ecx = esi;
  /* 6ea1ba mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 6ea1be call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea1c3u); fi_6bd4c0(c); RC_CHECKRET(0x6ea1c3u, 0x6bd4c0u, 0x6ea1c3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea1c3 mov ecx, eax */ ecx = eax;
  /* 6ea1c5 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea1cau); f_6a3390(c); RC_CHECKRET(0x6ea1cau, 0x6a3390u, 0x6ea1cau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea1ca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea1cb mov ecx, esp */ ecx = esp;
  /* 6ea1cd mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
  /* 6ea1d0 mov ecx, eax */ ecx = eax;
  /* 6ea1d2 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6ea1d6 call 0x6901d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17364)) { c->esp -= 4; ST32(c->esp, 0x6ea1dbu); f_6901d0(c); RC_CHECKRET(0x6ea1dbu, 0x6901d0u, 0x6ea1dbu); } else rc_native(c, 0x6901d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_6ea1db:
  /* 6ea1db mov al, byte ptr [ebp + 0x60] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x60u))) & 0xffu) << 0);
  /* 6ea1de test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea1e0 je 0x6ea232 */ if (zf) { goto L_6ea232; }
  /* 6ea1e2 mov ecx, esi */ ecx = esi;
  /* 6ea1e4 mov byte ptr [ebp + 0x60], 0 */ ST8((uint32_t)(ebp + 0x60u), 0x0u);
  /* 6ea1e8 call 0x6e9ff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19831)) { c->esp -= 4; ST32(c->esp, 0x6ea1edu); f_6e9ff0(c); RC_CHECKRET(0x6ea1edu, 0x6e9ff0u, 0x6ea1edu); } else rc_native(c, 0x6e9ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea1ed mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6ea1f1 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6ea1f5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ea1f7 push 0x12 */ { uint32_t v = 0x12u; esp -= 4; ST32(esp, v); }
  /* 6ea1f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea1fa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea1fb mov ecx, esi */ ecx = esi;
  /* 6ea1fd call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea200 jmp 0x6ea243 */ goto L_6ea243;
L_6ea202:
  /* 6ea202 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6ea206 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea207 call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6ea20cu); f_48b120(c); RC_CHECKRET(0x6ea20cu, 0x48b120u, 0x6ea20cu); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea20c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6ea20e cmp ecx, dword ptr [0x96ec50] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x96ec50u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea214 jne 0x6ea1db */ if (!zf) { BARRIER; goto L_6ea1db; }
  /* 6ea216 mov ecx, esi */ ecx = esi;
  /* 6ea218 call 0x6e9ff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19831)) { c->esp -= 4; ST32(c->esp, 0x6ea21du); f_6e9ff0(c); RC_CHECKRET(0x6ea21du, 0x6e9ff0u, 0x6ea21du); } else rc_native(c, 0x6e9ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea21d mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6ea221 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6ea225 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ea227 push 0x35 */ { uint32_t v = 0x35u; esp -= 4; ST32(esp, v); }
  /* 6ea229 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea22a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea22b mov ecx, esi */ ecx = esi;
  /* 6ea22d call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea230 jmp 0x6ea243 */ goto L_6ea243;
L_6ea232:
  /* 6ea232 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ea236 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea237 mov ecx, esi */ ecx = esi;
L_6ea239:
  /* 6ea239 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6ea23d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea23e call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6ea243u); f_6bd600(c); RC_CHECKRET(0x6ea243u, 0x6bd600u, 0x6ea243u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6ea243:
  /* 6ea243 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6ea247 mov eax, edi */ eax = edi;
  /* 6ea249 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ea24a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea24b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea252 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ea253 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea256 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6ea050u); RC_RETCHK(esi, 0x6ea050u); RC_RETCHK(edi, 0x6ea050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19833);
  /* 6ea260 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea261 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea267 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea268 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ea26c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea26f mov eax, esp */ eax = esp;
  /* 6ea271 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea273 mov ecx, esi */ ecx = esi;
  /* 6ea275 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ea279 mov dword ptr [eax + 4], 0x83 */ ST32((uint32_t)(eax + 0x4u), 0x83u);
  /* 6ea280 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea285u); f_6d6e20(c); RC_CHECKRET(0x6ea285u, 0x6d6e20u, 0x6ea285u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea285 mov ecx, dword ptr [0x96edbc] */ ecx = LD32((uint32_t)(0x96edbcu));
  /* 6ea28b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea28e mov eax, esp */ eax = esp;
  /* 6ea290 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea292 mov ecx, esi */ ecx = esi;
  /* 6ea294 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea298 mov dword ptr [eax + 4], 0x80 */ ST32((uint32_t)(eax + 0x4u), 0x80u);
  /* 6ea29f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea2a4u); f_6d6e20(c); RC_CHECKRET(0x6ea2a4u, 0x6d6e20u, 0x6ea2a4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea2a4 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 6ea2aa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea2ad mov eax, esp */ eax = esp;
  /* 6ea2af mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea2b1 mov ecx, esi */ ecx = esi;
  /* 6ea2b3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea2b7 mov dword ptr [eax + 4], 0x173 */ ST32((uint32_t)(eax + 0x4u), 0x173u);
  /* 6ea2be call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea2c3u); f_6d6e20(c); RC_CHECKRET(0x6ea2c3u, 0x6d6e20u, 0x6ea2c3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea2c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea2c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ea2c5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ea260u); RC_RETCHK(ebp, 0x6ea260u); RC_RETCHK(esi, 0x6ea260u); RC_RETCHK(edi, 0x6ea260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19834);
  /* 6ea2d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea2d6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6ea2da push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea2dc push 0x841293 */ { uint32_t v = 0x841293u; esp -= 4; ST32(esp, v); }
  /* 6ea2e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea2e2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ea2e6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea2ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea2ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea2ef mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ea2f3 mov esi, ecx */ esi = ecx;
  /* 6ea2f5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6ea2f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea2fa mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ea2fe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ea2ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea300 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea301 mov ecx, esi */ ecx = esi;
  /* 6ea303 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ea308u); f_6ce1d0(c); RC_CHECKRET(0x6ea308u, 0x6ce1d0u, 0x6ea308u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea308 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6ea30e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea310 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea311 mov eax, esp */ eax = esp;
  /* 6ea313 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6ea317 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea319 mov ecx, esi */ ecx = esi;
  /* 6ea31b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ea323 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea328u); fi_6bd4c0(c); RC_CHECKRET(0x6ea328u, 0x6bd4c0u, 0x6ea328u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea328 mov ecx, eax */ ecx = eax;
  /* 6ea32a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea32fu); f_6a3390(c); RC_CHECKRET(0x6ea32fu, 0x6a3390u, 0x6ea32fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea32f mov edx, dword ptr [0x96ec88] */ edx = LD32((uint32_t)(0x96ec88u));
  /* 6ea335 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea337 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea339 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea33b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea33d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea33e mov ecx, esp */ ecx = esp;
  /* 6ea340 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6ea342 mov ecx, eax */ ecx = eax;
  /* 6ea344 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6ea348 call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6ea34du); f_689d80(c); RC_CHECKRET(0x6ea34du, 0x689d80u, 0x6ea34du); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea34d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ea351 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea358 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea359 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea35c ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ea2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19835);
  /* 6ea360 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea366 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea368 push 0x8412a5 */ { uint32_t v = 0x8412a5u; esp -= 4; ST32(esp, v); }
  /* 6ea36d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea36e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6ea372 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea379 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea37a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea37b mov esi, ecx */ esi = ecx;
  /* 6ea37d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6ea382u); fi_6bd4a0(c); RC_CHECKRET(0x6ea382u, 0x6bd4a0u, 0x6ea382u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6ea382 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea384 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea385 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea38b mov eax, esp */ eax = esp;
  /* 6ea38d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6ea391 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea393 mov ecx, esi */ ecx = esi;
  /* 6ea395 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ea39d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea3a2u); fi_6bd4c0(c); RC_CHECKRET(0x6ea3a2u, 0x6bd4c0u, 0x6ea3a2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea3a2 mov ecx, eax */ ecx = eax;
  /* 6ea3a4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea3a9u); f_6a3390(c); RC_CHECKRET(0x6ea3a9u, 0x6a3390u, 0x6ea3a9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea3a9 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6ea3af mov ecx, dword ptr [edx + 0x160] */ ecx = LD32((uint32_t)(edx + 0x160u));
  /* 6ea3b5 mov dword ptr [eax + 0x58], ecx */ ST32((uint32_t)(eax + 0x58u), ecx);
  /* 6ea3b8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ea3bc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea3c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea3c4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea3c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ea360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea3d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19836);
  /* 6ea3d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea3d6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea3d8 push 0x8412b7 */ { uint32_t v = 0x8412b7u; esp -= 4; ST32(esp, v); }
  /* 6ea3dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea3de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea3e5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea3e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea3e9 mov esi, ecx */ esi = ecx;
  /* 6ea3eb fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6ea3ee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea3ef fcomp dword ptr [0x938944] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938944u))); ;
  /* 6ea3f5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ea3f7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea3fa jne 0x6ea463 */ if (!zf) { goto L_6ea463; }
  /* 6ea3fc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea3fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea3ff mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6ea405 mov eax, esp */ eax = esp;
  /* 6ea407 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6ea40b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea40d mov ecx, esi */ ecx = esi;
  /* 6ea40f mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6ea417 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea41cu); fi_6bd4c0(c); RC_CHECKRET(0x6ea41cu, 0x6bd4c0u, 0x6ea41cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ea417u); }
  /* 6ea41c mov ecx, eax */ ecx = eax;
  /* 6ea41e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea423u); f_6a3390(c); RC_CHECKRET(0x6ea423u, 0x6a3390u, 0x6ea423u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ea41eu); }
  /* 6ea423 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea425 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6ea429 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ea42a mov ecx, eax */ ecx = eax;
  /* 6ea42c call 0x48b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6ea431u); f_48b120(c); RC_CHECKRET(0x6ea431u, 0x48b120u, 0x6ea431u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ea42cu); }
  /* 6ea431 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6ea433 cmp eax, dword ptr [0x96ec88] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96ec88u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea439 je 0x6ea463 */ if (zf) { goto L_6ea463; }
  /* 6ea43b mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6ea43f mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6ea443 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ea445 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea447 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea448 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea449 mov ecx, esi */ ecx = esi;
  /* 6ea44b call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea44eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ea44bu); }
  /* 6ea44e mov eax, edi */ eax = edi;
  /* 6ea450 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ea454 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea45b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ea45c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea45d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea460 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6ea3d0u); RC_RETCHK(edi, 0x6ea3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ea463:
  /* 6ea463 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6ea467 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6ea46b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea46c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea46d mov ecx, esi */ ecx = esi;
  /* 6ea46f call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6ea474u); f_6bd600(c); RC_CHECKRET(0x6ea474u, 0x6bd600u, 0x6ea474u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ea46fu); }
  /* 6ea474 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ea478 mov eax, edi */ eax = edi;
  /* 6ea47a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ea47b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea482 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea483 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea486 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6ea3d0u); RC_RETCHK(edi, 0x6ea3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19837);
  /* 6ea490 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea491 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea497 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea49a mov eax, esp */ eax = esp;
  /* 6ea49c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea49e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ea4a2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6ea4a6 mov dword ptr [eax + 4], 0x83 */ ST32((uint32_t)(eax + 0x4u), 0x83u);
  /* 6ea4ad call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea4b2u); f_6d6e20(c); RC_CHECKRET(0x6ea4b2u, 0x6d6e20u, 0x6ea4b2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea4b2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ea4b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ea490u); RC_RETCHK(ebp, 0x6ea490u); RC_RETCHK(esi, 0x6ea490u); RC_RETCHK(edi, 0x6ea490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19838);
  /* 6ea4c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea4c1 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea4c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea4c8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ea4cc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea4cf mov eax, esp */ eax = esp;
  /* 6ea4d1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea4d3 mov ecx, esi */ ecx = esi;
  /* 6ea4d5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ea4d9 mov dword ptr [eax + 4], 0x83 */ ST32((uint32_t)(eax + 0x4u), 0x83u);
  /* 6ea4e0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea4e5u); f_6d6e20(c); RC_CHECKRET(0x6ea4e5u, 0x6d6e20u, 0x6ea4e5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea4e5 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6ea4eb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea4ee mov eax, esp */ eax = esp;
  /* 6ea4f0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea4f2 mov ecx, esi */ ecx = esi;
  /* 6ea4f4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea4f8 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6ea4ff call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea504u); f_6d6e20(c); RC_CHECKRET(0x6ea504u, 0x6d6e20u, 0x6ea504u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea504 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea505 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ea506 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ea4c0u); RC_RETCHK(ebp, 0x6ea4c0u); RC_RETCHK(esi, 0x6ea4c0u); RC_RETCHK(edi, 0x6ea4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19839);
  /* 6ea510 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea512 push 0x8412c9 */ { uint32_t v = 0x8412c9u; esp -= 4; ST32(esp, v); }
  /* 6ea517 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea51d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea51e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea525 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea526 mov edx, dword ptr [0x96ebe0] */ edx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea52c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea52e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea52f mov eax, esp */ eax = esp;
  /* 6ea531 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6ea535 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea537 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ea53f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea544u); fi_6bd4c0(c); RC_CHECKRET(0x6ea544u, 0x6bd4c0u, 0x6ea544u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea544 mov ecx, eax */ ecx = eax;
  /* 6ea546 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea54bu); f_6a3390(c); RC_CHECKRET(0x6ea54bu, 0x6a3390u, 0x6ea54bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea54b mov edx, dword ptr [eax + 0x48] */ edx = LD32((uint32_t)(eax + 0x48u));
  /* 6ea54e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ea550 cmp edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea553 setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6ea556 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 6ea558 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ea55c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea563 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea566 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6ea510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19840);
  /* 6ea570 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea576 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea578 push 0x8412db */ { uint32_t v = 0x8412dbu; esp -= 4; ST32(esp, v); }
  /* 6ea57d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea57e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6ea582 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea589 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea58c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea58d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea58e mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 6ea592 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea593 mov esi, ecx */ esi = ecx;
  /* 6ea595 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea596 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6ea59a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea59b mov ecx, esi */ ecx = esi;
  /* 6ea59d call 0x6d34f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18879)) { c->esp -= 4; ST32(c->esp, 0x6ea5a2u); f_6d34f0(c); RC_CHECKRET(0x6ea5a2u, 0x6d34f0u, 0x6ea5a2u); } else rc_native(c, 0x6d34f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6ea5a2 mov ecx, esi */ ecx = esi;
  /* 6ea5a4 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ea5a9u); fi_6bd4b0(c); RC_CHECKRET(0x6ea5a9u, 0x6bd4b0u, 0x6ea5a9u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea5a9 cmp edi, 1 */ { uint32_t a = edi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea5ac je 0x6ea5b3 */ if (zf) { goto L_6ea5b3; }
  /* 6ea5ae cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea5b1 jne 0x6ea630 */ if (!zf) { goto L_6ea630; }
L_6ea5b3:
  /* 6ea5b3 mov edx, dword ptr [0x96ccfc] */ edx = LD32((uint32_t)(0x96ccfcu));
  /* 6ea5b9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea5bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea5bc mov eax, esp */ eax = esp;
  /* 6ea5be mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6ea5c2 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea5c4 mov ecx, esi */ ecx = esi;
  /* 6ea5c6 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6ea5ce call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea5d3u); fi_6bd4c0(c); RC_CHECKRET(0x6ea5d3u, 0x6bd4c0u, 0x6ea5d3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea5d3 mov ecx, eax */ ecx = eax;
  /* 6ea5d5 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea5dau); f_6a3390(c); RC_CHECKRET(0x6ea5dau, 0x6a3390u, 0x6ea5dau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea5da mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 6ea5dd mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 6ea5e0 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea5e2 je 0x6ea630 */ if (zf) { goto L_6ea630; }
  /* 6ea5e4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ea5e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea5e9 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea5ec mov eax, esp */ eax = esp;
  /* 6ea5ee mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea5f0 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6ea5f4 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6ea5f7 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6ea5fb mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6ea5fe mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6ea602 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6ea605 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 6ea608 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6ea60a mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6ea60e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea60f lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 6ea613 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ea614 call dword ptr [eax + 0x2c] */ { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea617u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea617 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6ea619 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6ea61d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6ea620 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6ea624 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6ea627 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6ea62b mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 6ea62e jmp 0x6ea634 */ goto L_6ea634;
L_6ea630:
  /* 6ea630 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  goto L_6ea634;
L_6ea634:
  /* 6ea634 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6ea638 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ea63c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea63e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6ea642 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6ea645 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6ea649 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6ea64c mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ea650 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ea651 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6ea654 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea65b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea65c add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea65f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6ea570u); RC_RETCHK(edi, 0x6ea570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19841);
  /* 6ea670 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea671 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6ea677 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea678 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ea67c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea67f mov eax, esp */ eax = esp;
  /* 6ea681 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea683 mov ecx, esi */ ecx = esi;
  /* 6ea685 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ea689 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6ea690 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea695u); f_6d6e20(c); RC_CHECKRET(0x6ea695u, 0x6d6e20u, 0x6ea695u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea695 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6ea69b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea69e mov eax, esp */ eax = esp;
  /* 6ea6a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea6a2 mov ecx, esi */ ecx = esi;
  /* 6ea6a4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea6a8 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6ea6af call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea6b4u); f_6d6e20(c); RC_CHECKRET(0x6ea6b4u, 0x6d6e20u, 0x6ea6b4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea6b4 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea6ba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea6bd mov eax, esp */ eax = esp;
  /* 6ea6bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea6c1 mov ecx, esi */ ecx = esi;
  /* 6ea6c3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea6c7 mov dword ptr [eax + 4], 0x83 */ ST32((uint32_t)(eax + 0x4u), 0x83u);
  /* 6ea6ce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea6d3u); f_6d6e20(c); RC_CHECKRET(0x6ea6d3u, 0x6d6e20u, 0x6ea6d3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea6d3 mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6ea6d9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea6dc mov eax, esp */ eax = esp;
  /* 6ea6de mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea6e0 mov ecx, esi */ ecx = esi;
  /* 6ea6e2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea6e6 mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6ea6ed call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea6f2u); f_6d6e20(c); RC_CHECKRET(0x6ea6f2u, 0x6d6e20u, 0x6ea6f2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea6f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea6f3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ea6f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ea670u); RC_RETCHK(ebp, 0x6ea670u); RC_RETCHK(esi, 0x6ea670u); RC_RETCHK(edi, 0x6ea670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea700(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19842);
  /* 6ea700 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea702 push 0x8412fd */ { uint32_t v = 0x8412fdu; esp -= 4; ST32(esp, v); }
  /* 6ea707 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea70d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea70e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea715 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea718 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ea719 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea71a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ea71b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea71d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea71e mov esi, ecx */ esi = ecx;
  /* 6ea720 mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6ea726 mov eax, esp */ eax = esp;
  /* 6ea728 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea72c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea72e mov ecx, esi */ ecx = esi;
  /* 6ea730 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6ea738 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea73du); fi_6bd4c0(c); RC_CHECKRET(0x6ea73du, 0x6bd4c0u, 0x6ea73du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ea738u); }
  /* 6ea73d mov ecx, eax */ ecx = eax;
  /* 6ea73f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea744u); f_6a3390(c); RC_CHECKRET(0x6ea744u, 0x6a3390u, 0x6ea744u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ea73fu); }
  /* 6ea744 mov edx, dword ptr [0x96ebe0] */ edx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea74a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea74c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea74d mov edi, eax */ edi = eax;
  /* 6ea74f mov eax, esp */ eax = esp;
  /* 6ea751 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea755 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ea757 mov ecx, esi */ ecx = esi;
  /* 6ea759 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6ea761 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea766u); fi_6bd4c0(c); RC_CHECKRET(0x6ea766u, 0x6bd4c0u, 0x6ea766u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ea761u); }
  /* 6ea766 mov ecx, eax */ ecx = eax;
  /* 6ea768 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea76du); f_6a3390(c); RC_CHECKRET(0x6ea76du, 0x6a3390u, 0x6ea76du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ea768u); }
  /* 6ea76d mov ebx, eax */ ebx = eax;
  /* 6ea76f fld dword ptr [ebx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x34u)));
  /* 6ea772 fcomp dword ptr [edi + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi + 0x1cu))); ;
  /* 6ea775 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ea777 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea77a jp 0x6ea809 */ if (pf) { goto L_6ea809; }
  /* 6ea780 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea782 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea783 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6ea789 mov eax, esp */ eax = esp;
  /* 6ea78b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ea78f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea791 mov ecx, esi */ ecx = esi;
  /* 6ea793 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6ea79b call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea7a0u); fi_6bd4c0(c); RC_CHECKRET(0x6ea7a0u, 0x6bd4c0u, 0x6ea7a0u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ea79bu); }
  /* 6ea7a0 mov ecx, eax */ ecx = eax;
  /* 6ea7a2 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea7a7u); f_6a3390(c); RC_CHECKRET(0x6ea7a7u, 0x6a3390u, 0x6ea7a7u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ea7a2u); }
  /* 6ea7a7 mov edi, dword ptr [eax + 0x20] */ edi = LD32((uint32_t)(eax + 0x20u));
  /* 6ea7aa test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea7ac je 0x6ea809 */ if (zf) { goto L_6ea809; }
  /* 6ea7ae mov ecx, esi */ ecx = esi;
  /* 6ea7b0 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6ea7b5u); f_6bd4f0(c); RC_CHECKRET(0x6ea7b5u, 0x6bd4f0u, 0x6ea7b5u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ea7b0u); }
  /* 6ea7b5 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6ea7b7 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6ea7ba mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6ea7bd fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6ea7bf mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6ea7c3 fsub st(2) */ s2 = s2 - s0;
  /* 6ea7c5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 6ea7c9 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ea7cd fsub st(1) */ s2 = s2 - s1;
  /* 6ea7cf fstp st(2) */ s0 = s2; ;
  /* 6ea7d1 fstp st(0) */ s1 = s1; ;
  /* 6ea7d3 fld dword ptr [ebx + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x30u)));
  /* 6ea7d6 fld st(1) */ s2 = (s0);
  /* 6ea7d8 fmul st(2) */ s2 = s2 * s0;
  /* 6ea7da fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6ea7de fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6ea7e2 faddp st(1) */ s2 = s2 + s3; ;
  /* 6ea7e4 fld st(1) */ s3 = (s1);
  /* 6ea7e6 fmul st(2) */ s3 = s3 * s1;
  /* 6ea7e8 fcompp  */ FCMP(s3, s2); ; ;
  /* 6ea7ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6ea7ec fstp st(0) */ s1 = s1; ;
  /* 6ea7ee test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea7f1 fstp st(0) */ s0 = s0; ;
  /* 6ea7f3 jp 0x6ea809 */ if (pf) { goto L_6ea809; }
  /* 6ea7f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6ea7f7 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ea7fb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea802 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ea803 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea804 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ea805 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea808 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ea700u); RC_RETCHK(esi, 0x6ea700u); RC_RETCHK(edi, 0x6ea700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ea809:
  /* 6ea809 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ea80d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ea80e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea80f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6ea811 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea818 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ea819 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea81c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ea700u); RC_RETCHK(esi, 0x6ea700u); RC_RETCHK(edi, 0x6ea700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19843);
  /* 6ea820 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea822 push 0x84130f */ { uint32_t v = 0x84130fu; esp -= 4; ST32(esp, v); }
  /* 6ea827 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea82d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea82e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea835 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea838 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea839 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea83b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea83c mov esi, ecx */ esi = ecx;
  /* 6ea83e mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6ea844 mov eax, esp */ eax = esp;
  /* 6ea846 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6ea84a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea84c mov ecx, esi */ ecx = esi;
  /* 6ea84e mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6ea856 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea85bu); fi_6bd4c0(c); RC_CHECKRET(0x6ea85bu, 0x6bd4c0u, 0x6ea85bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea85b mov ecx, eax */ ecx = eax;
  /* 6ea85d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea862u); f_6a3390(c); RC_CHECKRET(0x6ea862u, 0x6a3390u, 0x6ea862u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea862 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 6ea865 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ea867 je 0x6ea893 */ if (zf) { goto L_6ea893; }
  /* 6ea869 mov edx, dword ptr [esi + 0x38] */ edx = LD32((uint32_t)(esi + 0x38u));
  /* 6ea86c mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 6ea86f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea871 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ea873 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ea874 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6ea878 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea879 mov ecx, eax */ ecx = eax;
  /* 6ea87b mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6ea87f call 0x6bee50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18471)) { c->esp -= 4; ST32(c->esp, 0x6ea884u); fi_6bee50(c); RC_CHECKRET(0x6ea884u, 0x6bee50u, 0x6ea884u); } else rc_native(c, 0x6bee50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea884 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea885 mov ecx, esi */ ecx = esi;
  /* 6ea887 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea88cu); fi_6bd4c0(c); RC_CHECKRET(0x6ea88cu, 0x6bd4c0u, 0x6ea88cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea88c mov ecx, eax */ ecx = eax;
  /* 6ea88e call 0x6ae610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6ea893u); f_6ae610(c); RC_CHECKRET(0x6ea893u, 0x6ae610u, 0x6ea893u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6ea893:
  /* 6ea893 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6ea897 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea89e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea89f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea8a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6ea820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19844);
  /* 6ea8b0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ea8b6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ea8b8 push 0x841321 */ { uint32_t v = 0x841321u; esp -= 4; ST32(esp, v); }
  /* 6ea8bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea8be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ea8c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea8c6 mov esi, ecx */ esi = ecx;
  /* 6ea8c8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6ea8ca call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea8cdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea8cd mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6ea8d1 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6ea8d5 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ea8d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea8da mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ea8de push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ea8df mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ea8e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea8e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea8e5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ea8e6 mov ecx, esi */ ecx = esi;
  /* 6ea8e8 call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6ea8edu); f_6b1c90(c); RC_CHECKRET(0x6ea8edu, 0x6b1c90u, 0x6ea8edu); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea8ed push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ea8ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ea8f0 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6ea8f6 mov eax, esp */ eax = esp;
  /* 6ea8f8 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6ea8fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea8fe mov ecx, esi */ ecx = esi;
  /* 6ea900 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ea908 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ea90du); fi_6bd4c0(c); RC_CHECKRET(0x6ea90du, 0x6bd4c0u, 0x6ea90du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea90d mov ecx, eax */ ecx = eax;
  /* 6ea90f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ea914u); f_6a3390(c); RC_CHECKRET(0x6ea914u, 0x6a3390u, 0x6ea914u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ea914 mov ecx, esi */ ecx = esi;
  /* 6ea916 mov dword ptr [eax + 0x48], 0 */ ST32((uint32_t)(eax + 0x48u), 0x0u);
  /* 6ea91d call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ea922u); fi_6bd4b0(c); RC_CHECKRET(0x6ea922u, 0x6bd4b0u, 0x6ea922u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea922 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ea924 mov ecx, eax */ ecx = eax;
  /* 6ea926 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea92cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea92c mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6ea932 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ea936 mov dword ptr [esi + 0x68], eax */ ST32((uint32_t)(esi + 0x68u), eax);
  /* 6ea939 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ea940 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea941 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea944 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ea8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19845);
  /* 6ea950 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ea954 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea955 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ea956 mov esi, ecx */ esi = ecx;
  /* 6ea958 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6ea95du); f_6a8ec0(c); RC_CHECKRET(0x6ea95du, 0x6a8ec0u, 0x6ea95du); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6ea95d mov ecx, esi */ ecx = esi;
  /* 6ea95f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ea964u); fi_6bd4b0(c); RC_CHECKRET(0x6ea964u, 0x6bd4b0u, 0x6ea964u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea964 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ea966 mov ecx, eax */ ecx = eax;
  /* 6ea968 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea96eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea96e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ea970 je 0x6ea994 */ if (zf) { goto L_6ea994; }
  /* 6ea972 mov ecx, esi */ ecx = esi;
  /* 6ea974 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ea979u); fi_6bd4b0(c); RC_CHECKRET(0x6ea979u, 0x6bd4b0u, 0x6ea979u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ea979 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 6ea97c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ea97e mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6ea982 mov ecx, eax */ ecx = eax;
  /* 6ea984 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ea98au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ea98a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6ea98e mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
L_6ea994:
  /* 6ea994 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea995 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ea950u); RC_RETCHK(edi, 0x6ea950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19846);
  /* 6ea9a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea9a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6ea9a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ea9a6 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6ea9abu); f_68c6a0(c); RC_CHECKRET(0x6ea9abu, 0x68c6a0u, 0x6ea9abu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea9ab mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6ea9b1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ea9b4 mov eax, esp */ eax = esp;
  /* 6ea9b6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ea9b8 mov ecx, esi */ ecx = esi;
  /* 6ea9ba mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6ea9be mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6ea9c5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ea9cau); f_6d6e20(c); RC_CHECKRET(0x6ea9cau, 0x6d6e20u, 0x6ea9cau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ea9ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ea9cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ea9a0u); RC_RETCHK(ebp, 0x6ea9a0u); RC_RETCHK(esi, 0x6ea9a0u); RC_RETCHK(edi, 0x6ea9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ea9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19847);
  /* 6ea9d0 mov eax, dword ptr [0x938954] */ eax = LD32((uint32_t)(0x938954u));
  /* 6ea9d5 mov edx, dword ptr [0x938950] */ edx = LD32((uint32_t)(0x938950u));
  /* 6ea9db mov dword ptr [ecx + 0x58], eax */ ST32((uint32_t)(ecx + 0x58u), eax);
  /* 6ea9de mov eax, dword ptr [0x93894c] */ eax = LD32((uint32_t)(0x93894cu));
  /* 6ea9e3 mov dword ptr [ecx + 0x5c], edx */ ST32((uint32_t)(ecx + 0x5cu), edx);
  /* 6ea9e6 mov edx, dword ptr [0x938948] */ edx = LD32((uint32_t)(0x938948u));
  /* 6ea9ec mov dword ptr [ecx + 0x60], eax */ ST32((uint32_t)(ecx + 0x60u), eax);
  /* 6ea9ef mov dword ptr [ecx + 0x64], edx */ ST32((uint32_t)(ecx + 0x64u), edx);
  /* 6ea9f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ea9d0u); RC_RETCHK(ebx, 0x6ea9d0u); RC_RETCHK(ebp, 0x6ea9d0u); RC_RETCHK(esi, 0x6ea9d0u); RC_RETCHK(edi, 0x6ea9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6eaa00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19848);
  /* 6eaa00 sub esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eaa03 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eaa04 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6eaa05 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eaa06 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eaa07 mov edi, ecx */ edi = ecx;
  /* 6eaa09 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6eaa0d mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 6eaa10 call 0x687f80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16750)) { c->esp -= 4; ST32(c->esp, 0x6eaa15u); fi_687f80(c); RC_CHECKRET(0x6eaa15u, 0x687f80u, 0x6eaa15u); } else rc_native(c, 0x687f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eaa10u); }
  /* 6eaa15 mov esi, eax */ esi = eax;
  /* 6eaa17 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6eaa1a shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6eaa1d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eaa1f je 0x6eaa2a */ if (zf) { goto L_6eaa2a; }
  /* 6eaa21 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eaa23 mov ecx, esi */ ecx = esi;
  /* 6eaa25 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6eaa2au); f_4db590(c); RC_CHECKRET(0x6eaa2au, 0x4db590u, 0x6eaa2au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eaa25u); }
L_6eaa2a:
  /* 6eaa2a mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6eaa2d lea esi, [eax + 0x30] */ esi = (uint32_t)(eax + 0x30u);
  /* 6eaa30 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6eaa33 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6eaa35 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6eaa38 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6eaa3b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eaa3d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eaa3e mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6eaa42 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6eaa48 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6eaa4c mov eax, esp */ eax = esp;
  /* 6eaa4e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eaa50 mov ecx, ebx */ ecx = ebx;
  /* 6eaa52 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 6eaa56 mov dword ptr [esp + 0x48], 0x447a0000 */ ST32((uint32_t)(esp + 0x48u), 0x447a0000u);
  /* 6eaa5e mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6eaa62 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eaa67u); f_6a3390(c); RC_CHECKRET(0x6eaa67u, 0x6a3390u, 0x6eaa67u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eaa62u); }
  /* 6eaa67 mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 6eaa6a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eaa6c je 0x6eab03 */ if (zf) { goto L_6eab03; }
  /* 6eaa72 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6eaa75 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eaa77 fld dword ptr [esi] */ s1 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6eaa79 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6eaa7d fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6eaa80 fsub st(2) */ s2 = s2 - s0;
  /* 6eaa82 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6eaa86 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6eaa8a fsub st(1) */ s2 = s2 - s1;
  /* 6eaa8c fstp st(2) */ s0 = s2; ;
  /* 6eaa8e fstp st(0) */ s1 = s1; ;
  /* 6eaa90 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6eaa94 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6eaa98 fld st(1) */ s2 = (s0);
  /* 6eaa9a fmul st(2) */ s2 = s2 * s0;
  /* 6eaa9c faddp st(1) */ s1 = s1 + s2; ;
  /* 6eaa9e fsqrt  */ s1 = rc_fsqrt(s1);
  /* 6eaaa0 fst dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1);
  /* 6eaaa4 fcomp dword ptr [0x871bd4] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871bd4u))); ;
  /* 6eaaaa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6eaaac test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eaaaf jne 0x6eab01 */ if (!zf) { goto L_6eab01; }
  /* 6eaab1 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6eaab5 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6eaab9 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6eaabf mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6eaac3 fdiv dword ptr [esp + 0x40] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 6eaac7 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6eaacb mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 6eaad3 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6eaad7 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6eaadb mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6eaadf mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6eaae3 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6eaae7 fmul st(1) */ s1 = s1 * s0;
  /* 6eaae9 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 6eaaed fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6eaaf1 fmul st(1) */ s1 = s1 * s0;
  /* 6eaaf3 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 6eaaf7 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6eaafb fmul st(1) */ s1 = s1 * s0;
  /* 6eaafd fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
L_6eab01:
  /* 6eab01 fstp st(0) */ s0 = s0; ;
L_6eab03:
  /* 6eab03 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eab05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eab06 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eab0c mov eax, esp */ eax = esp;
  /* 6eab0e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eab10 mov ecx, ebx */ ecx = ebx;
  /* 6eab12 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6eab16 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eab1bu); f_6a3390(c); RC_CHECKRET(0x6eab1bu, 0x6a3390u, 0x6eab1bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eab16u); }
  /* 6eab1b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eab1d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6eab21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eab22 mov ecx, eax */ ecx = eax;
  /* 6eab24 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eab27u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eab24u); }
  /* 6eab27 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6eab2b call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6eab30u); f_6016c0(c); RC_CHECKRET(0x6eab30u, 0x6016c0u, 0x6eab30u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6eab2bu); }
  /* 6eab30 mov ebp, eax */ ebp = eax;
  /* 6eab32 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 6eab35 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6eab38 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eab3b je 0x6eab46 */ if (zf) { goto L_6eab46; }
  /* 6eab3d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eab3f mov ecx, ebp */ ecx = ebp;
  /* 6eab41 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6eab46u); f_4db590(c); RC_CHECKRET(0x6eab46u, 0x4db590u, 0x6eab46u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eab41u); }
L_6eab46:
  /* 6eab46 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 6eab49 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 6eab4c add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6eab4f fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6eab52 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6eab56 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6eab59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eab5a fsub dword ptr [esi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6eab5d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eab5e fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6eab60 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6eab62 fsub dword ptr [esi] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6eab64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eab65 mov ecx, edi */ ecx = edi;
  /* 6eab67 fld st(0) */ s3 = (s2);
  /* 6eab69 fmul st(1) */ s3 = s3 * s2;
  /* 6eab6b fld st(2) */ s4 = (s1);
  /* 6eab6d fmul st(3) */ s4 = s4 * s1;
  /* 6eab6f faddp st(1) */ s3 = s3 + s4; ;
  /* 6eab71 fld st(3) */ s4 = (s0);
  /* 6eab73 fmul st(4) */ s4 = s4 * s0;
  /* 6eab75 faddp st(1) */ s3 = s3 + s4; ;
  /* 6eab77 fstp st(3) */ s0 = s3; ;
  /* 6eab79 fstp st(0) */ s2 = s2; ;
  /* 6eab7b fstp st(0) */ s1 = s1; ;
  /* 6eab7d fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6eab7f fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6eab83 call dword ptr [eax + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eab86u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6eab83u); s0 = ST(0); FPOP(); }
  /* 6eab86 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6eab8a mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 6eab8e mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6eab92 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6eab94 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6eab95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eab96 mov ecx, edi */ ecx = edi;
  /* 6eab98 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eab9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6eab98u); s0 = ST(0); FPOP(); }
  /* 6eab9b fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6eab9f mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6eaba1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6eaba2 mov ecx, edi */ ecx = edi;
  /* 6eaba4 call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eaba7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6eaba4u); s0 = ST(0); FPOP(); }
  /* 6eaba7 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6eabab mov ecx, edi */ ecx = edi;
  /* 6eabad call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6eabb2u); fi_6bd4b0(c); RC_CHECKRET(0x6eabb2u, 0x6bd4b0u, 0x6eabb2u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eabadu); }
  /* 6eabb2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eabb4 mov ecx, eax */ ecx = eax;
  /* 6eabb6 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eabbcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eabb6u); }
  /* 6eabbc fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6eabc0 fmul dword ptr [esp + 0x40] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 6eabc4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eabc8 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6eabcc mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6eabd2 fmul dword ptr [esp + 0x40] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 6eabd6 mov edx, dword ptr [0x96c0e0] */ edx = LD32((uint32_t)(0x96c0e0u));
  /* 6eabdc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eabde push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eabdf fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6eabe3 mov eax, esp */ eax = esp;
  /* 6eabe5 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6eabe9 mov ecx, ebx */ ecx = ebx;
  /* 6eabeb fmul dword ptr [esp + 0x48] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6eabef mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6eabf3 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 6eabf7 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6eabfa fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6eabfe fadd dword ptr [esi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6eac01 fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6eac05 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 6eac07 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 6eac0b fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s1); ;
  /* 6eac0f fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6eac13 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eac15 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eac1au); f_6a3390(c); RC_CHECKRET(0x6eac1au, 0x6a3390u, 0x6eac1au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eac15u); }
  /* 6eac1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6eac1c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6eac1e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6eac20 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 6eac24 mov edi, eax */ edi = eax;
  /* 6eac26 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6eac2bu); f_547a00(c); RC_CHECKRET(0x6eac2bu, 0x547a00u, 0x6eac2bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eac26u); }
  /* 6eac2b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6eac2d lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 6eac31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eac32 push 0x41200000 */ { uint32_t v = 0x41200000u; esp -= 4; ST32(esp, v); }
  /* 6eac37 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6eac3c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6eac3e mov ecx, edi */ ecx = edi;
  /* 6eac40 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eac43u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eac40u); }
  /* 6eac43 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6eac47 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6eac4b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6eac4d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eac4e lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 6eac52 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6eac55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eac56 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eac57 mov ecx, edi */ ecx = edi;
  /* 6eac59 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eac5cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eac59u); }
  /* 6eac5c mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6eac60 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6eac63 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6eac65 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6eac69 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6eac6c mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6eac70 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 6eac73 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eac74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eac75 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6eac76 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6eac77 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eac7a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6eaa00u); RC_RETCHK(ebp, 0x6eaa00u); RC_RETCHK(esi, 0x6eaa00u); RC_RETCHK(edi, 0x6eaa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eac80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19849);
  /* 6eac80 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6eac84 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6eac88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eac89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eac8a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6eac8e mov esi, ecx */ esi = ecx;
  /* 6eac90 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6eac94 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eac95 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eac99 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6eac9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eac9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eac9c mov ecx, esi */ ecx = esi;
  /* 6eac9e call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6eaca3u); f_6b1c90(c); RC_CHECKRET(0x6eaca3u, 0x6b1c90u, 0x6eaca3u); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eaca3 mov ecx, esi */ ecx = esi;
  /* 6eaca5 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6eacaau); fi_6bd4b0(c); RC_CHECKRET(0x6eacaau, 0x6bd4b0u, 0x6eacaau); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eacaa mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eacac mov ecx, eax */ ecx = eax;
  /* 6eacae call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eacb4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eacb4 mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6eacba mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 6eacbd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eacbe ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6eac80u); RC_RETCHK(ebp, 0x6eac80u); RC_RETCHK(esi, 0x6eac80u); RC_RETCHK(edi, 0x6eac80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eacd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19850);
  /* 6eacd0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6eacd6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6eacd8 push 0x841333 */ { uint32_t v = 0x841333u; esp -= 4; ST32(esp, v); }
  /* 6eacdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eacde mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6eace2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6eace9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eacea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eaceb mov esi, ecx */ esi = ecx;
  /* 6eaced call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6eacf2u); f_6a8ec0(c); RC_CHECKRET(0x6eacf2u, 0x6a8ec0u, 0x6eacf2u); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6eacf2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eacf4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eacf5 mov ecx, dword ptr [0x96ebe0] */ ecx = LD32((uint32_t)(0x96ebe0u));
  /* 6eacfb mov eax, esp */ eax = esp;
  /* 6eacfd mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6ead01 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ead03 mov ecx, esi */ ecx = esi;
  /* 6ead05 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ead0d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ead12u); fi_6bd4c0(c); RC_CHECKRET(0x6ead12u, 0x6bd4c0u, 0x6ead12u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ead12 mov ecx, eax */ ecx = eax;
  /* 6ead14 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ead19u); f_6a3390(c); RC_CHECKRET(0x6ead19u, 0x6a3390u, 0x6ead19u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ead19 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6ead1f mov ecx, dword ptr [edx + 0x160] */ ecx = LD32((uint32_t)(edx + 0x160u));
  /* 6ead25 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
  /* 6ead28 mov ecx, esi */ ecx = esi;
  /* 6ead2a call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ead2fu); fi_6bd4b0(c); RC_CHECKRET(0x6ead2fu, 0x6bd4b0u, 0x6ead2fu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ead2f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ead31 mov ecx, eax */ ecx = eax;
  /* 6ead33 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ead39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ead39 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ead3b je 0x6ead5f */ if (zf) { goto L_6ead5f; }
  /* 6ead3d mov ecx, esi */ ecx = esi;
  /* 6ead3f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ead44u); fi_6bd4b0(c); RC_CHECKRET(0x6ead44u, 0x6bd4b0u, 0x6ead44u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ead44 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 6ead47 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ead49 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6ead4d mov ecx, eax */ ecx = eax;
  /* 6ead4f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ead55u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ead55 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6ead59 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
L_6ead5f:
  /* 6ead5f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ead63 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ead6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ead6b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ead6e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6eacd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ead80(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19851);
  /* 6ead80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ead82 push 0x84134d */ { uint32_t v = 0x84134du; esp -= 4; ST32(esp, v); }
  /* 6ead87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ead8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ead8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ead95 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ead98 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ead9c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ead9d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ead9e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ead9f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eada0 mov esi, ecx */ esi = ecx;
  /* 6eada2 call 0x6b1fe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18053)) { c->esp -= 4; ST32(c->esp, 0x6eada7u); f_6b1fe0(c); RC_CHECKRET(0x6eada7u, 0x6b1fe0u, 0x6eada7u); } else rc_native(c, 0x6b1fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eada2u); }
  /* 6eada7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eada9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eadaa mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eadb0 mov ebx, eax */ ebx = eax;
  /* 6eadb2 mov eax, esp */ eax = esp;
  /* 6eadb4 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6eadb8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eadba mov ecx, esi */ ecx = esi;
  /* 6eadbc mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6eadc4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eadc9u); fi_6bd4c0(c); RC_CHECKRET(0x6eadc9u, 0x6bd4c0u, 0x6eadc9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eadc4u); }
  /* 6eadc9 mov ecx, eax */ ecx = eax;
  /* 6eadcb call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eadd0u); f_6a3390(c); RC_CHECKRET(0x6eadd0u, 0x6a3390u, 0x6eadd0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eadcbu); }
  /* 6eadd0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eadd2 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6eadd6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eadd7 mov ecx, eax */ ecx = eax;
  /* 6eadd9 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eaddcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eadd9u); }
  /* 6eaddc mov ecx, eax */ ecx = eax;
  /* 6eadde call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6eade3u); f_6016c0(c); RC_CHECKRET(0x6eade3u, 0x6016c0u, 0x6eade3u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6eaddeu); }
  /* 6eade3 mov edi, eax */ edi = eax;
  /* 6eade5 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eade7 je 0x6eae7c */ if (zf) { goto L_6eae7c; }
  /* 6eaded mov eax, dword ptr [0x938958] */ eax = LD32((uint32_t)(0x938958u));
  /* 6eadf2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6eadf4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eadf5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eadf6 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6eadfa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eadfb mov ecx, esi */ ecx = esi;
  /* 6eadfd call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eae00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eadfdu); }
  /* 6eae00 mov edx, dword ptr [0x96c0e0] */ edx = LD32((uint32_t)(0x96c0e0u));
  /* 6eae06 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eae08 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eae09 mov eax, esp */ eax = esp;
  /* 6eae0b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6eae0f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eae11 mov ecx, esi */ ecx = esi;
  /* 6eae13 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6eae1b call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eae20u); fi_6bd4c0(c); RC_CHECKRET(0x6eae20u, 0x6bd4c0u, 0x6eae20u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eae1bu); }
  /* 6eae20 mov ecx, eax */ ecx = eax;
  /* 6eae22 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eae27u); f_6a3390(c); RC_CHECKRET(0x6eae27u, 0x6a3390u, 0x6eae27u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eae22u); }
  /* 6eae27 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eae2b add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6eae2e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eae30 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6eae34 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6eae37 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6eae3b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6eae3e fld dword ptr [esi + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6eae41 fcomp qword ptr [0x8a7348] */ FCMP(s0, (f80)LDF64((uint32_t)(0x8a7348u))); ;
  /* 6eae47 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6eae49 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eae4c jp 0x6eae7c */ if (pf) { goto L_6eae7c; }
  /* 6eae4e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6eae50 mov ecx, edi */ ecx = edi;
  /* 6eae52 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eae55u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eae52u); }
  /* 6eae55 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eae57 je 0x6eae7c */ if (zf) { goto L_6eae7c; }
  /* 6eae59 mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 6eae5f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6eae61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eae62 mov ecx, esp */ ecx = esp;
  /* 6eae64 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6eae66 mov ecx, eax */ ecx = eax;
  /* 6eae68 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6eae6c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eae71u); f_6a3390(c); RC_CHECKRET(0x6eae71u, 0x6a3390u, 0x6eae71u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eae6cu); }
  /* 6eae71 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eae73 je 0x6eae7c */ if (zf) { goto L_6eae7c; }
  /* 6eae75 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eae77 mov ecx, eax */ ecx = eax;
  /* 6eae79 call dword ptr [edx + 0x5c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eae7cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eae79u); }
L_6eae7c:
  /* 6eae7c mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6eae80 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eae81 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eae82 mov eax, ebx */ eax = ebx;
  /* 6eae84 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6eae8b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6eae8c add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eae8f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ead80u); RC_RETCHK(esi, 0x6ead80u); RC_RETCHK(edi, 0x6ead80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eaea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19852);
  /* 6eaea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eaea1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6eaea5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eaea6 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6eaeabu); f_68c6a0(c); RC_CHECKRET(0x6eaeabu, 0x68c6a0u, 0x6eaeabu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eaeab mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6eaeb1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eaeb4 mov eax, esp */ eax = esp;
  /* 6eaeb6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eaeb8 mov ecx, esi */ ecx = esi;
  /* 6eaeba mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6eaebe mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6eaec5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eaecau); f_6d6e20(c); RC_CHECKRET(0x6eaecau, 0x6d6e20u, 0x6eaecau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eaeca mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eaed0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eaed3 mov eax, esp */ eax = esp;
  /* 6eaed5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eaed7 mov ecx, esi */ ecx = esi;
  /* 6eaed9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6eaedd mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6eaee4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eaee9u); f_6d6e20(c); RC_CHECKRET(0x6eaee9u, 0x6d6e20u, 0x6eaee9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eaee9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eaeea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6eaea0u); RC_RETCHK(ebp, 0x6eaea0u); RC_RETCHK(esi, 0x6eaea0u); RC_RETCHK(edi, 0x6eaea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eaef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19853);
  /* 6eaef0 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 6eaef3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6eaef5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6eaef6 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eaef9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eaef9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6eaef0u); RC_RETCHK(ebp, 0x6eaef0u); RC_RETCHK(esi, 0x6eaef0u); RC_RETCHK(edi, 0x6eaef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6eaf00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19854);
  /* 6eaf00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6eaf02 push 0x84135f */ { uint32_t v = 0x84135fu; esp -= 4; ST32(esp, v); }
  /* 6eaf07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6eaf0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eaf0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6eaf15 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eaf18 mov edx, dword ptr [0x96ebe0] */ edx = LD32((uint32_t)(0x96ebe0u));
  /* 6eaf1e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eaf20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eaf21 mov eax, esp */ eax = esp;
  /* 6eaf23 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6eaf27 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eaf29 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6eaf31 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eaf36u); fi_6bd4c0(c); RC_CHECKRET(0x6eaf36u, 0x6bd4c0u, 0x6eaf36u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eaf31u); }
  /* 6eaf36 mov ecx, eax */ ecx = eax;
  /* 6eaf38 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eaf3du); f_6a3390(c); RC_CHECKRET(0x6eaf3du, 0x6a3390u, 0x6eaf3du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eaf38u); }
  /* 6eaf3d add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6eaf40 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6eaf42 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6eaf45 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6eaf48 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6eaf4c fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6eaf50 fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6eaf54 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6eaf58 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6eaf5c mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6eaf60 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6eaf64 faddp st(1) */ s0 = s0 + s1; ;
  /* 6eaf66 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6eaf6a fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6eaf6e faddp st(1) */ s0 = s0 + s1; ;
  /* 6eaf70 fld dword ptr [0x93895c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93895cu)));
  /* 6eaf76 fmul dword ptr [0x93895c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93895cu));
  /* 6eaf7c fld st(1) */ s2 = (s0);
  /* 6eaf7e fcompp  */ FCMP(s2, s1); ; ;
  /* 6eaf80 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6eaf82 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eaf85 jne 0x6eafad */ if (!zf) { goto L_6eafad; }
  /* 6eaf87 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6eaf89 fdivr dword ptr [0x93895c] */ s0 = (rc_ff)LDF32((uint32_t)(0x93895cu)) / s0;
  /* 6eaf8f fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6eaf93 fmul st(1) */ s1 = s1 * s0;
  /* 6eaf95 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6eaf99 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6eaf9d fmul st(1) */ s1 = s1 * s0;
  /* 6eaf9f fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6eafa3 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6eafa7 fmul st(1) */ s1 = s1 * s0;
  /* 6eafa9 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
L_6eafad:
  /* 6eafad mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6eafb1 fstp st(0) */ s0 = s0; ;
  /* 6eafb3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6eafb7 mov ecx, eax */ ecx = eax;
  /* 6eafb9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6eafbb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6eafbf mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6eafc2 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6eafc6 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6eafc9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eafcd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6eafd4 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eafd7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6eaf00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eafe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19855);
  /* 6eafe0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6eafe4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6eafe8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eafe9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eafea mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6eafee mov esi, ecx */ esi = ecx;
  /* 6eaff0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6eaff4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eaff5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eaff9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6eaffa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eaffb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eaffc mov ecx, esi */ ecx = esi;
  /* 6eaffe call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6eb003u); f_6b1c90(c); RC_CHECKRET(0x6eb003u, 0x6b1c90u, 0x6eb003u); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb003 mov ecx, esi */ ecx = esi;
  /* 6eb005 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6eb00au); fi_6bd4b0(c); RC_CHECKRET(0x6eb00au, 0x6bd4b0u, 0x6eb00au); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eb00a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eb00c mov ecx, eax */ ecx = eax;
  /* 6eb00e call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb014u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eb014 mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6eb01a mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 6eb01d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6eb01f mov byte ptr [esi + 0x60], al */ ST8((uint32_t)(esi + 0x60u), (eax & 0xffu));
  /* 6eb022 mov byte ptr [esi + 0x61], al */ ST8((uint32_t)(esi + 0x61u), (eax & 0xffu));
  /* 6eb025 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb026 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6eafe0u); RC_RETCHK(ebp, 0x6eafe0u); RC_RETCHK(esi, 0x6eafe0u); RC_RETCHK(edi, 0x6eafe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb030(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19856);
  /* 6eb030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb035 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eb036 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb037 mov esi, ecx */ esi = ecx;
  /* 6eb039 call 0x6ead80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19851)) { c->esp -= 4; ST32(c->esp, 0x6eb03eu); f_6ead80(c); RC_CHECKRET(0x6eb03eu, 0x6ead80u, 0x6eb03eu); } else rc_native(c, 0x6ead80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6eb039u); }
  /* 6eb03e mov edi, eax */ edi = eax;
  /* 6eb040 mov al, byte ptr [esi + 0x61] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x61u))) & 0xffu) << 0);
  /* 6eb043 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb045 jne 0x6eb078 */ if (!zf) { goto L_6eb078; }
  /* 6eb047 mov ecx, esi */ ecx = esi;
  /* 6eb049 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eb04eu); fi_6bd4c0(c); RC_CHECKRET(0x6eb04eu, 0x6bd4c0u, 0x6eb04eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eb049u); }
  /* 6eb04e mov ecx, dword ptr [eax + 0x64] */ ecx = LD32((uint32_t)(eax + 0x64u));
  /* 6eb051 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6eb053 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb059u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eb053u); }
  /* 6eb059 mov ecx, eax */ ecx = eax;
  /* 6eb05b call 0x4df450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(6573)) { c->esp -= 4; ST32(c->esp, 0x6eb060u); f_4df450(c); RC_CHECKRET(0x6eb060u, 0x4df450u, 0x6eb060u); } else rc_native(c, 0x4df450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x6eb05bu); s0 = ST(0); FPOP(); }
  /* 6eb060 fcomp qword ptr [0x882450] */ FCMP(s0, (f80)LDF64((uint32_t)(0x882450u))); ;
  /* 6eb066 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6eb068 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb06b mov eax, edi */ eax = edi;
  /* 6eb06d jne 0x6eb07a */ if (!zf) { goto L_6eb07a; }
  /* 6eb06f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eb070 mov byte ptr [esi + 0x61], 1 */ ST8((uint32_t)(esi + 0x61u), 0x1u);
  /* 6eb074 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb075 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6eb030u); RC_RETCHK(edi, 0x6eb030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6eb078:
  /* 6eb078 mov eax, edi */ eax = edi;
  goto L_6eb07a;
L_6eb07a:
  /* 6eb07a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eb07b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb07c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6eb030u); RC_RETCHK(edi, 0x6eb030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb080(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19857);
  /* 6eb080 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb083 mov edx, dword ptr [0x96ed44] */ edx = LD32((uint32_t)(0x96ed44u));
  /* 6eb089 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eb08a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb08b mov esi, ecx */ esi = ecx;
  /* 6eb08d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6eb090 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eb091 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb092 mov eax, esp */ eax = esp;
  /* 6eb094 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6eb098 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eb09a call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x6eb09fu); f_6cdca0(c); RC_CHECKRET(0x6eb09fu, 0x6cdca0u, 0x6eb09fu); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eb09au); }
  /* 6eb09f mov ebx, dword ptr [esp + 0x44] */ ebx = LD32((uint32_t)(esp + 0x44u));
  /* 6eb0a3 mov edi, eax */ edi = eax;
  /* 6eb0a5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eb0a6 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6eb0aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb0ab mov ecx, esi */ ecx = esi;
  /* 6eb0ad call 0x6a9010 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6eb0b2u); f_6a9010(c); RC_CHECKRET(0x6eb0b2u, 0x6a9010u, 0x6eb0b2u); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6eb0adu); }
  /* 6eb0b2 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb0b4 je 0x6eb0c2 */ if (zf) { goto L_6eb0c2; }
  /* 6eb0b6 mov ecx, dword ptr [0x938964] */ ecx = LD32((uint32_t)(0x938964u));
  /* 6eb0bc mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 6eb0c0 jmp 0x6eb0cc */ goto L_6eb0cc;
L_6eb0c2:
  /* 6eb0c2 mov edx, dword ptr [0x938960] */ edx = LD32((uint32_t)(0x938960u));
  /* 6eb0c8 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  goto L_6eb0cc;
L_6eb0cc:
  /* 6eb0cc mov ecx, esi */ ecx = esi;
  /* 6eb0ce call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6eb0d3u); fi_6bd4b0(c); RC_CHECKRET(0x6eb0d3u, 0x6bd4b0u, 0x6eb0d3u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eb0ceu); }
  /* 6eb0d3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eb0d5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6eb0d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb0da mov ecx, eax */ ecx = eax;
  /* 6eb0dc call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb0dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eb0dcu); }
  /* 6eb0df mov ecx, esi */ ecx = esi;
  /* 6eb0e1 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eb0e6u); fi_6bd4c0(c); RC_CHECKRET(0x6eb0e6u, 0x6bd4c0u, 0x6eb0e6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eb0e1u); }
  /* 6eb0e6 mov ecx, dword ptr [eax + 0x64] */ ecx = LD32((uint32_t)(eax + 0x64u));
  /* 6eb0e9 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6eb0ed mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6eb0ef mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6eb0f3 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb0f9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eb0f3u); }
  /* 6eb0f9 mov ecx, eax */ ecx = eax;
  /* 6eb0fb call 0x4df450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(6573)) { c->esp -= 4; ST32(c->esp, 0x6eb100u); f_4df450(c); RC_CHECKRET(0x6eb100u, 0x4df450u, 0x6eb100u); } else rc_native(c, 0x4df450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x6eb0fbu); s0 = ST(0); FPOP(); }
  /* 6eb100 fld dword ptr [0x96eebc] */ s1 = ((f80)LDF32((uint32_t)(0x96eebcu)));
  /* 6eb106 fmul dword ptr [esp + 0xc] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 6eb10a xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6eb10c faddp st(1) */ s0 = s0 + s1; ;
  /* 6eb10e fcom dword ptr [0x8a7360] */ FCMP(s0, (f80)LDF32((uint32_t)(0x8a7360u)));
  /* 6eb114 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6eb116 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb119 jne 0x6eb141 */ if (!zf) { goto L_6eb141; }
  /* 6eb11b fcomp dword ptr [esp + 0x44] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x44u))); ;
  /* 6eb11f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6eb121 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb124 jp 0x6eb143 */ if (pf) { goto L_6eb143; }
  /* 6eb126 mov al, byte ptr [esi + 0x61] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x61u))) & 0xffu) << 0);
  /* 6eb129 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb12b je 0x6eb143 */ if (zf) { goto L_6eb143; }
  /* 6eb12d fld dword ptr [esi + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6eb130 fcomp qword ptr [0x8a7358] */ FCMP(s0, (f80)LDF64((uint32_t)(0x8a7358u))); ;
  /* 6eb136 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6eb138 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb13b jne 0x6eb143 */ if (!zf) { goto L_6eb143; }
  /* 6eb13d mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6eb13f jmp 0x6eb143 */ goto L_6eb143;
L_6eb141:
  /* 6eb141 fstp st(0) */ s0 = s0; ;
  goto L_6eb143;
L_6eb143:
  /* 6eb143 fld dword ptr [esi + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6eb146 fcomp qword ptr [0x8a7350] */ FCMP(s0, (f80)LDF64((uint32_t)(0x8a7350u))); ;
  /* 6eb14c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6eb14e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb151 je 0x6eb157 */ if (zf) { goto L_6eb157; }
  /* 6eb153 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb155 je 0x6eb17f */ if (zf) { goto L_6eb17f; }
L_6eb157:
  /* 6eb157 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6eb159 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6eb15b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eb15c lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 6eb160 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb161 mov ecx, esi */ ecx = esi;
  /* 6eb163 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb166u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eb163u); }
  /* 6eb166 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6eb168 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6eb16c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6eb16f mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6eb173 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6eb176 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6eb17a mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 6eb17d jmp 0x6eb183 */ goto L_6eb183;
L_6eb17f:
  /* 6eb17f mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  goto L_6eb183;
L_6eb183:
  /* 6eb183 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6eb187 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6eb18b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eb18d mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6eb191 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6eb194 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6eb198 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eb199 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb19a mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6eb19d mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6eb1a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6eb1a1 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb1a4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6eb080u); RC_RETCHK(esi, 0x6eb080u); RC_RETCHK(edi, 0x6eb080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb1b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19858);
  /* 6eb1b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6eb1b2 push 0x841371 */ { uint32_t v = 0x841371u; esp -= 4; ST32(esp, v); }
  /* 6eb1b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6eb1bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb1be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6eb1c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb1c6 test byte ptr [0x96eed8], 1 */ { uint32_t A = (uint32_t)(0x96eed8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb1cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb1ce mov esi, ecx */ esi = ecx;
  /* 6eb1d0 jne 0x6eb215 */ if (!zf) { goto L_6eb215; }
  /* 6eb1d2 or dword ptr [0x96eed8], 1 */ { uint32_t A = (uint32_t)(0x96eed8u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6eb1d9 mov dword ptr [0x96eec0], 0xc3848000 */ ST32((uint32_t)(0x96eec0u), 0xc3848000u);
  /* 6eb1e3 mov dword ptr [0x96eec4], 0 */ ST32((uint32_t)(0x96eec4u), 0x0u);
  /* 6eb1ed mov dword ptr [0x96eec8], 0x431b0000 */ ST32((uint32_t)(0x96eec8u), 0x431b0000u);
  /* 6eb1f7 mov dword ptr [0x96eecc], 0xc3848000 */ ST32((uint32_t)(0x96eeccu), 0xc3848000u);
  /* 6eb201 mov dword ptr [0x96eed0], 0 */ ST32((uint32_t)(0x96eed0u), 0x0u);
  /* 6eb20b mov dword ptr [0x96eed4], 0x433e0000 */ ST32((uint32_t)(0x96eed4u), 0x433e0000u);
L_6eb215:
  /* 6eb215 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eb217 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb218 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eb21e mov eax, esp */ eax = esp;
  /* 6eb220 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6eb224 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb226 mov ecx, esi */ ecx = esi;
  /* 6eb228 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6eb230 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eb235u); fi_6bd4c0(c); RC_CHECKRET(0x6eb235u, 0x6bd4c0u, 0x6eb235u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6eb230u); }
  /* 6eb235 mov ecx, eax */ ecx = eax;
  /* 6eb237 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eb23cu); f_6a3390(c); RC_CHECKRET(0x6eb23cu, 0x6a3390u, 0x6eb23cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eb237u); }
  /* 6eb23c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6eb23e lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6eb242 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb243 mov ecx, eax */ ecx = eax;
  /* 6eb245 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb248u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eb245u); }
  /* 6eb248 mov ecx, eax */ ecx = eax;
  /* 6eb24a call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6eb24fu); f_6016c0(c); RC_CHECKRET(0x6eb24fu, 0x6016c0u, 0x6eb24fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6eb24au); }
  /* 6eb24f mov ecx, esi */ ecx = esi;
  /* 6eb251 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6eb256u); f_6bd4f0(c); RC_CHECKRET(0x6eb256u, 0x6bd4f0u, 0x6eb256u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eb251u); }
  /* 6eb256 fld dword ptr [0x8a7364] */ s0 = ((rc_ff)LDF32((uint32_t)(0x8a7364u)));
  /* 6eb25c mov ecx, eax */ ecx = eax;
  /* 6eb25e fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6eb260 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6eb262 fsub dword ptr [0x96eec0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96eec0u));
  /* 6eb268 fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6eb26b fsub dword ptr [0x96eec4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96eec4u));
  /* 6eb271 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6eb274 fsub dword ptr [0x96eec8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96eec8u));
  /* 6eb27a fld st(0) */ s4 = (s3);
  /* 6eb27c fmul st(1) */ s4 = s4 * s3;
  /* 6eb27e fld st(2) */ s5 = (s2);
  /* 6eb280 fmul st(3) */ s5 = s5 * s2;
  /* 6eb282 faddp st(1) */ s4 = s4 + s5; ;
  /* 6eb284 fld st(3) */ s5 = (s1);
  /* 6eb286 fmul st(4) */ s5 = s5 * s1;
  /* 6eb288 faddp st(1) */ s4 = s4 + s5; ;
  /* 6eb28a fst dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s4);
  /* 6eb28e fstp st(3) */ s1 = s4; ;
  /* 6eb290 fstp st(0) */ s3 = s3; ;
  /* 6eb292 fstp st(0) */ s2 = s2; ;
  /* 6eb294 fcomp dword ptr [0x8a7364] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8a7364u))); ;
  /* 6eb29a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6eb29c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb29f jne 0x6eb2a7 */ if (!zf) { goto L_6eb2a7; }
  /* 6eb2a1 fstp st(0) */ s0 = s0; ;
  /* 6eb2a3 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
L_6eb2a7:
  /* 6eb2a7 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6eb2a9 fsub dword ptr [0x96eecc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96eeccu));
  /* 6eb2af fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6eb2b2 fsub dword ptr [0x96eed0] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96eed0u));
  /* 6eb2b8 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6eb2bb fsub dword ptr [0x96eed4] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96eed4u));
  /* 6eb2c1 fld st(0) */ s4 = (s3);
  /* 6eb2c3 fmul st(1) */ s4 = s4 * s3;
  /* 6eb2c5 fld st(2) */ s5 = (s2);
  /* 6eb2c7 fmul st(3) */ s5 = s5 * s2;
  /* 6eb2c9 faddp st(1) */ s4 = s4 + s5; ;
  /* 6eb2cb fld st(3) */ s5 = (s1);
  /* 6eb2cd fmul st(4) */ s5 = s5 * s1;
  /* 6eb2cf faddp st(1) */ s4 = s4 + s5; ;
  /* 6eb2d1 fcomp st(4) */ FCMP(s4, s0); ;
  /* 6eb2d3 fstp st(0) */ s3 = s3; ;
  /* 6eb2d5 fstp st(0) */ s2 = s2; ;
  /* 6eb2d7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6eb2d9 fstp st(0) */ s1 = s1; ;
  /* 6eb2db test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb2de fstp st(0) */ s0 = s0; ;
  /* 6eb2e0 jne 0x6eb2e7 */ if (!zf) { goto L_6eb2e7; }
  /* 6eb2e2 mov edx, 1 */ edx = 0x1u;
L_6eb2e7:
  /* 6eb2e7 lea edx, [edx + edx*2] */ edx = (uint32_t)(edx + edx*2);
  /* 6eb2ea lea eax, [edx*4 + 0x96eec0] */ eax = (uint32_t)(edx*4 + 0x96eec0u);
  /* 6eb2f1 mov ecx, eax */ ecx = eax;
  /* 6eb2f3 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6eb2f5 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6eb2f9 mov edx, eax */ edx = eax;
  /* 6eb2fb mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6eb2fd mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6eb300 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6eb303 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6eb306 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6eb309 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6eb30d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6eb314 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb315 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb318 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6eb1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19859);
  /* 6eb320 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb324 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb325 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb326 mov esi, ecx */ esi = ecx;
  /* 6eb328 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x6eb32du); f_68bac0(c); RC_CHECKRET(0x6eb32du, 0x68bac0u, 0x6eb32du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb32d mov dword ptr [esi], 0x874d98 */ ST32((uint32_t)(esi), 0x874d98u);
  /* 6eb333 mov eax, esi */ eax = esi;
  /* 6eb335 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb336 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb320u); RC_RETCHK(ebx, 0x6eb320u); RC_RETCHK(ebp, 0x6eb320u); RC_RETCHK(esi, 0x6eb320u); RC_RETCHK(edi, 0x6eb320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19860);
  /* 6eb340 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_6eb350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19861);
  /* 6eb350 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_6eb360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19862);
  /* 6eb360 mov eax, 0x5b */ eax = 0x5bu;
  /* 6eb365 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb360u); RC_RETCHK(edx, 0x6eb360u); RC_RETCHK(ebx, 0x6eb360u); RC_RETCHK(ebp, 0x6eb360u); RC_RETCHK(esi, 0x6eb360u); RC_RETCHK(edi, 0x6eb360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19863);
  /* 6eb370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb374 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb375 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb376 mov esi, ecx */ esi = ecx;
  /* 6eb378 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x6eb37du); f_68bac0(c); RC_CHECKRET(0x6eb37du, 0x68bac0u, 0x6eb37du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb37d mov dword ptr [esi], 0x874de0 */ ST32((uint32_t)(esi), 0x874de0u);
  /* 6eb383 mov eax, esi */ eax = esi;
  /* 6eb385 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb386 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb370u); RC_RETCHK(ebx, 0x6eb370u); RC_RETCHK(ebp, 0x6eb370u); RC_RETCHK(esi, 0x6eb370u); RC_RETCHK(edi, 0x6eb370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19864);
  /* 6eb390 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_6eb3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19865);
  /* 6eb3a0 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_6eb3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19866);
  /* 6eb3b0 mov eax, 0x5c */ eax = 0x5cu;
  /* 6eb3b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb3b0u); RC_RETCHK(edx, 0x6eb3b0u); RC_RETCHK(ebx, 0x6eb3b0u); RC_RETCHK(ebp, 0x6eb3b0u); RC_RETCHK(esi, 0x6eb3b0u); RC_RETCHK(edi, 0x6eb3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19867);
  /* 6eb3c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb3c1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eb3c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb3c8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6eb3cc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb3cf mov eax, esp */ eax = esp;
  /* 6eb3d1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb3d3 mov ecx, esi */ ecx = esi;
  /* 6eb3d5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6eb3d9 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6eb3e0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eb3e5u); f_6d6e20(c); RC_CHECKRET(0x6eb3e5u, 0x6d6e20u, 0x6eb3e5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb3e5 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 6eb3eb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb3ee mov eax, esp */ eax = esp;
  /* 6eb3f0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb3f2 mov ecx, esi */ ecx = esi;
  /* 6eb3f4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6eb3f8 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 6eb3ff call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eb404u); f_6d6e20(c); RC_CHECKRET(0x6eb404u, 0x6d6e20u, 0x6eb404u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb404 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 6eb40a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb40d mov eax, esp */ eax = esp;
  /* 6eb40f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb411 mov ecx, esi */ ecx = esi;
  /* 6eb413 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6eb417 mov dword ptr [eax + 4], 0x177 */ ST32((uint32_t)(eax + 0x4u), 0x177u);
  /* 6eb41e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eb423u); f_6d6e20(c); RC_CHECKRET(0x6eb423u, 0x6d6e20u, 0x6eb423u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb423 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb424 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6eb425 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6eb3c0u); RC_RETCHK(ebp, 0x6eb3c0u); RC_RETCHK(esi, 0x6eb3c0u); RC_RETCHK(edi, 0x6eb3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19868);
  /* 6eb430 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6eb434 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6eb438 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb439 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb43a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6eb43e mov esi, ecx */ esi = ecx;
  /* 6eb440 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6eb444 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb445 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6eb449 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6eb44a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb44b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb44c mov ecx, esi */ ecx = esi;
  /* 6eb44e call 0x68bc90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x6eb453u); f_68bc90(c); RC_CHECKRET(0x6eb453u, 0x68bc90u, 0x6eb453u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb453 mov edx, dword ptr [0x96c3a0] */ edx = LD32((uint32_t)(0x96c3a0u));
  /* 6eb459 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eb45b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb45c mov eax, esp */ eax = esp;
  /* 6eb45e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eb460 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6eb463 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6eb466 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6eb46a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eb46fu); f_6a3390(c); RC_CHECKRET(0x6eb46fu, 0x6a3390u, 0x6eb46fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eb46f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb471 je 0x6eb484 */ if (zf) { goto L_6eb484; }
  /* 6eb473 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb474 mov ecx, esp */ ecx = esp;
  /* 6eb476 mov byte ptr [ecx], 0 */ ST8((uint32_t)(ecx), 0x0u);
  /* 6eb479 mov ecx, eax */ ecx = eax;
  /* 6eb47b mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6eb47f call 0x691360 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17394)) { c->esp -= 4; ST32(c->esp, 0x6eb484u); f_691360(c); RC_CHECKRET(0x6eb484u, 0x691360u, 0x6eb484u); } else rc_native(c, 0x691360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_6eb484:
  /* 6eb484 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb485 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6eb430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19869);
  /* 6eb490 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb491 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6eb495 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eb496 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6eb497 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb498 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eb499 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb49a mov edi, ecx */ edi = ecx;
  /* 6eb49c call 0x6a8050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x6eb4a1u); f_6a8050(c); RC_CHECKRET(0x6eb4a1u, 0x6a8050u, 0x6eb4a1u); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6eb4a1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eb4a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb4a4 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eb4aa mov ebp, eax */ ebp = eax;
  /* 6eb4ac mov eax, esp */ eax = esp;
  /* 6eb4ae mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb4b0 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6eb4b3 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6eb4b6 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6eb4ba call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eb4bfu); f_6a3390(c); RC_CHECKRET(0x6eb4bfu, 0x6a3390u, 0x6eb4bfu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eb4bf mov esi, eax */ esi = eax;
  /* 6eb4c1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6eb4c3 mov ecx, esi */ ecx = esi;
  /* 6eb4c5 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb4c8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eb4c8 mov ebx, eax */ ebx = eax;
  /* 6eb4ca cmp ebx, 7 */ { uint32_t a = ebx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb4cd je 0x6eb534 */ if (zf) { goto L_6eb534; }
  /* 6eb4cf cmp ebx, 6 */ { uint32_t a = ebx, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb4d2 je 0x6eb534 */ if (zf) { goto L_6eb534; }
  /* 6eb4d4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6eb4d6 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6eb4da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb4db mov ecx, esi */ ecx = esi;
  /* 6eb4dd call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eb4e0 mov ecx, eax */ ecx = eax;
  /* 6eb4e2 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6eb4e7u); f_6016c0(c); RC_CHECKRET(0x6eb4e7u, 0x6016c0u, 0x6eb4e7u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb4e7 mov esi, eax */ esi = eax;
  /* 6eb4e9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb4eb je 0x6eb52a */ if (zf) { goto L_6eb52a; }
  /* 6eb4ed push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eb4ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb4f0 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 6eb4f6 mov eax, esp */ eax = esp;
  /* 6eb4f8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb4fa mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6eb4fd mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6eb500 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6eb504 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eb509u); f_6a3390(c); RC_CHECKRET(0x6eb509u, 0x6a3390u, 0x6eb509u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eb509 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb50a mov ecx, eax */ ecx = eax;
  /* 6eb50c call 0x6890a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16844)) { c->esp -= 4; ST32(c->esp, 0x6eb511u); fi_6890a0(c); RC_CHECKRET(0x6eb511u, 0x6890a0u, 0x6eb511u); } else rc_native(c, 0x6890a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eb511 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6eb513 mov ecx, esi */ ecx = esi;
  /* 6eb515 call dword ptr [eax + 0x118] */ { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb51bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eb51b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb51d je 0x6eb52a */ if (zf) { goto L_6eb52a; }
  /* 6eb51f mov ecx, eax */ ecx = eax;
  /* 6eb521 call 0x4c8b90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5985)) { c->esp -= 4; ST32(c->esp, 0x6eb526u); f_4c8b90(c); RC_CHECKRET(0x6eb526u, 0x4c8b90u, 0x6eb526u); } else rc_native(c, 0x4c8b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eb526 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb528 jne 0x6eb534 */ if (!zf) { goto L_6eb534; }
L_6eb52a:
  /* 6eb52a cmp ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb52d mov eax, 1 */ eax = 0x1u;
  /* 6eb532 jle 0x6eb536 */ if ((zf|(sf!=of))) { goto L_6eb536; }
L_6eb534:
  /* 6eb534 mov eax, ebp */ eax = ebp;
L_6eb536:
  /* 6eb536 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eb537 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb538 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6eb539 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6eb53a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6eb53b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6eb490u); RC_RETCHK(ebp, 0x6eb490u); RC_RETCHK(esi, 0x6eb490u); RC_RETCHK(edi, 0x6eb490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19870);
  /* 6eb540 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6eb544 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb547 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eb548 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6eb549 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb54a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eb54b mov ebx, ecx */ ebx = ecx;
  /* 6eb54d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb54e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6eb552 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb553 mov ecx, ebx */ ecx = ebx;
  /* 6eb555 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6eb55au); f_6bd600(c); RC_CHECKRET(0x6eb55au, 0x6bd600u, 0x6eb55au); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb55a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6eb55e cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb561 je 0x6eb56c */ if (zf) { goto L_6eb56c; }
  /* 6eb563 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb566 jne 0x6eb719 */ if (!zf) { goto L_6eb719; }
L_6eb56c:
  /* 6eb56c mov edx, dword ptr [ebx + 0xc] */ edx = LD32((uint32_t)(ebx + 0xcu));
  /* 6eb56f mov esi, dword ptr [edx + 0x10] */ esi = LD32((uint32_t)(edx + 0x10u));
  /* 6eb572 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eb574 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb575 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eb57b mov eax, esp */ eax = esp;
  /* 6eb57d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb57f mov edx, dword ptr [ebx + 0xc] */ edx = LD32((uint32_t)(ebx + 0xcu));
  /* 6eb582 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6eb585 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6eb589 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eb58eu); f_6a3390(c); RC_CHECKRET(0x6eb58eu, 0x6a3390u, 0x6eb58eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eb58e mov edi, eax */ edi = eax;
  /* 6eb590 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6eb592 mov ecx, edi */ ecx = edi;
  /* 6eb594 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb597u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eb597 mov ebp, eax */ ebp = eax;
  /* 6eb599 cmp ebp, 6 */ { uint32_t a = ebp, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb59c je 0x6eb6c1 */ if (zf) { goto L_6eb6c1; }
  /* 6eb5a2 cmp ebp, 7 */ { uint32_t a = ebp, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb5a5 je 0x6eb6c1 */ if (zf) { goto L_6eb6c1; }
  /* 6eb5ab mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6eb5ad lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 6eb5b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb5b2 mov ecx, edi */ ecx = edi;
  /* 6eb5b4 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb5b7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eb5b7 mov ecx, eax */ ecx = eax;
  /* 6eb5b9 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6eb5beu); f_6016c0(c); RC_CHECKRET(0x6eb5beu, 0x6016c0u, 0x6eb5beu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb5be mov edi, eax */ edi = eax;
  /* 6eb5c0 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb5c2 je 0x6eb65b */ if (zf) { goto L_6eb65b; }
  /* 6eb5c8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eb5ca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb5cb mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 6eb5d1 mov eax, esp */ eax = esp;
  /* 6eb5d3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb5d5 mov edx, dword ptr [ebx + 0xc] */ edx = LD32((uint32_t)(ebx + 0xcu));
  /* 6eb5d8 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6eb5db mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6eb5df call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eb5e4u); f_6a3390(c); RC_CHECKRET(0x6eb5e4u, 0x6a3390u, 0x6eb5e4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eb5e4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eb5e5 mov ecx, eax */ ecx = eax;
  /* 6eb5e7 call 0x6890a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16844)) { c->esp -= 4; ST32(c->esp, 0x6eb5ecu); fi_6890a0(c); RC_CHECKRET(0x6eb5ecu, 0x6890a0u, 0x6eb5ecu); } else rc_native(c, 0x6890a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eb5ec mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6eb5ee mov ecx, edi */ ecx = edi;
  /* 6eb5f0 call dword ptr [eax + 0x118] */ { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eb5f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6eb5f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb5f8 je 0x6eb65b */ if (zf) { goto L_6eb65b; }
  /* 6eb5fa mov ecx, eax */ ecx = eax;
  /* 6eb5fc call 0x4c8b90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5985)) { c->esp -= 4; ST32(c->esp, 0x6eb601u); f_4c8b90(c); RC_CHECKRET(0x6eb601u, 0x4c8b90u, 0x6eb601u); } else rc_native(c, 0x4c8b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eb601 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb603 je 0x6eb65b */ if (zf) { goto L_6eb65b; }
  /* 6eb605 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb606 mov ecx, dword ptr [0x96e508] */ ecx = LD32((uint32_t)(0x96e508u));
  /* 6eb60c mov eax, esp */ eax = esp;
  /* 6eb60e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb610 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6eb613 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6eb617 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x6eb61cu); f_6ce130(c); RC_CHECKRET(0x6eb61cu, 0x6ce130u, 0x6eb61cu); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6eb61c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb61e je 0x6eb65b */ if (zf) { goto L_6eb65b; }
  /* 6eb620 mov edx, dword ptr [0x96e508] */ edx = LD32((uint32_t)(0x96e508u));
  /* 6eb626 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb627 mov eax, esp */ eax = esp;
  /* 6eb629 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6eb62d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eb62f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6eb632 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 6eb636 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb637 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x6eb63cu); f_6cdce0(c); RC_CHECKRET(0x6eb63cu, 0x6cdce0u, 0x6eb63cu); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eb63c mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6eb640 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6eb642 mov edx, 0x4b */ edx = 0x4bu;
  /* 6eb647 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6eb649 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6eb64d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6eb651 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6eb655 mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
  /* 6eb659 jmp 0x6eb65f */ goto L_6eb65f;
L_6eb65b:
  /* 6eb65b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  goto L_6eb65f;
L_6eb65f:
  /* 6eb65f cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb662 je 0x6eb66d */ if (zf) { goto L_6eb66d; }
  /* 6eb664 cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb667 jne 0x6eb719 */ if (!zf) { goto L_6eb719; }
L_6eb66d:
  /* 6eb66d cmp ebp, 5 */ { uint32_t a = ebp, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb670 jne 0x6eb699 */ if (!zf) { goto L_6eb699; }
  /* 6eb672 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb673 mov ecx, dword ptr [0x96e48c] */ ecx = LD32((uint32_t)(0x96e48cu));
  /* 6eb679 mov eax, esp */ eax = esp;
  /* 6eb67b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb67d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6eb680 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6eb684 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x6eb689u); f_6ce130(c); RC_CHECKRET(0x6eb689u, 0x6ce130u, 0x6eb689u); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6eb689 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb68b je 0x6eb715 */ if (zf) { goto L_6eb715; }
  /* 6eb691 mov edx, dword ptr [0x96e48c] */ edx = LD32((uint32_t)(0x96e48cu));
  /* 6eb697 jmp 0x6eb6e2 */ goto L_6eb6e2;
L_6eb699:
  /* 6eb699 cmp ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eb69c jg 0x6eb719 */ if (!(zf|(sf!=of))) { goto L_6eb719; }
  /* 6eb69e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb69f mov ecx, dword ptr [0x96e524] */ ecx = LD32((uint32_t)(0x96e524u));
  /* 6eb6a5 mov eax, esp */ eax = esp;
  /* 6eb6a7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb6a9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6eb6ac mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6eb6b0 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x6eb6b5u); f_6ce130(c); RC_CHECKRET(0x6eb6b5u, 0x6ce130u, 0x6eb6b5u); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6eb6b5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb6b7 je 0x6eb715 */ if (zf) { goto L_6eb715; }
  /* 6eb6b9 mov edx, dword ptr [0x96e524] */ edx = LD32((uint32_t)(0x96e524u));
  /* 6eb6bf jmp 0x6eb6e2 */ goto L_6eb6e2;
L_6eb6c1:
  /* 6eb6c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb6c2 mov ecx, dword ptr [0x96e508] */ ecx = LD32((uint32_t)(0x96e508u));
  /* 6eb6c8 mov eax, esp */ eax = esp;
  /* 6eb6ca mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb6cc mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6eb6cf mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6eb6d3 call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x6eb6d8u); f_6ce130(c); RC_CHECKRET(0x6eb6d8u, 0x6ce130u, 0x6eb6d8u); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6eb6d8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eb6da je 0x6eb715 */ if (zf) { goto L_6eb715; }
  /* 6eb6dc mov edx, dword ptr [0x96e508] */ edx = LD32((uint32_t)(0x96e508u));
  goto L_6eb6e2;
L_6eb6e2:
  /* 6eb6e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb6e3 mov eax, esp */ eax = esp;
  /* 6eb6e5 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6eb6e9 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eb6eb mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 6eb6ee lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 6eb6f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb6f3 mov ecx, esi */ ecx = esi;
  /* 6eb6f5 call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x6eb6fau); f_6cdce0(c); RC_CHECKRET(0x6eb6fau, 0x6cdce0u, 0x6eb6fau); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eb6fa mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6eb6fe xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6eb700 mov edx, 0x4b */ edx = 0x4bu;
  /* 6eb705 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6eb707 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6eb70b mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6eb70f mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 6eb713 jmp 0x6eb719 */ goto L_6eb719;
L_6eb715:
  /* 6eb715 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  goto L_6eb719;
L_6eb719:
  /* 6eb719 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6eb71d mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6eb721 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb723 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6eb727 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eb728 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6eb72b mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6eb72f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb730 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6eb731 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6eb734 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6eb737 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6eb738 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb73b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6eb540u); RC_RETCHK(ebp, 0x6eb540u); RC_RETCHK(esi, 0x6eb540u); RC_RETCHK(edi, 0x6eb540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19871);
  /* 6eb740 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eb741 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6eb747 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb748 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6eb74c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb74f mov eax, esp */ eax = esp;
  /* 6eb751 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb753 mov ecx, esi */ ecx = esi;
  /* 6eb755 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6eb759 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6eb760 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eb765u); f_6d6e20(c); RC_CHECKRET(0x6eb765u, 0x6d6e20u, 0x6eb765u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb765 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6eb76b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb76e mov eax, esp */ eax = esp;
  /* 6eb770 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb772 mov ecx, esi */ ecx = esi;
  /* 6eb774 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6eb778 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6eb77f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eb784u); f_6d6e20(c); RC_CHECKRET(0x6eb784u, 0x6d6e20u, 0x6eb784u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb784 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 6eb78a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb78d mov eax, esp */ eax = esp;
  /* 6eb78f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb791 mov ecx, esi */ ecx = esi;
  /* 6eb793 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6eb797 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 6eb79e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eb7a3u); f_6d6e20(c); RC_CHECKRET(0x6eb7a3u, 0x6d6e20u, 0x6eb7a3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb7a3 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 6eb7a9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eb7ac mov eax, esp */ eax = esp;
  /* 6eb7ae mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eb7b0 mov ecx, esi */ ecx = esi;
  /* 6eb7b2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6eb7b6 mov dword ptr [eax + 4], 0x177 */ ST32((uint32_t)(eax + 0x4u), 0x177u);
  /* 6eb7bd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6eb7c2u); f_6d6e20(c); RC_CHECKRET(0x6eb7c2u, 0x6d6e20u, 0x6eb7c2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eb7c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb7c3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6eb7c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6eb740u); RC_RETCHK(ebp, 0x6eb740u); RC_RETCHK(esi, 0x6eb740u); RC_RETCHK(edi, 0x6eb740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eb7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19872);
  /* 6eb7d0 jmp 0x68bc90 */ SYNC_OUT; rc_tail(c, 0x68bc90u); return;
}

void f_6eb7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19873);
  /* 6eb7e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb7e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb7e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb7e6 mov esi, ecx */ esi = ecx;
  /* 6eb7e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eb7edu); fi_6bd970(c); RC_CHECKRET(0x6eb7edu, 0x6bd970u, 0x6eb7edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb7ed mov dword ptr [esi], 0x875860 */ ST32((uint32_t)(esi), 0x875860u);
  /* 6eb7f3 mov eax, esi */ eax = esi;
  /* 6eb7f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb7f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb7e0u); RC_RETCHK(ebx, 0x6eb7e0u); RC_RETCHK(ebp, 0x6eb7e0u); RC_RETCHK(esi, 0x6eb7e0u); RC_RETCHK(edi, 0x6eb7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19874);
  /* 6eb800 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eb810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19875);
  /* 6eb810 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eb820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19876);
  /* 6eb820 mov eax, 0xaa */ eax = 0xaau;
  /* 6eb825 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb820u); RC_RETCHK(edx, 0x6eb820u); RC_RETCHK(ebx, 0x6eb820u); RC_RETCHK(ebp, 0x6eb820u); RC_RETCHK(esi, 0x6eb820u); RC_RETCHK(edi, 0x6eb820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19877);
  /* 6eb830 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb834 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb835 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb836 mov esi, ecx */ esi = ecx;
  /* 6eb838 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x6eb83du); f_68bac0(c); RC_CHECKRET(0x6eb83du, 0x68bac0u, 0x6eb83du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb83d mov dword ptr [esi], 0x8758a0 */ ST32((uint32_t)(esi), 0x8758a0u);
  /* 6eb843 mov eax, esi */ eax = esi;
  /* 6eb845 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb846 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb830u); RC_RETCHK(ebx, 0x6eb830u); RC_RETCHK(ebp, 0x6eb830u); RC_RETCHK(esi, 0x6eb830u); RC_RETCHK(edi, 0x6eb830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19878);
  /* 6eb850 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_6eb860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19879);
  /* 6eb860 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_6eb870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19880);
  /* 6eb870 mov eax, 0xa8 */ eax = 0xa8u;
  /* 6eb875 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb870u); RC_RETCHK(edx, 0x6eb870u); RC_RETCHK(ebx, 0x6eb870u); RC_RETCHK(ebp, 0x6eb870u); RC_RETCHK(esi, 0x6eb870u); RC_RETCHK(edi, 0x6eb870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19881);
  /* 6eb880 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb884 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb885 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb886 mov esi, ecx */ esi = ecx;
  /* 6eb888 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eb88du); fi_6bd970(c); RC_CHECKRET(0x6eb88du, 0x6bd970u, 0x6eb88du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb88d mov dword ptr [esi], 0x8758e8 */ ST32((uint32_t)(esi), 0x8758e8u);
  /* 6eb893 mov eax, esi */ eax = esi;
  /* 6eb895 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb896 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb880u); RC_RETCHK(ebx, 0x6eb880u); RC_RETCHK(ebp, 0x6eb880u); RC_RETCHK(esi, 0x6eb880u); RC_RETCHK(edi, 0x6eb880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19882);
  /* 6eb8a0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eb8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19883);
  /* 6eb8b0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eb8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19884);
  /* 6eb8c0 mov eax, 0xb1 */ eax = 0xb1u;
  /* 6eb8c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb8c0u); RC_RETCHK(edx, 0x6eb8c0u); RC_RETCHK(ebx, 0x6eb8c0u); RC_RETCHK(ebp, 0x6eb8c0u); RC_RETCHK(esi, 0x6eb8c0u); RC_RETCHK(edi, 0x6eb8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19885);
  /* 6eb8d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb8d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb8d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb8d6 mov esi, ecx */ esi = ecx;
  /* 6eb8d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eb8ddu); fi_6bd970(c); RC_CHECKRET(0x6eb8ddu, 0x6bd970u, 0x6eb8ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb8dd mov dword ptr [esi], 0x875928 */ ST32((uint32_t)(esi), 0x875928u);
  /* 6eb8e3 mov eax, esi */ eax = esi;
  /* 6eb8e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb8e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb8d0u); RC_RETCHK(ebx, 0x6eb8d0u); RC_RETCHK(ebp, 0x6eb8d0u); RC_RETCHK(esi, 0x6eb8d0u); RC_RETCHK(edi, 0x6eb8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19886);
  /* 6eb8f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eb900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19887);
  /* 6eb900 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eb910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19888);
  /* 6eb910 mov eax, 0xb3 */ eax = 0xb3u;
  /* 6eb915 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb910u); RC_RETCHK(edx, 0x6eb910u); RC_RETCHK(ebx, 0x6eb910u); RC_RETCHK(ebp, 0x6eb910u); RC_RETCHK(esi, 0x6eb910u); RC_RETCHK(edi, 0x6eb910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19889);
  /* 6eb920 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb924 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb925 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb926 mov esi, ecx */ esi = ecx;
  /* 6eb928 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eb92du); fi_6bd970(c); RC_CHECKRET(0x6eb92du, 0x6bd970u, 0x6eb92du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb92d mov dword ptr [esi], 0x875980 */ ST32((uint32_t)(esi), 0x875980u);
  /* 6eb933 mov eax, esi */ eax = esi;
  /* 6eb935 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb936 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb920u); RC_RETCHK(ebx, 0x6eb920u); RC_RETCHK(ebp, 0x6eb920u); RC_RETCHK(esi, 0x6eb920u); RC_RETCHK(edi, 0x6eb920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19890);
  /* 6eb940 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eb950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19891);
  /* 6eb950 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eb960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19892);
  /* 6eb960 mov eax, 0xb4 */ eax = 0xb4u;
  /* 6eb965 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb960u); RC_RETCHK(edx, 0x6eb960u); RC_RETCHK(ebx, 0x6eb960u); RC_RETCHK(ebp, 0x6eb960u); RC_RETCHK(esi, 0x6eb960u); RC_RETCHK(edi, 0x6eb960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19893);
  /* 6eb970 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb975 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb976 mov esi, ecx */ esi = ecx;
  /* 6eb978 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6eb97du); f_6936e0(c); RC_CHECKRET(0x6eb97du, 0x6936e0u, 0x6eb97du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb97d mov dword ptr [esi], 0x8759c0 */ ST32((uint32_t)(esi), 0x8759c0u);
  /* 6eb983 mov eax, esi */ eax = esi;
  /* 6eb985 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb986 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb970u); RC_RETCHK(ebx, 0x6eb970u); RC_RETCHK(ebp, 0x6eb970u); RC_RETCHK(esi, 0x6eb970u); RC_RETCHK(edi, 0x6eb970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19894);
  /* 6eb990 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6eb9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19895);
  /* 6eb9a0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6eb9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19896);
  /* 6eb9b0 mov eax, 0xad */ eax = 0xadu;
  /* 6eb9b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eb9b0u); RC_RETCHK(edx, 0x6eb9b0u); RC_RETCHK(ebx, 0x6eb9b0u); RC_RETCHK(ebp, 0x6eb9b0u); RC_RETCHK(esi, 0x6eb9b0u); RC_RETCHK(edi, 0x6eb9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eb9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19897);
  /* 6eb9c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eb9c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eb9c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eb9c6 mov esi, ecx */ esi = ecx;
  /* 6eb9c8 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6eb9cdu); f_6936e0(c); RC_CHECKRET(0x6eb9cdu, 0x6936e0u, 0x6eb9cdu); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eb9cd mov dword ptr [esi], 0x875a08 */ ST32((uint32_t)(esi), 0x875a08u);
  /* 6eb9d3 mov eax, esi */ eax = esi;
  /* 6eb9d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eb9d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eb9c0u); RC_RETCHK(ebx, 0x6eb9c0u); RC_RETCHK(ebp, 0x6eb9c0u); RC_RETCHK(esi, 0x6eb9c0u); RC_RETCHK(edi, 0x6eb9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eb9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19898);
  /* 6eb9e0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6eb9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19899);
  /* 6eb9f0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6eba00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19900);
  /* 6eba00 mov eax, 0xac */ eax = 0xacu;
  /* 6eba05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eba00u); RC_RETCHK(edx, 0x6eba00u); RC_RETCHK(ebx, 0x6eba00u); RC_RETCHK(ebp, 0x6eba00u); RC_RETCHK(esi, 0x6eba00u); RC_RETCHK(edi, 0x6eba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eba10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19901);
  /* 6eba10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eba14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eba15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eba16 mov esi, ecx */ esi = ecx;
  /* 6eba18 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6eba1du); fi_6bd970(c); RC_CHECKRET(0x6eba1du, 0x6bd970u, 0x6eba1du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eba1d mov dword ptr [esi], 0x875a50 */ ST32((uint32_t)(esi), 0x875a50u);
  /* 6eba23 mov eax, esi */ eax = esi;
  /* 6eba25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eba26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eba10u); RC_RETCHK(ebx, 0x6eba10u); RC_RETCHK(ebp, 0x6eba10u); RC_RETCHK(esi, 0x6eba10u); RC_RETCHK(edi, 0x6eba10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eba30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19902);
  /* 6eba30 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eba40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19903);
  /* 6eba40 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6eba50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19904);
  /* 6eba50 mov eax, 0xb2 */ eax = 0xb2u;
  /* 6eba55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6eba50u); RC_RETCHK(edx, 0x6eba50u); RC_RETCHK(ebx, 0x6eba50u); RC_RETCHK(ebp, 0x6eba50u); RC_RETCHK(esi, 0x6eba50u); RC_RETCHK(edi, 0x6eba50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6eba60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19905);
  /* 6eba60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eba64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eba65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eba66 mov esi, ecx */ esi = ecx;
  /* 6eba68 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x6eba6du); f_6882a0(c); RC_CHECKRET(0x6eba6du, 0x6882a0u, 0x6eba6du); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6eba6d mov dword ptr [esi], 0x875a90 */ ST32((uint32_t)(esi), 0x875a90u);
  /* 6eba73 mov eax, esi */ eax = esi;
  /* 6eba75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eba76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6eba60u); RC_RETCHK(ebx, 0x6eba60u); RC_RETCHK(ebp, 0x6eba60u); RC_RETCHK(esi, 0x6eba60u); RC_RETCHK(edi, 0x6eba60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eba80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19906);
  goto L_6eba80;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6eba80:
  /* 6eba80 jmp 0x6882c0 */ BARRIER; goto L_6882c0;
}

void f_6eba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19907);
  goto L_6eba90;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6eba90:
  /* 6eba90 jmp 0x6882d0 */ BARRIER; goto L_6882d0;
}

void f_6ebaa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19908);
  /* 6ebaa0 mov eax, 0xaf */ eax = 0xafu;
  /* 6ebaa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ebaa0u); RC_RETCHK(edx, 0x6ebaa0u); RC_RETCHK(ebx, 0x6ebaa0u); RC_RETCHK(ebp, 0x6ebaa0u); RC_RETCHK(esi, 0x6ebaa0u); RC_RETCHK(edi, 0x6ebaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ebab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19909);
  /* 6ebab0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ebab4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebab5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebab6 mov esi, ecx */ esi = ecx;
  /* 6ebab8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ebabdu); fi_6bd970(c); RC_CHECKRET(0x6ebabdu, 0x6bd970u, 0x6ebabdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ebabd mov dword ptr [esi], 0x875ad0 */ ST32((uint32_t)(esi), 0x875ad0u);
  /* 6ebac3 mov eax, esi */ eax = esi;
  /* 6ebac5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebac6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ebab0u); RC_RETCHK(ebx, 0x6ebab0u); RC_RETCHK(ebp, 0x6ebab0u); RC_RETCHK(esi, 0x6ebab0u); RC_RETCHK(edi, 0x6ebab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ebad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19910);
  /* 6ebad0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ebae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19911);
  /* 6ebae0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ebaf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19912);
  /* 6ebaf0 mov eax, 0xb0 */ eax = 0xb0u;
  /* 6ebaf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ebaf0u); RC_RETCHK(edx, 0x6ebaf0u); RC_RETCHK(ebx, 0x6ebaf0u); RC_RETCHK(ebp, 0x6ebaf0u); RC_RETCHK(esi, 0x6ebaf0u); RC_RETCHK(edi, 0x6ebaf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ebb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19913);
  /* 6ebb00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ebb04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebb05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebb06 mov esi, ecx */ esi = ecx;
  /* 6ebb08 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ebb0du); fi_6bd970(c); RC_CHECKRET(0x6ebb0du, 0x6bd970u, 0x6ebb0du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ebb0d mov dword ptr [esi], 0x875b10 */ ST32((uint32_t)(esi), 0x875b10u);
  /* 6ebb13 mov eax, esi */ eax = esi;
  /* 6ebb15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebb16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ebb00u); RC_RETCHK(ebx, 0x6ebb00u); RC_RETCHK(ebp, 0x6ebb00u); RC_RETCHK(esi, 0x6ebb00u); RC_RETCHK(edi, 0x6ebb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ebb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19914);
  /* 6ebb20 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ebb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19915);
  /* 6ebb30 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ebb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19916);
  /* 6ebb40 mov eax, 0xae */ eax = 0xaeu;
  /* 6ebb45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ebb40u); RC_RETCHK(edx, 0x6ebb40u); RC_RETCHK(ebx, 0x6ebb40u); RC_RETCHK(ebp, 0x6ebb40u); RC_RETCHK(esi, 0x6ebb40u); RC_RETCHK(edi, 0x6ebb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ebb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19917);
  /* 6ebb50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ebb54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebb55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebb56 mov esi, ecx */ esi = ecx;
  /* 6ebb58 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x6ebb5du); fi_6bd900(c); RC_CHECKRET(0x6ebb5du, 0x6bd900u, 0x6ebb5du); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ebb5d mov dword ptr [esi], 0x875b50 */ ST32((uint32_t)(esi), 0x875b50u);
  /* 6ebb63 mov eax, esi */ eax = esi;
  /* 6ebb65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebb66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ebb50u); RC_RETCHK(ebx, 0x6ebb50u); RC_RETCHK(ebp, 0x6ebb50u); RC_RETCHK(esi, 0x6ebb50u); RC_RETCHK(edi, 0x6ebb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ebb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19918);
  goto L_6ebb70;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6ebb70u); RC_RETCHK(ecx, 0x6ebb70u); RC_RETCHK(edx, 0x6ebb70u); RC_RETCHK(ebx, 0x6ebb70u); RC_RETCHK(ebp, 0x6ebb70u); RC_RETCHK(esi, 0x6ebb70u); RC_RETCHK(edi, 0x6ebb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ebb70:
  /* 6ebb70 jmp 0x6bd920 */ BARRIER; goto L_6bd920;
}

void f_6ebb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19919);
  goto L_6ebb80;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6ebb80u); RC_RETCHK(ecx, 0x6ebb80u); RC_RETCHK(edx, 0x6ebb80u); RC_RETCHK(ebx, 0x6ebb80u); RC_RETCHK(ebp, 0x6ebb80u); RC_RETCHK(esi, 0x6ebb80u); RC_RETCHK(edi, 0x6ebb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6ebb80:
  /* 6ebb80 jmp 0x6bd930 */ BARRIER; goto L_6bd930;
}

void f_6ebb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19920);
  /* 6ebb90 mov eax, 0xa9 */ eax = 0xa9u;
  /* 6ebb95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ebb90u); RC_RETCHK(edx, 0x6ebb90u); RC_RETCHK(ebx, 0x6ebb90u); RC_RETCHK(ebp, 0x6ebb90u); RC_RETCHK(esi, 0x6ebb90u); RC_RETCHK(edi, 0x6ebb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ebba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19921);
  /* 6ebba0 jmp 0x68fe60 */ SYNC_OUT; rc_tail(c, 0x68fe60u); return;
}

void f_6ebbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19922);
  /* 6ebbb0 jmp 0x69be70 */ SYNC_OUT; rc_tail(c, 0x69be70u); return;
}

void f_6ebbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19923);
  /* 6ebbc0 mov eax, 0xab */ eax = 0xabu;
  /* 6ebbc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ebbc0u); RC_RETCHK(edx, 0x6ebbc0u); RC_RETCHK(ebx, 0x6ebbc0u); RC_RETCHK(ebp, 0x6ebbc0u); RC_RETCHK(esi, 0x6ebbc0u); RC_RETCHK(edi, 0x6ebbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ebbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19924);
  /* 6ebbd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ebbd4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ebbd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebbd6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ebbd7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebbd8 mov edi, ecx */ edi = ecx;
  /* 6ebbda call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6ebbdfu); fi_6bd5a0(c); RC_CHECKRET(0x6ebbdfu, 0x6bd5a0u, 0x6ebbdfu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ebbdf mov ebx, eax */ ebx = eax;
  /* 6ebbe1 cmp dword ptr [edi + 4], 2 */ { uint32_t A = (uint32_t)(edi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ebbe5 je 0x6ebc3c */ if (zf) { goto L_6ebc3c; }
  /* 6ebbe7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebbe9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebbea mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ebbf0 mov eax, esp */ eax = esp;
  /* 6ebbf2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebbf4 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6ebbf7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ebbfa mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6ebbfe call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ebc03u); f_6a3390(c); RC_CHECKRET(0x6ebc03u, 0x6a3390u, 0x6ebc03u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebc03 mov esi, eax */ esi = eax;
  /* 6ebc05 mov ecx, esi */ ecx = esi;
  /* 6ebc07 call 0x6ae250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17995)) { c->esp -= 4; ST32(c->esp, 0x6ebc0cu); f_6ae250(c); RC_CHECKRET(0x6ebc0cu, 0x6ae250u, 0x6ebc0cu); } else rc_native(c, 0x6ae250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebc0c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebc0e je 0x6ebc2d */ if (zf) { goto L_6ebc2d; }
  /* 6ebc10 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 6ebc13 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ebc16 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ebc1bu); f_6a3590(c); RC_CHECKRET(0x6ebc1bu, 0x6a3590u, 0x6ebc1bu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebc1b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ebc1d mov ecx, esi */ ecx = esi;
  /* 6ebc1f call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ebc22u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ebc22 mov eax, 0x42 */ eax = 0x42u;
  /* 6ebc27 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ebc28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebc29 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ebc2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebbd0u); RC_RETCHK(esi, 0x6ebbd0u); RC_RETCHK(edi, 0x6ebbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ebc2d:
  /* 6ebc2d mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6ebc30 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ebc33 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebc35 mov eax, 0x32 */ eax = 0x32u;
  /* 6ebc3a jne 0x6ebc3e */ if (!zf) { goto L_6ebc3e; }
L_6ebc3c:
  /* 6ebc3c mov eax, ebx */ eax = ebx;
L_6ebc3e:
  /* 6ebc3e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ebc3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebc40 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ebc41 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebbd0u); RC_RETCHK(esi, 0x6ebbd0u); RC_RETCHK(edi, 0x6ebbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ebc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19925);
  /* 6ebc50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebc51 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ebc57 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebc5a mov eax, esp */ eax = esp;
  /* 6ebc5c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebc5e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ebc62 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6ebc66 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ebc6d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ebc72u); f_6d6e20(c); RC_CHECKRET(0x6ebc72u, 0x6d6e20u, 0x6ebc72u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebc72 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ebc73 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebc50u); RC_RETCHK(ebp, 0x6ebc50u); RC_RETCHK(esi, 0x6ebc50u); RC_RETCHK(edi, 0x6ebc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ebc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19926);
  /* 6ebc80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ebc84 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ebc85 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebc86 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ebc87 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebc88 mov edi, ecx */ edi = ecx;
  /* 6ebc8a call 0x6a8050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17905)) { c->esp -= 4; ST32(c->esp, 0x6ebc8fu); f_6a8050(c); RC_CHECKRET(0x6ebc8fu, 0x6a8050u, 0x6ebc8fu); } else rc_native(c, 0x6a8050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6ebc8f mov ebx, eax */ ebx = eax;
  /* 6ebc91 cmp dword ptr [edi + 4], 2 */ { uint32_t A = (uint32_t)(edi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ebc95 je 0x6ebcec */ if (zf) { goto L_6ebcec; }
  /* 6ebc97 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebc99 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebc9a mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ebca0 mov eax, esp */ eax = esp;
  /* 6ebca2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebca4 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6ebca7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ebcaa mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6ebcae call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ebcb3u); f_6a3390(c); RC_CHECKRET(0x6ebcb3u, 0x6a3390u, 0x6ebcb3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebcb3 mov esi, eax */ esi = eax;
  /* 6ebcb5 mov ecx, esi */ ecx = esi;
  /* 6ebcb7 call 0x6ae250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17995)) { c->esp -= 4; ST32(c->esp, 0x6ebcbcu); f_6ae250(c); RC_CHECKRET(0x6ebcbcu, 0x6ae250u, 0x6ebcbcu); } else rc_native(c, 0x6ae250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebcbc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebcbe je 0x6ebcdd */ if (zf) { goto L_6ebcdd; }
  /* 6ebcc0 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 6ebcc3 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ebcc6 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ebccbu); f_6a3590(c); RC_CHECKRET(0x6ebccbu, 0x6a3590u, 0x6ebccbu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebccb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ebccd mov ecx, esi */ ecx = esi;
  /* 6ebccf call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ebcd2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ebcd2 mov eax, 0x42 */ eax = 0x42u;
  /* 6ebcd7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ebcd8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebcd9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ebcda ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebc80u); RC_RETCHK(esi, 0x6ebc80u); RC_RETCHK(edi, 0x6ebc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ebcdd:
  /* 6ebcdd mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6ebce0 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ebce3 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebce5 mov eax, 0x32 */ eax = 0x32u;
  /* 6ebcea jne 0x6ebcee */ if (!zf) { goto L_6ebcee; }
L_6ebcec:
  /* 6ebcec mov eax, ebx */ eax = ebx;
L_6ebcee:
  /* 6ebcee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ebcef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebcf0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ebcf1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebc80u); RC_RETCHK(esi, 0x6ebc80u); RC_RETCHK(edi, 0x6ebc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ebd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19927);
  /* 6ebd00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebd01 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ebd07 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebd0a mov eax, esp */ eax = esp;
  /* 6ebd0c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebd0e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ebd12 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6ebd16 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ebd1d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ebd22u); f_6d6e20(c); RC_CHECKRET(0x6ebd22u, 0x6d6e20u, 0x6ebd22u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebd22 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ebd23 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebd00u); RC_RETCHK(ebp, 0x6ebd00u); RC_RETCHK(esi, 0x6ebd00u); RC_RETCHK(edi, 0x6ebd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ebd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19928);
  /* 6ebd30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebd31 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ebd37 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebd38 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ebd3c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebd3f mov eax, esp */ eax = esp;
  /* 6ebd41 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebd43 mov ecx, esi */ ecx = esi;
  /* 6ebd45 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ebd49 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ebd50 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ebd55u); f_6d6e20(c); RC_CHECKRET(0x6ebd55u, 0x6d6e20u, 0x6ebd55u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebd55 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ebd5b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebd5e mov eax, esp */ eax = esp;
  /* 6ebd60 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebd62 mov ecx, esi */ ecx = esi;
  /* 6ebd64 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ebd68 mov dword ptr [eax + 4], 0x9d */ ST32((uint32_t)(eax + 0x4u), 0x9du);
  /* 6ebd6f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ebd74u); f_6d6e20(c); RC_CHECKRET(0x6ebd74u, 0x6d6e20u, 0x6ebd74u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebd74 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 6ebd7a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebd7d mov eax, esp */ eax = esp;
  /* 6ebd7f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebd81 mov ecx, esi */ ecx = esi;
  /* 6ebd83 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ebd87 mov dword ptr [eax + 4], 0x165 */ ST32((uint32_t)(eax + 0x4u), 0x165u);
  /* 6ebd8e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ebd93u); f_6d6e20(c); RC_CHECKRET(0x6ebd93u, 0x6d6e20u, 0x6ebd93u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebd93 mov ecx, dword ptr [0x96c0a0] */ ecx = LD32((uint32_t)(0x96c0a0u));
  /* 6ebd99 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebd9c mov eax, esp */ eax = esp;
  /* 6ebd9e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebda0 mov ecx, esi */ ecx = esi;
  /* 6ebda2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ebda6 mov dword ptr [eax + 4], 0x9c */ ST32((uint32_t)(eax + 0x4u), 0x9cu);
  /* 6ebdad call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ebdb2u); f_6d6e20(c); RC_CHECKRET(0x6ebdb2u, 0x6d6e20u, 0x6ebdb2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebdb2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebdb3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ebdb4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebd30u); RC_RETCHK(ebp, 0x6ebd30u); RC_RETCHK(esi, 0x6ebd30u); RC_RETCHK(edi, 0x6ebd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ebdc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19929);
  /* 6ebdc0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ebdc6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6ebdca push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ebdcc push 0x84138b */ { uint32_t v = 0x84138bu; esp -= 4; ST32(esp, v); }
  /* 6ebdd1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebdd2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ebdd6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ebddd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebdde push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ebddf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebde0 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ebde4 mov esi, ecx */ esi = ecx;
  /* 6ebde6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ebdea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebdeb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6ebdef push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ebdf0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebdf1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebdf2 mov ecx, esi */ ecx = esi;
  /* 6ebdf4 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ebdf9u); f_6ce1d0(c); RC_CHECKRET(0x6ebdf9u, 0x6ce1d0u, 0x6ebdf9u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebdf9 mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 6ebdff push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebe01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebe02 mov eax, esp */ eax = esp;
  /* 6ebe04 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ebe08 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ebe0a mov ecx, esi */ ecx = esi;
  /* 6ebe0c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ebe14 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ebe19u); fi_6bd4c0(c); RC_CHECKRET(0x6ebe19u, 0x6bd4c0u, 0x6ebe19u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ebe19 mov ecx, eax */ ecx = eax;
  /* 6ebe1b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ebe20u); f_6a3390(c); RC_CHECKRET(0x6ebe20u, 0x6a3390u, 0x6ebe20u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebe20 mov edi, eax */ edi = eax;
  /* 6ebe22 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 6ebe25 shr eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ebe28 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebe2a jne 0x6ebe77 */ if (!zf) { goto L_6ebe77; }
  /* 6ebe2c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebe2e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebe2f mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ebe35 mov eax, esp */ eax = esp;
  /* 6ebe37 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ebe3b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebe3d mov ecx, esi */ ecx = esi;
  /* 6ebe3f mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ebe47 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ebe4cu); fi_6bd4c0(c); RC_CHECKRET(0x6ebe4cu, 0x6bd4c0u, 0x6ebe4cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ebe4c mov ecx, eax */ ecx = eax;
  /* 6ebe4e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ebe53u); f_6a3390(c); RC_CHECKRET(0x6ebe53u, 0x6a3390u, 0x6ebe53u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebe53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebe54 mov esi, eax */ esi = eax;
  /* 6ebe56 mov eax, esp */ eax = esp;
  /* 6ebe58 mov ecx, esi */ ecx = esi;
  /* 6ebe5a mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6ebe5e mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
  /* 6ebe61 call 0x6d74e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18933)) { c->esp -= 4; ST32(c->esp, 0x6ebe66u); f_6d74e0(c); RC_CHECKRET(0x6ebe66u, 0x6d74e0u, 0x6ebe66u); } else rc_native(c, 0x6d74e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6ebe66 test byte ptr [edi + 0x1c], 1 */ { uint32_t A = (uint32_t)(edi + 0x1cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebe6a je 0x6ebe77 */ if (zf) { goto L_6ebe77; }
  /* 6ebe6c mov byte ptr [esi + 0x48], 0 */ ST8((uint32_t)(esi + 0x48u), 0x0u);
  /* 6ebe70 mov dword ptr [esi + 0x50], 0x7f7fffff */ ST32((uint32_t)(esi + 0x50u), 0x7f7fffffu);
L_6ebe77:
  /* 6ebe77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6ebe7b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ebe7c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ebe83 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebe84 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebe87 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ebdc0u); RC_RETCHK(edi, 0x6ebdc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ebe90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19930);
  /* 6ebe90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ebe92 push 0x84139d */ { uint32_t v = 0x84139du; esp -= 4; ST32(esp, v); }
  /* 6ebe97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ebe9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebe9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ebea5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebea8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ebea9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebeaa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ebeab push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebead push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebeae mov edi, ecx */ edi = ecx;
  /* 6ebeb0 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ebeb6 mov eax, esp */ eax = esp;
  /* 6ebeb8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ebebc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebebe mov ecx, edi */ ecx = edi;
  /* 6ebec0 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6ebec8 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ebecdu); fi_6bd4c0(c); RC_CHECKRET(0x6ebecdu, 0x6bd4c0u, 0x6ebecdu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ebecd mov ecx, eax */ ecx = eax;
  /* 6ebecf call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ebed4u); f_6a3390(c); RC_CHECKRET(0x6ebed4u, 0x6a3390u, 0x6ebed4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ebed4 mov esi, eax */ esi = eax;
  /* 6ebed6 mov ecx, esi */ ecx = esi;
  /* 6ebed8 call 0x68f2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17307)) { c->esp -= 4; ST32(c->esp, 0x6ebeddu); fi_68f2b0(c); RC_CHECKRET(0x6ebeddu, 0x68f2b0u, 0x6ebeddu); } else rc_native(c, 0x68f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ebedd mov ebx, eax */ ebx = eax;
  /* 6ebedf test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ebee1 je 0x6ebf28 */ if (zf) { goto L_6ebf28; }
  /* 6ebee3 mov ecx, edi */ ecx = edi;
  /* 6ebee5 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ebeeau); fi_6bd4b0(c); RC_CHECKRET(0x6ebeeau, 0x6bd4b0u, 0x6ebeeau); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ebeea mov edi, eax */ edi = eax;
  /* 6ebeec mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6ebeef shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6ebef2 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebef5 je 0x6ebf00 */ if (zf) { goto L_6ebf00; }
  /* 6ebef7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebef9 mov ecx, edi */ ecx = edi;
  /* 6ebefb call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6ebf00u); f_4db590(c); RC_CHECKRET(0x6ebf00u, 0x4db590u, 0x6ebf00u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6ebf00:
  /* 6ebf00 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6ebf03 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ebf06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebf07 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6ebf0b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebf0c lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6ebf10 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ebf11 mov ecx, ebx */ ecx = ebx;
  /* 6ebf13 call 0x5c8930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11991)) { c->esp -= 4; ST32(c->esp, 0x6ebf18u); f_5c8930(c); RC_CHECKRET(0x6ebf18u, 0x5c8930u, 0x6ebf18u); } else rc_native(c, 0x5c8930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ebf18 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6ebf1c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebf1d mov ecx, esi */ ecx = esi;
  /* 6ebf1f call 0x68ee40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17294)) { c->esp -= 4; ST32(c->esp, 0x6ebf24u); f_68ee40(c); RC_CHECKRET(0x6ebf24u, 0x68ee40u, 0x6ebf24u); } else rc_native(c, 0x68ee40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, edi = c->edi);
  /* 6ebf24 or dword ptr [esi + 0x1c], 0x18 */ { uint32_t A = (uint32_t)(esi + 0x1cu); uint32_t a = LD32(A), b = 0x18u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_6ebf28:
  /* 6ebf28 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6ebf2c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ebf2d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebf2e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ebf35 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ebf36 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebf39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6ebe90u); RC_RETCHK(esi, 0x6ebe90u); RC_RETCHK(edi, 0x6ebe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ebf40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19931);
  /* 6ebf40 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ebf43 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ebf44 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ebf45 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ebf46 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ebf47 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6ebf4b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebf4d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ebf4e mov ebp, ecx */ ebp = ecx;
  /* 6ebf50 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ebf56 mov eax, esp */ eax = esp;
  /* 6ebf58 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ebf5a mov edx, dword ptr [ebp + 0xc] */ edx = LD32((uint32_t)(ebp + 0xcu));
  /* 6ebf5d mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ebf60 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6ebf64 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ebf69u); f_6a3390(c); RC_CHECKRET(0x6ebf69u, 0x6a3390u, 0x6ebf69u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ebf64u); }
  /* 6ebf69 mov esi, eax */ esi = eax;
  /* 6ebf6b mov ecx, esi */ ecx = esi;
  /* 6ebf6d call 0x68f2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17307)) { c->esp -= 4; ST32(c->esp, 0x6ebf72u); fi_68f2b0(c); RC_CHECKRET(0x6ebf72u, 0x68f2b0u, 0x6ebf72u); } else rc_native(c, 0x68f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ebf6du); }
  /* 6ebf72 mov ebx, eax */ ebx = eax;
  /* 6ebf74 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ebf76 je 0x6ec03f */ if (zf) { goto L_6ec03f; }
  /* 6ebf7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ebf7d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ebf7e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6ebf82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ebf83 mov ecx, esi */ ecx = esi;
  /* 6ebf85 call 0x69b1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17630)) { c->esp -= 4; ST32(c->esp, 0x6ebf8au); f_69b1c0(c); RC_CHECKRET(0x6ebf8au, 0x69b1c0u, 0x6ebf8au); } else rc_native(c, 0x69b1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ebf85u); }
  /* 6ebf8a mov ecx, ebp */ ecx = ebp;
  /* 6ebf8c call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ebf91u); fi_6bd4b0(c); RC_CHECKRET(0x6ebf91u, 0x6bd4b0u, 0x6ebf91u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ebf8cu); }
  /* 6ebf91 mov ebp, eax */ ebp = eax;
  /* 6ebf93 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 6ebf96 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6ebf99 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebf9c je 0x6ebfa7 */ if (zf) { goto L_6ebfa7; }
  /* 6ebf9e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ebfa0 mov ecx, ebp */ ecx = ebp;
  /* 6ebfa2 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6ebfa7u); f_4db590(c); RC_CHECKRET(0x6ebfa7u, 0x4db590u, 0x6ebfa7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ebfa2u); }
L_6ebfa7:
  /* 6ebfa7 mov ebp, dword ptr [ebp + 0x14] */ ebp = LD32((uint32_t)(ebp + 0x14u));
  /* 6ebfaa fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ebfae fsub dword ptr [ebp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebp + 0x30u));
  /* 6ebfb1 add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6ebfb4 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ebfb8 fsub dword ptr [ebp + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebp + 0x4u));
  /* 6ebfbb fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ebfbf fsub dword ptr [ebp + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebp + 0x8u));
  /* 6ebfc2 fld st(0) */ s3 = (s2);
  /* 6ebfc4 fmul st(1) */ s3 = s3 * s2;
  /* 6ebfc6 fld st(2) */ s4 = (s1);
  /* 6ebfc8 fmul st(3) */ s4 = s4 * s1;
  /* 6ebfca faddp st(1) */ s3 = s3 + s4; ;
  /* 6ebfcc fld st(3) */ s4 = (s0);
  /* 6ebfce fmul st(4) */ s4 = s4 * s0;
  /* 6ebfd0 faddp st(1) */ s3 = s3 + s4; ;
  /* 6ebfd2 fcomp dword ptr [0x871bdc] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x871bdcu))); ;
  /* 6ebfd8 fstp st(0) */ s2 = s2; ;
  /* 6ebfda fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6ebfdc fstp st(0) */ s1 = s1; ;
  /* 6ebfde test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ebfe1 fstp st(0) */ s0 = s0; ;
  /* 6ebfe3 je 0x6ec03f */ if (zf) { goto L_6ec03f; }
  /* 6ebfe5 movzx eax, word ptr [ebx + 0xc] */ eax = (LD16((uint32_t)(ebx + 0xcu)) & 0xffffffffu);
  /* 6ebfe9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ebfec je 0x6ec02e */ if (zf) { goto L_6ec02e; }
  /* 6ebfee test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ebff0 je 0x6ec02e */ if (zf) { goto L_6ec02e; }
  /* 6ebff2 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ebff3 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ebff5 jne 0x6ec004 */ if (!zf) { goto L_6ec004; }
L_6ebff7:
  /* 6ebff7 lea eax, [edi - 1] */ eax = (uint32_t)(edi + 0xffffffffu);
  /* 6ebffa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ebffb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ebffc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ebffd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ebffe add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec001 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebf40u); RC_RETCHK(ebp, 0x6ebf40u); RC_RETCHK(esi, 0x6ebf40u); RC_RETCHK(edi, 0x6ebf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec004:
  /* 6ec004 mov edx, dword ptr [esi + 0x1c] */ edx = LD32((uint32_t)(esi + 0x1cu));
  /* 6ec007 shr edx, 7 */ { uint32_t a = edx, n = 0x7u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6ec00a test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec00d je 0x6ec021 */ if (zf) { goto L_6ec021; }
  /* 6ec00f lea eax, [esi + 0x3c] */ eax = (uint32_t)(esi + 0x3cu);
  /* 6ec012 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec013 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ec014 mov ecx, esi */ ecx = esi;
  /* 6ec016 call 0x69b240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(17631)) { c->esp -= 4; ST32(c->esp, 0x6ec01bu); f_69b240(c); RC_CHECKRET(0x6ec01bu, 0x69b240u, 0x6ec01bu); } else rc_native(c, 0x69b240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6ec016u); }
  /* 6ec01b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec01d je 0x6ec021 */ if (zf) { goto L_6ec021; }
  /* 6ec01f jle 0x6ebff7 */ if ((zf|(sf!=of))) { BARRIER; goto L_6ebff7; }
L_6ec021:
  /* 6ec021 lea eax, [edi + 1] */ eax = (uint32_t)(edi + 0x1u);
  /* 6ec024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec025 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec026 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ec027 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec028 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec02b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebf40u); RC_RETCHK(ebp, 0x6ebf40u); RC_RETCHK(esi, 0x6ebf40u); RC_RETCHK(edi, 0x6ebf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec02e:
  /* 6ec02e mov eax, 1 */ eax = 0x1u;
  /* 6ec033 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ec035 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec036 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec037 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ec038 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec039 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec03c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebf40u); RC_RETCHK(ebp, 0x6ebf40u); RC_RETCHK(esi, 0x6ebf40u); RC_RETCHK(edi, 0x6ebf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec03f:
  /* 6ec03f mov eax, edi */ eax = edi;
  /* 6ec041 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec042 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec043 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ec044 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec045 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec048 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ebf40u); RC_RETCHK(ebp, 0x6ebf40u); RC_RETCHK(esi, 0x6ebf40u); RC_RETCHK(edi, 0x6ebf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19932);
  /* 6ec050 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec051 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec057 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec058 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ec05c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec05f mov eax, esp */ eax = esp;
  /* 6ec061 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec063 mov ecx, esi */ ecx = esi;
  /* 6ec065 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ec069 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ec070 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ec075u); f_6d6e20(c); RC_CHECKRET(0x6ec075u, 0x6d6e20u, 0x6ec075u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec075 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ec07b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec07e mov eax, esp */ eax = esp;
  /* 6ec080 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec082 mov ecx, esi */ ecx = esi;
  /* 6ec084 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ec088 mov dword ptr [eax + 4], 0x9d */ ST32((uint32_t)(eax + 0x4u), 0x9du);
  /* 6ec08f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ec094u); f_6d6e20(c); RC_CHECKRET(0x6ec094u, 0x6d6e20u, 0x6ec094u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec094 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec095 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ec096 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec050u); RC_RETCHK(ebp, 0x6ec050u); RC_RETCHK(esi, 0x6ec050u); RC_RETCHK(edi, 0x6ec050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19933);
  /* 6ec0a0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ec0a6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6ec0aa push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ec0ac push 0x8413af */ { uint32_t v = 0x8413afu; esp -= 4; ST32(esp, v); }
  /* 6ec0b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec0b2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ec0b6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ec0bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec0be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec0bf mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ec0c3 mov esi, ecx */ esi = ecx;
  /* 6ec0c5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6ec0c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec0ca mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ec0ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec0cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec0d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec0d1 mov ecx, esi */ ecx = esi;
  /* 6ec0d3 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ec0d8u); f_6ce1d0(c); RC_CHECKRET(0x6ec0d8u, 0x6ce1d0u, 0x6ec0d8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec0d8 mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 6ec0de push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec0e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec0e1 mov eax, esp */ eax = esp;
  /* 6ec0e3 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6ec0e7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ec0e9 mov ecx, esi */ ecx = esi;
  /* 6ec0eb mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ec0f3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec0f8u); fi_6bd4c0(c); RC_CHECKRET(0x6ec0f8u, 0x6bd4c0u, 0x6ec0f8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec0f8 mov ecx, eax */ ecx = eax;
  /* 6ec0fa call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec0ffu); f_6a3390(c); RC_CHECKRET(0x6ec0ffu, 0x6a3390u, 0x6ec0ffu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec0ff or dword ptr [eax + 0x1c], 0x10 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6ec103 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ec107 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ec10e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec10f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec112 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ec0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec120(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19934);
  /* 6ec120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ec124 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec127 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ec128 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ec129 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec12a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec12b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec12c mov esi, ecx */ esi = ecx;
  /* 6ec12e call 0x6ebbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19924)) { c->esp -= 4; ST32(c->esp, 0x6ec133u); f_6ebbd0(c); RC_CHECKRET(0x6ec133u, 0x6ebbd0u, 0x6ec133u); } else rc_native(c, 0x6ebbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ec12eu); }
  /* 6ec133 mov ebp, eax */ ebp = eax;
  /* 6ec135 cmp ebp, 0x4b */ { uint32_t a = ebp, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec138 jne 0x6ec261 */ if (!zf) { goto L_6ec261; }
  /* 6ec13e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6ec141 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec144 je 0x6ec261 */ if (zf) { goto L_6ec261; }
  /* 6ec14a mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6ec14d mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 6ec150 mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 6ec156 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec158 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec159 mov eax, esp */ eax = esp;
  /* 6ec15b mov ecx, ebx */ ecx = ebx;
  /* 6ec15d mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6ec161 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ec163 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec168u); f_6a3390(c); RC_CHECKRET(0x6ec168u, 0x6a3390u, 0x6ec168u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec163u); }
  /* 6ec168 mov esi, eax */ esi = eax;
  /* 6ec16a mov ecx, esi */ ecx = esi;
  /* 6ec16c call 0x68f2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17307)) { c->esp -= 4; ST32(c->esp, 0x6ec171u); fi_68f2b0(c); RC_CHECKRET(0x6ec171u, 0x68f2b0u, 0x6ec171u); } else rc_native(c, 0x68f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ec16cu); }
  /* 6ec171 mov edi, eax */ edi = eax;
  /* 6ec173 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec175 je 0x6ec261 */ if (zf) { goto L_6ec261; }
  /* 6ec17b mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6ec17e shr eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ec181 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec183 jne 0x6ec1a7 */ if (!zf) { goto L_6ec1a7; }
  /* 6ec185 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec187 mov ecx, edi */ ecx = edi;
  /* 6ec189 call 0x5c8440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11984)) { c->esp -= 4; ST32(c->esp, 0x6ec18eu); fi_5c8440(c); RC_CHECKRET(0x6ec18eu, 0x5c8440u, 0x6ec18eu); } else rc_native(c, 0x5c8440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6ec189u); }
  /* 6ec18e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec18f mov ecx, edi */ ecx = edi;
  /* 6ec191 call 0x5c83d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11983)) { c->esp -= 4; ST32(c->esp, 0x6ec196u); f_5c83d0(c); RC_CHECKRET(0x6ec196u, 0x5c83d0u, 0x6ec196u); } else rc_native(c, 0x5c83d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ec191u); }
  /* 6ec196 movzx ecx, byte ptr [eax + 0x14] */ ecx = (LD8((uint32_t)(eax + 0x14u)) & 0xffffffffu);
  /* 6ec19a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec19b call 0x55ed70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9362)) { c->esp -= 4; ST32(c->esp, 0x6ec1a0u); f_55ed70(c); RC_CHECKRET(0x6ec1a0u, 0x55ed70u, 0x6ec1a0u); } else rc_native(c, 0x55ed70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6ec19bu); }
  /* 6ec1a0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec1a3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec1a5 jne 0x6ec222 */ if (!zf) { goto L_6ec222; }
L_6ec1a7:
  /* 6ec1a7 mov ecx, esi */ ecx = esi;
  /* 6ec1a9 call 0x68f1e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17301)) { c->esp -= 4; ST32(c->esp, 0x6ec1aeu); f_68f1e0(c); RC_CHECKRET(0x6ec1aeu, 0x68f1e0u, 0x6ec1aeu); } else rc_native(c, 0x68f1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec1a9u); }
  /* 6ec1ae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec1b0 je 0x6ec222 */ if (zf) { goto L_6ec222; }
  /* 6ec1b2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec1b4 mov ecx, ebx */ ecx = ebx;
  /* 6ec1b6 call 0x687f10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ec1bbu); f_687f10(c); RC_CHECKRET(0x6ec1bbu, 0x687f10u, 0x6ec1bbu); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ec1b6u); }
  /* 6ec1bb lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6ec1bf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec1c0 mov ecx, esi */ ecx = esi;
  /* 6ec1c2 call 0x68f0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17299)) { c->esp -= 4; ST32(c->esp, 0x6ec1c7u); f_68f0b0(c); RC_CHECKRET(0x6ec1c7u, 0x68f0b0u, 0x6ec1c7u); } else rc_native(c, 0x68f0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ec1c2u); }
  /* 6ec1c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec1c8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec1c9 mov ecx, esi */ ecx = esi;
  /* 6ec1cb call 0x69b240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(17631)) { c->esp -= 4; ST32(c->esp, 0x6ec1d0u); f_69b240(c); RC_CHECKRET(0x6ec1d0u, 0x69b240u, 0x6ec1d0u); } else rc_native(c, 0x69b240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6ec1cbu); }
  /* 6ec1d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec1d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec1d2 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6ec1d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec1d7 mov ecx, esi */ ecx = esi;
  /* 6ec1d9 call 0x69b1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17630)) { c->esp -= 4; ST32(c->esp, 0x6ec1deu); f_69b1c0(c); RC_CHECKRET(0x6ec1deu, 0x69b1c0u, 0x6ec1deu); } else rc_native(c, 0x69b1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ec1d9u); }
  /* 6ec1de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec1df mov ecx, esi */ ecx = esi;
  /* 6ec1e1 call 0x68ee40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17294)) { c->esp -= 4; ST32(c->esp, 0x6ec1e6u); f_68ee40(c); RC_CHECKRET(0x6ec1e6u, 0x68ee40u, 0x6ec1e6u); } else rc_native(c, 0x68ee40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec1e1u); }
  /* 6ec1e6 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 6ec1e9 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6ec1eb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec1ed or ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ec1f0 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6ec1f5 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 6ec1f8 push 0x40000000 */ { uint32_t v = 0x40000000u; esp -= 4; ST32(esp, v); }
  /* 6ec1fd mov ecx, esi */ ecx = esi;
  /* 6ec1ff call 0x68f600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17320)) { c->esp -= 4; ST32(c->esp, 0x6ec204u); f_68f600(c); RC_CHECKRET(0x6ec204u, 0x68f600u, 0x6ec204u); } else rc_native(c, 0x68f600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6ec1ffu); s0 = ST(0); FPOP(); }
  /* 6ec204 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec205 add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ec208 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6ec20b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec20c mov ecx, ebx */ ecx = ebx;
  /* 6ec20e call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6ec213u); f_6ae610(c); RC_CHECKRET(0x6ec213u, 0x6ae610u, 0x6ec213u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ec20eu); }
  /* 6ec213 mov eax, 1 */ eax = 0x1u;
  /* 6ec218 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec219 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec21a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ec21b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec21c add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec21f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec120u); RC_RETCHK(ebp, 0x6ec120u); RC_RETCHK(esi, 0x6ec120u); RC_RETCHK(edi, 0x6ec120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec222:
  /* 6ec222 mov ecx, ebx */ ecx = ebx;
  /* 6ec224 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ec229u); f_6a3590(c); RC_CHECKRET(0x6ec229u, 0x6a3590u, 0x6ec229u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec224u); }
  /* 6ec229 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec22b mov ecx, ebx */ ecx = ebx;
  /* 6ec22d call 0x687f10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ec232u); f_687f10(c); RC_CHECKRET(0x6ec232u, 0x687f10u, 0x6ec232u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ec22du); }
  /* 6ec232 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6ec236 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec237 mov ecx, esi */ ecx = esi;
  /* 6ec239 call 0x68f0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17299)) { c->esp -= 4; ST32(c->esp, 0x6ec23eu); f_68f0b0(c); RC_CHECKRET(0x6ec23eu, 0x68f0b0u, 0x6ec23eu); } else rc_native(c, 0x68f0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ec239u); }
  /* 6ec23e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec23f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec240 mov ecx, esi */ ecx = esi;
  /* 6ec242 call 0x69b240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(17631)) { c->esp -= 4; ST32(c->esp, 0x6ec247u); f_69b240(c); RC_CHECKRET(0x6ec247u, 0x69b240u, 0x6ec247u); } else rc_native(c, 0x69b240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6ec242u); }
  /* 6ec247 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec248 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec249 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6ec24d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec24e mov ecx, esi */ ecx = esi;
  /* 6ec250 call 0x69b1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17630)) { c->esp -= 4; ST32(c->esp, 0x6ec255u); f_69b1c0(c); RC_CHECKRET(0x6ec255u, 0x69b1c0u, 0x6ec255u); } else rc_native(c, 0x69b1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ec250u); }
  /* 6ec255 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6ec259 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec25a mov ecx, ebx */ ecx = ebx;
  /* 6ec25c call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6ec261u); f_6b4840(c); RC_CHECKRET(0x6ec261u, 0x6b4840u, 0x6ec261u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ec25cu); }
L_6ec261:
  /* 6ec261 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec262 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec263 mov eax, ebp */ eax = ebp;
  /* 6ec265 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ec266 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec267 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec26a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec120u); RC_RETCHK(ebp, 0x6ec120u); RC_RETCHK(esi, 0x6ec120u); RC_RETCHK(edi, 0x6ec120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19935);
  /* 6ec270 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec271 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ec272 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec273 mov esi, ecx */ esi = ecx;
  /* 6ec275 cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec279 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec27a mov eax, 0x4b */ eax = 0x4bu;
  /* 6ec27f je 0x6ec351 */ if (zf) { goto L_6ec351; }
  /* 6ec285 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6ec289 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec28a mov ecx, esi */ ecx = esi;
  /* 6ec28c call 0x6b0db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18042)) { c->esp -= 4; ST32(c->esp, 0x6ec291u); f_6b0db0(c); RC_CHECKRET(0x6ec291u, 0x6b0db0u, 0x6ec291u); } else rc_native(c, 0x6b0db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x6ec28cu); }
  /* 6ec291 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec293 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec294 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec29a mov ebx, eax */ ebx = eax;
  /* 6ec29c mov eax, esp */ eax = esp;
  /* 6ec29e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec2a0 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ec2a3 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ec2a6 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6ec2aa call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec2afu); f_6a3390(c); RC_CHECKRET(0x6ec2afu, 0x6a3390u, 0x6ec2afu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec2aau); }
  /* 6ec2af mov edi, eax */ edi = eax;
  /* 6ec2b1 mov ecx, edi */ ecx = edi;
  /* 6ec2b3 call 0x6ae250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17995)) { c->esp -= 4; ST32(c->esp, 0x6ec2b8u); f_6ae250(c); RC_CHECKRET(0x6ec2b8u, 0x6ae250u, 0x6ec2b8u); } else rc_native(c, 0x6ae250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec2b3u); }
  /* 6ec2b8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec2ba je 0x6ec2da */ if (zf) { goto L_6ec2da; }
  /* 6ec2bc mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6ec2bf mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ec2c2 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ec2c7u); f_6a3590(c); RC_CHECKRET(0x6ec2c7u, 0x6a3590u, 0x6ec2c7u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec2c2u); }
  /* 6ec2c7 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6ec2c9 mov ecx, edi */ ecx = edi;
  /* 6ec2cb call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec2ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ec2cbu); }
  /* 6ec2ce mov eax, 0x42 */ eax = 0x42u;
  /* 6ec2d3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec2d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec2d5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec2d6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ec2d7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec270u); RC_RETCHK(esi, 0x6ec270u); RC_RETCHK(edi, 0x6ec270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec2da:
  /* 6ec2da cmp ebx, 0x4b */ { uint32_t a = ebx, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec2dd je 0x6ec34f */ if (zf) { goto L_6ec34f; }
  /* 6ec2df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec2e1 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6ec2e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec2e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec2e7 mov ecx, dword ptr [0x96e4e0] */ ecx = LD32((uint32_t)(0x96e4e0u));
  /* 6ec2ed mov eax, esp */ eax = esp;
  /* 6ec2ef mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6ec2f7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec2f9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ec2fc mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6ec300 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ec305u); f_6cdf10(c); RC_CHECKRET(0x6ec305u, 0x6cdf10u, 0x6ec305u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ec300u); s0 = ST(0); FPOP(); }
  /* 6ec305 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6ec309 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6ec30fu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6ec309u); }
  /* 6ec30f mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6ec313 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 6ec317 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6ec31d fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 6ec321 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ec323 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec326 jp 0x6ec34f */ if (pf) { goto L_6ec34f; }
  /* 6ec328 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 6ec32b mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6ec32e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ec330 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec332 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec333 mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 6ec336 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec337 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ec33a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec33b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec33c mov ecx, esi */ ecx = esi;
  /* 6ec33e mov edi, 0x4b */ edi = 0x4bu;
  /* 6ec343 call dword ptr [edx + 0x18] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec346u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ec343u); }
  /* 6ec346 mov eax, edi */ eax = edi;
  /* 6ec348 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec349 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec34a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec34b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ec34c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec270u); RC_RETCHK(esi, 0x6ec270u); RC_RETCHK(edi, 0x6ec270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec34f:
  /* 6ec34f mov eax, ebx */ eax = ebx;
L_6ec351:
  /* 6ec351 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec352 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec353 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec354 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ec355 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec270u); RC_RETCHK(esi, 0x6ec270u); RC_RETCHK(edi, 0x6ec270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19936);
  /* 6ec360 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec361 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec367 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec36a mov eax, esp */ eax = esp;
  /* 6ec36c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec36e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ec372 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6ec376 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ec37d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ec382u); f_6d6e20(c); RC_CHECKRET(0x6ec382u, 0x6d6e20u, 0x6ec382u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec382 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ec383 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec360u); RC_RETCHK(ebp, 0x6ec360u); RC_RETCHK(esi, 0x6ec360u); RC_RETCHK(edi, 0x6ec360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19937);
  /* 6ec390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ec394 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec395 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec396 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec397 mov esi, ecx */ esi = ecx;
  /* 6ec399 call 0x6ec270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19935)) { c->esp -= 4; ST32(c->esp, 0x6ec39eu); f_6ec270(c); RC_CHECKRET(0x6ec39eu, 0x6ec270u, 0x6ec39eu); } else rc_native(c, 0x6ec270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6ec39e mov edi, eax */ edi = eax;
  /* 6ec3a0 cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec3a4 je 0x6ec3e3 */ if (zf) { goto L_6ec3e3; }
  /* 6ec3a6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec3a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec3a9 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec3af mov eax, esp */ eax = esp;
  /* 6ec3b1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec3b3 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ec3b6 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ec3b9 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ec3bd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec3c2u); f_6a3390(c); RC_CHECKRET(0x6ec3c2u, 0x6a3390u, 0x6ec3c2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec3c2 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 6ec3c5 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ec3c8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec3ca je 0x6ec3e3 */ if (zf) { goto L_6ec3e3; }
  /* 6ec3cc mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6ec3cf mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 6ec3d2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec3d4 call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ec3d9u); f_687f10(c); RC_CHECKRET(0x6ec3d9u, 0x687f10u, 0x6ec3d9u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6ec3d9 mov eax, 0x32 */ eax = 0x32u;
  /* 6ec3de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec3df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec3e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ec390u); RC_RETCHK(edi, 0x6ec390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec3e3:
  /* 6ec3e3 mov eax, edi */ eax = edi;
  /* 6ec3e5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec3e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec3e7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ec390u); RC_RETCHK(edi, 0x6ec390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19938);
  /* 6ec3f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec3f1 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec3f7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec3fa mov eax, esp */ eax = esp;
  /* 6ec3fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec3fe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ec402 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6ec406 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ec40d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ec412u); f_6d6e20(c); RC_CHECKRET(0x6ec412u, 0x6d6e20u, 0x6ec412u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec412 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ec413 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec3f0u); RC_RETCHK(ebp, 0x6ec3f0u); RC_RETCHK(esi, 0x6ec3f0u); RC_RETCHK(edi, 0x6ec3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19939);
  /* 6ec420 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ec422 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ec428 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6ec42c push 0x8413e1 */ { uint32_t v = 0x8413e1u; esp -= 4; ST32(esp, v); }
  /* 6ec431 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec432 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ec436 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ec43d sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec440 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ec441 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ec442 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec443 mov esi, dword ptr [esp + 0x48] */ esi = LD32((uint32_t)(esp + 0x48u));
  /* 6ec447 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec448 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec449 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec44a mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6ec44e mov ebp, ecx */ ebp = ecx;
  /* 6ec450 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6ec454 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec455 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec456 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec457 mov ecx, ebp */ ecx = ebp;
  /* 6ec459 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ec45eu); f_6ce1d0(c); RC_CHECKRET(0x6ec45eu, 0x6ce1d0u, 0x6ec45eu); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec45e cmp esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec461 je 0x6ec656 */ if (zf) { goto L_6ec656; }
  /* 6ec467 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec469 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec46a mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec470 mov eax, esp */ eax = esp;
  /* 6ec472 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6ec476 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec478 or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6ec47b mov ecx, ebp */ ecx = ebp;
  /* 6ec47d mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 6ec481 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec486u); fi_6bd4c0(c); RC_CHECKRET(0x6ec486u, 0x6bd4c0u, 0x6ec486u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec486 mov ecx, eax */ ecx = eax;
  /* 6ec488 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec48du); f_6a3390(c); RC_CHECKRET(0x6ec48du, 0x6a3390u, 0x6ec48du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec48d mov edi, eax */ edi = eax;
  /* 6ec48f or dword ptr [edi + 0x1c], 0x400 */ { uint32_t A = (uint32_t)(edi + 0x1cu); uint32_t a = LD32(A), b = 0x400u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6ec496 mov ecx, ebp */ ecx = ebp;
  /* 6ec498 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec49du); fi_6bd4c0(c); RC_CHECKRET(0x6ec49du, 0x6bd4c0u, 0x6ec49du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec49d mov ecx, eax */ ecx = eax;
  /* 6ec49f call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ec4a4u); f_6a3590(c); RC_CHECKRET(0x6ec4a4u, 0x6a3590u, 0x6ec4a4u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec4a4 test byte ptr [edi + 0x1c], 1 */ { uint32_t A = (uint32_t)(edi + 0x1cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec4a8 je 0x6ec656 */ if (zf) { goto L_6ec656; }
  /* 6ec4ae mov ecx, ebp */ ecx = ebp;
  /* 6ec4b0 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec4b5u); fi_6bd4c0(c); RC_CHECKRET(0x6ec4b5u, 0x6bd4c0u, 0x6ec4b5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec4b5 mov ecx, eax */ ecx = eax;
  /* 6ec4b7 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ec4bcu); f_6a3590(c); RC_CHECKRET(0x6ec4bcu, 0x6a3590u, 0x6ec4bcu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec4bc mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6ec4c2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec4c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec4c5 mov eax, esp */ eax = esp;
  /* 6ec4c7 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6ec4cb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ec4cd mov ecx, ebp */ ecx = ebp;
  /* 6ec4cf mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 6ec4d3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec4d8u); fi_6bd4c0(c); RC_CHECKRET(0x6ec4d8u, 0x6bd4c0u, 0x6ec4d8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec4d8 mov ecx, eax */ ecx = eax;
  /* 6ec4da call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec4dfu); f_6a3390(c); RC_CHECKRET(0x6ec4dfu, 0x6a3390u, 0x6ec4dfu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec4df mov esi, eax */ esi = eax;
  /* 6ec4e1 lea eax, [edi + 0x80] */ eax = (uint32_t)(edi + 0x80u);
  /* 6ec4e7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6ec4e9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6ec4ec mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6ec4ef mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6ec4f3 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6ec4f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec4f9 mov ecx, esi */ ecx = esi;
  /* 6ec4fb mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6ec4ff mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6ec503 mov dword ptr [esp + 0x14], 0x1e */ ST32((uint32_t)(esp + 0x14u), 0x1eu);
  /* 6ec50b call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ec510u); f_689ba0(c); RC_CHECKRET(0x6ec510u, 0x689ba0u, 0x6ec510u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6ec510 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ec512 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6ec516 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec517 mov ecx, eax */ ecx = eax;
  /* 6ec519 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec51cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ec51c mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6ec520 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec522 mov ecx, esi */ ecx = esi;
  /* 6ec524 mov dword ptr [esp + 0x14], 0x1f */ ST32((uint32_t)(esp + 0x14u), 0x1fu);
  /* 6ec52c mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6ec530 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ec535u); f_689ba0(c); RC_CHECKRET(0x6ec535u, 0x689ba0u, 0x6ec535u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6ec535 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ec537 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6ec53b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec53c mov ecx, eax */ ecx = eax;
  /* 6ec53e call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec541u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ec541 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6ec545 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec547 mov ecx, esi */ ecx = esi;
  /* 6ec549 mov dword ptr [esp + 0x1c], 0x20 */ ST32((uint32_t)(esp + 0x1cu), 0x20u);
  /* 6ec551 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6ec555 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ec55au); f_689ba0(c); RC_CHECKRET(0x6ec55au, 0x689ba0u, 0x6ec55au); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6ec55a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ec55c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6ec560 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec561 mov ecx, eax */ ecx = eax;
  /* 6ec563 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec566u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ec566 mov edx, dword ptr [0x96eb40] */ edx = LD32((uint32_t)(0x96eb40u));
  /* 6ec56c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec56e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec570 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec572 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec574 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec575 mov eax, esp */ eax = esp;
  /* 6ec577 mov ecx, esi */ ecx = esi;
  /* 6ec579 mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6ec57d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ec57f call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6ec584u); f_689d80(c); RC_CHECKRET(0x6ec584u, 0x689d80u, 0x6ec584u); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec584 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 6ec587 shr eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ec58a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec58c je 0x6ec5c2 */ if (zf) { goto L_6ec5c2; }
  /* 6ec58e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec590 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec591 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ec597 mov eax, esp */ eax = esp;
  /* 6ec599 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6ec59d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec59f mov ecx, ebp */ ecx = ebp;
  /* 6ec5a1 mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 6ec5a5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec5aau); fi_6bd4c0(c); RC_CHECKRET(0x6ec5aau, 0x6bd4c0u, 0x6ec5aau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec5aa mov ecx, eax */ ecx = eax;
  /* 6ec5ac call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec5b1u); f_6a3390(c); RC_CHECKRET(0x6ec5b1u, 0x6a3390u, 0x6ec5b1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec5b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec5b2 mov ecx, esp */ ecx = esp;
  /* 6ec5b4 mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
  /* 6ec5b7 mov ecx, eax */ ecx = eax;
  /* 6ec5b9 mov dword ptr [esp + 0x50], esp */ ST32((uint32_t)(esp + 0x50u), esp);
  /* 6ec5bd call 0x6d74e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18933)) { c->esp -= 4; ST32(c->esp, 0x6ec5c2u); f_6d74e0(c); RC_CHECKRET(0x6ec5c2u, 0x6d74e0u, 0x6ec5c2u); } else rc_native(c, 0x6d74e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_6ec5c2:
  /* 6ec5c2 mov edi, dword ptr [edi + 0xac] */ edi = LD32((uint32_t)(edi + 0xacu));
  /* 6ec5c8 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec5ca je 0x6ec5d6 */ if (zf) { goto L_6ec5d6; }
  /* 6ec5cc cmp dword ptr [edi + 0xc], 1 */ { uint32_t A = (uint32_t)(edi + 0xcu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec5d0 je 0x6ec656 */ if (zf) { goto L_6ec656; }
L_6ec5d6:
  /* 6ec5d6 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6ec5dc mov ecx, dword ptr [edx + 0x230] */ ecx = LD32((uint32_t)(edx + 0x230u));
  /* 6ec5e2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec5e4 je 0x6ec656 */ if (zf) { goto L_6ec656; }
  /* 6ec5e6 mov edx, dword ptr [0x96c158] */ edx = LD32((uint32_t)(0x96c158u));
  /* 6ec5ec push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec5ee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec5ef mov eax, esp */ eax = esp;
  /* 6ec5f1 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6ec5f5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ec5f7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6ec5f9 mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 6ec5fd call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ec600 mov ecx, eax */ ecx = eax;
  /* 6ec602 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec607u); f_6a3390(c); RC_CHECKRET(0x6ec607u, 0x6a3390u, 0x6ec607u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec607 mov ecx, eax */ ecx = eax;
  /* 6ec609 call 0x68a050 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16921)) { c->esp -= 4; ST32(c->esp, 0x6ec60eu); f_68a050(c); RC_CHECKRET(0x6ec60eu, 0x68a050u, 0x6ec60eu); } else rc_native(c, 0x68a050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ec60e cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec611 jne 0x6ec656 */ if (!zf) { goto L_6ec656; }
  /* 6ec613 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec615 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec616 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 6ec61c mov eax, esp */ eax = esp;
  /* 6ec61e mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6ec622 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec624 mov ecx, ebp */ ecx = ebp;
  /* 6ec626 mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 6ec62a call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec62fu); fi_6bd4c0(c); RC_CHECKRET(0x6ec62fu, 0x6bd4c0u, 0x6ec62fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec62f mov ecx, eax */ ecx = eax;
  /* 6ec631 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec636u); f_6a3390(c); RC_CHECKRET(0x6ec636u, 0x6a3390u, 0x6ec636u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec636 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec638 je 0x6ec656 */ if (zf) { goto L_6ec656; }
  /* 6ec63a mov edx, dword ptr [0x96ed1c] */ edx = LD32((uint32_t)(0x96ed1cu));
  /* 6ec640 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec642 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec644 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec646 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec647 mov ecx, esp */ ecx = esp;
  /* 6ec649 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6ec64b mov ecx, eax */ ecx = eax;
  /* 6ec64d mov dword ptr [esp + 0x5c], esp */ ST32((uint32_t)(esp + 0x5cu), esp);
  /* 6ec651 call 0x6cd880 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18758)) { c->esp -= 4; ST32(c->esp, 0x6ec656u); f_6cd880(c); RC_CHECKRET(0x6ec656u, 0x6cd880u, 0x6ec656u); } else rc_native(c, 0x6cd880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6ec656:
  /* 6ec656 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ec65a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec65b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec65c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ec65d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ec664 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec665 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec668 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6ec420u); RC_RETCHK(ebp, 0x6ec420u); RC_RETCHK(esi, 0x6ec420u); RC_RETCHK(edi, 0x6ec420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19940);
  /* 6ec670 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ec674 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec675 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec676 mov esi, ecx */ esi = ecx;
  /* 6ec678 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6ec67du); fi_6bd4a0(c); RC_CHECKRET(0x6ec67du, 0x6bd4a0u, 0x6ec67du); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6ec67d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec67f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec680 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec686 mov eax, esp */ eax = esp;
  /* 6ec688 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec68a mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ec68d mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ec690 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6ec694 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec699u); f_6a3390(c); RC_CHECKRET(0x6ec699u, 0x6a3390u, 0x6ec699u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec699 and dword ptr [eax + 0x1c], 0xfffffbff */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0xfffffbffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6ec6a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec6a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ec670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19941);
  /* 6ec6b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ec6b2 push 0x8413fb */ { uint32_t v = 0x8413fbu; esp -= 4; ST32(esp, v); }
  /* 6ec6b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ec6bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec6be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ec6c5 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec6c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ec6c9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec6ca mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6ec6d2 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 6ec6d6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ec6d7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec6d8 mov esi, ecx */ esi = ecx;
  /* 6ec6da call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6ec6dfu); fi_6bd5a0(c); RC_CHECKRET(0x6ec6dfu, 0x6bd5a0u, 0x6ec6dfu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec6df mov ebx, eax */ ebx = eax;
  /* 6ec6e1 cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec6e5 je 0x6ec831 */ if (zf) { goto L_6ec831; }
  /* 6ec6eb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec6ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec6ee mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec6f4 mov eax, esp */ eax = esp;
  /* 6ec6f6 mov dword ptr [esp + 0x40], esp */ ST32((uint32_t)(esp + 0x40u), esp);
  /* 6ec6fa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec6fc mov ecx, esi */ ecx = esi;
  /* 6ec6fe mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6ec706 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec70bu); fi_6bd4c0(c); RC_CHECKRET(0x6ec70bu, 0x6bd4c0u, 0x6ec70bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec70b mov ecx, eax */ ecx = eax;
  /* 6ec70d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec712u); f_6a3390(c); RC_CHECKRET(0x6ec712u, 0x6a3390u, 0x6ec712u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec712 mov edi, eax */ edi = eax;
  /* 6ec714 mov ecx, edi */ ecx = edi;
  /* 6ec716 call 0x6ae250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17995)) { c->esp -= 4; ST32(c->esp, 0x6ec71bu); f_6ae250(c); RC_CHECKRET(0x6ec71bu, 0x6ae250u, 0x6ec71bu); } else rc_native(c, 0x6ae250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec71b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ec71d je 0x6ec74d */ if (zf) { goto L_6ec74d; }
  /* 6ec71f mov ecx, esi */ ecx = esi;
  /* 6ec721 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec726u); fi_6bd4c0(c); RC_CHECKRET(0x6ec726u, 0x6bd4c0u, 0x6ec726u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec726 mov ecx, eax */ ecx = eax;
  /* 6ec728 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ec72du); f_6a3590(c); RC_CHECKRET(0x6ec72du, 0x6a3590u, 0x6ec72du); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec72d mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6ec72f mov ecx, edi */ ecx = edi;
  /* 6ec731 call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec734u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ec734 mov eax, 0x42 */ eax = 0x42u;
  /* 6ec739 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ec73d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ec744 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec745 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec746 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec747 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec74a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec6b0u); RC_RETCHK(esi, 0x6ec6b0u); RC_RETCHK(edi, 0x6ec6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec74d:
  /* 6ec74d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec74f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec750 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6ec756 mov eax, esp */ eax = esp;
  /* 6ec758 mov dword ptr [esp + 0x40], esp */ ST32((uint32_t)(esp + 0x40u), esp);
  /* 6ec75c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec75e mov ecx, esi */ ecx = esi;
  /* 6ec760 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6ec768 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec76du); fi_6bd4c0(c); RC_CHECKRET(0x6ec76du, 0x6bd4c0u, 0x6ec76du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ec76d mov ecx, eax */ ecx = eax;
  /* 6ec76f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec774u); f_6a3390(c); RC_CHECKRET(0x6ec774u, 0x6a3390u, 0x6ec774u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec774 cmp ebx, 0x4b */ { uint32_t a = ebx, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec777 mov esi, eax */ esi = eax;
  /* 6ec779 jne 0x6ec7ac */ if (!zf) { goto L_6ec7ac; }
  /* 6ec77b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec77d lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 6ec781 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec782 mov ecx, esi */ ecx = esi;
  /* 6ec784 call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6ec789u); f_48b120(c); RC_CHECKRET(0x6ec789u, 0x48b120u, 0x6ec789u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ec789 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6ec78b cmp eax, dword ptr [0x96eb40] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96eb40u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec791 je 0x6ec7ac */ if (zf) { goto L_6ec7ac; }
  /* 6ec793 mov eax, 1 */ eax = 0x1u;
  /* 6ec798 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ec79c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ec7a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec7a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec7a5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec7a6 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec7a9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec6b0u); RC_RETCHK(esi, 0x6ec6b0u); RC_RETCHK(edi, 0x6ec6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ec7ac:
  /* 6ec7ac add edi, 0x80 */ { uint32_t a = edi, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6ec7b2 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6ec7b4 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 6ec7b7 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6ec7ba mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6ec7be mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6ec7c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec7c4 mov ecx, esi */ ecx = esi;
  /* 6ec7c6 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6ec7ca mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6ec7ce mov dword ptr [esp + 0x10], 0x1e */ ST32((uint32_t)(esp + 0x10u), 0x1eu);
  /* 6ec7d6 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ec7dbu); f_689ba0(c); RC_CHECKRET(0x6ec7dbu, 0x689ba0u, 0x6ec7dbu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6ec7db mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ec7dd lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6ec7e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec7e2 mov ecx, eax */ ecx = eax;
  /* 6ec7e4 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec7e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ec7e7 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6ec7eb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec7ed mov ecx, esi */ ecx = esi;
  /* 6ec7ef mov dword ptr [esp + 0x10], 0x1f */ ST32((uint32_t)(esp + 0x10u), 0x1fu);
  /* 6ec7f7 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6ec7fb call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ec800u); f_689ba0(c); RC_CHECKRET(0x6ec800u, 0x689ba0u, 0x6ec800u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6ec800 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ec802 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6ec806 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec807 mov ecx, eax */ ecx = eax;
  /* 6ec809 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec80cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ec80c mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6ec810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec812 mov ecx, esi */ ecx = esi;
  /* 6ec814 mov dword ptr [esp + 0x18], 0x20 */ ST32((uint32_t)(esp + 0x18u), 0x20u);
  /* 6ec81c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6ec820 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ec825u); f_689ba0(c); RC_CHECKRET(0x6ec825u, 0x689ba0u, 0x6ec825u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6ec825 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ec827 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6ec82b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec82c mov ecx, eax */ ecx = eax;
  /* 6ec82e call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ec831u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6ec831:
  /* 6ec831 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ec835 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ec836 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec837 mov eax, ebx */ eax = ebx;
  /* 6ec839 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ec840 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ec841 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec844 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec6b0u); RC_RETCHK(esi, 0x6ec6b0u); RC_RETCHK(edi, 0x6ec6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19942);
  /* 6ec850 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec851 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ec857 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec858 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ec85c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec85f mov eax, esp */ eax = esp;
  /* 6ec861 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec863 mov ecx, esi */ ecx = esi;
  /* 6ec865 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ec869 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ec870 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ec875u); f_6d6e20(c); RC_CHECKRET(0x6ec875u, 0x6d6e20u, 0x6ec875u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec875 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ec87b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec87e mov eax, esp */ eax = esp;
  /* 6ec880 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec882 mov ecx, esi */ ecx = esi;
  /* 6ec884 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ec888 mov dword ptr [eax + 4], 0x9d */ ST32((uint32_t)(eax + 0x4u), 0x9du);
  /* 6ec88f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ec894u); f_6d6e20(c); RC_CHECKRET(0x6ec894u, 0x6d6e20u, 0x6ec894u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec894 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6ec89a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec89d mov eax, esp */ eax = esp;
  /* 6ec89f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec8a1 mov ecx, esi */ ecx = esi;
  /* 6ec8a3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ec8a7 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6ec8ae call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ec8b3u); f_6d6e20(c); RC_CHECKRET(0x6ec8b3u, 0x6d6e20u, 0x6ec8b3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ec8b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec8b4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ec8b5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ec850u); RC_RETCHK(ebp, 0x6ec850u); RC_RETCHK(esi, 0x6ec850u); RC_RETCHK(edi, 0x6ec850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ec8c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19943);
  /* 6ec8c0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ec8c6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6ec8ca push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ec8cc push 0x84140d */ { uint32_t v = 0x84140du; esp -= 4; ST32(esp, v); }
  /* 6ec8d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec8d2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ec8d6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ec8dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec8de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec8df mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ec8e3 mov esi, ecx */ esi = ecx;
  /* 6ec8e5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6ec8e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec8ea mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ec8ee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec8ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec8f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec8f1 mov ecx, esi */ ecx = esi;
  /* 6ec8f3 call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ec8f8u); f_6ce1d0(c); RC_CHECKRET(0x6ec8f8u, 0x6ce1d0u, 0x6ec8f8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ec8f3u); }
  /* 6ec8f8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec8fa lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6ec8fe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec8ff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec900 mov ecx, dword ptr [0x96e528] */ ecx = LD32((uint32_t)(0x96e528u));
  /* 6ec906 mov eax, esp */ eax = esp;
  /* 6ec908 mov dword ptr [esp + 0x30], 0x3f800000 */ ST32((uint32_t)(esp + 0x30u), 0x3f800000u);
  /* 6ec910 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec912 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ec915 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6ec919 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ec91eu); f_6cdf10(c); RC_CHECKRET(0x6ec91eu, 0x6cdf10u, 0x6ec91eu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ec919u); s0 = ST(0); FPOP(); }
  /* 6ec91e fld st(0) */ s1 = (s0);
  /* 6ec920 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec922 fmul st(1) */ s1 = s1 * s0;
  /* 6ec924 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6ec928 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec929 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec92a fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s1); ;
  /* 6ec92d mov ecx, dword ptr [0x96e4d0] */ ecx = LD32((uint32_t)(0x96e4d0u));
  /* 6ec933 mov eax, esp */ eax = esp;
  /* 6ec935 fstp st(0) */ s0 = s0; ;
  /* 6ec937 mov dword ptr [esp + 0x30], 0x3f800000 */ ST32((uint32_t)(esp + 0x30u), 0x3f800000u);
  /* 6ec93f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec941 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ec944 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6ec948 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ec94du); f_6cdf10(c); RC_CHECKRET(0x6ec94du, 0x6cdf10u, 0x6ec94du); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ec948u); s0 = ST(0); FPOP(); }
  /* 6ec94d fld st(0) */ s1 = (s0);
  /* 6ec94f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ec951 fmul st(1) */ s1 = s1 * s0;
  /* 6ec953 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 6ec957 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ec958 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec959 fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s1); ;
  /* 6ec95c mov ecx, dword ptr [0x96e498] */ ecx = LD32((uint32_t)(0x96e498u));
  /* 6ec962 mov eax, esp */ eax = esp;
  /* 6ec964 fstp st(0) */ s0 = s0; ;
  /* 6ec966 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 6ec96e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec970 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ec973 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ec977 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6ec97cu); f_6cdf50(c); RC_CHECKRET(0x6ec97cu, 0x6cdf50u, 0x6ec97cu); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ec977u); }
  /* 6ec97c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec97e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ec980 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec981 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6ec984 mov byte ptr [esi + 0x44], dl */ ST8((uint32_t)(esi + 0x44u), (edx & 0xffu));
  /* 6ec987 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ec98d mov eax, esp */ eax = esp;
  /* 6ec98f mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6ec993 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ec995 mov ecx, esi */ ecx = esi;
  /* 6ec997 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ec99f call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ec9a4u); fi_6bd4c0(c); RC_CHECKRET(0x6ec9a4u, 0x6bd4c0u, 0x6ec9a4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ec99fu); }
  /* 6ec9a4 mov ecx, eax */ ecx = eax;
  /* 6ec9a6 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ec9abu); f_6a3390(c); RC_CHECKRET(0x6ec9abu, 0x6a3390u, 0x6ec9abu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ec9a6u); }
  /* 6ec9ab mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ec9af mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 6ec9b2 mov dword ptr [esi + 0x3c], 0xbf800000 */ ST32((uint32_t)(esi + 0x3cu), 0xbf800000u);
  /* 6ec9b9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ec9c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ec9c1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec9c4 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ec8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6ec9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19944);
  /* 6ec9d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6ec9d4 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ec9d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ec9d8 mov esi, ecx */ esi = ecx;
  /* 6ec9da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ec9db lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6ec9df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ec9e0 mov ecx, esi */ ecx = esi;
  /* 6ec9e2 call 0x688530 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(16785)) { c->esp -= 4; ST32(c->esp, 0x6ec9e7u); f_688530(c); RC_CHECKRET(0x6ec9e7u, 0x688530u, 0x6ec9e7u); } else rc_native(c, 0x688530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6ec9e7 cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec9eb je 0x6eca08 */ if (zf) { goto L_6eca08; }
  /* 6ec9ed mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ec9f1 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec9f4 je 0x6eca08 */ if (zf) { goto L_6eca08; }
  /* 6ec9f6 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ec9f9 je 0x6eca08 */ if (zf) { goto L_6eca08; }
  /* 6ec9fb mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ec9fe mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6eca01 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eca03 call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6eca08u); f_687f10(c); RC_CHECKRET(0x6eca08u, 0x687f10u, 0x6eca08u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_6eca08:
  /* 6eca08 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6eca0c lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6eca10 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eca11 mov ecx, esi */ ecx = esi;
  /* 6eca13 call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6eca18u); fi_401980(c); RC_CHECKRET(0x6eca18u, 0x401980u, 0x6eca18u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eca18 mov eax, esi */ eax = esi;
  /* 6eca1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eca1b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eca1e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6ec9d0u); RC_RETCHK(edi, 0x6ec9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eca30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19945);
  /* 6eca30 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6eca36 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6eca3a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6eca3c push 0x84141f */ { uint32_t v = 0x84141fu; esp -= 4; ST32(esp, v); }
  /* 6eca41 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eca42 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6eca46 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6eca4d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eca4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eca4f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6eca53 mov esi, ecx */ esi = ecx;
  /* 6eca55 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6eca59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eca5a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6eca5e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6eca5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eca60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eca61 mov ecx, esi */ ecx = esi;
  /* 6eca63 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6eca68u); f_6ce1d0(c); RC_CHECKRET(0x6eca68u, 0x6ce1d0u, 0x6eca68u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6eca68 mov edx, dword ptr [0x96c2b4] */ edx = LD32((uint32_t)(0x96c2b4u));
  /* 6eca6e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eca70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eca71 mov eax, esp */ eax = esp;
  /* 6eca73 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6eca77 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6eca79 mov ecx, esi */ ecx = esi;
  /* 6eca7b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6eca83 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eca88u); fi_6bd4c0(c); RC_CHECKRET(0x6eca88u, 0x6bd4c0u, 0x6eca88u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eca88 mov ecx, eax */ ecx = eax;
  /* 6eca8a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eca8fu); f_6a3390(c); RC_CHECKRET(0x6eca8fu, 0x6a3390u, 0x6eca8fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eca8f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6eca93 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6eca96 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6eca9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eca9e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecaa1 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6eca30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ecab0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19946);
  /* 6ecab0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ecab2 push 0x841439 */ { uint32_t v = 0x841439u; esp -= 4; ST32(esp, v); }
  /* 6ecab7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ecabd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecabe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ecac5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecac8 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 6ecacc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ecacd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ecace push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ecacf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecad0 mov esi, ecx */ esi = ecx;
  /* 6ecad2 call 0x6ebbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19924)) { c->esp -= 4; ST32(c->esp, 0x6ecad7u); f_6ebbd0(c); RC_CHECKRET(0x6ecad7u, 0x6ebbd0u, 0x6ecad7u); } else rc_native(c, 0x6ebbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ecad2u); }
  /* 6ecad7 mov ebx, eax */ ebx = eax;
  /* 6ecad9 cmp ebx, 0x4b */ { uint32_t a = ebx, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecadc mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 6ecae0 jne 0x6ecc8e */ if (!zf) { goto L_6ecc8e; }
  /* 6ecae6 mov ecx, esi */ ecx = esi;
  /* 6ecae8 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecaedu); fi_6bd4c0(c); RC_CHECKRET(0x6ecaedu, 0x6bd4c0u, 0x6ecaedu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ecae8u); }
  /* 6ecaed mov ecx, eax */ ecx = eax;
  /* 6ecaef call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ecaf4u); f_6a3590(c); RC_CHECKRET(0x6ecaf4u, 0x6a3590u, 0x6ecaf4u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ecaefu); }
  /* 6ecaf4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecaf6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecaf7 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ecafd mov eax, esp */ eax = esp;
  /* 6ecaff mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 6ecb03 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ecb05 mov ecx, esi */ ecx = esi;
  /* 6ecb07 mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 6ecb0f call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecb14u); fi_6bd4c0(c); RC_CHECKRET(0x6ecb14u, 0x6bd4c0u, 0x6ecb14u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ecb0fu); }
  /* 6ecb14 mov ecx, eax */ ecx = eax;
  /* 6ecb16 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ecb1bu); f_6a3390(c); RC_CHECKRET(0x6ecb1bu, 0x6a3390u, 0x6ecb1bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ecb16u); }
  /* 6ecb1b fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6ecb1e fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6ecb24 mov edi, eax */ edi = eax;
  /* 6ecb26 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ecb28 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecb2b jne 0x6ecc8e */ if (!zf) { goto L_6ecc8e; }
  /* 6ecb31 mov edx, dword ptr [edi + 0x30] */ edx = LD32((uint32_t)(edi + 0x30u));
  /* 6ecb34 shr edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6ecb37 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecb3a je 0x6ecc0d */ if (zf) { goto L_6ecc0d; }
  /* 6ecb40 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6ecb42 mov ecx, edi */ ecx = edi;
  /* 6ecb44 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ecb47u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ecb44u); }
  /* 6ecb47 mov ecx, esi */ ecx = esi;
  /* 6ecb49 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ecb4eu); fi_6bd4b0(c); RC_CHECKRET(0x6ecb4eu, 0x6bd4b0u, 0x6ecb4eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ecb49u); }
  /* 6ecb4e mov ebx, eax */ ebx = eax;
  /* 6ecb50 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6ecb53 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6ecb56 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecb59 je 0x6ecb64 */ if (zf) { goto L_6ecb64; }
  /* 6ecb5b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecb5d mov ecx, ebx */ ecx = ebx;
  /* 6ecb5f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6ecb64u); f_4db590(c); RC_CHECKRET(0x6ecb64u, 0x4db590u, 0x6ecb64u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ecb5fu); }
L_6ecb64:
  /* 6ecb64 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6ecb67 fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 6ecb6a mov ecx, esi */ ecx = esi;
  /* 6ecb6c fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6ecb72 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 6ecb76 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 6ecb79 fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6ecb7f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6ecb83 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6ecb86 fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6ecb8c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6ecb90 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ecb95u); fi_6bd4b0(c); RC_CHECKRET(0x6ecb95u, 0x6bd4b0u, 0x6ecb95u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ecb90u); }
  /* 6ecb95 mov ebx, eax */ ebx = eax;
  /* 6ecb97 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6ecb9a shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6ecb9d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecba0 je 0x6ecbab */ if (zf) { goto L_6ecbab; }
  /* 6ecba2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecba4 mov ecx, ebx */ ecx = ebx;
  /* 6ecba6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6ecbabu); f_4db590(c); RC_CHECKRET(0x6ecbabu, 0x4db590u, 0x6ecbabu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ecba6u); }
L_6ecbab:
  /* 6ecbab mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6ecbae fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6ecbb2 fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 6ecbb5 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ecbb8 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6ecbbc mov ecx, esi */ ecx = esi;
  /* 6ecbbe fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6ecbc1 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6ecbc5 fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6ecbc7 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 6ecbcb fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6ecbcf fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6ecbd3 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ecbd8u); fi_6bd4b0(c); RC_CHECKRET(0x6ecbd8u, 0x6bd4b0u, 0x6ecbd8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ecbd3u); }
  /* 6ecbd8 mov ebx, eax */ ebx = eax;
  /* 6ecbda mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6ecbdd shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ecbe0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecbe2 je 0x6ecbed */ if (zf) { goto L_6ecbed; }
  /* 6ecbe4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecbe6 mov ecx, ebx */ ecx = ebx;
  /* 6ecbe8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6ecbedu); f_4db590(c); RC_CHECKRET(0x6ecbedu, 0x4db590u, 0x6ecbedu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ecbe8u); }
L_6ecbed:
  /* 6ecbed mov ebx, dword ptr [ebx + 0x14] */ ebx = LD32((uint32_t)(ebx + 0x14u));
  /* 6ecbf0 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6ecbf2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecbf4 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6ecbf9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecbfb lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6ecbff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecc00 add ebx, 0x20 */ { uint32_t a = ebx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6ecc03 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ecc04 mov ecx, edi */ ecx = edi;
  /* 6ecc06 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ecc09u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ecc06u); }
  /* 6ecc09 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
L_6ecc0d:
  /* 6ecc0d mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 6ecc10 shr ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6ecc13 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecc16 jne 0x6ecc8e */ if (!zf) { goto L_6ecc8e; }
  /* 6ecc18 mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 6ecc1e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecc20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecc21 mov eax, esp */ eax = esp;
  /* 6ecc23 mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 6ecc27 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ecc29 mov ecx, esi */ ecx = esi;
  /* 6ecc2b mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 6ecc33 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecc38u); fi_6bd4c0(c); RC_CHECKRET(0x6ecc38u, 0x6bd4c0u, 0x6ecc38u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ecc33u); }
  /* 6ecc38 mov ecx, eax */ ecx = eax;
  /* 6ecc3a call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ecc3fu); f_6a3390(c); RC_CHECKRET(0x6ecc3fu, 0x6a3390u, 0x6ecc3fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ecc3au); }
  /* 6ecc3f mov edi, eax */ edi = eax;
  /* 6ecc41 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 6ecc44 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ecc46 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecc48 je 0x6ecc75 */ if (zf) { goto L_6ecc75; }
  /* 6ecc4a push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6ecc4c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecc4e push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6ecc53 push 0x40000000 */ { uint32_t v = 0x40000000u; esp -= 4; ST32(esp, v); }
  /* 6ecc58 mov ecx, edi */ ecx = edi;
  /* 6ecc5a call 0x68f600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17320)) { c->esp -= 4; ST32(c->esp, 0x6ecc5fu); f_68f600(c); RC_CHECKRET(0x6ecc5fu, 0x68f600u, 0x6ecc5fu); } else rc_native(c, 0x68f600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6ecc5au); s0 = ST(0); FPOP(); }
  /* 6ecc5f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecc60 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6ecc63 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6ecc66 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ecc67 mov ecx, esi */ ecx = esi;
  /* 6ecc69 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecc6eu); fi_6bd4c0(c); RC_CHECKRET(0x6ecc6eu, 0x6bd4c0u, 0x6ecc6eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ecc69u); }
  /* 6ecc6e mov ecx, eax */ ecx = eax;
  /* 6ecc70 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6ecc75u); f_6ae610(c); RC_CHECKRET(0x6ecc75u, 0x6ae610u, 0x6ecc75u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ecc70u); }
L_6ecc75:
  /* 6ecc75 mov eax, 1 */ eax = 0x1u;
  /* 6ecc7a mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ecc7e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ecc85 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ecc86 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ecc87 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ecc88 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecc8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ecab0u); RC_RETCHK(esi, 0x6ecab0u); RC_RETCHK(edi, 0x6ecab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ecc8e:
  /* 6ecc8e mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ecc92 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ecc93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ecc94 mov eax, ebx */ eax = ebx;
  /* 6ecc96 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ecc9d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ecc9e add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecca1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ecab0u); RC_RETCHK(esi, 0x6ecab0u); RC_RETCHK(edi, 0x6ecab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eccb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19947);
  /* 6eccb0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6eccb6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6eccb8 push 0x84144b */ { uint32_t v = 0x84144bu; esp -= 4; ST32(esp, v); }
  /* 6eccbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eccbe mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6eccc2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6eccc9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eccca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecccb mov esi, ecx */ esi = ecx;
  /* 6ecccd call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6eccd2u); fi_6bd4a0(c); RC_CHECKRET(0x6eccd2u, 0x6bd4a0u, 0x6eccd2u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6eccd2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eccd4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eccd5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6eccdb mov eax, esp */ eax = esp;
  /* 6eccdd mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6ecce1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ecce3 mov ecx, esi */ ecx = esi;
  /* 6ecce5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ecced call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6eccf2u); fi_6bd4c0(c); RC_CHECKRET(0x6eccf2u, 0x6bd4c0u, 0x6eccf2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6eccf2 mov ecx, eax */ ecx = eax;
  /* 6eccf4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eccf9u); f_6a3390(c); RC_CHECKRET(0x6eccf9u, 0x6a3390u, 0x6eccf9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eccf9 mov edx, dword ptr [0x96c1e8] */ edx = LD32((uint32_t)(0x96c1e8u));
  /* 6eccff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecd01 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecd03 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecd05 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecd07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecd08 mov ecx, esp */ ecx = esp;
  /* 6ecd0a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6ecd0c mov ecx, eax */ ecx = eax;
  /* 6ecd0e mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6ecd12 call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6ecd17u); f_689d80(c); RC_CHECKRET(0x6ecd17u, 0x689d80u, 0x6ecd17u); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ecd17 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ecd1b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ecd22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ecd23 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecd26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6eccb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ecd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19948);
  /* 6ecd30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ecd34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ecd35 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ecd36 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecd37 mov esi, ecx */ esi = ecx;
  /* 6ecd39 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6ecd3eu); fi_6bd5a0(c); RC_CHECKRET(0x6ecd3eu, 0x6bd5a0u, 0x6ecd3eu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ecd3e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecd40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecd41 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ecd47 mov eax, esp */ eax = esp;
  /* 6ecd49 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ecd4b mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ecd4e mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ecd51 mov edi, 0x4b */ edi = 0x4bu;
  /* 6ecd56 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ecd5a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ecd5fu); f_6a3390(c); RC_CHECKRET(0x6ecd5fu, 0x6a3390u, 0x6ecd5fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ecd5f mov esi, eax */ esi = eax;
  /* 6ecd61 mov ecx, esi */ ecx = esi;
  /* 6ecd63 call 0x68f4f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(17314)) { c->esp -= 4; ST32(c->esp, 0x6ecd68u); f_68f4f0(c); RC_CHECKRET(0x6ecd68u, 0x68f4f0u, 0x6ecd68u); } else rc_native(c, 0x68f4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6ecd68 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecd6a je 0x6ecd84 */ if (zf) { goto L_6ecd84; }
  /* 6ecd6c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6ecd6e mov ecx, esi */ ecx = esi;
  /* 6ecd70 call dword ptr [eax + 0x28] */ { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ecd73u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ecd73 mov ecx, esi */ ecx = esi;
  /* 6ecd75 call 0x68f250 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17305)) { c->esp -= 4; ST32(c->esp, 0x6ecd7au); f_68f250(c); RC_CHECKRET(0x6ecd7au, 0x68f250u, 0x6ecd7au); } else rc_native(c, 0x68f250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6ecd7a mov eax, 1 */ eax = 0x1u;
  /* 6ecd7f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ecd80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ecd81 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ecd30u); RC_RETCHK(edi, 0x6ecd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ecd84:
  /* 6ecd84 mov eax, edi */ eax = edi;
  /* 6ecd86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ecd87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ecd88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ecd30u); RC_RETCHK(edi, 0x6ecd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6ecd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19949);
  /* 6ecd90 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecd93 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ecd94 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ecd95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ecd96 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ecd97 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecd9cu); fi_6bd4c0(c); RC_CHECKRET(0x6ecd9cu, 0x6bd4c0u, 0x6ecd9cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ecd9c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecd9e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecd9f mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6ecda5 mov esi, eax */ esi = eax;
  /* 6ecda7 mov eax, esp */ eax = esp;
  /* 6ecda9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ecdab mov ecx, esi */ ecx = esi;
  /* 6ecdad mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6ecdb1 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ecdb6u); f_6a3390(c); RC_CHECKRET(0x6ecdb6u, 0x6a3390u, 0x6ecdb6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ecdb6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecdb8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecdba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecdbc lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6ecdc0 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6ecdc4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6ecdc9u); f_547a00(c); RC_CHECKRET(0x6ecdc9u, 0x547a00u, 0x6ecdc9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ecdc9 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6ecdcd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecdcf mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 6ecdd3 mov edi, 3 */ edi = 0x3u;
  /* 6ecdd8 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 6ecddd mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 6ecde5 je 0x6ece0f */ if (zf) { goto L_6ece0f; }
  /* 6ecde7 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 6ecdeb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6ecded push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecdee call dword ptr [edx + 0xe0] */ { uint32_t t = LD32((uint32_t)(edx + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ecdf4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ecdf4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecdf6 je 0x6ece0f */ if (zf) { goto L_6ece0f; }
  /* 6ecdf8 mov ebx, dword ptr [0x96e704] */ ebx = LD32((uint32_t)(0x96e704u));
  /* 6ecdfe xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ece00 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ece02 mov ecx, esi */ ecx = esi;
  /* 6ece04 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6ece06 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6ece0a call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ece0fu); f_687f10(c); RC_CHECKRET(0x6ece0fu, 0x687f10u, 0x6ece0fu); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_6ece0f:
  /* 6ece0f mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6ece13 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6ece17 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6ece19 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ece1a mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 6ece1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ece1e mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6ece21 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ece22 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6ece25 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ece26 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ece29 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6ecd90u); RC_RETCHK(ebp, 0x6ecd90u); RC_RETCHK(esi, 0x6ecd90u); RC_RETCHK(edi, 0x6ecd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ece30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19950);
  /* 6ece30 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6ece30u); RC_RETCHK(ecx, 0x6ece30u); RC_RETCHK(edx, 0x6ece30u); RC_RETCHK(ebx, 0x6ece30u); RC_RETCHK(ebp, 0x6ece30u); RC_RETCHK(esi, 0x6ece30u); RC_RETCHK(edi, 0x6ece30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ece40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19951);
  /* 6ece40 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ece46 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6ece4a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ece4c push 0x84146d */ { uint32_t v = 0x84146du; esp -= 4; ST32(esp, v); }
  /* 6ece51 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ece52 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ece56 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ece5d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ece5e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ece5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ece60 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ece64 mov esi, ecx */ esi = ecx;
  /* 6ece66 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ece6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ece6b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6ece6f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ece70 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ece71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ece72 mov ecx, esi */ ecx = esi;
  /* 6ece74 call 0x6af3c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(18010)) { c->esp -= 4; ST32(c->esp, 0x6ece79u); f_6af3c0(c); RC_CHECKRET(0x6ece79u, 0x6af3c0u, 0x6ece79u); } else rc_native(c, 0x6af3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ece79 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ece7b mov ecx, esi */ ecx = esi;
  /* 6ece7d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ece82u); fi_6bd4c0(c); RC_CHECKRET(0x6ece82u, 0x6bd4c0u, 0x6ece82u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ece82 mov ecx, eax */ ecx = eax;
  /* 6ece84 call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ece89u); f_687f10(c); RC_CHECKRET(0x6ece89u, 0x687f10u, 0x6ece89u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6ece89 mov byte ptr [esi + 0xdc], 0 */ ST8((uint32_t)(esi + 0xdcu), 0x0u);
  /* 6ece90 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6ece93 cmp eax, dword ptr [0x96e454] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e454u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ece99 jne 0x6ecf2f */ if (!zf) { goto L_6ecf2f; }
  /* 6ece9f lea ecx, [esi + 0x44] */ ecx = (uint32_t)(esi + 0x44u);
  /* 6ecea2 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6ecea7u); f_6016c0(c); RC_CHECKRET(0x6ecea7u, 0x6016c0u, 0x6ecea7u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ecea7 mov edi, eax */ edi = eax;
  /* 6ecea9 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eceab je 0x6ecee0 */ if (zf) { goto L_6ecee0; }
  /* 6ecead mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 6eceb3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6eceb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eceb6 mov eax, esp */ eax = esp;
  /* 6eceb8 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ecebc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ecebe mov ecx, esi */ ecx = esi;
  /* 6ecec0 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ecec8 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ececdu); fi_6bd4c0(c); RC_CHECKRET(0x6ececdu, 0x6bd4c0u, 0x6ececdu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ececd mov ecx, eax */ ecx = eax;
  /* 6ececf call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eced4u); f_6a3390(c); RC_CHECKRET(0x6eced4u, 0x6a3390u, 0x6eced4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eced4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eced6 je 0x6ecee0 */ if (zf) { goto L_6ecee0; }
  /* 6eced8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eced9 mov ecx, eax */ ecx = eax;
  /* 6ecedb call 0x696f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17558)) { c->esp -= 4; ST32(c->esp, 0x6ecee0u); f_696f10(c); RC_CHECKRET(0x6ecee0u, 0x696f10u, 0x6ecee0u); } else rc_native(c, 0x696f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_6ecee0:
  /* 6ecee0 mov ecx, esi */ ecx = esi;
  /* 6ecee2 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecee7u); fi_6bd4c0(c); RC_CHECKRET(0x6ecee7u, 0x6bd4c0u, 0x6ecee7u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ecee7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecee8 call 0x68f680 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(17321)) { c->esp -= 4; ST32(c->esp, 0x6eceedu); f_68f680(c); RC_CHECKRET(0x6eceedu, 0x68f680u, 0x6eceedu); } else rc_native(c, 0x68f680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eceed add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecef0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecef2 je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecef8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecefa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecefb mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 6ecf01 mov eax, esp */ eax = esp;
  /* 6ecf03 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ecf07 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ecf09 mov ecx, esi */ ecx = esi;
  /* 6ecf0b mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ecf13 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecf18u); fi_6bd4c0(c); RC_CHECKRET(0x6ecf18u, 0x6bd4c0u, 0x6ecf18u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ecf18 mov ecx, eax */ ecx = eax;
  /* 6ecf1a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ecf1fu); f_6a3390(c); RC_CHECKRET(0x6ecf1fu, 0x6a3390u, 0x6ecf1fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ecf1f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecf21 je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecf27 mov edx, dword ptr [0x96e538] */ edx = LD32((uint32_t)(0x96e538u));
  /* 6ecf2d jmp 0x6ecf94 */ goto L_6ecf94;
L_6ecf2f:
  /* 6ecf2f cmp eax, dword ptr [0x96e510] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e510u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecf35 je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecf37 cmp eax, dword ptr [0x96e4f0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e4f0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecf3d je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecf3f cmp eax, dword ptr [0x96e734] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e734u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecf45 je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecf47 cmp eax, dword ptr [0x96e4e8] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e4e8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecf4d je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecf4f mov ecx, esi */ ecx = esi;
  /* 6ecf51 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecf56u); fi_6bd4c0(c); RC_CHECKRET(0x6ecf56u, 0x6bd4c0u, 0x6ecf56u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ecf56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecf57 call 0x68f680 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(17321)) { c->esp -= 4; ST32(c->esp, 0x6ecf5cu); f_68f680(c); RC_CHECKRET(0x6ecf5cu, 0x68f680u, 0x6ecf5cu); } else rc_native(c, 0x68f680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ecf5c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecf5f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ecf61 je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecf63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecf65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecf66 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 6ecf6c mov eax, esp */ eax = esp;
  /* 6ecf6e mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ecf72 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ecf74 mov ecx, esi */ ecx = esi;
  /* 6ecf76 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ecf7e call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ecf83u); fi_6bd4c0(c); RC_CHECKRET(0x6ecf83u, 0x6bd4c0u, 0x6ecf83u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ecf83 mov ecx, eax */ ecx = eax;
  /* 6ecf85 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ecf8au); f_6a3390(c); RC_CHECKRET(0x6ecf8au, 0x6a3390u, 0x6ecf8au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ecf8a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ecf8c je 0x6ecfaa */ if (zf) { goto L_6ecfaa; }
  /* 6ecf8e mov edx, dword ptr [0x96e448] */ edx = LD32((uint32_t)(0x96e448u));
  goto L_6ecf94;
L_6ecf94:
  /* 6ecf94 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecf96 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6ecf98 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ecf9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecf9b mov ecx, esp */ ecx = esp;
  /* 6ecf9d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6ecf9f mov ecx, eax */ ecx = eax;
  /* 6ecfa1 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6ecfa5 call 0x6cd880 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18758)) { c->esp -= 4; ST32(c->esp, 0x6ecfaau); f_6cd880(c); RC_CHECKRET(0x6ecfaau, 0x6cd880u, 0x6ecfaau); } else rc_native(c, 0x6cd880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6ecfaa:
  /* 6ecfaa mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6ecfae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ecfaf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ecfb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ecfb7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ecfba ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ece40u); RC_RETCHK(edi, 0x6ece40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ecfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19952);
  /* 6ecfc0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ecfc6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ecfc8 push 0x84147f */ { uint32_t v = 0x84147fu; esp -= 4; ST32(esp, v); }
  /* 6ecfcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecfce mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6ecfd2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ecfd9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ecfda push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ecfdb mov esi, ecx */ esi = ecx;
  /* 6ecfdd call 0x6a3db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17864)) { c->esp -= 4; ST32(c->esp, 0x6ecfe2u); f_6a3db0(c); RC_CHECKRET(0x6ecfe2u, 0x6a3db0u, 0x6ecfe2u); } else rc_native(c, 0x6a3db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6ecfe2 mov ecx, esi */ ecx = esi;
  /* 6ecfe4 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ecfe9u); fi_6bd4b0(c); RC_CHECKRET(0x6ecfe9u, 0x6bd4b0u, 0x6ecfe9u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ecfe9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ecfeb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ecfec mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ecff2 mov eax, esp */ eax = esp;
  /* 6ecff4 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6ecff8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ecffa mov ecx, esi */ ecx = esi;
  /* 6ecffc mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6ed004 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed009u); fi_6bd4c0(c); RC_CHECKRET(0x6ed009u, 0x6bd4c0u, 0x6ed009u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed009 mov ecx, eax */ ecx = eax;
  /* 6ed00b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ed010u); f_6a3390(c); RC_CHECKRET(0x6ed010u, 0x6a3390u, 0x6ed010u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ed010 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6ed014 mov byte ptr [eax + 0xd1], 1 */ ST8((uint32_t)(eax + 0xd1u), 0x1u);
  /* 6ed01b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ed022 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed023 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed026 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ecfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19953);
  /* 6ed030 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed031 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed032 mov esi, ecx */ esi = ecx;
  /* 6ed034 call 0x6a3f90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17865)) { c->esp -= 4; ST32(c->esp, 0x6ed039u); f_6a3f90(c); RC_CHECKRET(0x6ed039u, 0x6a3f90u, 0x6ed039u); } else rc_native(c, 0x6a3f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ed034u); }
  /* 6ed039 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed03b jne 0x6ed07a */ if (!zf) { goto L_6ed07a; }
  /* 6ed03d mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 6ed040 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed042 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ed047u); f_689ba0(c); RC_CHECKRET(0x6ed047u, 0x689ba0u, 0x6ed047u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ed042u); }
  /* 6ed047 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ed049 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6ed04d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed04e mov ecx, eax */ ecx = eax;
  /* 6ed050 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ed052u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ed050u); }
  /* 6ed052 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ed054 cmp edx, dword ptr [0x96c034] */ { uint32_t a = edx, b = LD32((uint32_t)(0x96c034u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed05a jne 0x6ed07f */ if (!zf) { goto L_6ed07f; }
  /* 6ed05c mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 6ed05f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed061 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ed066u); f_689ba0(c); RC_CHECKRET(0x6ed066u, 0x689ba0u, 0x6ed066u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ed061u); }
  /* 6ed066 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ed068 mov ecx, eax */ ecx = eax;
  /* 6ed06a call dword ptr [edx + 0x50] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ed06du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x6ed06au); s0 = ST(0); FPOP(); }
  /* 6ed06d fcomp dword ptr [0x87eee4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eee4u))); ;
  /* 6ed073 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ed075 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed078 jp 0x6ed07f */ if (pf) { goto L_6ed07f; }
L_6ed07a:
  /* 6ed07a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6ed07c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed07d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed07e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6ed030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ed07f:
  /* 6ed07f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6ed081 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed082 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed083 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6ed030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19954);
  /* 6ed090 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed091 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed092 mov esi, ecx */ esi = ecx;
  /* 6ed094 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed099u); fi_6bd4c0(c); RC_CHECKRET(0x6ed099u, 0x6bd4c0u, 0x6ed099u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed099 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed09a call 0x68f680 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(17321)) { c->esp -= 4; ST32(c->esp, 0x6ed09fu); f_68f680(c); RC_CHECKRET(0x6ed09fu, 0x68f680u, 0x6ed09fu); } else rc_native(c, 0x68f680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ed09f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed0a2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed0a4 je 0x6ed10a */ if (zf) { goto L_6ed10a; }
  /* 6ed0a6 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6ed0a9 mov ecx, dword ptr [0x96e454] */ ecx = LD32((uint32_t)(0x96e454u));
  /* 6ed0af cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed0b1 je 0x6ed0c3 */ if (zf) { goto L_6ed0c3; }
  /* 6ed0b3 cmp eax, dword ptr [0x96e510] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e510u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed0b9 je 0x6ed0c3 */ if (zf) { goto L_6ed0c3; }
  /* 6ed0bb cmp eax, dword ptr [0x96e4f0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e4f0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed0c1 jne 0x6ed10a */ if (!zf) { goto L_6ed10a; }
L_6ed0c3:
  /* 6ed0c3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed0c5 mov edx, dword ptr [0x93896c] */ edx = LD32((uint32_t)(0x93896cu));
  /* 6ed0cb mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 6ed0cf jne 0x6ed0da */ if (!zf) { goto L_6ed0da; }
  /* 6ed0d1 mov eax, dword ptr [0x938968] */ eax = LD32((uint32_t)(0x938968u));
  /* 6ed0d6 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
L_6ed0da:
  /* 6ed0da mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 6ed0dd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed0df call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6ed0e4u); f_689ba0(c); RC_CHECKRET(0x6ed0e4u, 0x689ba0u, 0x6ed0e4u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6ed0e4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ed0e6 mov ecx, eax */ ecx = eax;
  /* 6ed0e8 call dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ed0ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6ed0eb fld dword ptr [esp + 4] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 6ed0ef fadd dword ptr [esp + 0xc] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 6ed0f3 fcompp  */ FCMP(ST(0), ST(1)); FPOP(); FPOP();
  /* 6ed0f5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 6ed0f7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed0fa jne 0x6ed103 */ if (!zf) { goto L_6ed103; }
  /* 6ed0fc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6ed0fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed0ff pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed100 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ed090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ed103:
  /* 6ed103 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6ed105 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed106 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed107 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ed090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ed10a:
  /* 6ed10a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6ed10e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed10f mov ecx, esi */ ecx = esi;
  /* 6ed111 call 0x6a41e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17866)) { c->esp -= 4; ST32(c->esp, 0x6ed116u); f_6a41e0(c); RC_CHECKRET(0x6ed116u, 0x6a41e0u, 0x6ed116u); } else rc_native(c, 0x6a41e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6ed116 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed117 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed118 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ed090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19955);
  /* 6ed120 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed121 mov ecx, dword ptr [0x96c130] */ ecx = LD32((uint32_t)(0x96c130u));
  /* 6ed127 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed128 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ed12c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed12f mov eax, esp */ eax = esp;
  /* 6ed131 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed133 mov ecx, esi */ ecx = esi;
  /* 6ed135 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ed139 mov dword ptr [eax + 4], 0x9e */ ST32((uint32_t)(eax + 0x4u), 0x9eu);
  /* 6ed140 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ed145u); f_6d6e20(c); RC_CHECKRET(0x6ed145u, 0x6d6e20u, 0x6ed145u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed145 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6ed14b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed14e mov eax, esp */ eax = esp;
  /* 6ed150 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed152 mov ecx, esi */ ecx = esi;
  /* 6ed154 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ed158 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6ed15f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ed164u); f_6d6e20(c); RC_CHECKRET(0x6ed164u, 0x6d6e20u, 0x6ed164u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed164 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed165 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed166 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ed120u); RC_RETCHK(ebp, 0x6ed120u); RC_RETCHK(esi, 0x6ed120u); RC_RETCHK(edi, 0x6ed120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19956);
  /* 6ed170 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed175 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed176 mov esi, ecx */ esi = ecx;
  /* 6ed178 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ed17du); fi_6bd970(c); RC_CHECKRET(0x6ed17du, 0x6bd970u, 0x6ed17du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed17d mov dword ptr [esi], 0x875b88 */ ST32((uint32_t)(esi), 0x875b88u);
  /* 6ed183 mov eax, esi */ eax = esi;
  /* 6ed185 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed186 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed170u); RC_RETCHK(ebx, 0x6ed170u); RC_RETCHK(ebp, 0x6ed170u); RC_RETCHK(esi, 0x6ed170u); RC_RETCHK(edi, 0x6ed170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19957);
  /* 6ed190 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ed1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19958);
  /* 6ed1a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ed1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19959);
  /* 6ed1b0 mov eax, 0xa0 */ eax = 0xa0u;
  /* 6ed1b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed1b0u); RC_RETCHK(edx, 0x6ed1b0u); RC_RETCHK(ebx, 0x6ed1b0u); RC_RETCHK(ebp, 0x6ed1b0u); RC_RETCHK(esi, 0x6ed1b0u); RC_RETCHK(edi, 0x6ed1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19960);
  /* 6ed1c0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ed1c6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ed1ca push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ed1cc push 0x841491 */ { uint32_t v = 0x841491u; esp -= 4; ST32(esp, v); }
  /* 6ed1d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed1d2 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ed1d6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ed1dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed1de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ed1df mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6ed1e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ed1e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed1e5 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ed1e9 mov esi, ecx */ esi = ecx;
  /* 6ed1eb mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ed1ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed1f0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ed1f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed1f2 mov ecx, esi */ ecx = esi;
  /* 6ed1f4 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ed1f9u); f_6ce1d0(c); RC_CHECKRET(0x6ed1f9u, 0x6ce1d0u, 0x6ed1f9u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed1f9 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed1fc je 0x6ed24c */ if (zf) { goto L_6ed24c; }
  /* 6ed1fe push 0x96c0a0 */ { uint32_t v = 0x96c0a0u; esp -= 4; ST32(esp, v); }
  /* 6ed203 mov ecx, esi */ ecx = esi;
  /* 6ed205 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed20au); fi_6bd4c0(c); RC_CHECKRET(0x6ed20au, 0x6bd4c0u, 0x6ed20au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed20a mov ecx, eax */ ecx = eax;
  /* 6ed20c call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6ed211u); f_6a34a0(c); RC_CHECKRET(0x6ed211u, 0x6a34a0u, 0x6ed211u); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed211 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ed213 mov ecx, esi */ ecx = esi;
  /* 6ed215 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed21au); fi_6bd4c0(c); RC_CHECKRET(0x6ed21au, 0x6bd4c0u, 0x6ed21au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed21a mov ecx, eax */ ecx = eax;
  /* 6ed21c call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ed221u); f_687f10(c); RC_CHECKRET(0x6ed221u, 0x687f10u, 0x6ed221u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6ed221 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ed223 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed224 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ed22a mov eax, esp */ eax = esp;
  /* 6ed22c mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ed230 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed232 mov ecx, esi */ ecx = esi;
  /* 6ed234 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ed23c call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed241u); fi_6bd4c0(c); RC_CHECKRET(0x6ed241u, 0x6bd4c0u, 0x6ed241u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed241 mov ecx, eax */ ecx = eax;
  /* 6ed243 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ed248u); f_6a3390(c); RC_CHECKRET(0x6ed248u, 0x6a3390u, 0x6ed248u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ed248 or dword ptr [eax + 0x1c], 0x10 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_6ed24c:
  /* 6ed24c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6ed250 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ed251 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ed258 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed259 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed25c ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ed1c0u); RC_RETCHK(edi, 0x6ed1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19961);
  /* 6ed260 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed261 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ed267 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed268 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ed26c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed26f mov eax, esp */ eax = esp;
  /* 6ed271 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed273 mov ecx, esi */ ecx = esi;
  /* 6ed275 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ed279 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ed280 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ed285u); f_6d6e20(c); RC_CHECKRET(0x6ed285u, 0x6d6e20u, 0x6ed285u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed285 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ed28b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed28e mov eax, esp */ eax = esp;
  /* 6ed290 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed292 mov ecx, esi */ ecx = esi;
  /* 6ed294 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ed298 mov dword ptr [eax + 4], 0x9d */ ST32((uint32_t)(eax + 0x4u), 0x9du);
  /* 6ed29f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ed2a4u); f_6d6e20(c); RC_CHECKRET(0x6ed2a4u, 0x6d6e20u, 0x6ed2a4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed2a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed2a5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed2a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ed260u); RC_RETCHK(ebp, 0x6ed260u); RC_RETCHK(esi, 0x6ed260u); RC_RETCHK(edi, 0x6ed260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19962);
  /* 6ed2b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed2b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed2b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed2b6 mov esi, ecx */ esi = ecx;
  /* 6ed2b8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ed2bdu); fi_6bd970(c); RC_CHECKRET(0x6ed2bdu, 0x6bd970u, 0x6ed2bdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed2bd mov dword ptr [esi], 0x875bc8 */ ST32((uint32_t)(esi), 0x875bc8u);
  /* 6ed2c3 mov eax, esi */ eax = esi;
  /* 6ed2c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed2c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed2b0u); RC_RETCHK(ebx, 0x6ed2b0u); RC_RETCHK(ebp, 0x6ed2b0u); RC_RETCHK(esi, 0x6ed2b0u); RC_RETCHK(edi, 0x6ed2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19963);
  /* 6ed2d0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ed2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19964);
  /* 6ed2e0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ed2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19965);
  /* 6ed2f0 mov eax, 0xa6 */ eax = 0xa6u;
  /* 6ed2f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed2f0u); RC_RETCHK(edx, 0x6ed2f0u); RC_RETCHK(ebx, 0x6ed2f0u); RC_RETCHK(ebp, 0x6ed2f0u); RC_RETCHK(esi, 0x6ed2f0u); RC_RETCHK(edi, 0x6ed2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19966);
  /* 6ed300 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed304 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed305 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed306 mov esi, ecx */ esi = ecx;
  /* 6ed308 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6ed30du); f_6936e0(c); RC_CHECKRET(0x6ed30du, 0x6936e0u, 0x6ed30du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed30d mov dword ptr [esi], 0x875c08 */ ST32((uint32_t)(esi), 0x875c08u);
  /* 6ed313 mov eax, esi */ eax = esi;
  /* 6ed315 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed316 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed300u); RC_RETCHK(ebx, 0x6ed300u); RC_RETCHK(ebp, 0x6ed300u); RC_RETCHK(esi, 0x6ed300u); RC_RETCHK(edi, 0x6ed300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19967);
  /* 6ed320 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6ed330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19968);
  /* 6ed330 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6ed340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19969);
  /* 6ed340 mov eax, 0xa4 */ eax = 0xa4u;
  /* 6ed345 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed340u); RC_RETCHK(edx, 0x6ed340u); RC_RETCHK(ebx, 0x6ed340u); RC_RETCHK(ebp, 0x6ed340u); RC_RETCHK(esi, 0x6ed340u); RC_RETCHK(edi, 0x6ed340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19970);
  /* 6ed350 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed354 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed355 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed356 mov esi, ecx */ esi = ecx;
  /* 6ed358 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6ed35du); f_6936e0(c); RC_CHECKRET(0x6ed35du, 0x6936e0u, 0x6ed35du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed35d mov dword ptr [esi], 0x875c58 */ ST32((uint32_t)(esi), 0x875c58u);
  /* 6ed363 mov eax, esi */ eax = esi;
  /* 6ed365 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed366 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed350u); RC_RETCHK(ebx, 0x6ed350u); RC_RETCHK(ebp, 0x6ed350u); RC_RETCHK(esi, 0x6ed350u); RC_RETCHK(edi, 0x6ed350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19971);
  /* 6ed370 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6ed380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19972);
  /* 6ed380 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6ed390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19973);
  /* 6ed390 mov eax, 0xa5 */ eax = 0xa5u;
  /* 6ed395 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed390u); RC_RETCHK(edx, 0x6ed390u); RC_RETCHK(ebx, 0x6ed390u); RC_RETCHK(ebp, 0x6ed390u); RC_RETCHK(esi, 0x6ed390u); RC_RETCHK(edi, 0x6ed390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19974);
  /* 6ed3a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed3a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed3a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed3a6 mov esi, ecx */ esi = ecx;
  /* 6ed3a8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ed3adu); fi_6bd970(c); RC_CHECKRET(0x6ed3adu, 0x6bd970u, 0x6ed3adu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed3ad mov dword ptr [esi], 0x875ca8 */ ST32((uint32_t)(esi), 0x875ca8u);
  /* 6ed3b3 mov eax, esi */ eax = esi;
  /* 6ed3b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed3b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed3a0u); RC_RETCHK(ebx, 0x6ed3a0u); RC_RETCHK(ebp, 0x6ed3a0u); RC_RETCHK(esi, 0x6ed3a0u); RC_RETCHK(edi, 0x6ed3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19975);
  /* 6ed3c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ed3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19976);
  /* 6ed3d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ed3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19977);
  /* 6ed3e0 mov eax, 0xa2 */ eax = 0xa2u;
  /* 6ed3e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed3e0u); RC_RETCHK(edx, 0x6ed3e0u); RC_RETCHK(ebx, 0x6ed3e0u); RC_RETCHK(ebp, 0x6ed3e0u); RC_RETCHK(esi, 0x6ed3e0u); RC_RETCHK(edi, 0x6ed3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19978);
  /* 6ed3f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed3f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed3f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed3f6 mov esi, ecx */ esi = ecx;
  /* 6ed3f8 call 0x68bf80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17047)) { c->esp -= 4; ST32(c->esp, 0x6ed3fdu); f_68bf80(c); RC_CHECKRET(0x6ed3fdu, 0x68bf80u, 0x6ed3fdu); } else rc_native(c, 0x68bf80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed3fd mov dword ptr [esi], 0x875d00 */ ST32((uint32_t)(esi), 0x875d00u);
  /* 6ed403 mov eax, esi */ eax = esi;
  /* 6ed405 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed406 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed3f0u); RC_RETCHK(ebx, 0x6ed3f0u); RC_RETCHK(ebp, 0x6ed3f0u); RC_RETCHK(esi, 0x6ed3f0u); RC_RETCHK(edi, 0x6ed3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19979);
  goto L_6ed410;
L_68bfa0:
  /* 68bfa0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6ed410:
  /* 6ed410 jmp 0x68bfa0 */ BARRIER; goto L_68bfa0;
}

void f_6ed420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19980);
  goto L_6ed420;
L_68bfb0:
  /* 68bfb0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6ed420:
  /* 6ed420 jmp 0x68bfb0 */ BARRIER; goto L_68bfb0;
}

void f_6ed430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19981);
  /* 6ed430 mov eax, 0xa1 */ eax = 0xa1u;
  /* 6ed435 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed430u); RC_RETCHK(edx, 0x6ed430u); RC_RETCHK(ebx, 0x6ed430u); RC_RETCHK(ebp, 0x6ed430u); RC_RETCHK(esi, 0x6ed430u); RC_RETCHK(edi, 0x6ed430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19982);
  /* 6ed440 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed444 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed445 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed446 mov esi, ecx */ esi = ecx;
  /* 6ed448 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x6ed44du); f_6882a0(c); RC_CHECKRET(0x6ed44du, 0x6882a0u, 0x6ed44du); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed44d mov dword ptr [esi], 0x875d48 */ ST32((uint32_t)(esi), 0x875d48u);
  /* 6ed453 mov eax, esi */ eax = esi;
  /* 6ed455 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed456 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed440u); RC_RETCHK(ebx, 0x6ed440u); RC_RETCHK(ebp, 0x6ed440u); RC_RETCHK(esi, 0x6ed440u); RC_RETCHK(edi, 0x6ed440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19983);
  goto L_6ed460;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6ed460:
  /* 6ed460 jmp 0x6882c0 */ BARRIER; goto L_6882c0;
}

void f_6ed470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19984);
  goto L_6ed470;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6ed470:
  /* 6ed470 jmp 0x6882d0 */ BARRIER; goto L_6882d0;
}

void f_6ed480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19985);
  /* 6ed480 mov eax, 0xa7 */ eax = 0xa7u;
  /* 6ed485 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed480u); RC_RETCHK(edx, 0x6ed480u); RC_RETCHK(ebx, 0x6ed480u); RC_RETCHK(ebp, 0x6ed480u); RC_RETCHK(esi, 0x6ed480u); RC_RETCHK(edi, 0x6ed480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19986);
  /* 6ed490 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed494 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed495 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed496 mov esi, ecx */ esi = ecx;
  /* 6ed498 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ed49du); fi_6bd970(c); RC_CHECKRET(0x6ed49du, 0x6bd970u, 0x6ed49du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ed49d mov dword ptr [esi], 0x875d88 */ ST32((uint32_t)(esi), 0x875d88u);
  /* 6ed4a3 mov eax, esi */ eax = esi;
  /* 6ed4a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed4a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ed490u); RC_RETCHK(ebx, 0x6ed490u); RC_RETCHK(ebp, 0x6ed490u); RC_RETCHK(esi, 0x6ed490u); RC_RETCHK(edi, 0x6ed490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6ed4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19987);
  /* 6ed4b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6ed4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19988);
  /* 6ed4c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6ed4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19989);
  /* 6ed4d0 mov eax, 0xa3 */ eax = 0xa3u;
  /* 6ed4d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ed4d0u); RC_RETCHK(edx, 0x6ed4d0u); RC_RETCHK(ebx, 0x6ed4d0u); RC_RETCHK(ebp, 0x6ed4d0u); RC_RETCHK(esi, 0x6ed4d0u); RC_RETCHK(edi, 0x6ed4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ed4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19990);
  /* 6ed4e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ed4e6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ed4ea push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ed4ec push 0x8414a3 */ { uint32_t v = 0x8414a3u; esp -= 4; ST32(esp, v); }
  /* 6ed4f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed4f2 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ed4f6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ed4fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed4fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ed4ff mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6ed503 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ed504 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed505 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ed509 mov esi, ecx */ esi = ecx;
  /* 6ed50b mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ed50f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed510 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ed511 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed512 mov ecx, esi */ ecx = esi;
  /* 6ed514 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ed519u); f_6ce1d0(c); RC_CHECKRET(0x6ed519u, 0x6ce1d0u, 0x6ed519u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed519 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed51c je 0x6ed587 */ if (zf) { goto L_6ed587; }
  /* 6ed51e push 0x96c0a0 */ { uint32_t v = 0x96c0a0u; esp -= 4; ST32(esp, v); }
  /* 6ed523 mov ecx, esi */ ecx = esi;
  /* 6ed525 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed52au); fi_6bd4c0(c); RC_CHECKRET(0x6ed52au, 0x6bd4c0u, 0x6ed52au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed52a mov ecx, eax */ ecx = eax;
  /* 6ed52c call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6ed531u); f_6a34a0(c); RC_CHECKRET(0x6ed531u, 0x6a34a0u, 0x6ed531u); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed531 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ed533 mov ecx, esi */ ecx = esi;
  /* 6ed535 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed53au); fi_6bd4c0(c); RC_CHECKRET(0x6ed53au, 0x6bd4c0u, 0x6ed53au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed53a mov ecx, eax */ ecx = eax;
  /* 6ed53c call 0x687f10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ed541u); f_687f10(c); RC_CHECKRET(0x6ed541u, 0x687f10u, 0x6ed541u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6ed541 mov ecx, esi */ ecx = esi;
  /* 6ed543 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed548u); fi_6bd4c0(c); RC_CHECKRET(0x6ed548u, 0x6bd4c0u, 0x6ed548u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed548 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed549 call 0x68f680 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(17321)) { c->esp -= 4; ST32(c->esp, 0x6ed54eu); f_68f680(c); RC_CHECKRET(0x6ed54eu, 0x68f680u, 0x6ed54eu); } else rc_native(c, 0x68f680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ed54e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed551 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed553 je 0x6ed587 */ if (zf) { goto L_6ed587; }
  /* 6ed555 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ed557 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed558 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ed55e mov eax, esp */ eax = esp;
  /* 6ed560 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ed564 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed566 mov ecx, esi */ ecx = esi;
  /* 6ed568 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ed570 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ed575u); fi_6bd4c0(c); RC_CHECKRET(0x6ed575u, 0x6bd4c0u, 0x6ed575u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6ed575 mov ecx, eax */ ecx = eax;
  /* 6ed577 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ed57cu); f_6a3390(c); RC_CHECKRET(0x6ed57cu, 0x6a3390u, 0x6ed57cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ed57c mov byte ptr [eax + 0x48], 0 */ ST8((uint32_t)(eax + 0x48u), 0x0u);
  /* 6ed580 mov dword ptr [eax + 0x50], 0x7f7fffff */ ST32((uint32_t)(eax + 0x50u), 0x7f7fffffu);
L_6ed587:
  /* 6ed587 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6ed58b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ed58c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ed593 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed594 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed597 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ed4e0u); RC_RETCHK(edi, 0x6ed4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed5a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19991);
  /* 6ed5a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ed5a4 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed5a7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ed5a8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ed5a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed5aa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ed5ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed5ac mov edi, ecx */ edi = ecx;
  /* 6ed5ae call 0x6ebbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19924)) { c->esp -= 4; ST32(c->esp, 0x6ed5b3u); f_6ebbd0(c); RC_CHECKRET(0x6ed5b3u, 0x6ebbd0u, 0x6ed5b3u); } else rc_native(c, 0x6ebbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ed5aeu); }
  /* 6ed5b3 mov esi, eax */ esi = eax;
  /* 6ed5b5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6ed5b8 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed5bb je 0x6ed61f */ if (zf) { goto L_6ed61f; }
  /* 6ed5bd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ed5bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed5c0 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ed5c6 mov eax, esp */ eax = esp;
  /* 6ed5c8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed5ca mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6ed5cd mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ed5d0 mov dword ptr [esp + 0x5c], esp */ ST32((uint32_t)(esp + 0x5cu), esp);
  /* 6ed5d4 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ed5d9u); f_6a3390(c); RC_CHECKRET(0x6ed5d9u, 0x6a3390u, 0x6ed5d9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ed5d4u); }
  /* 6ed5d9 cmp esi, 0x4b */ { uint32_t a = esi, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed5dc mov ebp, dword ptr [0x86f2e8] */ ebp = LD32((uint32_t)(0x86f2e8u));
  /* 6ed5e2 mov ebx, eax */ ebx = eax;
  /* 6ed5e4 jne 0x6ed6d2 */ if (!zf) { goto L_6ed6d2; }
  /* 6ed5ea mov ecx, dword ptr [ebx + 0xac] */ ecx = LD32((uint32_t)(ebx + 0xacu));
  /* 6ed5f0 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed5f2 je 0x6ed618 */ if (zf) { goto L_6ed618; }
  /* 6ed5f4 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 6ed5f7 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6ed5f8 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed5fb ja 0x6ed884 */ if (!(cf|zf)) { goto L_6ed884; }
  /* 6ed601 jmp dword ptr [eax*4 + 0x6ed8cc] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x6ed8ccu)); switch (t) { case 0x6ed608u: goto L_6ed608; case 0x6ed76eu: goto L_6ed76e; case 0x6ed790u: goto L_6ed790; default: break; } SYNC_OUT; rc_jmp(c, t, 0x6ed601u); return; }
L_6ed618:
  /* 6ed618 and dword ptr [ebx + 0x1c], 0xffff9fff */ { uint32_t A = (uint32_t)(ebx + 0x1cu); uint32_t a = LD32(A), b = 0xffff9fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_6ed61f:
  /* 6ed61f mov eax, esi */ eax = esi;
  /* 6ed621 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ed622 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed623 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ed624 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ed625 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed628 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ed5a0u); RC_RETCHK(ebp, 0x6ed5a0u); RC_RETCHK(esi, 0x6ed5a0u); RC_RETCHK(edi, 0x6ed5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ed6d2:
  /* 6ed6d2 cmp esi, 0x36 */ { uint32_t a = esi, b = 0x36u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed6d5 jne 0x6ed88e */ if (!zf) { goto L_6ed88e; }
L_6ed6db:
  /* 6ed6db call ebp */ { unsigned fd0 = c->fdepth; { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ed6ddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ed6dbu); }
  /* 6ed6dd mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 6ed6e1 fild dword ptr [esp + 0x54] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 6ed6e5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ed6e7 push 0x40800000 */ { uint32_t v = 0x40800000u; esp -= 4; ST32(esp, v); }
  /* 6ed6ec fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6ed6f2 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6ed6f4 fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s0); ;
  /* 6ed6f8 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 6ed6fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed6fd mov ecx, ebx */ ecx = ebx;
  /* 6ed6ff call 0x68f490 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17313)) { c->esp -= 4; ST32(c->esp, 0x6ed704u); f_68f490(c); RC_CHECKRET(0x6ed704u, 0x68f490u, 0x6ed704u); } else rc_native(c, 0x68f490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ed6ffu); }
  /* 6ed704 mov eax, esi */ eax = esi;
  /* 6ed706 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ed707 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed708 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ed709 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ed70a add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed70d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ed5a0u); RC_RETCHK(ebp, 0x6ed5a0u); RC_RETCHK(esi, 0x6ed5a0u); RC_RETCHK(edi, 0x6ed5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ed884:
  /* 6ed884 mov esi, 2 */ esi = 0x2u;
  /* 6ed889 jmp 0x6ed618 */ BARRIER; goto L_6ed618;
L_6ed88e:
  /* 6ed88e cmp esi, 0x3a */ { uint32_t a = esi, b = 0x3au, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed891 jne 0x6ed618 */ if (!zf) { BARRIER; goto L_6ed618; }
  /* 6ed897 call ebp */ { unsigned fd0 = c->fdepth; { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ed899u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ed897u); }
  /* 6ed899 mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 6ed89d fild dword ptr [esp + 0x54] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 6ed8a1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed8a3 push 0x40400000 */ { uint32_t v = 0x40400000u; esp -= 4; ST32(esp, v); }
  /* 6ed8a8 mov ecx, ebx */ ecx = ebx;
  /* 6ed8aa fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6ed8b0 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6ed8b2 fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s0); ;
  /* 6ed8b6 mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 6ed8ba push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ed8bb call 0x68f490 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17313)) { c->esp -= 4; ST32(c->esp, 0x6ed8c0u); f_68f490(c); RC_CHECKRET(0x6ed8c0u, 0x68f490u, 0x6ed8c0u); } else rc_native(c, 0x68f490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ed8bbu); }
  /* 6ed8c0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ed8c1 mov eax, esi */ eax = esi;
  /* 6ed8c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed8c4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ed8c5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ed8c6 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed8c9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ed5a0u); RC_RETCHK(ebp, 0x6ed5a0u); RC_RETCHK(esi, 0x6ed5a0u); RC_RETCHK(edi, 0x6ed5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ed608:
  /* 6ed608 mov ecx, ebx */ ecx = ebx;
  /* 6ed60a call 0x6969c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17551)) { c->esp -= 4; ST32(c->esp, 0x6ed60fu); f_6969c0(c); RC_CHECKRET(0x6ed60fu, 0x6969c0u, 0x6ed60fu); } else rc_native(c, 0x6969c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ed60au); }
  /* 6ed60f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed611 je 0x6ed62b */ if (zf) { goto L_6ed62b; }
  /* 6ed613 mov esi, 0x3e */ esi = 0x3eu;
  goto L_6ed618;
L_6ed76e:
  /* 6ed76e mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6ed771 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 6ed774 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 6ed778 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed779 call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6ed77eu); f_6c4770(c); RC_CHECKRET(0x6ed77eu, 0x6c4770u, 0x6ed77eu); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ed779u); }
  /* 6ed77e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed77f mov ecx, esi */ ecx = esi;
  /* 6ed781 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6ed786u); f_6b4840(c); RC_CHECKRET(0x6ed786u, 0x6b4840u, 0x6ed786u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ed781u); }
  /* 6ed786 mov esi, 0x40 */ esi = 0x40u;
  /* 6ed78b jmp 0x6ed618 */ BARRIER; goto L_6ed618;
L_6ed790:
  /* 6ed790 mov edx, dword ptr [0x96ec30] */ edx = LD32((uint32_t)(0x96ec30u));
  /* 6ed796 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed798 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6ed79c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed79d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed79e mov eax, esp */ eax = esp;
  /* 6ed7a0 mov dword ptr [esp + 0x24], 0x40a00000 */ ST32((uint32_t)(esp + 0x24u), 0x40a00000u);
  /* 6ed7a8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ed7aa mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6ed7ad mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6ed7b1 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ed7b6u); f_6cdf10(c); RC_CHECKRET(0x6ed7b6u, 0x6cdf10u, 0x6ed7b6u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ed7b1u); s0 = ST(0); FPOP(); }
  /* 6ed7b6 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6ed7ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed7bc lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6ed7c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed7c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed7c2 mov ecx, dword ptr [0x96e4fc] */ ecx = LD32((uint32_t)(0x96e4fcu));
  /* 6ed7c8 mov eax, esp */ eax = esp;
  /* 6ed7ca mov dword ptr [esp + 0x28], 0x40a00000 */ ST32((uint32_t)(esp + 0x28u), 0x40a00000u);
  /* 6ed7d2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed7d4 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6ed7d7 mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6ed7db call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ed7e0u); f_6cdf10(c); RC_CHECKRET(0x6ed7e0u, 0x6cdf10u, 0x6ed7e0u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ed7dbu); s0 = ST(0); FPOP(); }
  /* 6ed7e0 fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s0); ;
  /* 6ed7e4 mov ecx, dword ptr [ebx + 0xac] */ ecx = LD32((uint32_t)(ebx + 0xacu));
  /* 6ed7ea lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 6ed7ee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ed7ef call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6ed7f4u); f_6c4770(c); RC_CHECKRET(0x6ed7f4u, 0x6c4770u, 0x6ed7f4u); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ed7efu); }
  /* 6ed7f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed7f5 mov ecx, edi */ ecx = edi;
  /* 6ed7f7 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ed7fcu); fi_6bd4b0(c); RC_CHECKRET(0x6ed7fcu, 0x6bd4b0u, 0x6ed7fcu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ed7f7u); }
  /* 6ed7fc mov ecx, eax */ ecx = eax;
  /* 6ed7fe call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x6ed803u); f_48ac00(c); RC_CHECKRET(0x6ed803u, 0x48ac00u, 0x6ed803u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ed7feu); }
  /* 6ed803 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed804 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6ed808 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed809 call 0x4017c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(41)) { c->esp -= 4; ST32(c->esp, 0x6ed80eu); f_4017c0(c); RC_CHECKRET(0x6ed80eu, 0x4017c0u, 0x6ed80eu); } else rc_native(c, 0x4017c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6ed809u); }
  /* 6ed80e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed811 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6ed817u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6ed811u); }
  /* 6ed817 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6ed81b fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 6ed81f fmul dword ptr [0x888998] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888998u));
  /* 6ed825 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6ed82au); f_822160(c); RC_CHECKRET(0x6ed82au, 0x822160u, 0x6ed82au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6ed825u); }
  /* 6ed82a lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6ed82e mov esi, eax */ esi = eax;
  /* 6ed830 call 0x401670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(36)) { c->esp -= 4; ST32(c->esp, 0x6ed835u); f_401670(c); RC_CHECKRET(0x6ed835u, 0x401670u, 0x6ed835u); } else rc_native(c, 0x401670u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x6ed830u); s0 = ST(0); FPOP(); }
  /* 6ed835 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed837 jne 0x6ed856 */ if (!zf) { goto L_6ed856; }
  /* 6ed839 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6ed83d fmul dword ptr [esp + 0x54] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x54u));
  /* 6ed841 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6ed843 fcompp  */ FCMP(s1, s0); ; ;
  /* 6ed845 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ed847 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed84a jne 0x6ed87a */ if (!zf) { goto L_6ed87a; }
  /* 6ed84c mov esi, 0x3c */ esi = 0x3cu;
  /* 6ed851 jmp 0x6ed618 */ BARRIER; goto L_6ed618;
L_6ed62b:
  /* 6ed62b mov ecx, ebx */ ecx = ebx;
  /* 6ed62d call 0x68f2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17307)) { c->esp -= 4; ST32(c->esp, 0x6ed632u); fi_68f2b0(c); RC_CHECKRET(0x6ed632u, 0x68f2b0u, 0x6ed632u); } else rc_native(c, 0x68f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ed62du); }
  /* 6ed632 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed634 jne 0x6ed640 */ if (!zf) { goto L_6ed640; }
  /* 6ed636 mov esi, 0x36 */ esi = 0x36u;
  /* 6ed63b jmp 0x6ed6db */ goto L_6ed6db;
L_6ed856:
  /* 6ed856 cmp esi, 1 */ { uint32_t a = esi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed859 jne 0x6ed878 */ if (!zf) { goto L_6ed878; }
  /* 6ed85b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ed85f fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6ed863 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6ed865 fcompp  */ FCMP(s1, s0); ; ;
  /* 6ed867 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ed869 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed86c jne 0x6ed87a */ if (!zf) { goto L_6ed87a; }
  /* 6ed86e mov esi, 0x3d */ esi = 0x3du;
  /* 6ed873 jmp 0x6ed618 */ BARRIER; goto L_6ed618;
L_6ed87a:
  /* 6ed87a mov esi, 0x3b */ esi = 0x3bu;
  /* 6ed87f jmp 0x6ed618 */ BARRIER; goto L_6ed618;
L_6ed640:
  /* 6ed640 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed642 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6ed646 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed647 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed648 mov ecx, dword ptr [0x96e804] */ ecx = LD32((uint32_t)(0x96e804u));
  /* 6ed64e mov eax, esp */ eax = esp;
  /* 6ed650 mov dword ptr [esp + 0x20], 0x41200000 */ ST32((uint32_t)(esp + 0x20u), 0x41200000u);
  /* 6ed658 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed65a mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6ed65d mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6ed661 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ed666u); f_6cdf10(c); RC_CHECKRET(0x6ed666u, 0x6cdf10u, 0x6ed666u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ed661u); s0 = ST(0); FPOP(); }
  /* 6ed666 fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s0); ;
  /* 6ed66a mov ecx, dword ptr [ebx + 0xac] */ ecx = LD32((uint32_t)(ebx + 0xacu));
  /* 6ed670 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6ed674 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ed675 call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6ed67au); f_6c4770(c); RC_CHECKRET(0x6ed67au, 0x6c4770u, 0x6ed67au); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ed675u); }
  /* 6ed67a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed67b mov ecx, edi */ ecx = edi;
  /* 6ed67d call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ed682u); fi_6bd4b0(c); RC_CHECKRET(0x6ed682u, 0x6bd4b0u, 0x6ed682u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ed67du); }
  /* 6ed682 mov ecx, eax */ ecx = eax;
  /* 6ed684 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x6ed689u); f_48ac00(c); RC_CHECKRET(0x6ed689u, 0x48ac00u, 0x6ed689u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ed684u); }
  /* 6ed689 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed68a lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6ed68e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed68f call 0x4017c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(41)) { c->esp -= 4; ST32(c->esp, 0x6ed694u); f_4017c0(c); RC_CHECKRET(0x6ed694u, 0x4017c0u, 0x6ed694u); } else rc_native(c, 0x4017c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6ed68fu); }
  /* 6ed694 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed697 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6ed69b call 0x401670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(36)) { c->esp -= 4; ST32(c->esp, 0x6ed6a0u); f_401670(c); RC_CHECKRET(0x6ed6a0u, 0x401670u, 0x6ed6a0u); } else rc_native(c, 0x401670u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x6ed69bu); s0 = ST(0); FPOP(); }
  /* 6ed6a0 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6ed6a4 fmul dword ptr [esp + 0x54] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x54u));
  /* 6ed6a8 fcompp  */ FCMP(s1, s0); ; ;
  /* 6ed6aa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ed6ac test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed6af jne 0x6ed710 */ if (!zf) { goto L_6ed710; }
  /* 6ed6b1 call ebp */ { unsigned fd0 = c->fdepth; { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ed6b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ed6b1u); }
  /* 6ed6b3 mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 6ed6b7 fild dword ptr [esp + 0x54] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 6ed6bb fmul dword ptr [0x888998] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888998u));
  /* 6ed6c1 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6ed6c6u); f_822160(c); RC_CHECKRET(0x6ed6c6u, 0x822160u, 0x6ed6c6u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6ed6c1u); }
  /* 6ed6c6 mov esi, eax */ esi = eax;
  /* 6ed6c8 neg esi */ { uint32_t a = esi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ed6ca sbb esi, esi */ { uint32_t a = esi, b = esi, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ed6cc and esi, 0xfffffffc */ { uint32_t a = esi, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ed6cf add esi, 0x3a */ { uint32_t a = esi, b = 0x3au, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_6ed6d2;
L_6ed878:
  /* 6ed878 fstp st(0) */ s0 = s0; ;
  goto L_6ed87a;
L_6ed710:
  /* 6ed710 mov eax, dword ptr [ebx + 0x1c] */ eax = LD32((uint32_t)(ebx + 0x1cu));
  /* 6ed713 mov ecx, eax */ ecx = eax;
  /* 6ed715 shr ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6ed718 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed71b jne 0x6ed748 */ if (!zf) { goto L_6ed748; }
  /* 6ed71d shr eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ed720 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed722 jne 0x6ed748 */ if (!zf) { goto L_6ed748; }
  /* 6ed724 push 0x42c80000 */ { uint32_t v = 0x42c80000u; esp -= 4; ST32(esp, v); }
  /* 6ed729 call 0x48ac60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3735)) { c->esp -= 4; ST32(c->esp, 0x6ed72eu); f_48ac60(c); RC_CHECKRET(0x6ed72eu, 0x48ac60u, 0x6ed72eu); } else rc_native(c, 0x48ac60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x6ed729u); s0 = ST(0); FPOP(); }
  /* 6ed72e fcomp dword ptr [0x938970] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938970u))); ;
  /* 6ed734 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed737 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ed739 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed73c jp 0x6ed748 */ if (pf) { goto L_6ed748; }
  /* 6ed73e mov esi, 0x34 */ esi = 0x34u;
  /* 6ed743 jmp 0x6ed618 */ BARRIER; goto L_6ed618;
L_6ed748:
  /* 6ed748 call ebp */ { unsigned fd0 = c->fdepth; { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ed74au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ed748u); }
  /* 6ed74a mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 6ed74e fild dword ptr [esp + 0x54] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x54u)));
  /* 6ed752 fmul dword ptr [0x8a5ba4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a5ba4u));
  /* 6ed758 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6ed75du); f_822160(c); RC_CHECKRET(0x6ed75du, 0x822160u, 0x6ed75du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6ed758u); }
  /* 6ed75d mov esi, eax */ esi = eax;
  /* 6ed75f neg esi */ { uint32_t a = esi, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ed761 sbb esi, esi */ { uint32_t a = esi, b = esi, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ed763 and esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ed766 add esi, 0x36 */ { uint32_t a = esi, b = 0x36u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ed769 jmp 0x6ed6d2 */ BARRIER; goto L_6ed6d2;
}

void f_6ed8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19992);
  /* 6ed8e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed8e1 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ed8e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed8e8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ed8ec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed8ef mov eax, esp */ eax = esp;
  /* 6ed8f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed8f3 mov ecx, esi */ ecx = esi;
  /* 6ed8f5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ed8f9 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ed900 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ed905u); f_6d6e20(c); RC_CHECKRET(0x6ed905u, 0x6d6e20u, 0x6ed905u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed905 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ed90b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ed90e mov eax, esp */ eax = esp;
  /* 6ed910 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed912 mov ecx, esi */ ecx = esi;
  /* 6ed914 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ed918 mov dword ptr [eax + 4], 0x9d */ ST32((uint32_t)(eax + 0x4u), 0x9du);
  /* 6ed91f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ed924u); f_6d6e20(c); RC_CHECKRET(0x6ed924u, 0x6d6e20u, 0x6ed924u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ed924 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ed925 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ed926 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ed8e0u); RC_RETCHK(ebp, 0x6ed8e0u); RC_RETCHK(esi, 0x6ed8e0u); RC_RETCHK(edi, 0x6ed8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ed930(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19993);
  /* 6ed930 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6ed934 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ed938 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ed939 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ed93a mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6ed93e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ed93f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed940 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6ed944 mov esi, ecx */ esi = ecx;
  /* 6ed946 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ed94a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed94b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ed94c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed94d mov ecx, esi */ ecx = esi;
  /* 6ed94f call 0x68bc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x6ed954u); f_68bc90(c); RC_CHECKRET(0x6ed954u, 0x68bc90u, 0x6ed954u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ed94fu); }
  /* 6ed954 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ed957 je 0x6eda14 */ if (zf) { goto L_6eda14; }
  /* 6ed95d mov edx, dword ptr [0x96e7c4] */ edx = LD32((uint32_t)(0x96e7c4u));
  /* 6ed963 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed965 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6ed969 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed96a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed96b mov eax, esp */ eax = esp;
  /* 6ed96d mov dword ptr [esp + 0x28], 0xbf800000 */ ST32((uint32_t)(esp + 0x28u), 0xbf800000u);
  /* 6ed975 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ed977 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ed97a mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6ed97e call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ed983u); f_6cdf10(c); RC_CHECKRET(0x6ed983u, 0x6cdf10u, 0x6ed983u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ed97eu); s0 = ST(0); FPOP(); }
  /* 6ed983 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6ed987 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ed989 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6ed98d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ed98e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ed98f mov ecx, dword ptr [0x96edc8] */ ecx = LD32((uint32_t)(0x96edc8u));
  /* 6ed995 mov eax, esp */ eax = esp;
  /* 6ed997 mov dword ptr [esp + 0x24], 0xbf800000 */ ST32((uint32_t)(esp + 0x24u), 0xbf800000u);
  /* 6ed99f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ed9a1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ed9a4 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6ed9a8 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ed9adu); f_6cdf10(c); RC_CHECKRET(0x6ed9adu, 0x6cdf10u, 0x6ed9adu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ed9a8u); s0 = ST(0); FPOP(); }
  /* 6ed9ad fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6ed9b1 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 6ed9b7 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6ed9bb fucompp  */ FCMP(s1, s0); ; ;
  /* 6ed9bd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ed9bf test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed9c2 jnp 0x6eda0d */ if (!pf) { goto L_6eda0d; }
  /* 6ed9c4 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 6ed9ca fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ed9ce fucompp  */ FCMP(s1, s0); ; ;
  /* 6ed9d0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ed9d2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ed9d5 jnp 0x6eda0d */ if (!pf) { goto L_6eda0d; }
  /* 6ed9d7 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6ed9ddu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6ed9d7u); }
  /* 6ed9dd mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6ed9e3 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6ed9e7 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 6ed9eb fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6ed9f1 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ed9f5 fsub dword ptr [esp + 0x1c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6ed9f9 fmulp st(1) */ s0 = s0 * s1; ;
  /* 6ed9fb fadd dword ptr [edx + 0x160] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + 0x160u));
  /* 6eda01 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6eda05 fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
  /* 6eda08 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eda09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eda0a ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ed930u); RC_RETCHK(edi, 0x6ed930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6eda0d:
  /* 6eda0d mov dword ptr [esi + 0x34], 0xbf800000 */ ST32((uint32_t)(esi + 0x34u), 0xbf800000u);
L_6eda14:
  /* 6eda14 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6eda15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eda16 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ed930u); RC_RETCHK(edi, 0x6ed930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6eda20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19994);
  /* 6eda20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6eda24 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6eda27 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6eda28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6eda29 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eda2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6eda2b mov esi, ecx */ esi = ecx;
  /* 6eda2d call 0x6ec390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19937)) { c->esp -= 4; ST32(c->esp, 0x6eda32u); f_6ec390(c); RC_CHECKRET(0x6eda32u, 0x6ec390u, 0x6eda32u); } else rc_native(c, 0x6ec390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6eda2du); }
  /* 6eda32 mov ebx, eax */ ebx = eax;
  /* 6eda34 cmp ebx, 0x4b */ { uint32_t a = ebx, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eda37 jne 0x6edba9 */ if (!zf) { goto L_6edba9; }
  /* 6eda3d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6eda40 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eda43 je 0x6edba9 */ if (zf) { goto L_6edba9; }
  /* 6eda49 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6eda4b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6eda4c mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6eda52 mov eax, esp */ eax = esp;
  /* 6eda54 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6eda56 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6eda59 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6eda5c mov dword ptr [esp + 0x40], esp */ ST32((uint32_t)(esp + 0x40u), esp);
  /* 6eda60 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eda65u); f_6a3390(c); RC_CHECKRET(0x6eda65u, 0x6a3390u, 0x6eda65u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6eda60u); }
  /* 6eda65 mov edi, dword ptr [eax + 0xac] */ edi = LD32((uint32_t)(eax + 0xacu));
  /* 6eda6b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eda6d je 0x6edba9 */ if (zf) { goto L_6edba9; }
  /* 6eda73 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6eda75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6eda76 mov ecx, esi */ ecx = esi;
  /* 6eda78 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6eda7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6eda78u); }
  /* 6eda7b cmp dword ptr [esi + 0x34], 0xbf800000 */ { uint32_t A = (uint32_t)(esi + 0x34u); uint32_t a = LD32(A), b = 0xbf800000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6eda82 je 0x6edba9 */ if (zf) { goto L_6edba9; }
  /* 6eda88 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6eda8e fld dword ptr [ecx + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x160u)));
  /* 6eda94 fcomp dword ptr [esi + 0x34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x34u))); ;
  /* 6eda97 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6eda99 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6eda9c jne 0x6edba9 */ if (!zf) { goto L_6edba9; }
  /* 6edaa2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6edaa4 lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 6edaa8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6edaa9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edaaa mov ecx, dword ptr [0x96e56c] */ ecx = LD32((uint32_t)(0x96e56cu));
  /* 6edab0 mov eax, esp */ eax = esp;
  /* 6edab2 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 6edaba mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6edabc mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6edabf mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6edac3 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6edac8u); f_6cdf10(c); RC_CHECKRET(0x6edac8u, 0x6cdf10u, 0x6edac8u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6edac3u); s0 = ST(0); FPOP(); }
  /* 6edac8 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6edacc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6edace lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 6edad2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6edad3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edad4 mov ecx, dword ptr [0x96e740] */ ecx = LD32((uint32_t)(0x96e740u));
  /* 6edada mov eax, esp */ eax = esp;
  /* 6edadc mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 6edae4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6edae6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6edae9 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6edaed call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6edaf2u); f_6cdf10(c); RC_CHECKRET(0x6edaf2u, 0x6cdf10u, 0x6edaf2u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6edaedu); s0 = ST(0); FPOP(); }
  /* 6edaf2 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 6edaf6 mov ecx, esi */ ecx = esi;
  /* 6edaf8 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6edafdu); fi_6bd4b0(c); RC_CHECKRET(0x6edafdu, 0x6bd4b0u, 0x6edafdu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6edaf8u); }
  /* 6edafd mov ecx, eax */ ecx = eax;
  /* 6edaff call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x6edb04u); f_48ac00(c); RC_CHECKRET(0x6edb04u, 0x48ac00u, 0x6edb04u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6edaffu); }
  /* 6edb04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6edb05 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6edb09 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6edb0a mov ecx, edi */ ecx = edi;
  /* 6edb0c call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6edb11u); f_6c4770(c); RC_CHECKRET(0x6edb11u, 0x6c4770u, 0x6edb11u); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6edb0cu); }
  /* 6edb11 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6edb12 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 6edb16 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6edb17 call 0x4017c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(41)) { c->esp -= 4; ST32(c->esp, 0x6edb1cu); f_4017c0(c); RC_CHECKRET(0x6edb1cu, 0x4017c0u, 0x6edb1cu); } else rc_native(c, 0x4017c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6edb17u); }
  /* 6edb1c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edb1f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6edb23 call 0x401670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(36)) { c->esp -= 4; ST32(c->esp, 0x6edb28u); f_401670(c); RC_CHECKRET(0x6edb28u, 0x401670u, 0x6edb28u); } else rc_native(c, 0x401670u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x6edb23u); s0 = ST(0); FPOP(); }
  /* 6edb28 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6edb2c mov edx, dword ptr [0x96e560] */ edx = LD32((uint32_t)(0x96e560u));
  /* 6edb32 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6edb34 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6edb38 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edb39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edb3a mov eax, esp */ eax = esp;
  /* 6edb3c mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 6edb44 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6edb46 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6edb49 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6edb4d call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6edb52u); f_6cdf10(c); RC_CHECKRET(0x6edb52u, 0x6cdf10u, 0x6edb52u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6edb4du); s0 = ST(0); FPOP(); }
  /* 6edb52 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6edb56 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6edb5b call 0x48ac60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3735)) { c->esp -= 4; ST32(c->esp, 0x6edb60u); f_48ac60(c); RC_CHECKRET(0x6edb60u, 0x48ac60u, 0x6edb60u); } else rc_native(c, 0x48ac60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x6edb5bu); s0 = ST(0); FPOP(); }
  /* 6edb60 fcomp dword ptr [esp + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 6edb64 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edb67 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6edb69 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edb6c jp 0x6edb91 */ if (pf) { goto L_6edb91; }
  /* 6edb6e fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6edb72 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6edb76 fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 6edb7a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6edb7c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edb7f jp 0x6edb91 */ if (pf) { goto L_6edb91; }
  /* 6edb81 mov ebx, 1 */ ebx = 0x1u;
  /* 6edb86 mov eax, ebx */ eax = ebx;
  /* 6edb88 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6edb89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6edb8a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6edb8b add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edb8e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6eda20u); RC_RETCHK(esi, 0x6eda20u); RC_RETCHK(edi, 0x6eda20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6edb91:
  /* 6edb91 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6edb95 fmul dword ptr [esp + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6edb99 fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 6edb9d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6edb9f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edba2 jp 0x6edba9 */ if (pf) { goto L_6edba9; }
  /* 6edba4 mov ebx, 2 */ ebx = 0x2u;
L_6edba9:
  /* 6edba9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6edbaa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6edbab mov eax, ebx */ eax = ebx;
  /* 6edbad pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6edbae add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edbb1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6eda20u); RC_RETCHK(esi, 0x6eda20u); RC_RETCHK(edi, 0x6eda20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6edbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19995);
  /* 6edbc0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 6edbc3 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edbc6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6edbc7 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 6edbca lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6edbce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edbcf mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6edbd3 call 0x6c4770 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6edbd8u); f_6c4770(c); RC_CHECKRET(0x6edbd8u, 0x6c4770u, 0x6edbd8u); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6edbd8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6edbd9 mov ecx, esi */ ecx = esi;
  /* 6edbdb call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6edbe0u); f_6b4840(c); RC_CHECKRET(0x6edbe0u, 0x6b4840u, 0x6edbe0u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6edbe0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6edbe1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edbe4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6edbc0u); RC_RETCHK(edi, 0x6edbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6edbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19996);
  /* 6edbf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edbf1 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6edbf7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edbfa mov eax, esp */ eax = esp;
  /* 6edbfc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6edbfe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6edc02 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6edc06 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6edc0d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6edc12u); f_6d6e20(c); RC_CHECKRET(0x6edc12u, 0x6d6e20u, 0x6edc12u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6edc12 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6edc13 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6edbf0u); RC_RETCHK(ebp, 0x6edbf0u); RC_RETCHK(esi, 0x6edbf0u); RC_RETCHK(edi, 0x6edbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6edc20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19997);
  /* 6edc20 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6edc24 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6edc28 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edc2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6edc2c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6edc2d mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 6edc31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6edc32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6edc33 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6edc37 mov esi, ecx */ esi = ecx;
  /* 6edc39 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6edc3d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edc3e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6edc3f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6edc40 mov ecx, esi */ ecx = esi;
  /* 6edc42 call 0x6ed930 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19993)) { c->esp -= 4; ST32(c->esp, 0x6edc47u); f_6ed930(c); RC_CHECKRET(0x6edc47u, 0x6ed930u, 0x6edc47u); } else rc_native(c, 0x6ed930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6edc42u); }
  /* 6edc47 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6edc4a je 0x6ede4b */ if (zf) { goto L_6ede4b; }
  /* 6edc50 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6edc52 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edc53 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6edc59 mov eax, esp */ eax = esp;
  /* 6edc5b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6edc5d mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6edc60 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6edc63 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6edc67 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6edc6cu); f_6a3390(c); RC_CHECKRET(0x6edc6cu, 0x6a3390u, 0x6edc6cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6edc67u); }
  /* 6edc6c mov edi, eax */ edi = eax;
  /* 6edc6e mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6edc71 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6edc74 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6edc79u); f_6a3590(c); RC_CHECKRET(0x6edc79u, 0x6a3590u, 0x6edc79u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6edc74u); }
  /* 6edc79 mov ecx, dword ptr [edi + 0xac] */ ecx = LD32((uint32_t)(edi + 0xacu));
  /* 6edc7f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6edc81 je 0x6ede2f */ if (zf) { goto L_6ede2f; }
  /* 6edc87 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6edc8b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6edc8c call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6edc91u); f_6c4770(c); RC_CHECKRET(0x6edc91u, 0x6c4770u, 0x6edc91u); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6edc8cu); }
  /* 6edc91 mov ecx, esi */ ecx = esi;
  /* 6edc93 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6edc98u); fi_6bd4b0(c); RC_CHECKRET(0x6edc98u, 0x6bd4b0u, 0x6edc98u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6edc93u); }
  /* 6edc98 mov edi, eax */ edi = eax;
  /* 6edc9a mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6edc9d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6edca0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edca2 je 0x6edcad */ if (zf) { goto L_6edcad; }
  /* 6edca4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6edca6 mov ecx, edi */ ecx = edi;
  /* 6edca8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6edcadu); f_4db590(c); RC_CHECKRET(0x6edcadu, 0x4db590u, 0x6edcadu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6edca8u); }
L_6edcad:
  /* 6edcad mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6edcb0 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6edcb4 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6edcb7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6edcb9 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6edcbc mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6edcbf mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6edcc3 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6edcc7 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6edccb mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6edccf fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6edcd3 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6edcd7 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6edcdb fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6edcdf fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6edce3 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6edce7 fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6edceb fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6edcef call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6edcf4u); f_4016c0(c); RC_CHECKRET(0x6edcf4u, 0x4016c0u, 0x6edcf4u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6edcefu); }
  /* 6edcf4 mov ecx, esi */ ecx = esi;
  /* 6edcf6 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6edcfbu); fi_6bd4b0(c); RC_CHECKRET(0x6edcfbu, 0x6bd4b0u, 0x6edcfbu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6edcf6u); }
  /* 6edcfb mov edi, eax */ edi = eax;
  /* 6edcfd mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6edd00 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6edd03 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edd06 je 0x6edd11 */ if (zf) { goto L_6edd11; }
  /* 6edd08 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6edd0a mov ecx, edi */ ecx = edi;
  /* 6edd0c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6edd11u); f_4db590(c); RC_CHECKRET(0x6edd11u, 0x4db590u, 0x6edd11u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6edd0cu); }
L_6edd11:
  /* 6edd11 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6edd14 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6edd18 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6edd1b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6edd1d mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6edd20 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6edd23 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6edd27 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6edd2b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6edd2f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6edd33 fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6edd37 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6edd3b fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6edd3f lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 6edd42 fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6edd46 faddp st(1) */ s1 = s1 + s2; ;
  /* 6edd48 fadd st(1) */ s1 = s1 + s0;
  /* 6edd4a fcomp dword ptr [0x870d44] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 6edd50 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6edd52 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edd55 jne 0x6edd74 */ if (!zf) { goto L_6edd74; }
  /* 6edd57 mov edx, dword ptr [0x93852c] */ edx = LD32((uint32_t)(0x93852cu));
  /* 6edd5d fstp st(0) */ s0 = s0; ;
  /* 6edd5f mov eax, ecx */ eax = ecx;
  /* 6edd61 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6edd63 mov edx, dword ptr [0x938530] */ edx = LD32((uint32_t)(0x938530u));
  /* 6edd69 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6edd6c mov edx, dword ptr [0x938534] */ edx = LD32((uint32_t)(0x938534u));
  /* 6edd72 jmp 0x6edded */ goto L_6edded;
L_6edd74:
  /* 6edd74 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6edd78 fchs  */ s1 = -s1;
  /* 6edd7a fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6edd7e fmul st(1) */ s2 = s2 * s1;
  /* 6edd80 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6edd84 fmul dword ptr [esp + 0x14] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6edd88 faddp st(1) */ s2 = s2 + s3; ;
  /* 6edd8a fadd st(2) */ s2 = s2 + s0;
  /* 6edd8c fcomp dword ptr [0x871780] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6edd92 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6edd94 fstp st(0) */ s1 = s1; ;
  /* 6edd96 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edd99 fstp st(0) */ s0 = s0; ;
  /* 6edd9b mov eax, ecx */ eax = ecx;
  /* 6edd9d jne 0x6eddb8 */ if (!zf) { goto L_6eddb8; }
  /* 6edd9f mov edx, dword ptr [0x938544] */ edx = LD32((uint32_t)(0x938544u));
  /* 6edda5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6edda7 mov edx, dword ptr [0x938548] */ edx = LD32((uint32_t)(0x938548u));
  /* 6eddad mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6eddb0 mov edx, dword ptr [0x93854c] */ edx = LD32((uint32_t)(0x93854cu));
  /* 6eddb6 jmp 0x6edded */ goto L_6edded;
L_6eddb8:
  /* 6eddb8 fld dword ptr [0x938544] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938544u)));
  /* 6eddbe fchs  */ s0 = -s0;
  /* 6eddc0 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6eddc4 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6eddc8 fld dword ptr [0x938548] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938548u)));
  /* 6eddce fchs  */ s0 = -s0;
  /* 6eddd0 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6eddd4 fld dword ptr [0x93854c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93854cu)));
  /* 6eddda mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6edddc mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6edde0 fchs  */ s0 = -s0;
  /* 6edde2 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6edde6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6edde9 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  goto L_6edded;
L_6edded:
  /* 6edded fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6eddf1 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6eddf4 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6eddf8 fcomp dword ptr [0x87ebc4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ebc4u))); ;
  /* 6eddfe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ede00 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ede03 jne 0x6ede4b */ if (!zf) { goto L_6ede4b; }
  /* 6ede05 fld dword ptr [0x938538] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938538u)));
  /* 6ede0b fadd dword ptr [ecx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 6ede0d fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 6ede0f fld dword ptr [0x93853c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 6ede15 fadd dword ptr [ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6ede18 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 6ede1b fld dword ptr [0x938540] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 6ede21 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6ede24 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 6ede27 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ede28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ede29 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ede2c ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6edc20u); RC_RETCHK(edi, 0x6edc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ede2f:
  /* 6ede2f mov eax, dword ptr [0x93852c] */ eax = LD32((uint32_t)(0x93852cu));
  /* 6ede34 add esi, 0x38 */ { uint32_t a = esi, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ede37 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 6ede39 mov ecx, dword ptr [0x938530] */ ecx = LD32((uint32_t)(0x938530u));
  /* 6ede3f mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 6ede42 mov edx, dword ptr [0x938534] */ edx = LD32((uint32_t)(0x938534u));
  /* 6ede48 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  goto L_6ede4b;
L_6ede4b:
  /* 6ede4b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ede4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ede4d add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ede50 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6edc20u); RC_RETCHK(edi, 0x6edc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ede60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19998);
  /* 6ede60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ede64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ede65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ede66 mov esi, ecx */ esi = ecx;
  /* 6ede68 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6ede6du); fi_6bd4a0(c); RC_CHECKRET(0x6ede6du, 0x6bd4a0u, 0x6ede6du); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6ede6d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ede6f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ede70 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ede76 mov eax, esp */ eax = esp;
  /* 6ede78 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ede7a mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ede7d mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ede80 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6ede84 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ede89u); f_6a3390(c); RC_CHECKRET(0x6ede89u, 0x6a3390u, 0x6ede89u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ede89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ede8a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6ede60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ede90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19999);
  /* 6ede90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ede94 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ede97 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ede98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ede99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ede9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ede9b mov esi, ecx */ esi = ecx;
  /* 6ede9d call 0x6eda20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19994)) { c->esp -= 4; ST32(c->esp, 0x6edea2u); f_6eda20(c); RC_CHECKRET(0x6edea2u, 0x6eda20u, 0x6edea2u); } else rc_native(c, 0x6eda20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6edea2 mov ebx, eax */ ebx = eax;
  /* 6edea4 cmp ebx, 0x4b */ { uint32_t a = ebx, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6edea7 jne 0x6edf41 */ if (!zf) { goto L_6edf41; }
  /* 6edead cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6edeb1 je 0x6edf41 */ if (zf) { goto L_6edf41; }
  /* 6edeb7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6edeb9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edeba mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6edec0 mov eax, esp */ eax = esp;
  /* 6edec2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6edec4 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6edec7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6edeca mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6edece call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6eded3u); f_6a3390(c); RC_CHECKRET(0x6eded3u, 0x6a3390u, 0x6eded3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6eded3 mov edi, eax */ edi = eax;
  /* 6eded5 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 6eded8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ededa mov ecx, edi */ ecx = edi;
  /* 6ededc mov dword ptr [esp + 0x10], 0x1e */ ST32((uint32_t)(esp + 0x10u), 0x1eu);
  /* 6edee4 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6edee8 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6edeedu); f_689ba0(c); RC_CHECKRET(0x6edeedu, 0x689ba0u, 0x6edeedu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6edeed mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6edeef lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6edef3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edef4 mov ecx, eax */ ecx = eax;
  /* 6edef6 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6edef9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6edef9 mov edx, dword ptr [esi + 0x3c] */ edx = LD32((uint32_t)(esi + 0x3cu));
  /* 6edefc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6edefe mov ecx, edi */ ecx = edi;
  /* 6edf00 mov dword ptr [esp + 0x10], 0x1f */ ST32((uint32_t)(esp + 0x10u), 0x1fu);
  /* 6edf08 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6edf0c call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6edf11u); f_689ba0(c); RC_CHECKRET(0x6edf11u, 0x689ba0u, 0x6edf11u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6edf11 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6edf13 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6edf17 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edf18 mov ecx, eax */ ecx = eax;
  /* 6edf1a call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6edf1du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6edf1d mov edx, dword ptr [esi + 0x40] */ edx = LD32((uint32_t)(esi + 0x40u));
  /* 6edf20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6edf22 mov ecx, edi */ ecx = edi;
  /* 6edf24 mov dword ptr [esp + 0x10], 0x20 */ ST32((uint32_t)(esp + 0x10u), 0x20u);
  /* 6edf2c mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6edf30 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6edf35u); f_689ba0(c); RC_CHECKRET(0x6edf35u, 0x689ba0u, 0x6edf35u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6edf35 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6edf37 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6edf3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edf3c mov ecx, eax */ ecx = eax;
  /* 6edf3e call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6edf41u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6edf41:
  /* 6edf41 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6edf42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6edf43 mov eax, ebx */ eax = ebx;
  /* 6edf45 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6edf46 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edf49 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ede90u); RC_RETCHK(esi, 0x6ede90u); RC_RETCHK(edi, 0x6ede90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6edf50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20000);
  /* 6edf50 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6edf53 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6edf54 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6edf55 mov edi, ecx */ edi = ecx;
  /* 6edf57 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6edf5cu); fi_6bd4b0(c); RC_CHECKRET(0x6edf5cu, 0x6bd4b0u, 0x6edf5cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6edf57u); }
  /* 6edf5c mov esi, eax */ esi = eax;
  /* 6edf5e mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6edf61 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6edf64 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6edf66 je 0x6edf71 */ if (zf) { goto L_6edf71; }
  /* 6edf68 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6edf6a mov ecx, esi */ ecx = esi;
  /* 6edf6c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6edf71u); f_4db590(c); RC_CHECKRET(0x6edf71u, 0x4db590u, 0x6edf71u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6edf6cu); }
L_6edf71:
  /* 6edf71 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6edf74 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6edf78 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6edf79 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6edf7d add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6edf80 call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6edf85u); f_6c4770(c); RC_CHECKRET(0x6edf85u, 0x6c4770u, 0x6edf85u); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6edf80u); }
  /* 6edf85 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6edf88 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6edf8b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6edf8f fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6edf92 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6edf96 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6edf99 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6edf9b mov eax, dword ptr [edi + 0x40] */ eax = LD32((uint32_t)(edi + 0x40u));
  /* 6edf9e cmp eax, 0x3f800000 */ { uint32_t a = eax, b = 0x3f800000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6edfa3 fsub dword ptr [esi] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi));
  /* 6edfa5 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6edfa9 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6edfad fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 6edfb1 jne 0x6edfdf */ if (!zf) { goto L_6edfdf; }
  /* 6edfb3 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6edfb7 mov eax, edx */ eax = edx;
  /* 6edfb9 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6edfbd mov ecx, edx */ ecx = edx;
  /* 6edfbf mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6edfc3 fchs  */ s0 = -s0;
  /* 6edfc5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6edfc9 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6edfcd mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6edfd1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6edfd5 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6edfd9 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6edfdd jmp 0x6ee016 */ goto L_6ee016;
L_6edfdf:
  /* 6edfdf cmp dword ptr [edi + 0x40], 0xbf800000 */ { uint32_t A = (uint32_t)(edi + 0x40u); uint32_t a = LD32(A), b = 0xbf800000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6edfe6 jne 0x6ee014 */ if (!zf) { goto L_6ee014; }
  /* 6edfe8 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6edfec mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6edff0 fchs  */ s1 = -s1;
  /* 6edff2 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6edff6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6edffa mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6edffe mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6ee002 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6ee006 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6ee00a mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6ee00e mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6ee012 jmp 0x6ee016 */ goto L_6ee016;
L_6ee014:
  /* 6ee014 fstp st(0) */ s0 = s0; ;
L_6ee016:
  /* 6ee016 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 6ee019 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ee01c lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6ee020 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee021 call 0x6ae930 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(18002)) { c->esp -= 4; ST32(c->esp, 0x6ee026u); f_6ae930(c); RC_CHECKRET(0x6ee026u, 0x6ae930u, 0x6ee026u); } else rc_native(c, 0x6ae930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee021u); }
  /* 6ee026 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee028 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee02b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6edf50u); RC_RETCHK(edi, 0x6edf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20001);
  /* 6ee030 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee031 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee037 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee038 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ee03c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee03f mov eax, esp */ eax = esp;
  /* 6ee041 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee043 mov ecx, esi */ ecx = esi;
  /* 6ee045 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ee049 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ee050 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ee055u); f_6d6e20(c); RC_CHECKRET(0x6ee055u, 0x6d6e20u, 0x6ee055u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ee055 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6ee05b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee05e mov eax, esp */ eax = esp;
  /* 6ee060 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee062 mov ecx, esi */ ecx = esi;
  /* 6ee064 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ee068 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6ee06f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ee074u); f_6d6e20(c); RC_CHECKRET(0x6ee074u, 0x6d6e20u, 0x6ee074u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ee074 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee075 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ee076 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ee030u); RC_RETCHK(ebp, 0x6ee030u); RC_RETCHK(esi, 0x6ee030u); RC_RETCHK(edi, 0x6ee030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20002);
  /* 6ee080 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6ee084 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ee088 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee089 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee08a mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6ee08e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee08f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee090 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6ee094 mov esi, ecx */ esi = ecx;
  /* 6ee096 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ee09a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee09b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee09c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee09d mov ecx, esi */ ecx = esi;
  /* 6ee09f call 0x6ebdc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19929)) { c->esp -= 4; ST32(c->esp, 0x6ee0a4u); f_6ebdc0(c); RC_CHECKRET(0x6ee0a4u, 0x6ebdc0u, 0x6ee0a4u); } else rc_native(c, 0x6ebdc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6ee0a4 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee0a7 je 0x6ee0c5 */ if (zf) { goto L_6ee0c5; }
  /* 6ee0a9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee0ab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee0ac mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee0b2 mov eax, esp */ eax = esp;
  /* 6ee0b4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee0b6 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ee0b9 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ee0bc mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6ee0c0 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee0c5u); f_6a3390(c); RC_CHECKRET(0x6ee0c5u, 0x6a3390u, 0x6ee0c5u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_6ee0c5:
  /* 6ee0c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee0c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee0c7 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ee080u); RC_RETCHK(edi, 0x6ee080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20003);
  /* 6ee0d0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6ee0d4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ee0d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee0d9 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6ee0db mov edx, eax */ edx = eax;
  /* 6ee0dd mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6ee0df mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6ee0e2 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6ee0e5 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6ee0e8 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6ee0eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee0ec ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x6ee0d0u); RC_RETCHK(ebp, 0x6ee0d0u); RC_RETCHK(esi, 0x6ee0d0u); RC_RETCHK(edi, 0x6ee0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6ee0f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20004);
  /* 6ee0f0 sub esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee0f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ee0f4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ee0f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee0f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee0f7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee0f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee0fa mov edi, ecx */ edi = ecx;
  /* 6ee0fc mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee102 mov eax, esp */ eax = esp;
  /* 6ee104 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee106 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 6ee109 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ee10c mov byte ptr [esp + 0x1b], 0 */ ST8((uint32_t)(esp + 0x1bu), 0x0u);
  /* 6ee111 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6ee115 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee11au); f_6a3390(c); RC_CHECKRET(0x6ee11au, 0x6a3390u, 0x6ee11au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee115u); }
  /* 6ee11a mov ebx, eax */ ebx = eax;
  /* 6ee11c mov esi, dword ptr [ebx + 0xac] */ esi = LD32((uint32_t)(ebx + 0xacu));
  /* 6ee122 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee124 je 0x6ee3a0 */ if (zf) { goto L_6ee3a0; }
  /* 6ee12a mov ecx, edi */ ecx = edi;
  /* 6ee12c call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ee131u); fi_6bd4b0(c); RC_CHECKRET(0x6ee131u, 0x6bd4b0u, 0x6ee131u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee12cu); }
  /* 6ee131 mov edi, eax */ edi = eax;
  /* 6ee133 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6ee136 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ee139 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee13b je 0x6ee146 */ if (zf) { goto L_6ee146; }
  /* 6ee13d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee13f mov ecx, edi */ ecx = edi;
  /* 6ee141 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6ee146u); f_4db590(c); RC_CHECKRET(0x6ee146u, 0x4db590u, 0x6ee146u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee141u); }
L_6ee146:
  /* 6ee146 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6ee149 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6ee14c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6ee14e mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6ee151 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6ee154 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6ee158 lea edx, [esp + 0x58] */ edx = (uint32_t)(esp + 0x58u);
  /* 6ee15c mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6ee160 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee161 mov ecx, esi */ ecx = esi;
  /* 6ee163 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6ee167 call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6ee16cu); f_6c4770(c); RC_CHECKRET(0x6ee16cu, 0x6c4770u, 0x6ee16cu); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ee167u); }
  /* 6ee16c fld dword ptr [esp + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6ee170 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6ee174 mov ecx, ebx */ ecx = ebx;
  /* 6ee176 or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6ee179 fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 6ee17d fld dword ptr [esp + 0x5c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 6ee181 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6ee185 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 6ee189 fld dword ptr [esp + 0x60] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
  /* 6ee18d fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6ee191 fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s0); ;
  /* 6ee195 call 0x68f2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17307)) { c->esp -= 4; ST32(c->esp, 0x6ee19au); fi_68f2b0(c); RC_CHECKRET(0x6ee19au, 0x68f2b0u, 0x6ee19au); } else rc_native(c, 0x68f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee195u); }
  /* 6ee19a mov edi, dword ptr [esp + 0x6c] */ edi = LD32((uint32_t)(esp + 0x6cu));
  /* 6ee19e cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee1a0 jne 0x6ee1c3 */ if (!zf) { goto L_6ee1c3; }
  /* 6ee1a2 mov eax, dword ptr [ebx + 0x1c] */ eax = LD32((uint32_t)(ebx + 0x1cu));
  /* 6ee1a5 shr eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6ee1a8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee1aa jne 0x6ee1c3 */ if (!zf) { goto L_6ee1c3; }
  /* 6ee1ac lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 6ee1b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee1b1 mov ecx, ebx */ ecx = ebx;
  /* 6ee1b3 call 0x68f0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17299)) { c->esp -= 4; ST32(c->esp, 0x6ee1b8u); f_68f0b0(c); RC_CHECKRET(0x6ee1b8u, 0x68f0b0u, 0x6ee1b8u); } else rc_native(c, 0x68f0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ee1b3u); }
  /* 6ee1b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee1b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee1ba mov ecx, ebx */ ecx = ebx;
  /* 6ee1bc call 0x69b240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(17631)) { c->esp -= 4; ST32(c->esp, 0x6ee1c1u); f_69b240(c); RC_CHECKRET(0x6ee1c1u, 0x69b240u, 0x6ee1c1u); } else rc_native(c, 0x69b240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6ee1bcu); }
  /* 6ee1c1 mov ebp, eax */ ebp = eax;
L_6ee1c3:
  /* 6ee1c3 cmp ebp, -1 */ { uint32_t a = ebp, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee1c6 mov byte ptr [esp + 0x6c], 0 */ ST8((uint32_t)(esp + 0x6cu), 0x0u);
  /* 6ee1cb je 0x6ee217 */ if (zf) { goto L_6ee217; }
  /* 6ee1cd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6ee1ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee1cf lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 6ee1d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee1d4 mov ecx, ebx */ ecx = ebx;
  /* 6ee1d6 call 0x69b1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17630)) { c->esp -= 4; ST32(c->esp, 0x6ee1dbu); f_69b1c0(c); RC_CHECKRET(0x6ee1dbu, 0x69b1c0u, 0x6ee1dbu); } else rc_native(c, 0x69b1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ee1d6u); }
  /* 6ee1db fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6ee1df fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 6ee1e1 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6ee1e5 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6ee1e8 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6ee1ec fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6ee1ef fld st(0) */ s3 = (s2);
  /* 6ee1f1 fmul st(1) */ s3 = s3 * s2;
  /* 6ee1f3 fld st(2) */ s4 = (s1);
  /* 6ee1f5 fmul st(3) */ s4 = s4 * s1;
  /* 6ee1f7 faddp st(1) */ s3 = s3 + s4; ;
  /* 6ee1f9 fld st(3) */ s4 = (s0);
  /* 6ee1fb fmul st(4) */ s4 = s4 * s0;
  /* 6ee1fd faddp st(1) */ s3 = s3 + s4; ;
  /* 6ee1ff fcomp dword ptr [0x86f840] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6ee205 fstp st(0) */ s2 = s2; ;
  /* 6ee207 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6ee209 fstp st(0) */ s1 = s1; ;
  /* 6ee20b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee20e fstp st(0) */ s0 = s0; ;
  /* 6ee210 jp 0x6ee217 */ if (pf) { goto L_6ee217; }
  /* 6ee212 mov byte ptr [esp + 0x6c], 1 */ ST8((uint32_t)(esp + 0x6cu), 0x1u);
L_6ee217:
  /* 6ee217 mov eax, dword ptr [0x96db30] */ eax = LD32((uint32_t)(0x96db30u));
  /* 6ee21c mov ecx, dword ptr [0x96db34] */ ecx = LD32((uint32_t)(0x96db34u));
  /* 6ee222 mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6ee228 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ee22a cmp word ptr [edi + 0xc], si */ { uint32_t A = (uint32_t)(edi + 0xcu); uint32_t a = LD16(A), b = (esi & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 6ee22e mov dword ptr [esp + 0x14], 0x7f7fffff */ ST32((uint32_t)(esp + 0x14u), 0x7f7fffffu);
  /* 6ee236 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6ee23a mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 6ee23e mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 6ee242 mov dword ptr [esp + 0x18], 0x7f7fffff */ ST32((uint32_t)(esp + 0x18u), 0x7f7fffffu);
  /* 6ee24a mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 6ee24e mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 6ee252 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 6ee256 jbe 0x6ee37a */ if ((cf|zf)) { goto L_6ee37a; }
  /* 6ee25c lea esp, [esp] */ esp = (uint32_t)(esp);
L_6ee260:
  /* 6ee260 cmp ebp, -1 */ { uint32_t a = ebp, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee263 je 0x6ee28b */ if (zf) { goto L_6ee28b; }
  /* 6ee265 mov al, byte ptr [esp + 0x6c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x6cu))) & 0xffu) << 0);
  /* 6ee269 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee26b je 0x6ee275 */ if (zf) { goto L_6ee275; }
  /* 6ee26d cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee26f je 0x6ee343 */ if (zf) { goto L_6ee343; }
L_6ee275:
  /* 6ee275 lea eax, [ebp - 1] */ eax = (uint32_t)(ebp + 0xffffffffu);
  /* 6ee278 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee27a jl 0x6ee343 */ if ((sf!=of)) { goto L_6ee343; }
  /* 6ee280 lea ecx, [ebp + 1] */ ecx = (uint32_t)(ebp + 0x1u);
  /* 6ee283 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee285 jg 0x6ee343 */ if (!(zf|(sf!=of))) { goto L_6ee343; }
L_6ee28b:
  /* 6ee28b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee28c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee28d lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 6ee291 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee292 mov ecx, ebx */ ecx = ebx;
  /* 6ee294 call 0x69b1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17630)) { c->esp -= 4; ST32(c->esp, 0x6ee299u); f_69b1c0(c); RC_CHECKRET(0x6ee299u, 0x69b1c0u, 0x6ee299u); } else rc_native(c, 0x69b1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ee294u); }
  /* 6ee299 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6ee29d fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6ee2a1 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6ee2a5 fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6ee2a9 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6ee2ad fsub dword ptr [esp + 0x24] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6ee2b1 fld dword ptr [esp + 0x54] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6ee2b5 fmul st(1) */ s3 = s3 * s2;
  /* 6ee2b7 fld st(2) */ s4 = (s1);
  /* 6ee2b9 fmul dword ptr [esp + 0x50] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 6ee2bd faddp st(1) */ s3 = s3 + s4; ;
  /* 6ee2bf fld st(3) */ s4 = (s0);
  /* 6ee2c1 fmul dword ptr [esp + 0x4c] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 6ee2c5 faddp st(1) */ s3 = s3 + s4; ;
  /* 6ee2c7 fcomp dword ptr [0x871780] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6ee2cd fld st(0) */ s3 = (s2);
  /* 6ee2cf fmul st(1) */ s3 = s3 * s2;
  /* 6ee2d1 fld st(2) */ s4 = (s1);
  /* 6ee2d3 fmul st(3) */ s4 = s4 * s1;
  /* 6ee2d5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(5)) & 0xffffu) << 0);
  /* 6ee2d7 faddp st(1) */ s3 = s3 + s4; ;
  /* 6ee2d9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee2dc fld st(3) */ s4 = (s0);
  /* 6ee2de fmul st(4) */ s4 = s4 * s0;
  /* 6ee2e0 faddp st(1) */ s3 = s3 + s4; ;
  /* 6ee2e2 fstp st(3) */ s0 = s3; ;
  /* 6ee2e4 fstp st(0) */ s2 = s2; ;
  /* 6ee2e6 fstp st(0) */ s1 = s1; ;
  /* 6ee2e8 jp 0x6ee318 */ if (pf) { goto L_6ee318; }
  /* 6ee2ea fcom dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ee2ee fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ee2f0 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee2f3 jp 0x6ee341 */ if (pf) { goto L_6ee341; }
  /* 6ee2f5 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6ee2f9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6ee2fd mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ee301 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6ee305 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6ee309 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 6ee30d mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 6ee311 mov byte ptr [esp + 0x13], 1 */ ST8((uint32_t)(esp + 0x13u), 0x1u);
  /* 6ee316 jmp 0x6ee343 */ goto L_6ee343;
L_6ee318:
  /* 6ee318 fcom dword ptr [esp + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6ee31c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ee31e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee321 jp 0x6ee341 */ if (pf) { goto L_6ee341; }
  /* 6ee323 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6ee327 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6ee32b mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6ee32f mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6ee333 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 6ee337 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 6ee33b mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 6ee33f jmp 0x6ee343 */ goto L_6ee343;
L_6ee341:
  /* 6ee341 fstp st(0) */ s0 = s0; ;
L_6ee343:
  /* 6ee343 movzx eax, word ptr [edi + 0xc] */ eax = (LD16((uint32_t)(edi + 0xcu)) & 0xffffffffu);
  /* 6ee347 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6ee348 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee34a jl 0x6ee260 */ if ((sf!=of)) { BARRIER; goto L_6ee260; }
  /* 6ee350 mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 6ee354 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee356 je 0x6ee37e */ if (zf) { goto L_6ee37e; }
  /* 6ee358 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6ee35c mov ecx, dword ptr [esp + 0x68] */ ecx = LD32((uint32_t)(esp + 0x68u));
  /* 6ee360 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6ee362 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 6ee366 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6ee369 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 6ee36d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6ee370 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee371 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee372 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ee373 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ee374 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee377 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6ee0f0u); RC_RETCHK(ebp, 0x6ee0f0u); RC_RETCHK(esi, 0x6ee0f0u); RC_RETCHK(edi, 0x6ee0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ee37a:
  /* 6ee37a mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
L_6ee37e:
  /* 6ee37e mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 6ee382 mov ecx, dword ptr [esp + 0x68] */ ecx = LD32((uint32_t)(esp + 0x68u));
  /* 6ee386 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6ee388 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 6ee38c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6ee38f mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 6ee393 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6ee396 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee397 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee398 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ee399 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ee39a add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee39d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6ee0f0u); RC_RETCHK(ebp, 0x6ee0f0u); RC_RETCHK(esi, 0x6ee0f0u); RC_RETCHK(edi, 0x6ee0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ee3a0:
  /* 6ee3a0 mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 6ee3a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee3a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee3a6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6ee3a7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ee3a8 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee3ab ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6ee0f0u); RC_RETCHK(ebp, 0x6ee0f0u); RC_RETCHK(esi, 0x6ee0f0u); RC_RETCHK(edi, 0x6ee0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20005);
  /* 6ee3b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee3b1 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee3b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee3b8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ee3bc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee3bf mov eax, esp */ eax = esp;
  /* 6ee3c1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee3c3 mov ecx, esi */ ecx = esi;
  /* 6ee3c5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ee3c9 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ee3d0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ee3d5u); f_6d6e20(c); RC_CHECKRET(0x6ee3d5u, 0x6d6e20u, 0x6ee3d5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ee3d5 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ee3db sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee3de mov eax, esp */ eax = esp;
  /* 6ee3e0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee3e2 mov ecx, esi */ ecx = esi;
  /* 6ee3e4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ee3e8 mov dword ptr [eax + 4], 0x9d */ ST32((uint32_t)(eax + 0x4u), 0x9du);
  /* 6ee3ef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ee3f4u); f_6d6e20(c); RC_CHECKRET(0x6ee3f4u, 0x6d6e20u, 0x6ee3f4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ee3f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee3f5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ee3f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ee3b0u); RC_RETCHK(ebp, 0x6ee3b0u); RC_RETCHK(esi, 0x6ee3b0u); RC_RETCHK(edi, 0x6ee3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20006);
  /* 6ee400 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6ee404 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ee408 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee409 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee40a mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6ee40e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee40f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee410 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6ee414 mov esi, ecx */ esi = ecx;
  /* 6ee416 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ee41a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee41b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee41c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee41d mov ecx, esi */ ecx = esi;
  /* 6ee41f call 0x68bc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x6ee424u); f_68bc90(c); RC_CHECKRET(0x6ee424u, 0x68bc90u, 0x6ee424u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee41fu); }
  /* 6ee424 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee427 je 0x6ee491 */ if (zf) { goto L_6ee491; }
  /* 6ee429 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6ee42c mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 6ee42f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee431 call 0x687f10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ee436u); f_687f10(c); RC_CHECKRET(0x6ee436u, 0x687f10u, 0x6ee436u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee431u); }
  /* 6ee436 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ee439 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ee43c push 0x96c1e4 */ { uint32_t v = 0x96c1e4u; esp -= 4; ST32(esp, v); }
  /* 6ee441 call 0x6a34a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6ee446u); f_6a34a0(c); RC_CHECKRET(0x6ee446u, 0x6a34a0u, 0x6ee446u); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee441u); }
  /* 6ee446 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee448 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee449 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee44f mov eax, esp */ eax = esp;
  /* 6ee451 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee453 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ee456 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ee459 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6ee45d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee462u); f_6a3390(c); RC_CHECKRET(0x6ee462u, 0x6a3390u, 0x6ee462u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee45du); }
  /* 6ee462 mov esi, eax */ esi = eax;
  /* 6ee464 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6ee46au); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6ee464u); }
  /* 6ee46a mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6ee46e fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 6ee472 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee474 push 0x40800000 */ { uint32_t v = 0x40800000u; esp -= 4; ST32(esp, v); }
  /* 6ee479 mov ecx, esi */ ecx = esi;
  /* 6ee47b fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6ee481 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6ee483 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6ee487 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6ee48b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee48c call 0x68f490 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17313)) { c->esp -= 4; ST32(c->esp, 0x6ee491u); f_68f490(c); RC_CHECKRET(0x6ee491u, 0x68f490u, 0x6ee491u); } else rc_native(c, 0x68f490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee48cu); }
L_6ee491:
  /* 6ee491 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee492 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee493 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ee400u); RC_RETCHK(edi, 0x6ee400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee4a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20007);
  /* 6ee4a0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee4a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6ee4a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee4a5 mov esi, ecx */ esi = ecx;
  /* 6ee4a7 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6ee4aa cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee4ad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee4ae mov eax, 0x4b */ eax = 0x4bu;
  /* 6ee4b3 je 0x6ee507 */ if (zf) { goto L_6ee507; }
  /* 6ee4b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee4b7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee4b8 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee4be mov eax, esp */ eax = esp;
  /* 6ee4c0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee4c2 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ee4c5 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ee4c8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ee4cc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee4d1u); f_6a3390(c); RC_CHECKRET(0x6ee4d1u, 0x6a3390u, 0x6ee4d1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee4ccu); }
  /* 6ee4d1 mov edi, eax */ edi = eax;
  /* 6ee4d3 mov ecx, edi */ ecx = edi;
  /* 6ee4d5 call 0x6ae250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17995)) { c->esp -= 4; ST32(c->esp, 0x6ee4dau); f_6ae250(c); RC_CHECKRET(0x6ee4dau, 0x6ae250u, 0x6ee4dau); } else rc_native(c, 0x6ae250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee4d5u); }
  /* 6ee4da test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee4dc je 0x6ee510 */ if (zf) { goto L_6ee510; }
  /* 6ee4de mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6ee4e1 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ee4e4 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ee4e9u); f_6a3590(c); RC_CHECKRET(0x6ee4e9u, 0x6a3590u, 0x6ee4e9u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee4e4u); }
  /* 6ee4e9 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6ee4eb mov ecx, edi */ ecx = edi;
  /* 6ee4ed call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ee4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ee4edu); }
  /* 6ee4f0 mov ebx, 0x42 */ ebx = 0x42u;
L_6ee4f5:
  /* 6ee4f5 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6ee4f8 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ee4fb push 0x96c0a0 */ { uint32_t v = 0x96c0a0u; esp -= 4; ST32(esp, v); }
  /* 6ee500 call 0x6a34a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6ee505u); f_6a34a0(c); RC_CHECKRET(0x6ee505u, 0x6a34a0u, 0x6ee505u); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee500u); }
  /* 6ee505 mov eax, ebx */ eax = ebx;
L_6ee507:
  /* 6ee507 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee508 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee509 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ee50a add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee50d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ee4a0u); RC_RETCHK(esi, 0x6ee4a0u); RC_RETCHK(edi, 0x6ee4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6ee510:
  /* 6ee510 mov ecx, edi */ ecx = edi;
  /* 6ee512 call 0x68f2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17307)) { c->esp -= 4; ST32(c->esp, 0x6ee517u); fi_68f2b0(c); RC_CHECKRET(0x6ee517u, 0x68f2b0u, 0x6ee517u); } else rc_native(c, 0x68f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee512u); }
  /* 6ee517 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee519 jne 0x6ee522 */ if (!zf) { goto L_6ee522; }
  /* 6ee51b mov ebx, 0x34 */ ebx = 0x34u;
  /* 6ee520 jmp 0x6ee4f5 */ BARRIER; goto L_6ee4f5;
L_6ee522:
  /* 6ee522 mov ecx, dword ptr [edi + 0xac] */ ecx = LD32((uint32_t)(edi + 0xacu));
  /* 6ee528 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee52a mov ebx, 2 */ ebx = 0x2u;
  /* 6ee52f je 0x6ee4f5 */ if (zf) { BARRIER; goto L_6ee4f5; }
  /* 6ee531 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6ee535 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee536 call 0x6c4770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18621)) { c->esp -= 4; ST32(c->esp, 0x6ee53bu); f_6c4770(c); RC_CHECKRET(0x6ee53bu, 0x6c4770u, 0x6ee53bu); } else rc_native(c, 0x6c4770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6ee536u); }
  /* 6ee53b mov ecx, esi */ ecx = esi;
  /* 6ee53d call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6ee542u); fi_6bd4b0(c); RC_CHECKRET(0x6ee542u, 0x6bd4b0u, 0x6ee542u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee53du); }
  /* 6ee542 mov ecx, eax */ ecx = eax;
  /* 6ee544 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x6ee549u); f_48ac00(c); RC_CHECKRET(0x6ee549u, 0x48ac00u, 0x6ee549u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee544u); }
  /* 6ee549 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6ee54b mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6ee54e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6ee551 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6ee555 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6ee559 fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6ee55d mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6ee561 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6ee565 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6ee569 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6ee56d fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6ee571 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6ee575 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6ee579 fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6ee57d fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 6ee581 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6ee585 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6ee589 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6ee58d faddp st(1) */ s0 = s0 + s1; ;
  /* 6ee58f fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6ee593 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6ee597 faddp st(1) */ s0 = s0 + s1; ;
  /* 6ee599 fld dword ptr [0x938974] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938974u)));
  /* 6ee59f fmul dword ptr [0x938974] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938974u));
  /* 6ee5a5 fld st(1) */ s2 = (s0);
  /* 6ee5a7 fcompp  */ FCMP(s2, s1); ; ;
  /* 6ee5a9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6ee5ab test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee5ae jne 0x6ee615 */ if (!zf) { goto L_6ee615; }
  /* 6ee5b0 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6ee5b2 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ee5b6 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6ee5ba mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6ee5be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee5bf mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 6ee5c3 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6ee5c7 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 6ee5cb mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 6ee5cf fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6ee5d2 call 0x401640 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(34)) { c->esp -= 4; ST32(c->esp, 0x6ee5d7u); fi_401640(c); RC_CHECKRET(0x6ee5d7u, 0x401640u, 0x6ee5d7u); } else rc_native(c, 0x401640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee5d2u); }
  /* 6ee5d7 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6ee5db fsub dword ptr [esp + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6ee5df fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6ee5e3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6ee5e7 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6ee5eb mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6ee5ef fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6ee5f3 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6ee5f7 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6ee5fb fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6ee5ff mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6ee603 fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 6ee607 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6ee60b mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6ee60f mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6ee613 jmp 0x6ee617 */ goto L_6ee617;
L_6ee615:
  /* 6ee615 fstp st(0) */ s0 = s0; ;
L_6ee617:
  /* 6ee617 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ee619 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6ee61d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee61e lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6ee622 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee623 mov ecx, esi */ ecx = esi;
  /* 6ee625 call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ee628u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ee625u); }
  /* 6ee628 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee62a je 0x6ee4f5 */ if (zf) { BARRIER; goto L_6ee4f5; }
  /* 6ee630 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6ee634 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6ee638 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6ee63c fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 6ee640 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6ee644 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6ee648 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 6ee64c fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6ee650 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6ee654 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 6ee658 call 0x401670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(36)) { c->esp -= 4; ST32(c->esp, 0x6ee65du); f_401670(c); RC_CHECKRET(0x6ee65du, 0x401670u, 0x6ee65du); } else rc_native(c, 0x401670u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x6ee658u); s0 = ST(0); FPOP(); }
  /* 6ee65d fcomp dword ptr [0x87f024] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87f024u))); ;
  /* 6ee663 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ee665 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee668 jne 0x6ee4f5 */ if (!zf) { BARRIER; goto L_6ee4f5; }
  /* 6ee66e mov ecx, esi */ ecx = esi;
  /* 6ee670 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ee675u); fi_6bd4c0(c); RC_CHECKRET(0x6ee675u, 0x6bd4c0u, 0x6ee675u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee670u); }
  /* 6ee675 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 6ee678 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee67a je 0x6ee68d */ if (zf) { goto L_6ee68d; }
  /* 6ee67c mov ecx, esi */ ecx = esi;
  /* 6ee67e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ee683u); fi_6bd4c0(c); RC_CHECKRET(0x6ee683u, 0x6bd4c0u, 0x6ee683u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee67eu); }
  /* 6ee683 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 6ee686 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee688 call 0x68b770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17000)) { c->esp -= 4; ST32(c->esp, 0x6ee68du); fi_68b770(c); RC_CHECKRET(0x6ee68du, 0x68b770u, 0x6ee68du); } else rc_native(c, 0x68b770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee688u); }
L_6ee68d:
  /* 6ee68d lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 6ee691 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee692 mov ecx, edi */ ecx = edi;
  /* 6ee694 call 0x68ee40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17294)) { c->esp -= 4; ST32(c->esp, 0x6ee699u); f_68ee40(c); RC_CHECKRET(0x6ee699u, 0x68ee40u, 0x6ee699u); } else rc_native(c, 0x68ee40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee694u); }
  /* 6ee699 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee69a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee69b mov eax, 1 */ eax = 0x1u;
  /* 6ee6a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6ee6a1 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee6a4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ee4a0u); RC_RETCHK(esi, 0x6ee4a0u); RC_RETCHK(edi, 0x6ee4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20008);
  /* 6ee6b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee6b1 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee6b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee6b8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6ee6bc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee6bf mov eax, esp */ eax = esp;
  /* 6ee6c1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee6c3 mov ecx, esi */ ecx = esi;
  /* 6ee6c5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6ee6c9 mov dword ptr [eax + 4], 0x9f */ ST32((uint32_t)(eax + 0x4u), 0x9fu);
  /* 6ee6d0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ee6d5u); f_6d6e20(c); RC_CHECKRET(0x6ee6d5u, 0x6d6e20u, 0x6ee6d5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ee6d5 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ee6db sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee6de mov eax, esp */ eax = esp;
  /* 6ee6e0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee6e2 mov ecx, esi */ ecx = esi;
  /* 6ee6e4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6ee6e8 mov dword ptr [eax + 4], 0x9d */ ST32((uint32_t)(eax + 0x4u), 0x9du);
  /* 6ee6ef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6ee6f4u); f_6d6e20(c); RC_CHECKRET(0x6ee6f4u, 0x6d6e20u, 0x6ee6f4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6ee6f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee6f5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6ee6f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6ee6b0u); RC_RETCHK(ebp, 0x6ee6b0u); RC_RETCHK(esi, 0x6ee6b0u); RC_RETCHK(edi, 0x6ee6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20009);
  /* 6ee700 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6ee704 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ee708 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee709 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee70a mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6ee70e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee70f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee710 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6ee714 mov esi, ecx */ esi = ecx;
  /* 6ee716 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6ee71a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee71b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee71c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee71d mov ecx, esi */ ecx = esi;
  /* 6ee71f call 0x6ec8c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(19943)) { c->esp -= 4; ST32(c->esp, 0x6ee724u); f_6ec8c0(c); RC_CHECKRET(0x6ee724u, 0x6ec8c0u, 0x6ee724u); } else rc_native(c, 0x6ec8c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ee724 cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee727 je 0x6ee773 */ if (zf) { goto L_6ee773; }
  /* 6ee729 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6ee72c mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6ee72f mov edx, dword ptr [0x96c16c] */ edx = LD32((uint32_t)(0x96c16cu));
  /* 6ee735 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee737 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee738 mov eax, esp */ eax = esp;
  /* 6ee73a mov ecx, esi */ ecx = esi;
  /* 6ee73c mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6ee740 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ee742 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee747u); f_6a3390(c); RC_CHECKRET(0x6ee747u, 0x6a3390u, 0x6ee747u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ee747 mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 6ee74a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee74c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee74d or edx, 0x10 */ { uint32_t a = edx, b = 0x10u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6ee750 mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 6ee753 mov ecx, dword ptr [0x96c2b4] */ ecx = LD32((uint32_t)(0x96c2b4u));
  /* 6ee759 mov eax, esp */ eax = esp;
  /* 6ee75b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee75d mov ecx, esi */ ecx = esi;
  /* 6ee75f mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6ee763 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee768u); f_6a3390(c); RC_CHECKRET(0x6ee768u, 0x6a3390u, 0x6ee768u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6ee768 mov byte ptr [eax + 0x48], 1 */ ST8((uint32_t)(eax + 0x48u), 0x1u);
  /* 6ee76c mov dword ptr [eax + 0x50], 0x7f7fffff */ ST32((uint32_t)(eax + 0x50u), 0x7f7fffffu);
L_6ee773:
  /* 6ee773 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee774 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee775 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ee700u); RC_RETCHK(edi, 0x6ee700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20010);
  /* 6ee780 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6ee786 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6ee78a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6ee78c push 0x8414b5 */ { uint32_t v = 0x8414b5u; esp -= 4; ST32(esp, v); }
  /* 6ee791 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee792 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6ee796 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6ee79d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee79e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee79f mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6ee7a3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee7a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee7a5 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6ee7a9 mov esi, ecx */ esi = ecx;
  /* 6ee7ab mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6ee7af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee7b0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee7b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee7b2 mov ecx, esi */ ecx = esi;
  /* 6ee7b4 call 0x6ce1d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6ee7b9u); f_6ce1d0(c); RC_CHECKRET(0x6ee7b9u, 0x6ce1d0u, 0x6ee7b9u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee7b4u); }
  /* 6ee7b9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ee7bb mov ecx, esi */ ecx = esi;
  /* 6ee7bd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ee7c2u); fi_6bd4c0(c); RC_CHECKRET(0x6ee7c2u, 0x6bd4c0u, 0x6ee7c2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee7bdu); }
  /* 6ee7c2 mov ecx, eax */ ecx = eax;
  /* 6ee7c4 call 0x687f10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16747)) { c->esp -= 4; ST32(c->esp, 0x6ee7c9u); f_687f10(c); RC_CHECKRET(0x6ee7c9u, 0x687f10u, 0x6ee7c9u); } else rc_native(c, 0x687f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee7c4u); }
  /* 6ee7c9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee7cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee7cc mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6ee7d2 mov eax, esp */ eax = esp;
  /* 6ee7d4 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6ee7d8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee7da mov ecx, esi */ ecx = esi;
  /* 6ee7dc mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6ee7e4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ee7e9u); fi_6bd4c0(c); RC_CHECKRET(0x6ee7e9u, 0x6bd4c0u, 0x6ee7e9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee7e4u); }
  /* 6ee7e9 mov ecx, eax */ ecx = eax;
  /* 6ee7eb call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee7f0u); f_6a3390(c); RC_CHECKRET(0x6ee7f0u, 0x6a3390u, 0x6ee7f0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee7ebu); }
  /* 6ee7f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ee7f2 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6ee7f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6ee7f7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee7f8 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6ee7fb mov ecx, dword ptr [0x96e544] */ ecx = LD32((uint32_t)(0x96e544u));
  /* 6ee801 mov eax, esp */ eax = esp;
  /* 6ee803 mov dword ptr [esp + 0x34], 0xbf800000 */ ST32((uint32_t)(esp + 0x34u), 0xbf800000u);
  /* 6ee80b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee80d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6ee810 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6ee814 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6ee819u); f_6cdf10(c); RC_CHECKRET(0x6ee819u, 0x6cdf10u, 0x6ee819u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6ee814u); s0 = ST(0); FPOP(); }
  /* 6ee819 fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
  /* 6ee81c cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee81f je 0x6ee899 */ if (zf) { goto L_6ee899; }
  /* 6ee821 mov ecx, esi */ ecx = esi;
  /* 6ee823 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6ee828u); fi_6bd4c0(c); RC_CHECKRET(0x6ee828u, 0x6bd4c0u, 0x6ee828u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6ee823u); }
  /* 6ee828 mov ecx, eax */ ecx = eax;
  /* 6ee82a call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6ee82fu); f_6a3590(c); RC_CHECKRET(0x6ee82fu, 0x6a3590u, 0x6ee82fu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee82au); }
  /* 6ee82f mov edx, dword ptr [0x96eb38] */ edx = LD32((uint32_t)(0x96eb38u));
  /* 6ee835 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ee837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ee839 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee83b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ee83d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee83e mov eax, esp */ eax = esp;
  /* 6ee840 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6ee842 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6ee845 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6ee849 call 0x689d80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6ee84eu); f_689d80(c); RC_CHECKRET(0x6ee84eu, 0x689d80u, 0x6ee84eu); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee849u); }
  /* 6ee84e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee850 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee851 mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 6ee857 mov eax, esp */ eax = esp;
  /* 6ee859 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6ee85b mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6ee85e mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6ee861 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6ee865 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6ee86au); f_6a3390(c); RC_CHECKRET(0x6ee86au, 0x6a3390u, 0x6ee86au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee865u); }
  /* 6ee86a mov esi, eax */ esi = eax;
  /* 6ee86c call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6ee872u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6ee86cu); }
  /* 6ee872 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6ee876 fild dword ptr [esp + 0x24] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x24u)));
  /* 6ee87a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ee87c push 0x40400000 */ { uint32_t v = 0x40400000u; esp -= 4; ST32(esp, v); }
  /* 6ee881 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6ee887 mov ecx, esi */ ecx = esi;
  /* 6ee889 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6ee88b fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6ee88f mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6ee893 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee894 call 0x68f490 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17313)) { c->esp -= 4; ST32(c->esp, 0x6ee899u); f_68f490(c); RC_CHECKRET(0x6ee899u, 0x68f490u, 0x6ee899u); } else rc_native(c, 0x68f490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee894u); }
L_6ee899:
  /* 6ee899 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6ee89d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee89e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6ee8a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee8a6 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee8a9 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6ee780u); RC_RETCHK(edi, 0x6ee780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee8b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20011);
  /* 6ee8b0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee8b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee8b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee8b5 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 6ee8b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee8ba lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6ee8be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee8bf mov esi, ecx */ esi = ecx;
  /* 6ee8c1 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6ee8c6u); f_6bd600(c); RC_CHECKRET(0x6ee8c6u, 0x6bd600u, 0x6ee8c6u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee8c1u); }
  /* 6ee8c6 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6ee8ca cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee8cd je 0x6ee8d8 */ if (zf) { goto L_6ee8d8; }
  /* 6ee8cf cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee8d2 jne 0x6ee96c */ if (!zf) { goto L_6ee96c; }
L_6ee8d8:
  /* 6ee8d8 cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee8dc jne 0x6ee90a */ if (!zf) { goto L_6ee90a; }
  /* 6ee8de mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6ee8e0 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6ee8e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee8e3 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6ee8e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee8e8 mov ecx, esi */ ecx = esi;
  /* 6ee8ea call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ee8edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ee8eau); }
  /* 6ee8ed mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6ee8ef mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6ee8f3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6ee8f6 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6ee8fa mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6ee8fd mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6ee901 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6ee904 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6ee908 jmp 0x6ee96c */ goto L_6ee96c;
L_6ee90a:
  /* 6ee90a fld dword ptr [esi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 6ee90d fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6ee913 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ee915 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee918 jne 0x6ee927 */ if (!zf) { goto L_6ee927; }
  /* 6ee91a fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6ee91d fcomp dword ptr [esi + 0x34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x34u))); ;
  /* 6ee920 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6ee922 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6ee925 je 0x6ee942 */ if (zf) { goto L_6ee942; }
L_6ee927:
  /* 6ee927 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6ee929 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6ee92d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee92e mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6ee931 call 0x48b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6ee936u); f_48b120(c); RC_CHECKRET(0x6ee936u, 0x48b120u, 0x6ee936u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6ee931u); }
  /* 6ee936 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6ee93a cmp edx, dword ptr [0x96eb38] */ { uint32_t a = edx, b = LD32((uint32_t)(0x96eb38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6ee940 je 0x6ee96c */ if (zf) { goto L_6ee96c; }
L_6ee942:
  /* 6ee942 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6ee944 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6ee946 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6ee94a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6ee94b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee94c mov ecx, esi */ ecx = esi;
  /* 6ee94e call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6ee951u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6ee94eu); }
  /* 6ee951 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6ee953 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6ee957 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6ee95a mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6ee95e mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6ee961 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6ee965 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6ee968 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_6ee96c:
  /* 6ee96c mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 6ee970 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6ee974 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6ee975 mov ecx, esi */ ecx = esi;
  /* 6ee977 call 0x401980 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6ee97cu); fi_401980(c); RC_CHECKRET(0x6ee97cu, 0x401980u, 0x6ee97cu); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6ee977u); }
  /* 6ee97c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6ee97d mov eax, esi */ eax = esi;
  /* 6ee97f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee980 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6ee983 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6ee8b0u); RC_RETCHK(edi, 0x6ee8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6ee990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20012);
  /* 6ee990 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee991 mov esi, ecx */ esi = ecx;
  /* 6ee993 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 6ee996 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6ee99bu); fi_50db60(c); RC_CHECKRET(0x6ee99bu, 0x50db60u, 0x6ee99bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6ee99b mov ecx, esi */ ecx = esi;
  /* 6ee99d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6ee99e jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6ee9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20013);
  /* 6ee9b0 mov eax, 0xe4 */ eax = 0xe4u;
  /* 6ee9b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ee9b0u); RC_RETCHK(edx, 0x6ee9b0u); RC_RETCHK(ebx, 0x6ee9b0u); RC_RETCHK(ebp, 0x6ee9b0u); RC_RETCHK(esi, 0x6ee9b0u); RC_RETCHK(edi, 0x6ee9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ee9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20014);
  /* 6ee9c0 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6ee9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20015);
  /* 6ee9d0 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_6ee9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20016);
  /* 6ee9e0 mov eax, 0xe0 */ eax = 0xe0u;
  /* 6ee9e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6ee9e0u); RC_RETCHK(edx, 0x6ee9e0u); RC_RETCHK(ebx, 0x6ee9e0u); RC_RETCHK(ebp, 0x6ee9e0u); RC_RETCHK(esi, 0x6ee9e0u); RC_RETCHK(edi, 0x6ee9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6ee9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20017);
  /* 6ee9f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6ee9f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6ee9f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6ee9f6 mov esi, ecx */ esi = ecx;
  /* 6ee9f8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6ee9fdu); fi_6bd970(c); RC_CHECKRET(0x6ee9fdu, 0x6bd970u, 0x6ee9fdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6ee9fd mov dword ptr [esi], 0x876418 */ ST32((uint32_t)(esi), 0x876418u);
  /* 6eea03 mov eax, esi */ eax = esi;
  /* 6eea05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6eea06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6ee9f0u); RC_RETCHK(ebx, 0x6ee9f0u); RC_RETCHK(ebp, 0x6ee9f0u); RC_RETCHK(esi, 0x6ee9f0u); RC_RETCHK(edi, 0x6ee9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6eea10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20018);
  /* 6eea10 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6eea20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20019);
  /* 6eea20 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

