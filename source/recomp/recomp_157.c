#include "recomp.h"
#include "leaves.h"

void f_83e2f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34540);
  /* 83e2f5 mov eax, dword ptr [0x96c6a8] */ eax = LD32((uint32_t)(0x96c6a8u));
  /* 83e2fa and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e2fd mov dword ptr [0x96c6a8], eax */ ST32((uint32_t)(0x96c6a8u), eax);
  /* 83e302 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e2f5u); RC_RETCHK(edx, 0x83e2f5u); RC_RETCHK(ebx, 0x83e2f5u); RC_RETCHK(ebp, 0x83e2f5u); RC_RETCHK(esi, 0x83e2f5u); RC_RETCHK(edi, 0x83e2f5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e303(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34541);
  goto L_83e303;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e303:
  /* 83e303 mov eax, 0x90b1e0 */ eax = 0x90b1e0u;
  /* 83e308 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e30d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34542);
  /* 83e30d mov eax, dword ptr [0x96c6b0] */ eax = LD32((uint32_t)(0x96c6b0u));
  /* 83e312 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e315 mov dword ptr [0x96c6b0], eax */ ST32((uint32_t)(0x96c6b0u), eax);
  /* 83e31a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e30du); RC_RETCHK(edx, 0x83e30du); RC_RETCHK(ebx, 0x83e30du); RC_RETCHK(ebp, 0x83e30du); RC_RETCHK(esi, 0x83e30du); RC_RETCHK(edi, 0x83e30du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e31b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34543);
  goto L_83e31b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e31b:
  /* 83e31b mov eax, 0x90b204 */ eax = 0x90b204u;
  /* 83e320 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e325(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34544);
  /* 83e325 mov eax, dword ptr [0x96c6b8] */ eax = LD32((uint32_t)(0x96c6b8u));
  /* 83e32a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e32d mov dword ptr [0x96c6b8], eax */ ST32((uint32_t)(0x96c6b8u), eax);
  /* 83e332 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e325u); RC_RETCHK(edx, 0x83e325u); RC_RETCHK(ebx, 0x83e325u); RC_RETCHK(ebp, 0x83e325u); RC_RETCHK(esi, 0x83e325u); RC_RETCHK(edi, 0x83e325u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e333(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34545);
  goto L_83e333;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e333:
  /* 83e333 mov eax, 0x90b228 */ eax = 0x90b228u;
  /* 83e338 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e33d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34546);
  /* 83e33d mov eax, dword ptr [0x96c6c0] */ eax = LD32((uint32_t)(0x96c6c0u));
  /* 83e342 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e345 mov dword ptr [0x96c6c0], eax */ ST32((uint32_t)(0x96c6c0u), eax);
  /* 83e34a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e33du); RC_RETCHK(edx, 0x83e33du); RC_RETCHK(ebx, 0x83e33du); RC_RETCHK(ebp, 0x83e33du); RC_RETCHK(esi, 0x83e33du); RC_RETCHK(edi, 0x83e33du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e34b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34547);
  goto L_83e34b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e34b:
  /* 83e34b mov eax, 0x90b24c */ eax = 0x90b24cu;
  /* 83e350 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e355(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34548);
  /* 83e355 mov eax, dword ptr [0x96c6c8] */ eax = LD32((uint32_t)(0x96c6c8u));
  /* 83e35a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e35d mov dword ptr [0x96c6c8], eax */ ST32((uint32_t)(0x96c6c8u), eax);
  /* 83e362 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e355u); RC_RETCHK(edx, 0x83e355u); RC_RETCHK(ebx, 0x83e355u); RC_RETCHK(ebp, 0x83e355u); RC_RETCHK(esi, 0x83e355u); RC_RETCHK(edi, 0x83e355u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e363(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34549);
  goto L_83e363;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e363:
  /* 83e363 mov eax, 0x90b270 */ eax = 0x90b270u;
  /* 83e368 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e36d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34550);
  /* 83e36d mov eax, dword ptr [0x96c6d0] */ eax = LD32((uint32_t)(0x96c6d0u));
  /* 83e372 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e375 mov dword ptr [0x96c6d0], eax */ ST32((uint32_t)(0x96c6d0u), eax);
  /* 83e37a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e36du); RC_RETCHK(edx, 0x83e36du); RC_RETCHK(ebx, 0x83e36du); RC_RETCHK(ebp, 0x83e36du); RC_RETCHK(esi, 0x83e36du); RC_RETCHK(edi, 0x83e36du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e37b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34551);
  goto L_83e37b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e37b:
  /* 83e37b mov eax, 0x90b294 */ eax = 0x90b294u;
  /* 83e380 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e385(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34552);
  /* 83e385 mov eax, dword ptr [0x96c6d8] */ eax = LD32((uint32_t)(0x96c6d8u));
  /* 83e38a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e38d mov dword ptr [0x96c6d8], eax */ ST32((uint32_t)(0x96c6d8u), eax);
  /* 83e392 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e385u); RC_RETCHK(edx, 0x83e385u); RC_RETCHK(ebx, 0x83e385u); RC_RETCHK(ebp, 0x83e385u); RC_RETCHK(esi, 0x83e385u); RC_RETCHK(edi, 0x83e385u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e393(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34553);
  goto L_83e393;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e393:
  /* 83e393 mov eax, 0x90b2b8 */ eax = 0x90b2b8u;
  /* 83e398 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e39d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34554);
  /* 83e39d mov eax, dword ptr [0x96c6e0] */ eax = LD32((uint32_t)(0x96c6e0u));
  /* 83e3a2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e3a5 mov dword ptr [0x96c6e0], eax */ ST32((uint32_t)(0x96c6e0u), eax);
  /* 83e3aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e39du); RC_RETCHK(edx, 0x83e39du); RC_RETCHK(ebx, 0x83e39du); RC_RETCHK(ebp, 0x83e39du); RC_RETCHK(esi, 0x83e39du); RC_RETCHK(edi, 0x83e39du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e3ab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34555);
  goto L_83e3ab;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e3ab:
  /* 83e3ab mov eax, 0x90b2dc */ eax = 0x90b2dcu;
  /* 83e3b0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e3b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34556);
  /* 83e3b5 mov eax, dword ptr [0x96c6e8] */ eax = LD32((uint32_t)(0x96c6e8u));
  /* 83e3ba and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e3bd mov dword ptr [0x96c6e8], eax */ ST32((uint32_t)(0x96c6e8u), eax);
  /* 83e3c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e3b5u); RC_RETCHK(edx, 0x83e3b5u); RC_RETCHK(ebx, 0x83e3b5u); RC_RETCHK(ebp, 0x83e3b5u); RC_RETCHK(esi, 0x83e3b5u); RC_RETCHK(edi, 0x83e3b5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e3c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34557);
  goto L_83e3c3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e3c3:
  /* 83e3c3 mov eax, 0x90b300 */ eax = 0x90b300u;
  /* 83e3c8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e3cd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34558);
  /* 83e3cd mov eax, dword ptr [0x96c6f0] */ eax = LD32((uint32_t)(0x96c6f0u));
  /* 83e3d2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e3d5 mov dword ptr [0x96c6f0], eax */ ST32((uint32_t)(0x96c6f0u), eax);
  /* 83e3da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e3cdu); RC_RETCHK(edx, 0x83e3cdu); RC_RETCHK(ebx, 0x83e3cdu); RC_RETCHK(ebp, 0x83e3cdu); RC_RETCHK(esi, 0x83e3cdu); RC_RETCHK(edi, 0x83e3cdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e3db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34559);
  goto L_83e3db;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e3db:
  /* 83e3db mov eax, 0x90b324 */ eax = 0x90b324u;
  /* 83e3e0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e3e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34560);
  /* 83e3e5 mov eax, dword ptr [0x96c6f8] */ eax = LD32((uint32_t)(0x96c6f8u));
  /* 83e3ea and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e3ed mov dword ptr [0x96c6f8], eax */ ST32((uint32_t)(0x96c6f8u), eax);
  /* 83e3f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e3e5u); RC_RETCHK(edx, 0x83e3e5u); RC_RETCHK(ebx, 0x83e3e5u); RC_RETCHK(ebp, 0x83e3e5u); RC_RETCHK(esi, 0x83e3e5u); RC_RETCHK(edi, 0x83e3e5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e3f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34561);
  goto L_83e3f3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e3f3:
  /* 83e3f3 mov eax, 0x90b348 */ eax = 0x90b348u;
  /* 83e3f8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e3fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34562);
  /* 83e3fd mov eax, dword ptr [0x96c700] */ eax = LD32((uint32_t)(0x96c700u));
  /* 83e402 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e405 mov dword ptr [0x96c700], eax */ ST32((uint32_t)(0x96c700u), eax);
  /* 83e40a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e3fdu); RC_RETCHK(edx, 0x83e3fdu); RC_RETCHK(ebx, 0x83e3fdu); RC_RETCHK(ebp, 0x83e3fdu); RC_RETCHK(esi, 0x83e3fdu); RC_RETCHK(edi, 0x83e3fdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e40b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34563);
  goto L_83e40b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e40b:
  /* 83e40b mov eax, 0x90b36c */ eax = 0x90b36cu;
  /* 83e410 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e415(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34564);
  /* 83e415 mov eax, dword ptr [0x96c708] */ eax = LD32((uint32_t)(0x96c708u));
  /* 83e41a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e41d mov dword ptr [0x96c708], eax */ ST32((uint32_t)(0x96c708u), eax);
  /* 83e422 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e415u); RC_RETCHK(edx, 0x83e415u); RC_RETCHK(ebx, 0x83e415u); RC_RETCHK(ebp, 0x83e415u); RC_RETCHK(esi, 0x83e415u); RC_RETCHK(edi, 0x83e415u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e423(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34565);
  goto L_83e423;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e423:
  /* 83e423 mov eax, 0x90b390 */ eax = 0x90b390u;
  /* 83e428 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e42d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34566);
  /* 83e42d mov eax, dword ptr [0x96c710] */ eax = LD32((uint32_t)(0x96c710u));
  /* 83e432 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e435 mov dword ptr [0x96c710], eax */ ST32((uint32_t)(0x96c710u), eax);
  /* 83e43a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e42du); RC_RETCHK(edx, 0x83e42du); RC_RETCHK(ebx, 0x83e42du); RC_RETCHK(ebp, 0x83e42du); RC_RETCHK(esi, 0x83e42du); RC_RETCHK(edi, 0x83e42du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e43b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34567);
  goto L_83e43b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e43b:
  /* 83e43b mov eax, 0x90b3b4 */ eax = 0x90b3b4u;
  /* 83e440 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e445(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34568);
  /* 83e445 mov eax, dword ptr [0x96c718] */ eax = LD32((uint32_t)(0x96c718u));
  /* 83e44a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e44d mov dword ptr [0x96c718], eax */ ST32((uint32_t)(0x96c718u), eax);
  /* 83e452 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e445u); RC_RETCHK(edx, 0x83e445u); RC_RETCHK(ebx, 0x83e445u); RC_RETCHK(ebp, 0x83e445u); RC_RETCHK(esi, 0x83e445u); RC_RETCHK(edi, 0x83e445u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e453(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34569);
  goto L_83e453;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e453:
  /* 83e453 mov eax, 0x90b3d8 */ eax = 0x90b3d8u;
  /* 83e458 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e45d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34570);
  /* 83e45d mov eax, dword ptr [0x96c720] */ eax = LD32((uint32_t)(0x96c720u));
  /* 83e462 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e465 mov dword ptr [0x96c720], eax */ ST32((uint32_t)(0x96c720u), eax);
  /* 83e46a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e45du); RC_RETCHK(edx, 0x83e45du); RC_RETCHK(ebx, 0x83e45du); RC_RETCHK(ebp, 0x83e45du); RC_RETCHK(esi, 0x83e45du); RC_RETCHK(edi, 0x83e45du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e46b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34571);
  goto L_83e46b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e46b:
  /* 83e46b mov eax, 0x90b3fc */ eax = 0x90b3fcu;
  /* 83e470 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e475(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34572);
  /* 83e475 mov eax, dword ptr [0x96c728] */ eax = LD32((uint32_t)(0x96c728u));
  /* 83e47a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e47d mov dword ptr [0x96c728], eax */ ST32((uint32_t)(0x96c728u), eax);
  /* 83e482 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e475u); RC_RETCHK(edx, 0x83e475u); RC_RETCHK(ebx, 0x83e475u); RC_RETCHK(ebp, 0x83e475u); RC_RETCHK(esi, 0x83e475u); RC_RETCHK(edi, 0x83e475u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e483(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34573);
  goto L_83e483;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e483:
  /* 83e483 mov eax, 0x90b420 */ eax = 0x90b420u;
  /* 83e488 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e48d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34574);
  /* 83e48d mov eax, dword ptr [0x96c730] */ eax = LD32((uint32_t)(0x96c730u));
  /* 83e492 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e495 mov dword ptr [0x96c730], eax */ ST32((uint32_t)(0x96c730u), eax);
  /* 83e49a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e48du); RC_RETCHK(edx, 0x83e48du); RC_RETCHK(ebx, 0x83e48du); RC_RETCHK(ebp, 0x83e48du); RC_RETCHK(esi, 0x83e48du); RC_RETCHK(edi, 0x83e48du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e49b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34575);
  goto L_83e49b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e49b:
  /* 83e49b mov eax, 0x90b444 */ eax = 0x90b444u;
  /* 83e4a0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e4a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34576);
  /* 83e4a5 mov eax, dword ptr [0x96c738] */ eax = LD32((uint32_t)(0x96c738u));
  /* 83e4aa and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e4ad mov dword ptr [0x96c738], eax */ ST32((uint32_t)(0x96c738u), eax);
  /* 83e4b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e4a5u); RC_RETCHK(edx, 0x83e4a5u); RC_RETCHK(ebx, 0x83e4a5u); RC_RETCHK(ebp, 0x83e4a5u); RC_RETCHK(esi, 0x83e4a5u); RC_RETCHK(edi, 0x83e4a5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e4b3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34577);
  goto L_83e4b3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e4b3:
  /* 83e4b3 mov eax, 0x90b468 */ eax = 0x90b468u;
  /* 83e4b8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e4bd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34578);
  /* 83e4bd mov eax, dword ptr [0x96c740] */ eax = LD32((uint32_t)(0x96c740u));
  /* 83e4c2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e4c5 mov dword ptr [0x96c740], eax */ ST32((uint32_t)(0x96c740u), eax);
  /* 83e4ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e4bdu); RC_RETCHK(edx, 0x83e4bdu); RC_RETCHK(ebx, 0x83e4bdu); RC_RETCHK(ebp, 0x83e4bdu); RC_RETCHK(esi, 0x83e4bdu); RC_RETCHK(edi, 0x83e4bdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e4cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34579);
  goto L_83e4cb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e4cb:
  /* 83e4cb mov eax, 0x90b48c */ eax = 0x90b48cu;
  /* 83e4d0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e4d5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34580);
  /* 83e4d5 mov eax, dword ptr [0x96c748] */ eax = LD32((uint32_t)(0x96c748u));
  /* 83e4da and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e4dd mov dword ptr [0x96c748], eax */ ST32((uint32_t)(0x96c748u), eax);
  /* 83e4e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e4d5u); RC_RETCHK(edx, 0x83e4d5u); RC_RETCHK(ebx, 0x83e4d5u); RC_RETCHK(ebp, 0x83e4d5u); RC_RETCHK(esi, 0x83e4d5u); RC_RETCHK(edi, 0x83e4d5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e4e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34581);
  goto L_83e4e3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e4e3:
  /* 83e4e3 mov eax, 0x90b4b0 */ eax = 0x90b4b0u;
  /* 83e4e8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e4ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34582);
  /* 83e4ed mov eax, dword ptr [0x96c750] */ eax = LD32((uint32_t)(0x96c750u));
  /* 83e4f2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e4f5 mov dword ptr [0x96c750], eax */ ST32((uint32_t)(0x96c750u), eax);
  /* 83e4fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e4edu); RC_RETCHK(edx, 0x83e4edu); RC_RETCHK(ebx, 0x83e4edu); RC_RETCHK(ebp, 0x83e4edu); RC_RETCHK(esi, 0x83e4edu); RC_RETCHK(edi, 0x83e4edu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e4fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34583);
  goto L_83e4fb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e4fb:
  /* 83e4fb mov eax, 0x90b4d4 */ eax = 0x90b4d4u;
  /* 83e500 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e505(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34584);
  /* 83e505 mov eax, dword ptr [0x96c758] */ eax = LD32((uint32_t)(0x96c758u));
  /* 83e50a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e50d mov dword ptr [0x96c758], eax */ ST32((uint32_t)(0x96c758u), eax);
  /* 83e512 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e505u); RC_RETCHK(edx, 0x83e505u); RC_RETCHK(ebx, 0x83e505u); RC_RETCHK(ebp, 0x83e505u); RC_RETCHK(esi, 0x83e505u); RC_RETCHK(edi, 0x83e505u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e513(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34585);
  goto L_83e513;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e513:
  /* 83e513 mov eax, 0x90b4f8 */ eax = 0x90b4f8u;
  /* 83e518 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e51d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34586);
  /* 83e51d mov eax, dword ptr [0x96c760] */ eax = LD32((uint32_t)(0x96c760u));
  /* 83e522 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e525 mov dword ptr [0x96c760], eax */ ST32((uint32_t)(0x96c760u), eax);
  /* 83e52a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e51du); RC_RETCHK(edx, 0x83e51du); RC_RETCHK(ebx, 0x83e51du); RC_RETCHK(ebp, 0x83e51du); RC_RETCHK(esi, 0x83e51du); RC_RETCHK(edi, 0x83e51du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e52b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34587);
  goto L_83e52b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e52b:
  /* 83e52b mov eax, 0x90b51c */ eax = 0x90b51cu;
  /* 83e530 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e535(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34588);
  /* 83e535 mov eax, dword ptr [0x96c768] */ eax = LD32((uint32_t)(0x96c768u));
  /* 83e53a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e53d mov dword ptr [0x96c768], eax */ ST32((uint32_t)(0x96c768u), eax);
  /* 83e542 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e535u); RC_RETCHK(edx, 0x83e535u); RC_RETCHK(ebx, 0x83e535u); RC_RETCHK(ebp, 0x83e535u); RC_RETCHK(esi, 0x83e535u); RC_RETCHK(edi, 0x83e535u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e543(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34589);
  goto L_83e543;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e543:
  /* 83e543 mov eax, 0x90b540 */ eax = 0x90b540u;
  /* 83e548 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e54d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34590);
  /* 83e54d mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83e550 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_83e555(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34591);
  goto L_83e555;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e555:
  /* 83e555 mov eax, 0x90b564 */ eax = 0x90b564u;
  /* 83e55a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e55f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34592);
  /* 83e55f mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 83e562 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83e563 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83e568u); f_82207c(c); RC_CHECKRET(0x83e568u, 0x82207cu, 0x83e568u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83e568;
L_83e568:
  /* 83e568 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83e569 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83e56a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34593);
  goto L_83e56a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e56a:
  /* 83e56a mov eax, 0x90b588 */ eax = 0x90b588u;
  /* 83e56f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e574(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34594);
  /* 83e574 mov eax, dword ptr [0x96c770] */ eax = LD32((uint32_t)(0x96c770u));
  /* 83e579 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e57c mov dword ptr [0x96c770], eax */ ST32((uint32_t)(0x96c770u), eax);
  /* 83e581 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e574u); RC_RETCHK(edx, 0x83e574u); RC_RETCHK(ebx, 0x83e574u); RC_RETCHK(ebp, 0x83e574u); RC_RETCHK(esi, 0x83e574u); RC_RETCHK(edi, 0x83e574u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e582(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34595);
  goto L_83e582;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e582:
  /* 83e582 mov eax, 0x90b5ac */ eax = 0x90b5acu;
  /* 83e587 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e58c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34596);
  /* 83e58c mov eax, dword ptr [0x96c778] */ eax = LD32((uint32_t)(0x96c778u));
  /* 83e591 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e594 mov dword ptr [0x96c778], eax */ ST32((uint32_t)(0x96c778u), eax);
  /* 83e599 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e58cu); RC_RETCHK(edx, 0x83e58cu); RC_RETCHK(ebx, 0x83e58cu); RC_RETCHK(ebp, 0x83e58cu); RC_RETCHK(esi, 0x83e58cu); RC_RETCHK(edi, 0x83e58cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e59a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34597);
  goto L_83e59a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e59a:
  /* 83e59a mov eax, 0x90b5d0 */ eax = 0x90b5d0u;
  /* 83e59f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e5a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34598);
  /* 83e5a4 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 83e5a7 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e5ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34599);
  goto L_83e5ac;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e5ac:
  /* 83e5ac mov eax, 0x90b5f4 */ eax = 0x90b5f4u;
  /* 83e5b1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e5b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34600);
  /* 83e5b6 lea ecx, [ebp - 0x14] */ ecx = (uint32_t)(ebp + 0xffffffecu);
  /* 83e5b9 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_83e5be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34601);
  goto L_83e5be;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e5be:
  /* 83e5be mov eax, 0x90b618 */ eax = 0x90b618u;
  /* 83e5c3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e5c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34602);
  /* 83e5c8 lea ecx, [ebp - 0x110] */ ecx = (uint32_t)(ebp + 0xfffffef0u);
  /* 83e5ce jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e5d3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34603);
  /* 83e5d3 lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 83e5d9 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e5de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34604);
  goto L_83e5de;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e5de:
  /* 83e5de mov eax, 0x90b644 */ eax = 0x90b644u;
  /* 83e5e3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e5e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34605);
  /* 83e5e8 mov eax, dword ptr [0x96c780] */ eax = LD32((uint32_t)(0x96c780u));
  /* 83e5ed and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e5f0 mov dword ptr [0x96c780], eax */ ST32((uint32_t)(0x96c780u), eax);
  /* 83e5f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e5e8u); RC_RETCHK(edx, 0x83e5e8u); RC_RETCHK(ebx, 0x83e5e8u); RC_RETCHK(ebp, 0x83e5e8u); RC_RETCHK(esi, 0x83e5e8u); RC_RETCHK(edi, 0x83e5e8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e5f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34606);
  goto L_83e5f6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e5f6:
  /* 83e5f6 mov eax, 0x90b668 */ eax = 0x90b668u;
  /* 83e5fb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34607);
  /* 83e600 mov eax, dword ptr [0x96c788] */ eax = LD32((uint32_t)(0x96c788u));
  /* 83e605 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e608 mov dword ptr [0x96c788], eax */ ST32((uint32_t)(0x96c788u), eax);
  /* 83e60d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e600u); RC_RETCHK(edx, 0x83e600u); RC_RETCHK(ebx, 0x83e600u); RC_RETCHK(ebp, 0x83e600u); RC_RETCHK(esi, 0x83e600u); RC_RETCHK(edi, 0x83e600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e60e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34608);
  goto L_83e60e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e60e:
  /* 83e60e mov eax, 0x90b68c */ eax = 0x90b68cu;
  /* 83e613 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e618(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34609);
  /* 83e618 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e61b jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34610);
  goto L_83e620;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e620:
  /* 83e620 mov eax, 0x90b6b0 */ eax = 0x90b6b0u;
  /* 83e625 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e62a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34611);
  /* 83e62a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e62d jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e632(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34612);
  /* 83e632 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e635 jmp 0x436ba0 */ SYNC_OUT; rc_tail(c, 0x436ba0u); return;
}

