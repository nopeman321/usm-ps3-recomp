#include "recomp.h"
#include "leaves.h"

void f_842f6b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36520);
  goto L_842f6b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842f6b:
  /* 842f6b mov eax, 0x913258 */ eax = 0x913258u;
  /* 842f70 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842f75(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36521);
  /* 842f75 mov eax, dword ptr [0x96f2d0] */ eax = LD32((uint32_t)(0x96f2d0u));
  /* 842f7a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842f7d mov dword ptr [0x96f2d0], eax */ ST32((uint32_t)(0x96f2d0u), eax);
  /* 842f82 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842f75u); RC_RETCHK(edx, 0x842f75u); RC_RETCHK(ebx, 0x842f75u); RC_RETCHK(ebp, 0x842f75u); RC_RETCHK(esi, 0x842f75u); RC_RETCHK(edi, 0x842f75u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842f83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36522);
  goto L_842f83;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842f83:
  /* 842f83 mov eax, 0x91327c */ eax = 0x91327cu;
  /* 842f88 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842f8d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36523);
  /* 842f8d mov eax, dword ptr [0x96f2d8] */ eax = LD32((uint32_t)(0x96f2d8u));
  /* 842f92 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842f95 mov dword ptr [0x96f2d8], eax */ ST32((uint32_t)(0x96f2d8u), eax);
  /* 842f9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842f8du); RC_RETCHK(edx, 0x842f8du); RC_RETCHK(ebx, 0x842f8du); RC_RETCHK(ebp, 0x842f8du); RC_RETCHK(esi, 0x842f8du); RC_RETCHK(edi, 0x842f8du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842f9b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36524);
  goto L_842f9b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842f9b:
  /* 842f9b mov eax, 0x9132a0 */ eax = 0x9132a0u;
  /* 842fa0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842fa5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36525);
  /* 842fa5 mov eax, dword ptr [0x96f2e0] */ eax = LD32((uint32_t)(0x96f2e0u));
  /* 842faa and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842fad mov dword ptr [0x96f2e0], eax */ ST32((uint32_t)(0x96f2e0u), eax);
  /* 842fb2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842fa5u); RC_RETCHK(edx, 0x842fa5u); RC_RETCHK(ebx, 0x842fa5u); RC_RETCHK(ebp, 0x842fa5u); RC_RETCHK(esi, 0x842fa5u); RC_RETCHK(edi, 0x842fa5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842fb3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36526);
  goto L_842fb3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842fb3:
  /* 842fb3 mov eax, 0x9132c4 */ eax = 0x9132c4u;
  /* 842fb8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842fbd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36527);
  /* 842fbd mov eax, dword ptr [0x96f2e8] */ eax = LD32((uint32_t)(0x96f2e8u));
  /* 842fc2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842fc5 mov dword ptr [0x96f2e8], eax */ ST32((uint32_t)(0x96f2e8u), eax);
  /* 842fca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842fbdu); RC_RETCHK(edx, 0x842fbdu); RC_RETCHK(ebx, 0x842fbdu); RC_RETCHK(ebp, 0x842fbdu); RC_RETCHK(esi, 0x842fbdu); RC_RETCHK(edi, 0x842fbdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842fcb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36528);
  goto L_842fcb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842fcb:
  /* 842fcb mov eax, 0x9132e8 */ eax = 0x9132e8u;
  /* 842fd0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842fd5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36529);
  /* 842fd5 mov eax, dword ptr [0x96f2f0] */ eax = LD32((uint32_t)(0x96f2f0u));
  /* 842fda and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842fdd mov dword ptr [0x96f2f0], eax */ ST32((uint32_t)(0x96f2f0u), eax);
  /* 842fe2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842fd5u); RC_RETCHK(edx, 0x842fd5u); RC_RETCHK(ebx, 0x842fd5u); RC_RETCHK(ebp, 0x842fd5u); RC_RETCHK(esi, 0x842fd5u); RC_RETCHK(edi, 0x842fd5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842fe3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36530);
  goto L_842fe3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842fe3:
  /* 842fe3 mov eax, 0x91330c */ eax = 0x91330cu;
  /* 842fe8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842fed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36531);
  /* 842fed mov eax, dword ptr [0x96f2f8] */ eax = LD32((uint32_t)(0x96f2f8u));
  /* 842ff2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842ff5 mov dword ptr [0x96f2f8], eax */ ST32((uint32_t)(0x96f2f8u), eax);
  /* 842ffa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842fedu); RC_RETCHK(edx, 0x842fedu); RC_RETCHK(ebx, 0x842fedu); RC_RETCHK(ebp, 0x842fedu); RC_RETCHK(esi, 0x842fedu); RC_RETCHK(edi, 0x842fedu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842ffb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36532);
  goto L_842ffb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842ffb:
  /* 842ffb mov eax, 0x913330 */ eax = 0x913330u;
  /* 843000 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843005(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36533);
  /* 843005 mov eax, dword ptr [0x96f300] */ eax = LD32((uint32_t)(0x96f300u));
  /* 84300a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84300d mov dword ptr [0x96f300], eax */ ST32((uint32_t)(0x96f300u), eax);
  /* 843012 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843005u); RC_RETCHK(edx, 0x843005u); RC_RETCHK(ebx, 0x843005u); RC_RETCHK(ebp, 0x843005u); RC_RETCHK(esi, 0x843005u); RC_RETCHK(edi, 0x843005u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843013(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36534);
  goto L_843013;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843013:
  /* 843013 mov eax, 0x913354 */ eax = 0x913354u;
  /* 843018 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84301d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36535);
  /* 84301d mov eax, dword ptr [0x96f308] */ eax = LD32((uint32_t)(0x96f308u));
  /* 843022 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843025 mov dword ptr [0x96f308], eax */ ST32((uint32_t)(0x96f308u), eax);
  /* 84302a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84301du); RC_RETCHK(edx, 0x84301du); RC_RETCHK(ebx, 0x84301du); RC_RETCHK(ebp, 0x84301du); RC_RETCHK(esi, 0x84301du); RC_RETCHK(edi, 0x84301du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84302b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36536);
  goto L_84302b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84302b:
  /* 84302b mov eax, 0x913378 */ eax = 0x913378u;
  /* 843030 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843035(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36537);
  /* 843035 mov eax, dword ptr [0x96f310] */ eax = LD32((uint32_t)(0x96f310u));
  /* 84303a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84303d mov dword ptr [0x96f310], eax */ ST32((uint32_t)(0x96f310u), eax);
  /* 843042 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843035u); RC_RETCHK(edx, 0x843035u); RC_RETCHK(ebx, 0x843035u); RC_RETCHK(ebp, 0x843035u); RC_RETCHK(esi, 0x843035u); RC_RETCHK(edi, 0x843035u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843043(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36538);
  goto L_843043;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843043:
  /* 843043 mov eax, 0x91339c */ eax = 0x91339cu;
  /* 843048 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84304d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36539);
  /* 84304d mov eax, dword ptr [0x96f318] */ eax = LD32((uint32_t)(0x96f318u));
  /* 843052 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843055 mov dword ptr [0x96f318], eax */ ST32((uint32_t)(0x96f318u), eax);
  /* 84305a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84304du); RC_RETCHK(edx, 0x84304du); RC_RETCHK(ebx, 0x84304du); RC_RETCHK(ebp, 0x84304du); RC_RETCHK(esi, 0x84304du); RC_RETCHK(edi, 0x84304du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84305b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36540);
  goto L_84305b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84305b:
  /* 84305b mov eax, 0x9133c0 */ eax = 0x9133c0u;
  /* 843060 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843065(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36541);
  /* 843065 mov eax, dword ptr [0x96f320] */ eax = LD32((uint32_t)(0x96f320u));
  /* 84306a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84306d mov dword ptr [0x96f320], eax */ ST32((uint32_t)(0x96f320u), eax);
  /* 843072 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843065u); RC_RETCHK(edx, 0x843065u); RC_RETCHK(ebx, 0x843065u); RC_RETCHK(ebp, 0x843065u); RC_RETCHK(esi, 0x843065u); RC_RETCHK(edi, 0x843065u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843073(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36542);
  goto L_843073;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843073:
  /* 843073 mov eax, 0x9133e4 */ eax = 0x9133e4u;
  /* 843078 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84307d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36543);
  /* 84307d mov eax, dword ptr [0x96f328] */ eax = LD32((uint32_t)(0x96f328u));
  /* 843082 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843085 mov dword ptr [0x96f328], eax */ ST32((uint32_t)(0x96f328u), eax);
  /* 84308a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84307du); RC_RETCHK(edx, 0x84307du); RC_RETCHK(ebx, 0x84307du); RC_RETCHK(ebp, 0x84307du); RC_RETCHK(esi, 0x84307du); RC_RETCHK(edi, 0x84307du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84308b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36544);
  goto L_84308b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84308b:
  /* 84308b mov eax, 0x913408 */ eax = 0x913408u;
  /* 843090 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843095(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36545);
  /* 843095 mov eax, dword ptr [0x96f330] */ eax = LD32((uint32_t)(0x96f330u));
  /* 84309a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84309d mov dword ptr [0x96f330], eax */ ST32((uint32_t)(0x96f330u), eax);
  /* 8430a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843095u); RC_RETCHK(edx, 0x843095u); RC_RETCHK(ebx, 0x843095u); RC_RETCHK(ebp, 0x843095u); RC_RETCHK(esi, 0x843095u); RC_RETCHK(edi, 0x843095u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8430a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36546);
  goto L_8430a3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8430a3:
  /* 8430a3 mov eax, 0x91342c */ eax = 0x91342cu;
  /* 8430a8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8430ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36547);
  /* 8430ad mov eax, dword ptr [0x96f338] */ eax = LD32((uint32_t)(0x96f338u));
  /* 8430b2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8430b5 mov dword ptr [0x96f338], eax */ ST32((uint32_t)(0x96f338u), eax);
  /* 8430ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8430adu); RC_RETCHK(edx, 0x8430adu); RC_RETCHK(ebx, 0x8430adu); RC_RETCHK(ebp, 0x8430adu); RC_RETCHK(esi, 0x8430adu); RC_RETCHK(edi, 0x8430adu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8430bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36548);
  goto L_8430bb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8430bb:
  /* 8430bb mov eax, 0x913450 */ eax = 0x913450u;
  /* 8430c0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8430c5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36549);
  /* 8430c5 mov eax, dword ptr [0x96f340] */ eax = LD32((uint32_t)(0x96f340u));
  /* 8430ca and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8430cd mov dword ptr [0x96f340], eax */ ST32((uint32_t)(0x96f340u), eax);
  /* 8430d2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8430c5u); RC_RETCHK(edx, 0x8430c5u); RC_RETCHK(ebx, 0x8430c5u); RC_RETCHK(ebp, 0x8430c5u); RC_RETCHK(esi, 0x8430c5u); RC_RETCHK(edi, 0x8430c5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8430d3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36550);
  goto L_8430d3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8430d3:
  /* 8430d3 mov eax, 0x913474 */ eax = 0x913474u;
  /* 8430d8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8430dd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36551);
  /* 8430dd mov eax, dword ptr [0x96f348] */ eax = LD32((uint32_t)(0x96f348u));
  /* 8430e2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8430e5 mov dword ptr [0x96f348], eax */ ST32((uint32_t)(0x96f348u), eax);
  /* 8430ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8430ddu); RC_RETCHK(edx, 0x8430ddu); RC_RETCHK(ebx, 0x8430ddu); RC_RETCHK(ebp, 0x8430ddu); RC_RETCHK(esi, 0x8430ddu); RC_RETCHK(edi, 0x8430ddu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8430eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36552);
  goto L_8430eb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8430eb:
  /* 8430eb mov eax, 0x913498 */ eax = 0x913498u;
  /* 8430f0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8430f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36553);
  /* 8430f5 mov eax, dword ptr [0x96f350] */ eax = LD32((uint32_t)(0x96f350u));
  /* 8430fa and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8430fd mov dword ptr [0x96f350], eax */ ST32((uint32_t)(0x96f350u), eax);
  /* 843102 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8430f5u); RC_RETCHK(edx, 0x8430f5u); RC_RETCHK(ebx, 0x8430f5u); RC_RETCHK(ebp, 0x8430f5u); RC_RETCHK(esi, 0x8430f5u); RC_RETCHK(edi, 0x8430f5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843103(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36554);
  goto L_843103;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843103:
  /* 843103 mov eax, 0x9134bc */ eax = 0x9134bcu;
  /* 843108 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84310d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36555);
  /* 84310d mov eax, dword ptr [0x96f358] */ eax = LD32((uint32_t)(0x96f358u));
  /* 843112 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843115 mov dword ptr [0x96f358], eax */ ST32((uint32_t)(0x96f358u), eax);
  /* 84311a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84310du); RC_RETCHK(edx, 0x84310du); RC_RETCHK(ebx, 0x84310du); RC_RETCHK(ebp, 0x84310du); RC_RETCHK(esi, 0x84310du); RC_RETCHK(edi, 0x84310du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84311b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36556);
  goto L_84311b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84311b:
  /* 84311b mov eax, 0x9134e0 */ eax = 0x9134e0u;
  /* 843120 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843125(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36557);
  /* 843125 mov eax, dword ptr [0x96f360] */ eax = LD32((uint32_t)(0x96f360u));
  /* 84312a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84312d mov dword ptr [0x96f360], eax */ ST32((uint32_t)(0x96f360u), eax);
  /* 843132 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843125u); RC_RETCHK(edx, 0x843125u); RC_RETCHK(ebx, 0x843125u); RC_RETCHK(ebp, 0x843125u); RC_RETCHK(esi, 0x843125u); RC_RETCHK(edi, 0x843125u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843133(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36558);
  goto L_843133;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843133:
  /* 843133 mov eax, 0x913504 */ eax = 0x913504u;
  /* 843138 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84313d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36559);
  /* 84313d mov eax, dword ptr [0x96f368] */ eax = LD32((uint32_t)(0x96f368u));
  /* 843142 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843145 mov dword ptr [0x96f368], eax */ ST32((uint32_t)(0x96f368u), eax);
  /* 84314a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84313du); RC_RETCHK(edx, 0x84313du); RC_RETCHK(ebx, 0x84313du); RC_RETCHK(ebp, 0x84313du); RC_RETCHK(esi, 0x84313du); RC_RETCHK(edi, 0x84313du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84314b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36560);
  goto L_84314b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84314b:
  /* 84314b mov eax, 0x913528 */ eax = 0x913528u;
  /* 843150 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843155(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36561);
  /* 843155 mov eax, dword ptr [0x96f370] */ eax = LD32((uint32_t)(0x96f370u));
  /* 84315a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84315d mov dword ptr [0x96f370], eax */ ST32((uint32_t)(0x96f370u), eax);
  /* 843162 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843155u); RC_RETCHK(edx, 0x843155u); RC_RETCHK(ebx, 0x843155u); RC_RETCHK(ebp, 0x843155u); RC_RETCHK(esi, 0x843155u); RC_RETCHK(edi, 0x843155u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843163(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36562);
  goto L_843163;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843163:
  /* 843163 mov eax, 0x91354c */ eax = 0x91354cu;
  /* 843168 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84316d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36563);
  /* 84316d mov eax, dword ptr [0x96f378] */ eax = LD32((uint32_t)(0x96f378u));
  /* 843172 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843175 mov dword ptr [0x96f378], eax */ ST32((uint32_t)(0x96f378u), eax);
  /* 84317a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84316du); RC_RETCHK(edx, 0x84316du); RC_RETCHK(ebx, 0x84316du); RC_RETCHK(ebp, 0x84316du); RC_RETCHK(esi, 0x84316du); RC_RETCHK(edi, 0x84316du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84317b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36564);
  goto L_84317b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84317b:
  /* 84317b mov eax, 0x913570 */ eax = 0x913570u;
  /* 843180 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843185(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36565);
  /* 843185 mov eax, dword ptr [0x96f380] */ eax = LD32((uint32_t)(0x96f380u));
  /* 84318a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84318d mov dword ptr [0x96f380], eax */ ST32((uint32_t)(0x96f380u), eax);
  /* 843192 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843185u); RC_RETCHK(edx, 0x843185u); RC_RETCHK(ebx, 0x843185u); RC_RETCHK(ebp, 0x843185u); RC_RETCHK(esi, 0x843185u); RC_RETCHK(edi, 0x843185u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843193(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36566);
  goto L_843193;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843193:
  /* 843193 mov eax, 0x913594 */ eax = 0x913594u;
  /* 843198 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84319d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36567);
  /* 84319d mov eax, dword ptr [0x96f388] */ eax = LD32((uint32_t)(0x96f388u));
  /* 8431a2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8431a5 mov dword ptr [0x96f388], eax */ ST32((uint32_t)(0x96f388u), eax);
  /* 8431aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84319du); RC_RETCHK(edx, 0x84319du); RC_RETCHK(ebx, 0x84319du); RC_RETCHK(ebp, 0x84319du); RC_RETCHK(esi, 0x84319du); RC_RETCHK(edi, 0x84319du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8431ab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36568);
  goto L_8431ab;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8431ab:
  /* 8431ab mov eax, 0x9135b8 */ eax = 0x9135b8u;
  /* 8431b0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8431b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36569);
  /* 8431b5 mov eax, dword ptr [0x96f390] */ eax = LD32((uint32_t)(0x96f390u));
  /* 8431ba and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8431bd mov dword ptr [0x96f390], eax */ ST32((uint32_t)(0x96f390u), eax);
  /* 8431c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8431b5u); RC_RETCHK(edx, 0x8431b5u); RC_RETCHK(ebx, 0x8431b5u); RC_RETCHK(ebp, 0x8431b5u); RC_RETCHK(esi, 0x8431b5u); RC_RETCHK(edi, 0x8431b5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8431c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36570);
  goto L_8431c3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8431c3:
  /* 8431c3 mov eax, 0x9135dc */ eax = 0x9135dcu;
  /* 8431c8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8431cd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36571);
  /* 8431cd mov eax, dword ptr [0x96f398] */ eax = LD32((uint32_t)(0x96f398u));
  /* 8431d2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8431d5 mov dword ptr [0x96f398], eax */ ST32((uint32_t)(0x96f398u), eax);
  /* 8431da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8431cdu); RC_RETCHK(edx, 0x8431cdu); RC_RETCHK(ebx, 0x8431cdu); RC_RETCHK(ebp, 0x8431cdu); RC_RETCHK(esi, 0x8431cdu); RC_RETCHK(edi, 0x8431cdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8431db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36572);
  goto L_8431db;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8431db:
  /* 8431db mov eax, 0x913600 */ eax = 0x913600u;
  /* 8431e0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8431e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36573);
  /* 8431e5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8431e8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8431ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36574);
  /* 8431ed mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8431f0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8431f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36575);
  goto L_8431f5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8431f5:
  /* 8431f5 mov eax, 0x91362c */ eax = 0x91362cu;
  /* 8431fa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8431ff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36576);
  /* 8431ff mov ecx, dword ptr [ebp + 0x1c] */ ecx = LD32((uint32_t)(ebp + 0x1cu));
  /* 843202 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843207(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36577);
  /* 843207 mov ecx, dword ptr [ebp + 0x1c] */ ecx = LD32((uint32_t)(ebp + 0x1cu));
  /* 84320a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84320f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36578);
  goto L_84320f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84320f:
  /* 84320f mov eax, 0x913658 */ eax = 0x913658u;
  /* 843214 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843219(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36579);
  /* 843219 mov eax, dword ptr [0x96f3b4] */ eax = LD32((uint32_t)(0x96f3b4u));
  /* 84321e and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843221 mov dword ptr [0x96f3b4], eax */ ST32((uint32_t)(0x96f3b4u), eax);
  /* 843226 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843219u); RC_RETCHK(edx, 0x843219u); RC_RETCHK(ebx, 0x843219u); RC_RETCHK(ebp, 0x843219u); RC_RETCHK(esi, 0x843219u); RC_RETCHK(edi, 0x843219u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843227(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36580);
  goto L_843227;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843227:
  /* 843227 mov eax, 0x91367c */ eax = 0x91367cu;
  /* 84322c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843231(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36581);
  /* 843231 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 843234 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843239(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36582);
  /* 843239 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84323c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843241(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36583);
  goto L_843241;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843241:
  /* 843241 mov eax, 0x9136a8 */ eax = 0x9136a8u;
  /* 843246 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84324b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36584);
  /* 84324b mov eax, dword ptr [0x96f3bc] */ eax = LD32((uint32_t)(0x96f3bcu));
  /* 843250 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843253 mov dword ptr [0x96f3bc], eax */ ST32((uint32_t)(0x96f3bcu), eax);
  /* 843258 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84324bu); RC_RETCHK(edx, 0x84324bu); RC_RETCHK(ebx, 0x84324bu); RC_RETCHK(ebp, 0x84324bu); RC_RETCHK(esi, 0x84324bu); RC_RETCHK(edi, 0x84324bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843259(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36585);
  goto L_843259;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843259:
  /* 843259 mov eax, 0x9136cc */ eax = 0x9136ccu;
  /* 84325e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843263(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36586);
  /* 843263 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 843266 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84326b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36587);
  /* 84326b mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 84326e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843273(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36588);
  goto L_843273;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843273:
  /* 843273 mov eax, 0x9136f8 */ eax = 0x9136f8u;
  /* 843278 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84327d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36589);
  /* 84327d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 843280 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843285(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36590);
  goto L_843285;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843285:
  /* 843285 mov eax, 0x91371c */ eax = 0x91371cu;
  /* 84328a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84328f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36591);
  /* 84328f mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 843292 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843297(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36592);
  goto L_843297;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843297:
  /* 843297 mov eax, 0x913740 */ eax = 0x913740u;
  /* 84329c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8432a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36593);
  /* 8432a1 mov ecx, dword ptr [ebp - 0x2c] */ ecx = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 8432a4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8432a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36594);
  /* 8432a9 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 8432ac jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8432b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36595);
  goto L_8432b1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8432b1:
  /* 8432b1 mov eax, 0x91376c */ eax = 0x91376cu;
  /* 8432b6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8432bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36596);
  /* 8432bb mov ecx, dword ptr [ebp - 0x38] */ ecx = LD32((uint32_t)(ebp + 0xffffffc8u));
  /* 8432be jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8432c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36597);
  /* 8432c3 mov ecx, dword ptr [ebp - 0x38] */ ecx = LD32((uint32_t)(ebp + 0xffffffc8u));
  /* 8432c6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8432cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36598);
  goto L_8432cb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8432cb:
  /* 8432cb mov eax, 0x913798 */ eax = 0x913798u;
  /* 8432d0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8432d5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36599);
  /* 8432d5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8432d8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8432dd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36600);
  goto L_8432dd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8432dd:
  /* 8432dd mov eax, 0x9137bc */ eax = 0x9137bcu;
  /* 8432e2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8432e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36601);
  /* 8432e7 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8432ea jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8432ef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36602);
  /* 8432ef mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8432f2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8432f7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36603);
  goto L_8432f7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8432f7:
  /* 8432f7 mov eax, 0x9137e8 */ eax = 0x9137e8u;
  /* 8432fc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843301(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36604);
  /* 843301 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 843304 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843309(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36605);
  /* 843309 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84330c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843311(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36606);
  goto L_843311;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843311:
  /* 843311 mov eax, 0x913814 */ eax = 0x913814u;
  /* 843316 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84331b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36607);
  /* 84331b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84331e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843323(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36608);
  /* 843323 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 843326 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84332b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36609);
  /* 84332b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84332e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843333(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36610);
  goto L_843333;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843333:
  /* 843333 mov eax, 0x913848 */ eax = 0x913848u;
  /* 843338 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84333d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36611);
  /* 84333d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 843340 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843345(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36612);
  goto L_843345;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843345:
  /* 843345 mov eax, 0x91386c */ eax = 0x91386cu;
  /* 84334a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84334f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36613);
  /* 84334f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 843352 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843357(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36614);
  goto L_843357;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843357:
  /* 843357 mov eax, 0x913890 */ eax = 0x913890u;
  /* 84335c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843361(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36615);
  /* 843361 mov eax, dword ptr [0x96f3c4] */ eax = LD32((uint32_t)(0x96f3c4u));
  /* 843366 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843369 mov dword ptr [0x96f3c4], eax */ ST32((uint32_t)(0x96f3c4u), eax);
  /* 84336e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843361u); RC_RETCHK(edx, 0x843361u); RC_RETCHK(ebx, 0x843361u); RC_RETCHK(ebp, 0x843361u); RC_RETCHK(esi, 0x843361u); RC_RETCHK(edi, 0x843361u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84336f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36616);
  goto L_84336f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84336f:
  /* 84336f mov eax, 0x9138b4 */ eax = 0x9138b4u;
  /* 843374 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843379(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36617);
  /* 843379 mov eax, dword ptr [0x96f3cc] */ eax = LD32((uint32_t)(0x96f3ccu));
  /* 84337e and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843381 mov dword ptr [0x96f3cc], eax */ ST32((uint32_t)(0x96f3ccu), eax);
  /* 843386 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843379u); RC_RETCHK(edx, 0x843379u); RC_RETCHK(ebx, 0x843379u); RC_RETCHK(ebp, 0x843379u); RC_RETCHK(esi, 0x843379u); RC_RETCHK(edi, 0x843379u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843387(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36618);
  goto L_843387;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843387:
  /* 843387 mov eax, 0x9138d8 */ eax = 0x9138d8u;
  /* 84338c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843391(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36619);
  /* 843391 mov ecx, dword ptr [ebp - 0xe8] */ ecx = LD32((uint32_t)(ebp + 0xffffff18u));
  /* 843397 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84339c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36620);
  /* 84339c mov ecx, dword ptr [ebp - 0xe8] */ ecx = LD32((uint32_t)(ebp + 0xffffff18u));
  /* 8433a2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8433a7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36621);
  /* 8433a7 mov ecx, dword ptr [ebp - 0xe8] */ ecx = LD32((uint32_t)(ebp + 0xffffff18u));
  /* 8433ad jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8433b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36622);
  goto L_8433b2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8433b2:
  /* 8433b2 mov eax, 0x91390c */ eax = 0x91390cu;
  /* 8433b7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8433bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36623);
  /* 8433bc mov eax, dword ptr [0x96f3d8] */ eax = LD32((uint32_t)(0x96f3d8u));
  /* 8433c1 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8433c4 mov dword ptr [0x96f3d8], eax */ ST32((uint32_t)(0x96f3d8u), eax);
  /* 8433c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8433bcu); RC_RETCHK(edx, 0x8433bcu); RC_RETCHK(ebx, 0x8433bcu); RC_RETCHK(ebp, 0x8433bcu); RC_RETCHK(esi, 0x8433bcu); RC_RETCHK(edi, 0x8433bcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8433ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36624);
  /* 8433ca mov eax, dword ptr [0x96f3d8] */ eax = LD32((uint32_t)(0x96f3d8u));
  /* 8433cf and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8433d2 mov dword ptr [0x96f3d8], eax */ ST32((uint32_t)(0x96f3d8u), eax);
  /* 8433d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8433cau); RC_RETCHK(edx, 0x8433cau); RC_RETCHK(ebx, 0x8433cau); RC_RETCHK(ebp, 0x8433cau); RC_RETCHK(esi, 0x8433cau); RC_RETCHK(edi, 0x8433cau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8433d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36625);
  goto L_8433d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8433d8:
  /* 8433d8 mov eax, 0x913938 */ eax = 0x913938u;
  /* 8433dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8433e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36626);
  /* 8433e2 mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8433e5 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8433ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36627);
  /* 8433ea mov eax, dword ptr [0x96f3f0] */ eax = LD32((uint32_t)(0x96f3f0u));
  /* 8433ef and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8433f2 mov dword ptr [0x96f3f0], eax */ ST32((uint32_t)(0x96f3f0u), eax);
  /* 8433f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8433eau); RC_RETCHK(edx, 0x8433eau); RC_RETCHK(ebx, 0x8433eau); RC_RETCHK(ebp, 0x8433eau); RC_RETCHK(esi, 0x8433eau); RC_RETCHK(edi, 0x8433eau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8433f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36628);
  /* 8433f8 mov eax, dword ptr [0x96f3f0] */ eax = LD32((uint32_t)(0x96f3f0u));
  /* 8433fd and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843400 mov dword ptr [0x96f3f0], eax */ ST32((uint32_t)(0x96f3f0u), eax);
  /* 843405 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8433f8u); RC_RETCHK(edx, 0x8433f8u); RC_RETCHK(ebx, 0x8433f8u); RC_RETCHK(ebp, 0x8433f8u); RC_RETCHK(esi, 0x8433f8u); RC_RETCHK(edi, 0x8433f8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843406(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36629);
  /* 843406 mov eax, dword ptr [0x96f3f0] */ eax = LD32((uint32_t)(0x96f3f0u));
  /* 84340b and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84340e mov dword ptr [0x96f3f0], eax */ ST32((uint32_t)(0x96f3f0u), eax);
  /* 843413 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843406u); RC_RETCHK(edx, 0x843406u); RC_RETCHK(ebx, 0x843406u); RC_RETCHK(ebp, 0x843406u); RC_RETCHK(esi, 0x843406u); RC_RETCHK(edi, 0x843406u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843414(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36630);
  /* 843414 mov eax, dword ptr [0x96f3f0] */ eax = LD32((uint32_t)(0x96f3f0u));
  /* 843419 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84341c mov dword ptr [0x96f3f0], eax */ ST32((uint32_t)(0x96f3f0u), eax);
  /* 843421 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843414u); RC_RETCHK(edx, 0x843414u); RC_RETCHK(ebx, 0x843414u); RC_RETCHK(ebp, 0x843414u); RC_RETCHK(esi, 0x843414u); RC_RETCHK(edi, 0x843414u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843422(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36631);
  /* 843422 mov eax, dword ptr [0x96f3f0] */ eax = LD32((uint32_t)(0x96f3f0u));
  /* 843427 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84342a mov dword ptr [0x96f3f0], eax */ ST32((uint32_t)(0x96f3f0u), eax);
  /* 84342f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843422u); RC_RETCHK(edx, 0x843422u); RC_RETCHK(ebx, 0x843422u); RC_RETCHK(ebp, 0x843422u); RC_RETCHK(esi, 0x843422u); RC_RETCHK(edi, 0x843422u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36632);
  goto L_843430;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843430:
  /* 843430 mov eax, 0x913984 */ eax = 0x913984u;
  /* 843435 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84343a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36633);
  /* 84343a mov ecx, dword ptr [ebp - 0xa8] */ ecx = LD32((uint32_t)(ebp + 0xffffff58u));
  /* 843440 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843445(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36634);
  /* 843445 mov ecx, dword ptr [ebp - 0xa8] */ ecx = LD32((uint32_t)(ebp + 0xffffff58u));
  /* 84344b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36635);
  goto L_843450;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843450:
  /* 843450 mov eax, 0x9139b0 */ eax = 0x9139b0u;
  /* 843455 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84345a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36636);
  /* 84345a mov eax, dword ptr [0x96f3f8] */ eax = LD32((uint32_t)(0x96f3f8u));
  /* 84345f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843462 mov dword ptr [0x96f3f8], eax */ ST32((uint32_t)(0x96f3f8u), eax);
  /* 843467 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84345au); RC_RETCHK(edx, 0x84345au); RC_RETCHK(ebx, 0x84345au); RC_RETCHK(ebp, 0x84345au); RC_RETCHK(esi, 0x84345au); RC_RETCHK(edi, 0x84345au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843468(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36637);
  goto L_843468;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843468:
  /* 843468 mov eax, 0x9139d4 */ eax = 0x9139d4u;
  /* 84346d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843472(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36638);
  /* 843472 mov eax, dword ptr [0x96f400] */ eax = LD32((uint32_t)(0x96f400u));
  /* 843477 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84347a mov dword ptr [0x96f400], eax */ ST32((uint32_t)(0x96f400u), eax);
  /* 84347f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843472u); RC_RETCHK(edx, 0x843472u); RC_RETCHK(ebx, 0x843472u); RC_RETCHK(ebp, 0x843472u); RC_RETCHK(esi, 0x843472u); RC_RETCHK(edi, 0x843472u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36639);
  goto L_843480;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843480:
  /* 843480 mov eax, 0x9139f8 */ eax = 0x9139f8u;
  /* 843485 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84348a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36640);
  /* 84348a mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84348d jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843492(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36641);
  goto L_843492;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843492:
  /* 843492 mov eax, 0x913a1c */ eax = 0x913a1cu;
  /* 843497 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84349c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36642);
  /* 84349c mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 8434a1 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8434a4 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 8434a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84349cu); RC_RETCHK(edx, 0x84349cu); RC_RETCHK(ebx, 0x84349cu); RC_RETCHK(ebp, 0x84349cu); RC_RETCHK(esi, 0x84349cu); RC_RETCHK(edi, 0x84349cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8434aa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36643);
  /* 8434aa mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 8434af and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8434b2 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 8434b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8434aau); RC_RETCHK(edx, 0x8434aau); RC_RETCHK(ebx, 0x8434aau); RC_RETCHK(ebp, 0x8434aau); RC_RETCHK(esi, 0x8434aau); RC_RETCHK(edi, 0x8434aau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8434b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36644);
  /* 8434b8 mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 8434bd and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8434c0 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 8434c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8434b8u); RC_RETCHK(edx, 0x8434b8u); RC_RETCHK(ebx, 0x8434b8u); RC_RETCHK(ebp, 0x8434b8u); RC_RETCHK(esi, 0x8434b8u); RC_RETCHK(edi, 0x8434b8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8434c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36645);
  /* 8434c6 mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 8434cb and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8434ce mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 8434d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8434c6u); RC_RETCHK(edx, 0x8434c6u); RC_RETCHK(ebx, 0x8434c6u); RC_RETCHK(ebp, 0x8434c6u); RC_RETCHK(esi, 0x8434c6u); RC_RETCHK(edi, 0x8434c6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8434d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36646);
  /* 8434d4 mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 8434d9 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8434dc mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 8434e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8434d4u); RC_RETCHK(edx, 0x8434d4u); RC_RETCHK(ebx, 0x8434d4u); RC_RETCHK(ebp, 0x8434d4u); RC_RETCHK(esi, 0x8434d4u); RC_RETCHK(edi, 0x8434d4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8434e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36647);
  /* 8434e2 mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 8434e7 and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8434ea mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 8434ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8434e2u); RC_RETCHK(edx, 0x8434e2u); RC_RETCHK(ebx, 0x8434e2u); RC_RETCHK(ebp, 0x8434e2u); RC_RETCHK(esi, 0x8434e2u); RC_RETCHK(edi, 0x8434e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8434f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36648);
  /* 8434f0 mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 8434f5 and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8434f8 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 8434fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8434f0u); RC_RETCHK(edx, 0x8434f0u); RC_RETCHK(ebx, 0x8434f0u); RC_RETCHK(ebp, 0x8434f0u); RC_RETCHK(esi, 0x8434f0u); RC_RETCHK(edi, 0x8434f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8434fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36649);
  /* 8434fe mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 843503 and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843508 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 84350d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8434feu); RC_RETCHK(edx, 0x8434feu); RC_RETCHK(ebx, 0x8434feu); RC_RETCHK(ebp, 0x8434feu); RC_RETCHK(esi, 0x8434feu); RC_RETCHK(edi, 0x8434feu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84350e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36650);
  /* 84350e mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 843513 and eax, 0xfffffeff */ { uint32_t a = eax, b = 0xfffffeffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843518 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 84351d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84350eu); RC_RETCHK(edx, 0x84350eu); RC_RETCHK(ebx, 0x84350eu); RC_RETCHK(ebp, 0x84350eu); RC_RETCHK(esi, 0x84350eu); RC_RETCHK(edi, 0x84350eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84351e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36651);
  /* 84351e mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 843523 and eax, 0xfffffdff */ { uint32_t a = eax, b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843528 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 84352d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84351eu); RC_RETCHK(edx, 0x84351eu); RC_RETCHK(ebx, 0x84351eu); RC_RETCHK(ebp, 0x84351eu); RC_RETCHK(esi, 0x84351eu); RC_RETCHK(edi, 0x84351eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84352e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36652);
  /* 84352e mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 843533 and eax, 0xfffffbff */ { uint32_t a = eax, b = 0xfffffbffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843538 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 84353d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84352eu); RC_RETCHK(edx, 0x84352eu); RC_RETCHK(ebx, 0x84352eu); RC_RETCHK(ebp, 0x84352eu); RC_RETCHK(esi, 0x84352eu); RC_RETCHK(edi, 0x84352eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84353e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36653);
  /* 84353e mov eax, dword ptr [0x96f434] */ eax = LD32((uint32_t)(0x96f434u));
  /* 843543 and eax, 0xfffff7ff */ { uint32_t a = eax, b = 0xfffff7ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843548 mov dword ptr [0x96f434], eax */ ST32((uint32_t)(0x96f434u), eax);
  /* 84354d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84353eu); RC_RETCHK(edx, 0x84353eu); RC_RETCHK(ebx, 0x84353eu); RC_RETCHK(ebp, 0x84353eu); RC_RETCHK(esi, 0x84353eu); RC_RETCHK(edi, 0x84353eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84354e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36654);
  /* 84354e mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 843551 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843556(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36655);
  goto L_843556;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843556:
  /* 843556 mov eax, 0x913aa0 */ eax = 0x913aa0u;
  /* 84355b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36656);
  /* 843560 mov eax, dword ptr [0x96f448] */ eax = LD32((uint32_t)(0x96f448u));
  /* 843565 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843568 mov dword ptr [0x96f448], eax */ ST32((uint32_t)(0x96f448u), eax);
  /* 84356d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843560u); RC_RETCHK(edx, 0x843560u); RC_RETCHK(ebx, 0x843560u); RC_RETCHK(ebp, 0x843560u); RC_RETCHK(esi, 0x843560u); RC_RETCHK(edi, 0x843560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84356e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36657);
  /* 84356e mov eax, dword ptr [0x96f448] */ eax = LD32((uint32_t)(0x96f448u));
  /* 843573 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843576 mov dword ptr [0x96f448], eax */ ST32((uint32_t)(0x96f448u), eax);
  /* 84357b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84356eu); RC_RETCHK(edx, 0x84356eu); RC_RETCHK(ebx, 0x84356eu); RC_RETCHK(ebp, 0x84356eu); RC_RETCHK(esi, 0x84356eu); RC_RETCHK(edi, 0x84356eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84357c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36658);
  /* 84357c mov eax, dword ptr [0x96f448] */ eax = LD32((uint32_t)(0x96f448u));
  /* 843581 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843584 mov dword ptr [0x96f448], eax */ ST32((uint32_t)(0x96f448u), eax);
  /* 843589 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84357cu); RC_RETCHK(edx, 0x84357cu); RC_RETCHK(ebx, 0x84357cu); RC_RETCHK(ebp, 0x84357cu); RC_RETCHK(esi, 0x84357cu); RC_RETCHK(edi, 0x84357cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84358a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36659);
  /* 84358a mov eax, dword ptr [0x96f448] */ eax = LD32((uint32_t)(0x96f448u));
  /* 84358f and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843592 mov dword ptr [0x96f448], eax */ ST32((uint32_t)(0x96f448u), eax);
  /* 843597 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84358au); RC_RETCHK(edx, 0x84358au); RC_RETCHK(ebx, 0x84358au); RC_RETCHK(ebp, 0x84358au); RC_RETCHK(esi, 0x84358au); RC_RETCHK(edi, 0x84358au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843598(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36660);
  /* 843598 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84359b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8435a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36661);
  goto L_8435a0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8435a0:
  /* 8435a0 mov eax, 0x913ae4 */ eax = 0x913ae4u;
  /* 8435a5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8435aa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36662);
  /* 8435aa mov eax, dword ptr [0x96f454] */ eax = LD32((uint32_t)(0x96f454u));
  /* 8435af and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8435b2 mov dword ptr [0x96f454], eax */ ST32((uint32_t)(0x96f454u), eax);
  /* 8435b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8435aau); RC_RETCHK(edx, 0x8435aau); RC_RETCHK(ebx, 0x8435aau); RC_RETCHK(ebp, 0x8435aau); RC_RETCHK(esi, 0x8435aau); RC_RETCHK(edi, 0x8435aau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8435b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36663);
  goto L_8435b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8435b8:
  /* 8435b8 mov eax, 0x913b08 */ eax = 0x913b08u;
  /* 8435bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8435c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36664);
  /* 8435c2 mov ecx, dword ptr [ebp - 0x8c] */ ecx = LD32((uint32_t)(ebp + 0xffffff74u));
  /* 8435c8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8435cd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36665);
  /* 8435cd mov ecx, dword ptr [ebp - 0x8c] */ ecx = LD32((uint32_t)(ebp + 0xffffff74u));
  /* 8435d3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8435d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36666);
  goto L_8435d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8435d8:
  /* 8435d8 mov eax, 0x913b34 */ eax = 0x913b34u;
  /* 8435dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8435e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36667);
  /* 8435e2 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 8435e5 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8435ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36668);
  /* 8435ea mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 8435ed jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8435f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36669);
  goto L_8435f2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8435f2:
  /* 8435f2 mov eax, 0x913b60 */ eax = 0x913b60u;
  /* 8435f7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8435fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36670);
  /* 8435fc mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8435ff jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843604(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36671);
  goto L_843604;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843604:
  /* 843604 mov eax, 0x913b84 */ eax = 0x913b84u;
  /* 843609 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84360e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36672);
  /* 84360e mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 843611 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843616(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36673);
  goto L_843616;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843616:
  /* 843616 mov eax, 0x913ba8 */ eax = 0x913ba8u;
  /* 84361b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36674);
  /* 843620 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 843623 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843628(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36675);
  goto L_843628;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843628:
  /* 843628 mov eax, 0x913bcc */ eax = 0x913bccu;
  /* 84362d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843632(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36676);
  /* 843632 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 843635 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84363a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36677);
  goto L_84363a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84363a:
  /* 84363a mov eax, 0x913bf0 */ eax = 0x913bf0u;
  /* 84363f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843644(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36678);
  /* 843644 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 843647 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84364c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36679);
  /* 84364c mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 84364f jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843654(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36680);
  /* 843654 lea ecx, [ebp - 0x38] */ ecx = (uint32_t)(ebp + 0xffffffc8u);
  /* 843657 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_84365c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36681);
  goto L_84365c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84365c:
  /* 84365c mov eax, 0x913c24 */ eax = 0x913c24u;
  /* 843661 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843666(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36682);
  /* 843666 mov eax, dword ptr [0x96f46c] */ eax = LD32((uint32_t)(0x96f46cu));
  /* 84366b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84366e mov dword ptr [0x96f46c], eax */ ST32((uint32_t)(0x96f46cu), eax);
  /* 843673 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843666u); RC_RETCHK(edx, 0x843666u); RC_RETCHK(ebx, 0x843666u); RC_RETCHK(ebp, 0x843666u); RC_RETCHK(esi, 0x843666u); RC_RETCHK(edi, 0x843666u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843674(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36683);
  goto L_843674;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843674:
  /* 843674 mov eax, 0x913c48 */ eax = 0x913c48u;
  /* 843679 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84367e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36684);
  /* 84367e mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 843681 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843686(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36685);
  /* 843686 mov ecx, dword ptr [ebp - 0x38] */ ecx = LD32((uint32_t)(ebp + 0xffffffc8u));
  /* 843689 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84368e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36686);
  /* 84368e lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 843691 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_843696(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36687);
  goto L_843696;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843696:
  /* 843696 mov eax, 0x913c7c */ eax = 0x913c7cu;
  /* 84369b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8436a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36688);
  /* 8436a0 mov eax, dword ptr [0x96f490] */ eax = LD32((uint32_t)(0x96f490u));
  /* 8436a5 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8436a8 mov dword ptr [0x96f490], eax */ ST32((uint32_t)(0x96f490u), eax);
  /* 8436ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8436a0u); RC_RETCHK(edx, 0x8436a0u); RC_RETCHK(ebx, 0x8436a0u); RC_RETCHK(ebp, 0x8436a0u); RC_RETCHK(esi, 0x8436a0u); RC_RETCHK(edi, 0x8436a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8436ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36689);
  /* 8436ae mov eax, dword ptr [0x96f490] */ eax = LD32((uint32_t)(0x96f490u));
  /* 8436b3 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8436b6 mov dword ptr [0x96f490], eax */ ST32((uint32_t)(0x96f490u), eax);
  /* 8436bb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8436aeu); RC_RETCHK(edx, 0x8436aeu); RC_RETCHK(ebx, 0x8436aeu); RC_RETCHK(ebp, 0x8436aeu); RC_RETCHK(esi, 0x8436aeu); RC_RETCHK(edi, 0x8436aeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8436bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36690);
  /* 8436bc mov eax, dword ptr [0x96f490] */ eax = LD32((uint32_t)(0x96f490u));
  /* 8436c1 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8436c4 mov dword ptr [0x96f490], eax */ ST32((uint32_t)(0x96f490u), eax);
  /* 8436c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8436bcu); RC_RETCHK(edx, 0x8436bcu); RC_RETCHK(ebx, 0x8436bcu); RC_RETCHK(ebp, 0x8436bcu); RC_RETCHK(esi, 0x8436bcu); RC_RETCHK(edi, 0x8436bcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8436ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36691);
  goto L_8436ca;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8436ca:
  /* 8436ca mov eax, 0x913cb0 */ eax = 0x913cb0u;
  /* 8436cf jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8436d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36692);
  /* 8436d4 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8436d7 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8436dc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36693);
  goto L_8436dc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8436dc:
  /* 8436dc mov eax, 0x913cd4 */ eax = 0x913cd4u;
  /* 8436e1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8436e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36694);
  /* 8436e6 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 8436e9 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8436ee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36695);
  goto L_8436ee;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8436ee:
  /* 8436ee mov eax, 0x913cf8 */ eax = 0x913cf8u;
  /* 8436f3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8436f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36696);
  /* 8436f8 mov eax, dword ptr [0x96f498] */ eax = LD32((uint32_t)(0x96f498u));
  /* 8436fd and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843700 mov dword ptr [0x96f498], eax */ ST32((uint32_t)(0x96f498u), eax);
  /* 843705 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8436f8u); RC_RETCHK(edx, 0x8436f8u); RC_RETCHK(ebx, 0x8436f8u); RC_RETCHK(ebp, 0x8436f8u); RC_RETCHK(esi, 0x8436f8u); RC_RETCHK(edi, 0x8436f8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843706(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36697);
  /* 843706 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 843709 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84370e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36698);
  goto L_84370e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84370e:
  /* 84370e mov eax, 0x913d24 */ eax = 0x913d24u;
  /* 843713 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843718(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36699);
  /* 843718 mov eax, dword ptr [0x96f4a0] */ eax = LD32((uint32_t)(0x96f4a0u));
  /* 84371d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843720 mov dword ptr [0x96f4a0], eax */ ST32((uint32_t)(0x96f4a0u), eax);
  /* 843725 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843718u); RC_RETCHK(edx, 0x843718u); RC_RETCHK(ebx, 0x843718u); RC_RETCHK(ebp, 0x843718u); RC_RETCHK(esi, 0x843718u); RC_RETCHK(edi, 0x843718u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843726(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36700);
  /* 843726 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 843729 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84372e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36701);
  goto L_84372e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84372e:
  /* 84372e mov eax, 0x913d50 */ eax = 0x913d50u;
  /* 843733 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843738(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36702);
  /* 843738 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 84373b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36703);
  goto L_843740;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843740:
  /* 843740 mov eax, 0x913d74 */ eax = 0x913d74u;
  /* 843745 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84374a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36704);
  /* 84374a mov eax, dword ptr [0x96f4ac] */ eax = LD32((uint32_t)(0x96f4acu));
  /* 84374f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843752 mov dword ptr [0x96f4ac], eax */ ST32((uint32_t)(0x96f4acu), eax);
  /* 843757 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84374au); RC_RETCHK(edx, 0x84374au); RC_RETCHK(ebx, 0x84374au); RC_RETCHK(ebp, 0x84374au); RC_RETCHK(esi, 0x84374au); RC_RETCHK(edi, 0x84374au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843758(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36705);
  /* 843758 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84375b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36706);
  /* 843760 mov eax, dword ptr [0x96f4ac] */ eax = LD32((uint32_t)(0x96f4acu));
  /* 843765 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843768 mov dword ptr [0x96f4ac], eax */ ST32((uint32_t)(0x96f4acu), eax);
  /* 84376d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843760u); RC_RETCHK(edx, 0x843760u); RC_RETCHK(ebx, 0x843760u); RC_RETCHK(ebp, 0x843760u); RC_RETCHK(esi, 0x843760u); RC_RETCHK(edi, 0x843760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84376e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36707);
  /* 84376e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 843771 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843776(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36708);
  goto L_843776;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843776:
  /* 843776 mov eax, 0x913db0 */ eax = 0x913db0u;
  /* 84377b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36709);
  /* 843780 mov eax, dword ptr [0x96f4b8] */ eax = LD32((uint32_t)(0x96f4b8u));
  /* 843785 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843788 mov dword ptr [0x96f4b8], eax */ ST32((uint32_t)(0x96f4b8u), eax);
  /* 84378d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843780u); RC_RETCHK(edx, 0x843780u); RC_RETCHK(ebx, 0x843780u); RC_RETCHK(ebp, 0x843780u); RC_RETCHK(esi, 0x843780u); RC_RETCHK(edi, 0x843780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84378e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36710);
  goto L_84378e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84378e:
  /* 84378e mov eax, 0x913dd4 */ eax = 0x913dd4u;
  /* 843793 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843798(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36711);
  /* 843798 mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 84379b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8437a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36712);
  /* 8437a0 mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 8437a3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8437a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36713);
  goto L_8437a8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8437a8:
  /* 8437a8 mov eax, 0x913e00 */ eax = 0x913e00u;
  /* 8437ad jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8437b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36714);
  /* 8437b2 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8437b5 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8437ba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36715);
  goto L_8437ba;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8437ba:
  /* 8437ba mov eax, 0x913e24 */ eax = 0x913e24u;
  /* 8437bf jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8437c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36716);
  /* 8437c4 mov eax, dword ptr [0x96f4d8] */ eax = LD32((uint32_t)(0x96f4d8u));
  /* 8437c9 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8437cc mov dword ptr [0x96f4d8], eax */ ST32((uint32_t)(0x96f4d8u), eax);
  /* 8437d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8437c4u); RC_RETCHK(edx, 0x8437c4u); RC_RETCHK(ebx, 0x8437c4u); RC_RETCHK(ebp, 0x8437c4u); RC_RETCHK(esi, 0x8437c4u); RC_RETCHK(edi, 0x8437c4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8437d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36717);
  /* 8437d2 mov eax, dword ptr [0x96f4d8] */ eax = LD32((uint32_t)(0x96f4d8u));
  /* 8437d7 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8437da mov dword ptr [0x96f4d8], eax */ ST32((uint32_t)(0x96f4d8u), eax);
  /* 8437df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8437d2u); RC_RETCHK(edx, 0x8437d2u); RC_RETCHK(ebx, 0x8437d2u); RC_RETCHK(ebp, 0x8437d2u); RC_RETCHK(esi, 0x8437d2u); RC_RETCHK(edi, 0x8437d2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8437e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36718);
  /* 8437e0 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8437e3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8437e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36719);
  /* 8437e8 mov eax, dword ptr [0x96f4d8] */ eax = LD32((uint32_t)(0x96f4d8u));
  /* 8437ed and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8437f0 mov dword ptr [0x96f4d8], eax */ ST32((uint32_t)(0x96f4d8u), eax);
  /* 8437f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8437e8u); RC_RETCHK(edx, 0x8437e8u); RC_RETCHK(ebx, 0x8437e8u); RC_RETCHK(ebp, 0x8437e8u); RC_RETCHK(esi, 0x8437e8u); RC_RETCHK(edi, 0x8437e8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8437f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36720);
  /* 8437f6 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8437f9 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8437fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36721);
  goto L_8437fe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8437fe:
  /* 8437fe mov eax, 0x913e68 */ eax = 0x913e68u;
  /* 843803 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843808(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36722);
  /* 843808 mov eax, dword ptr [0x96f4e0] */ eax = LD32((uint32_t)(0x96f4e0u));
  /* 84380d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843810 mov dword ptr [0x96f4e0], eax */ ST32((uint32_t)(0x96f4e0u), eax);
  /* 843815 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843808u); RC_RETCHK(edx, 0x843808u); RC_RETCHK(ebx, 0x843808u); RC_RETCHK(ebp, 0x843808u); RC_RETCHK(esi, 0x843808u); RC_RETCHK(edi, 0x843808u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843816(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36723);
  /* 843816 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 843819 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84381e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36724);
  goto L_84381e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84381e:
  /* 84381e mov eax, 0x913e94 */ eax = 0x913e94u;
  /* 843823 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843828(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36725);
  /* 843828 mov ecx, dword ptr [ebp - 0x38] */ ecx = LD32((uint32_t)(ebp + 0xffffffc8u));
  /* 84382b jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36726);
  /* 843830 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 843833 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843838(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36727);
  goto L_843838;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843838:
  /* 843838 mov eax, 0x913ec0 */ eax = 0x913ec0u;
  /* 84383d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843842(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36728);
  /* 843842 mov ecx, dword ptr [ebp - 0x44] */ ecx = LD32((uint32_t)(ebp + 0xffffffbcu));
  /* 843845 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84384a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36729);
  /* 84384a mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 84384d jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843852(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36730);
  goto L_843852;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843852:
  /* 843852 mov eax, 0x913eec */ eax = 0x913eecu;
  /* 843857 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84385c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36731);
  /* 84385c mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 84385f jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_843864(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36732);
  goto L_843864;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843864:
  /* 843864 mov eax, 0x913f10 */ eax = 0x913f10u;
  /* 843869 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84386e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36733);
  /* 84386e mov eax, dword ptr [0x96f4f4] */ eax = LD32((uint32_t)(0x96f4f4u));
  /* 843873 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 843876 mov dword ptr [0x96f4f4], eax */ ST32((uint32_t)(0x96f4f4u), eax);
  /* 84387b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84386eu); RC_RETCHK(edx, 0x84386eu); RC_RETCHK(ebx, 0x84386eu); RC_RETCHK(ebp, 0x84386eu); RC_RETCHK(esi, 0x84386eu); RC_RETCHK(edi, 0x84386eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84387c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36734);
  goto L_84387c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84387c:
  /* 84387c mov eax, 0x913f34 */ eax = 0x913f34u;
  /* 843881 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_843886(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36735);
  /* 843886 mov eax, dword ptr [0x96f4fc] */ eax = LD32((uint32_t)(0x96f4fcu));
  /* 84388b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84388e mov dword ptr [0x96f4fc], eax */ ST32((uint32_t)(0x96f4fcu), eax);
  /* 843893 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x843886u); RC_RETCHK(edx, 0x843886u); RC_RETCHK(ebx, 0x843886u); RC_RETCHK(ebp, 0x843886u); RC_RETCHK(esi, 0x843886u); RC_RETCHK(edi, 0x843886u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_843894(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36736);
  goto L_843894;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_843894:
  /* 843894 mov eax, 0x913f58 */ eax = 0x913f58u;
  /* 843899 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84389e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36737);
  /* 84389e mov eax, dword ptr [0x96f504] */ eax = LD32((uint32_t)(0x96f504u));
  /* 8438a3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8438a6 mov dword ptr [0x96f504], eax */ ST32((uint32_t)(0x96f504u), eax);
  /* 8438ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84389eu); RC_RETCHK(edx, 0x84389eu); RC_RETCHK(ebx, 0x84389eu); RC_RETCHK(ebp, 0x84389eu); RC_RETCHK(esi, 0x84389eu); RC_RETCHK(edi, 0x84389eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8438ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36738);
  goto L_8438ac;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8438ac:
  /* 8438ac mov eax, 0x913f7c */ eax = 0x913f7cu;
  /* 8438b1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8438b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36739);
  /* 8438b6 mov eax, dword ptr [0x96f50c] */ eax = LD32((uint32_t)(0x96f50cu));
  /* 8438bb and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8438be mov dword ptr [0x96f50c], eax */ ST32((uint32_t)(0x96f50cu), eax);
  /* 8438c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8438b6u); RC_RETCHK(edx, 0x8438b6u); RC_RETCHK(ebx, 0x8438b6u); RC_RETCHK(ebp, 0x8438b6u); RC_RETCHK(esi, 0x8438b6u); RC_RETCHK(edi, 0x8438b6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