void f_83e63a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34613);
  goto L_83e63a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e63a:
  /* 83e63a mov eax, 0x90b6dc */ eax = 0x90b6dcu;
  /* 83e63f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e644(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34614);
  /* 83e644 mov eax, dword ptr [0x96c790] */ eax = LD32((uint32_t)(0x96c790u));
  /* 83e649 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e64c mov dword ptr [0x96c790], eax */ ST32((uint32_t)(0x96c790u), eax);
  /* 83e651 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e644u); RC_RETCHK(edx, 0x83e644u); RC_RETCHK(ebx, 0x83e644u); RC_RETCHK(ebp, 0x83e644u); RC_RETCHK(esi, 0x83e644u); RC_RETCHK(edi, 0x83e644u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e652(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34615);
  goto L_83e652;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e652:
  /* 83e652 mov eax, 0x90b700 */ eax = 0x90b700u;
  /* 83e657 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e65c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34616);
  /* 83e65c mov eax, dword ptr [0x96c798] */ eax = LD32((uint32_t)(0x96c798u));
  /* 83e661 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e664 mov dword ptr [0x96c798], eax */ ST32((uint32_t)(0x96c798u), eax);
  /* 83e669 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e65cu); RC_RETCHK(edx, 0x83e65cu); RC_RETCHK(ebx, 0x83e65cu); RC_RETCHK(ebp, 0x83e65cu); RC_RETCHK(esi, 0x83e65cu); RC_RETCHK(edi, 0x83e65cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e66a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34617);
  goto L_83e66a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e66a:
  /* 83e66a mov eax, 0x90b724 */ eax = 0x90b724u;
  /* 83e66f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e674(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34618);
  /* 83e674 mov eax, dword ptr [0x96c7a0] */ eax = LD32((uint32_t)(0x96c7a0u));
  /* 83e679 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e67c mov dword ptr [0x96c7a0], eax */ ST32((uint32_t)(0x96c7a0u), eax);
  /* 83e681 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e674u); RC_RETCHK(edx, 0x83e674u); RC_RETCHK(ebx, 0x83e674u); RC_RETCHK(ebp, 0x83e674u); RC_RETCHK(esi, 0x83e674u); RC_RETCHK(edi, 0x83e674u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e682(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34619);
  goto L_83e682;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e682:
  /* 83e682 mov eax, 0x90b748 */ eax = 0x90b748u;
  /* 83e687 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e68c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34620);
  /* 83e68c mov eax, dword ptr [0x96c7a8] */ eax = LD32((uint32_t)(0x96c7a8u));
  /* 83e691 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e694 mov dword ptr [0x96c7a8], eax */ ST32((uint32_t)(0x96c7a8u), eax);
  /* 83e699 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e68cu); RC_RETCHK(edx, 0x83e68cu); RC_RETCHK(ebx, 0x83e68cu); RC_RETCHK(ebp, 0x83e68cu); RC_RETCHK(esi, 0x83e68cu); RC_RETCHK(edi, 0x83e68cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e69a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34621);
  goto L_83e69a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e69a:
  /* 83e69a mov eax, 0x90b76c */ eax = 0x90b76cu;
  /* 83e69f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e6a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34622);
  /* 83e6a4 mov eax, dword ptr [0x96c7b0] */ eax = LD32((uint32_t)(0x96c7b0u));
  /* 83e6a9 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e6ac mov dword ptr [0x96c7b0], eax */ ST32((uint32_t)(0x96c7b0u), eax);
  /* 83e6b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e6a4u); RC_RETCHK(edx, 0x83e6a4u); RC_RETCHK(ebx, 0x83e6a4u); RC_RETCHK(ebp, 0x83e6a4u); RC_RETCHK(esi, 0x83e6a4u); RC_RETCHK(edi, 0x83e6a4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e6b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34623);
  goto L_83e6b2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e6b2:
  /* 83e6b2 mov eax, 0x90b790 */ eax = 0x90b790u;
  /* 83e6b7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e6bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34624);
  /* 83e6bc mov eax, dword ptr [0x96c7b8] */ eax = LD32((uint32_t)(0x96c7b8u));
  /* 83e6c1 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e6c4 mov dword ptr [0x96c7b8], eax */ ST32((uint32_t)(0x96c7b8u), eax);
  /* 83e6c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e6bcu); RC_RETCHK(edx, 0x83e6bcu); RC_RETCHK(ebx, 0x83e6bcu); RC_RETCHK(ebp, 0x83e6bcu); RC_RETCHK(esi, 0x83e6bcu); RC_RETCHK(edi, 0x83e6bcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e6ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34625);
  goto L_83e6ca;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e6ca:
  /* 83e6ca mov eax, 0x90b7b4 */ eax = 0x90b7b4u;
  /* 83e6cf jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e6d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34626);
  /* 83e6d4 mov eax, dword ptr [0x96c7c0] */ eax = LD32((uint32_t)(0x96c7c0u));
  /* 83e6d9 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e6dc mov dword ptr [0x96c7c0], eax */ ST32((uint32_t)(0x96c7c0u), eax);
  /* 83e6e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e6d4u); RC_RETCHK(edx, 0x83e6d4u); RC_RETCHK(ebx, 0x83e6d4u); RC_RETCHK(ebp, 0x83e6d4u); RC_RETCHK(esi, 0x83e6d4u); RC_RETCHK(edi, 0x83e6d4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e6e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34627);
  goto L_83e6e2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e6e2:
  /* 83e6e2 mov eax, 0x90b7d8 */ eax = 0x90b7d8u;
  /* 83e6e7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e6ec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34628);
  /* 83e6ec mov eax, dword ptr [0x96c7c8] */ eax = LD32((uint32_t)(0x96c7c8u));
  /* 83e6f1 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e6f4 mov dword ptr [0x96c7c8], eax */ ST32((uint32_t)(0x96c7c8u), eax);
  /* 83e6f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e6ecu); RC_RETCHK(edx, 0x83e6ecu); RC_RETCHK(ebx, 0x83e6ecu); RC_RETCHK(ebp, 0x83e6ecu); RC_RETCHK(esi, 0x83e6ecu); RC_RETCHK(edi, 0x83e6ecu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e6fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34629);
  goto L_83e6fa;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e6fa:
  /* 83e6fa mov eax, 0x90b7fc */ eax = 0x90b7fcu;
  /* 83e6ff jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e704(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34630);
  /* 83e704 mov eax, dword ptr [0x96c7d0] */ eax = LD32((uint32_t)(0x96c7d0u));
  /* 83e709 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e70c mov dword ptr [0x96c7d0], eax */ ST32((uint32_t)(0x96c7d0u), eax);
  /* 83e711 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e704u); RC_RETCHK(edx, 0x83e704u); RC_RETCHK(ebx, 0x83e704u); RC_RETCHK(ebp, 0x83e704u); RC_RETCHK(esi, 0x83e704u); RC_RETCHK(edi, 0x83e704u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e712(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34631);
  goto L_83e712;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e712:
  /* 83e712 mov eax, 0x90b820 */ eax = 0x90b820u;
  /* 83e717 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e71c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34632);
  /* 83e71c mov eax, dword ptr [0x96c7d8] */ eax = LD32((uint32_t)(0x96c7d8u));
  /* 83e721 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e724 mov dword ptr [0x96c7d8], eax */ ST32((uint32_t)(0x96c7d8u), eax);
  /* 83e729 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83e71cu); RC_RETCHK(edx, 0x83e71cu); RC_RETCHK(ebx, 0x83e71cu); RC_RETCHK(ebp, 0x83e71cu); RC_RETCHK(esi, 0x83e71cu); RC_RETCHK(edi, 0x83e71cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83e72a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34633);
  goto L_83e72a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e72a:
  /* 83e72a mov eax, 0x90b844 */ eax = 0x90b844u;
  /* 83e72f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e734(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34634);
  /* 83e734 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 83e737 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83e73a jmp 0x479f60 */ SYNC_OUT; rc_tail(c, 0x479f60u); return;
}

void f_83e73f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34635);
  /* 83e73f mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 83e742 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83e745 jmp 0x479f60 */ SYNC_OUT; rc_tail(c, 0x479f60u); return;
}

void f_83e74a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34636);
  /* 83e74a push 0xfc */ { uint32_t v = 0xfcu; esp -= 4; ST32(esp, v); }
  /* 83e74f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 83e752 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83e753 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x83e758u); f_501e10(c); RC_CHECKRET(0x83e758u, 0x501e10u, 0x83e758u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 83e758 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 83e75b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83e75c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34637);
  /* 83e75c push 0xfc */ { uint32_t v = 0xfcu; esp -= 4; ST32(esp, v); }
  /* 83e761 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 83e764 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83e765 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x83e76au); f_501e10(c); RC_CHECKRET(0x83e76au, 0x501e10u, 0x83e76au); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 83e76a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 83e76d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83e76e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34638);
  goto L_83e76e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e76e:
  /* 83e76e mov eax, 0x90b880 */ eax = 0x90b880u;
  /* 83e773 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e778(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34639);
  /* 83e778 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e77b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_83e780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34640);
  goto L_83e780;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e780:
  /* 83e780 mov eax, 0x90b8a4 */ eax = 0x90b8a4u;
  /* 83e785 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e78a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34641);
  /* 83e78a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e78d jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e792(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34642);
  goto L_83e792;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e792:
  /* 83e792 mov eax, 0x90b8c8 */ eax = 0x90b8c8u;
  /* 83e797 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e79c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34643);
  /* 83e79c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e79f jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e7a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34644);
  goto L_83e7a4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e7a4:
  /* 83e7a4 mov eax, 0x90b8ec */ eax = 0x90b8ecu;
  /* 83e7a9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e7ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34645);
  /* 83e7ae mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e7b1 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e7b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34646);
  goto L_83e7b6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e7b6:
  /* 83e7b6 mov eax, 0x90b910 */ eax = 0x90b910u;
  /* 83e7bb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34647);
  /* 83e7c0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e7c3 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e7c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34648);
  goto L_83e7c8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e7c8:
  /* 83e7c8 mov eax, 0x90b934 */ eax = 0x90b934u;
  /* 83e7cd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e7d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34649);
  /* 83e7d2 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 83e7d5 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e7da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34650);
  goto L_83e7da;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e7da:
  /* 83e7da mov eax, 0x90b958 */ eax = 0x90b958u;
  /* 83e7df jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e7e4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34651);
  /* 83e7e4 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 83e7e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83e7e8 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83e7edu); f_82207c(c); RC_CHECKRET(0x83e7edu, 0x82207cu, 0x83e7edu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83e7ed;
L_83e7ed:
  /* 83e7ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83e7ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83e7ef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34652);
  goto L_83e7ef;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e7ef:
  /* 83e7ef mov eax, 0x90b97c */ eax = 0x90b97cu;
  /* 83e7f4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e7f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34653);
  /* 83e7f9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e7fc jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e801(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34654);
  goto L_83e801;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e801:
  /* 83e801 mov eax, 0x90b9a0 */ eax = 0x90b9a0u;
  /* 83e806 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e80b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34655);
  /* 83e80b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e80e jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e813(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34656);
  goto L_83e813;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e813:
  /* 83e813 mov eax, 0x90b9c4 */ eax = 0x90b9c4u;
  /* 83e818 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e81d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34657);
  /* 83e81d mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83e820 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83e823 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e828(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34658);
  /* 83e828 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e82b jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34659);
  goto L_83e830;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e830:
  /* 83e830 mov eax, 0x90b9f0 */ eax = 0x90b9f0u;
  /* 83e835 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e83a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34660);
  /* 83e83a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e83d add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83e840 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e845(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34661);
  /* 83e845 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 83e848 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e84d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34662);
  goto L_83e84d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e84d:
  /* 83e84d mov eax, 0x90ba1c */ eax = 0x90ba1cu;
  /* 83e852 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e857(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34663);
  /* 83e857 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 83e85a jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e85f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34664);
  goto L_83e85f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e85f:
  /* 83e85f mov eax, 0x90ba40 */ eax = 0x90ba40u;
  /* 83e864 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e869(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34665);
  /* 83e869 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e86c jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e871(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34666);
  goto L_83e871;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e871:
  /* 83e871 mov eax, 0x90ba64 */ eax = 0x90ba64u;
  /* 83e876 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e87b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34667);
  /* 83e87b lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83e87e jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83e883(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34668);
  goto L_83e883;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e883:
  /* 83e883 mov eax, 0x90ba88 */ eax = 0x90ba88u;
  /* 83e888 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e88d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34669);
  /* 83e88d lea ecx, [ebp - 0x18c] */ ecx = (uint32_t)(ebp + 0xfffffe74u);
  /* 83e893 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e898(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34670);
  /* 83e898 lea ecx, [ebp - 0x18c] */ ecx = (uint32_t)(ebp + 0xfffffe74u);
  /* 83e89e jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e8a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34671);
  /* 83e8a3 lea ecx, [ebp - 0x3f0] */ ecx = (uint32_t)(ebp + 0xfffffc10u);
  /* 83e8a9 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e8ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34672);
  /* 83e8ae lea ecx, [ebp - 0x244] */ ecx = (uint32_t)(ebp + 0xfffffdbcu);
  /* 83e8b4 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e8b9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34673);
  /* 83e8b9 lea ecx, [ebp - 0x1e8] */ ecx = (uint32_t)(ebp + 0xfffffe18u);
  /* 83e8bf jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e8c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34674);
  /* 83e8c4 mov eax, dword ptr [ebp - 0x3f4] */ eax = LD32((uint32_t)(ebp + 0xfffffc0cu));
  /* 83e8ca and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e8cd je 0x83e8e2 */ if (zf) { goto L_83e8e2; }
  /* 83e8d3 and dword ptr [ebp - 0x3f4], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xfffffc0cu); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 83e8da mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 83e8dd jmp 0x438b80 */ BARRIER; goto L_438b80;
L_83e8e2:
  /* 83e8e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x83e8c4u); RC_RETCHK(ebp, 0x83e8c4u); RC_RETCHK(esi, 0x83e8c4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e8e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34675);
  goto L_83e8e3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e8e3:
  /* 83e8e3 mov eax, 0x90bad4 */ eax = 0x90bad4u;
  /* 83e8e8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e8ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34676);
  /* 83e8ed lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 83e8f0 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e8f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34677);
  goto L_83e8f5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e8f5:
  /* 83e8f5 mov eax, 0x90baf8 */ eax = 0x90baf8u;
  /* 83e8fa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e8ff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34678);
  /* 83e8ff lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 83e902 jmp 0x43c5f0 */ SYNC_OUT; rc_tail(c, 0x43c5f0u); return;
}

void f_83e907(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34679);
  /* 83e907 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 83e90a jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e90f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34680);
  goto L_83e90f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e90f:
  /* 83e90f mov eax, 0x90bb24 */ eax = 0x90bb24u;
  /* 83e914 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e919(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34681);
  /* 83e919 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83e91c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83e921(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34682);
  /* 83e921 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 83e924 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83e929(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34683);
  goto L_83e929;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e929:
  /* 83e929 mov eax, 0x90bb50 */ eax = 0x90bb50u;
  /* 83e92e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e933(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34684);
  /* 83e933 lea ecx, [ebp - 0x18c] */ ecx = (uint32_t)(ebp + 0xfffffe74u);
  /* 83e939 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e93e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34685);
  /* 83e93e lea ecx, [ebp - 0x18c] */ ecx = (uint32_t)(ebp + 0xfffffe74u);
  /* 83e944 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e949(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34686);
  /* 83e949 lea ecx, [ebp - 0x3f0] */ ecx = (uint32_t)(ebp + 0xfffffc10u);
  /* 83e94f jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e954(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34687);
  /* 83e954 lea ecx, [ebp - 0x244] */ ecx = (uint32_t)(ebp + 0xfffffdbcu);
  /* 83e95a jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e95f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34688);
  /* 83e95f lea ecx, [ebp - 0x1e8] */ ecx = (uint32_t)(ebp + 0xfffffe18u);
  /* 83e965 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e96a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34689);
  /* 83e96a mov eax, dword ptr [ebp - 0x3f4] */ eax = LD32((uint32_t)(ebp + 0xfffffc0cu));
  /* 83e970 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83e973 je 0x83e988 */ if (zf) { goto L_83e988; }
  /* 83e979 and dword ptr [ebp - 0x3f4], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xfffffc0cu); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 83e980 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 83e983 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_83e988:
  /* 83e988 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x83e96au); RC_RETCHK(ebp, 0x83e96au); RC_RETCHK(esi, 0x83e96au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_83e989(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34690);
  goto L_83e989;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e989:
  /* 83e989 mov eax, 0x90bb9c */ eax = 0x90bb9cu;
  /* 83e98e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e993(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34691);
  /* 83e993 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e996 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e99b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34692);
  goto L_83e99b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e99b:
  /* 83e99b mov eax, 0x90bbc0 */ eax = 0x90bbc0u;
  /* 83e9a0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e9a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34693);
  /* 83e9a5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e9a8 jmp 0x436ba0 */ SYNC_OUT; rc_tail(c, 0x436ba0u); return;
}

void f_83e9ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34694);
  goto L_83e9ad;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e9ad:
  /* 83e9ad mov eax, 0x90bbe4 */ eax = 0x90bbe4u;
  /* 83e9b2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e9b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34695);
  /* 83e9b7 lea ecx, [ebp - 0x14] */ ecx = (uint32_t)(ebp + 0xffffffecu);
  /* 83e9ba jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83e9bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34696);
  goto L_83e9bf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e9bf:
  /* 83e9bf mov eax, 0x90bc08 */ eax = 0x90bc08u;
  /* 83e9c4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e9c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34697);
  /* 83e9c9 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 83e9cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83e9cd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83e9d2u); f_82207c(c); RC_CHECKRET(0x83e9d2u, 0x82207cu, 0x83e9d2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83e9d2;
L_83e9d2:
  /* 83e9d2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83e9d3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83e9d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34698);
  goto L_83e9d4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e9d4:
  /* 83e9d4 mov eax, 0x90bc2c */ eax = 0x90bc2cu;
  /* 83e9d9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e9de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34699);
  /* 83e9de mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e9e1 jmp 0x436ba0 */ SYNC_OUT; rc_tail(c, 0x436ba0u); return;
}

void f_83e9e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34700);
  goto L_83e9e6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e9e6:
  /* 83e9e6 mov eax, 0x90bc50 */ eax = 0x90bc50u;
  /* 83e9eb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83e9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34701);
  /* 83e9f0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83e9f3 jmp 0x6b7a30 */ SYNC_OUT; rc_tail(c, 0x6b7a30u); return;
}

void f_83e9f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34702);
  goto L_83e9f8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83e9f8:
  /* 83e9f8 mov eax, 0x90bc74 */ eax = 0x90bc74u;
  /* 83e9fd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea02(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34703);
  /* 83ea02 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ea05 jmp 0x6b7a30 */ SYNC_OUT; rc_tail(c, 0x6b7a30u); return;
}

void f_83ea0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34704);
  goto L_83ea0a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea0a:
  /* 83ea0a mov eax, 0x90bc98 */ eax = 0x90bc98u;
  /* 83ea0f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea14(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34705);
  /* 83ea14 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ea17 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83ea1a jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83ea1f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34706);
  goto L_83ea1f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea1f:
  /* 83ea1f mov eax, 0x90bcbc */ eax = 0x90bcbcu;
  /* 83ea24 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea29(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34707);
  /* 83ea29 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 83ea2c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_83ea31(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34708);
  goto L_83ea31;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea31:
  /* 83ea31 mov eax, 0x90bce0 */ eax = 0x90bce0u;
  /* 83ea36 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea3b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34709);
  /* 83ea3b lea ecx, [ebp - 0x14] */ ecx = (uint32_t)(ebp + 0xffffffecu);
  /* 83ea3e jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83ea43(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34710);
  goto L_83ea43;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea43:
  /* 83ea43 mov eax, 0x90bd04 */ eax = 0x90bd04u;
  /* 83ea48 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea4d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34711);
  /* 83ea4d mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83ea50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83ea51 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ea54 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 83ea55 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x83ea5au); fi_4acee0(c); RC_CHECKRET(0x83ea5au, 0x4acee0u, 0x83ea5au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 83ea5a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 83ea5d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x83ea4du); RC_RETCHK(ebx, 0x83ea4du); RC_RETCHK(ebp, 0x83ea4du); RC_RETCHK(esi, 0x83ea4du); RC_RETCHK(edi, 0x83ea4du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83ea5e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34712);
  goto L_83ea5e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea5e:
  /* 83ea5e mov eax, 0x90bd28 */ eax = 0x90bd28u;
  /* 83ea63 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea68(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34713);
  /* 83ea68 mov ecx, dword ptr [ebp - 0x24] */ ecx = LD32((uint32_t)(ebp + 0xffffffdcu));
  /* 83ea6b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_83ea70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34714);
  goto L_83ea70;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea70:
  /* 83ea70 mov eax, 0x90bd4c */ eax = 0x90bd4cu;
  /* 83ea75 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea7a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34715);
  /* 83ea7a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ea7d add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83ea80 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83ea85(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34716);
  goto L_83ea85;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea85:
  /* 83ea85 mov eax, 0x90bd70 */ eax = 0x90bd70u;
  /* 83ea8a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ea8f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34717);
  /* 83ea8f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ea92 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83ea95 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83ea9a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34718);
  goto L_83ea9a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ea9a:
  /* 83ea9a mov eax, 0x90bd94 */ eax = 0x90bd94u;
  /* 83ea9f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eaa4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34719);
  /* 83eaa4 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 83eaa7 jmp 0x56c860 */ SYNC_OUT; rc_tail(c, 0x56c860u); return;
}

void f_83eaac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34720);
  goto L_83eaac;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eaac:
  /* 83eaac mov eax, 0x90bdb8 */ eax = 0x90bdb8u;
  /* 83eab1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eab6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34721);
  /* 83eab6 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 83eab9 jmp 0x56c860 */ SYNC_OUT; rc_tail(c, 0x56c860u); return;
}

void f_83eabe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34722);
  goto L_83eabe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eabe:
  /* 83eabe mov eax, 0x90bddc */ eax = 0x90bddcu;
  /* 83eac3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eac8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34723);
  /* 83eac8 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eacb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eacc call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83ead1u); f_82207c(c); RC_CHECKRET(0x83ead1u, 0x82207cu, 0x83ead1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83ead1;
L_83ead1:
  /* 83ead1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83ead2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83ead3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34724);
  /* 83ead3 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83ead6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83ead7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eadcu); f_82207c(c); RC_CHECKRET(0x83eadcu, 0x82207cu, 0x83eadcu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eadc;
L_83eadc:
  /* 83eadc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eadd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eade(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34725);
  /* 83eade mov eax, dword ptr [ebp - 0x18] */ eax = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 83eae1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eae2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eae7u); f_82207c(c); RC_CHECKRET(0x83eae7u, 0x82207cu, 0x83eae7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eae7;
L_83eae7:
  /* 83eae7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eae8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eae9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34726);
  /* 83eae9 mov eax, dword ptr [ebp - 0x1c] */ eax = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 83eaec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eaed call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eaf2u); f_82207c(c); RC_CHECKRET(0x83eaf2u, 0x82207cu, 0x83eaf2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eaf2;
L_83eaf2:
  /* 83eaf2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eaf3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eaf4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34727);
  /* 83eaf4 mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 83eaf7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eaf8 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eafdu); f_82207c(c); RC_CHECKRET(0x83eafdu, 0x82207cu, 0x83eafdu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eafd;
L_83eafd:
  /* 83eafd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eafe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eaff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34728);
  /* 83eaff mov eax, dword ptr [ebp - 0x24] */ eax = LD32((uint32_t)(ebp + 0xffffffdcu));
  /* 83eb02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eb03 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eb08u); f_82207c(c); RC_CHECKRET(0x83eb08u, 0x82207cu, 0x83eb08u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eb08;
L_83eb08:
  /* 83eb08 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eb09 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eb0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34729);
  /* 83eb0a mov eax, dword ptr [ebp - 0x28] */ eax = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 83eb0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eb0e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eb13u); f_82207c(c); RC_CHECKRET(0x83eb13u, 0x82207cu, 0x83eb13u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eb13;
L_83eb13:
  /* 83eb13 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eb14 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eb15(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34730);
  goto L_83eb15;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eb15:
  /* 83eb15 mov eax, 0x90be30 */ eax = 0x90be30u;
  /* 83eb1a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eb1f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34731);
  /* 83eb1f mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eb22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eb23 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eb28u); f_82207c(c); RC_CHECKRET(0x83eb28u, 0x82207cu, 0x83eb28u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eb28;
L_83eb28:
  /* 83eb28 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eb29 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eb2a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34732);
  goto L_83eb2a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eb2a:
  /* 83eb2a mov eax, 0x90be54 */ eax = 0x90be54u;
  /* 83eb2f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eb34(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34733);
  /* 83eb34 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 83eb37 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_83eb3c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34734);
  goto L_83eb3c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eb3c:
  /* 83eb3c mov eax, 0x90be78 */ eax = 0x90be78u;
  /* 83eb41 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eb46(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34735);
  /* 83eb46 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eb49 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83eb4e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34736);
  goto L_83eb4e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eb4e:
  /* 83eb4e mov eax, 0x90be9c */ eax = 0x90be9cu;
  /* 83eb53 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eb58(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34737);
  /* 83eb58 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eb5b jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83eb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34738);
  goto L_83eb60;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eb60:
  /* 83eb60 mov eax, 0x90bec0 */ eax = 0x90bec0u;
  /* 83eb65 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eb6a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34739);
  /* 83eb6a mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eb6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83eb6e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83eb73u); f_82207c(c); RC_CHECKRET(0x83eb73u, 0x82207cu, 0x83eb73u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83eb73;
L_83eb73:
  /* 83eb73 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83eb74 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83eb75(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34740);
  goto L_83eb75;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eb75:
  /* 83eb75 mov eax, 0x90bee4 */ eax = 0x90bee4u;
  /* 83eb7a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eb7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34741);
  /* 83eb7f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eb82 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83eb87(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34742);
  goto L_83eb87;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eb87:
  /* 83eb87 mov eax, 0x90bf08 */ eax = 0x90bf08u;
  /* 83eb8c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83eb91(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34743);
  /* 83eb91 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eb94 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83eb99(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34744);
  /* 83eb99 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83eb9c add ecx, 0x88 */ { uint32_t a = ecx, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83eba2 jmp 0x438b90 */ SYNC_OUT; rc_tail(c, 0x438b90u); return;
}

void f_83eba7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34745);
  goto L_83eba7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83eba7:
  /* 83eba7 mov eax, 0x90bf34 */ eax = 0x90bf34u;
  /* 83ebac jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ebb1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34746);
  /* 83ebb1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ebb4 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83ebb9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34747);
  goto L_83ebb9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ebb9:
  /* 83ebb9 mov eax, 0x90bf58 */ eax = 0x90bf58u;
  /* 83ebbe jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ebc3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34748);
  /* 83ebc3 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ebc6 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83ebcb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34749);
  goto L_83ebcb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ebcb:
  /* 83ebcb mov eax, 0x90bf7c */ eax = 0x90bf7cu;
  /* 83ebd0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ebd5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34750);
  /* 83ebd5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ebd8 jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83ebdd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34751);
  goto L_83ebdd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ebdd:
  /* 83ebdd mov eax, 0x90bfa0 */ eax = 0x90bfa0u;
  /* 83ebe2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ebe7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34752);
  /* 83ebe7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ebea jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83ebef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34753);
  goto L_83ebef;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ebef:
  /* 83ebef mov eax, 0x90bfc4 */ eax = 0x90bfc4u;
  /* 83ebf4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ebf9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34754);
  /* 83ebf9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ebfc jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83ec01(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34755);
  goto L_83ec01;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ec01:
  /* 83ec01 mov eax, 0x90bff0 */ eax = 0x90bff0u;
  /* 83ec06 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ec0b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34756);
  /* 83ec0b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ec0e jmp 0x43fa00 */ SYNC_OUT; rc_tail(c, 0x43fa00u); return;
}

void f_83ec13(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34757);
  goto L_83ec13;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ec13:
  /* 83ec13 mov eax, 0x90c014 */ eax = 0x90c014u;
  /* 83ec18 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83ec1d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34758);
  /* 83ec1d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83ec20 jmp 0x441840 */ SYNC_OUT; rc_tail(c, 0x441840u); return;
}

void f_83ec25(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(34759);
  goto L_83ec25;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83ec25:
  /* 83ec25 mov eax, 0x90c038 */ eax = 0x90c038u;
  /* 83ec2a jmp 0x822076 */ BARRIER; goto L_822076;
}

