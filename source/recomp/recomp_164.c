#include "recomp.h"
#include "leaves.h"

void f_841d91(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36080);
  /* 841d91 mov eax, dword ptr [0x96ef18] */ eax = LD32((uint32_t)(0x96ef18u));
  /* 841d96 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841d99 mov dword ptr [0x96ef18], eax */ ST32((uint32_t)(0x96ef18u), eax);
  /* 841d9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841d91u); RC_RETCHK(edx, 0x841d91u); RC_RETCHK(ebx, 0x841d91u); RC_RETCHK(ebp, 0x841d91u); RC_RETCHK(esi, 0x841d91u); RC_RETCHK(edi, 0x841d91u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841d9f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36081);
  /* 841d9f mov eax, dword ptr [0x96ef18] */ eax = LD32((uint32_t)(0x96ef18u));
  /* 841da4 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841da7 mov dword ptr [0x96ef18], eax */ ST32((uint32_t)(0x96ef18u), eax);
  /* 841dac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841d9fu); RC_RETCHK(edx, 0x841d9fu); RC_RETCHK(ebx, 0x841d9fu); RC_RETCHK(ebp, 0x841d9fu); RC_RETCHK(esi, 0x841d9fu); RC_RETCHK(edi, 0x841d9fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841dad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36082);
  goto L_841dad;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841dad:
  /* 841dad mov eax, 0x911850 */ eax = 0x911850u;
  /* 841db2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841db7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36083);
  /* 841db7 mov eax, dword ptr [0x96ef24] */ eax = LD32((uint32_t)(0x96ef24u));
  /* 841dbc and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841dbf mov dword ptr [0x96ef24], eax */ ST32((uint32_t)(0x96ef24u), eax);
  /* 841dc4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841db7u); RC_RETCHK(edx, 0x841db7u); RC_RETCHK(ebx, 0x841db7u); RC_RETCHK(ebp, 0x841db7u); RC_RETCHK(esi, 0x841db7u); RC_RETCHK(edi, 0x841db7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841dc5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36084);
  goto L_841dc5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841dc5:
  /* 841dc5 mov eax, 0x911874 */ eax = 0x911874u;
  /* 841dca jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841dcf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36085);
  /* 841dcf mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841dd2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841dd7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36086);
  /* 841dd7 mov eax, dword ptr [0x96ef2c] */ eax = LD32((uint32_t)(0x96ef2cu));
  /* 841ddc and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841ddf mov dword ptr [0x96ef2c], eax */ ST32((uint32_t)(0x96ef2cu), eax);
  /* 841de4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841dd7u); RC_RETCHK(edx, 0x841dd7u); RC_RETCHK(ebx, 0x841dd7u); RC_RETCHK(ebp, 0x841dd7u); RC_RETCHK(esi, 0x841dd7u); RC_RETCHK(edi, 0x841dd7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841de5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36087);
  goto L_841de5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841de5:
  /* 841de5 mov eax, 0x9118a0 */ eax = 0x9118a0u;
  /* 841dea jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841def(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36088);
  /* 841def mov eax, dword ptr [0x96ef34] */ eax = LD32((uint32_t)(0x96ef34u));
  /* 841df4 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841df7 mov dword ptr [0x96ef34], eax */ ST32((uint32_t)(0x96ef34u), eax);
  /* 841dfc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841defu); RC_RETCHK(edx, 0x841defu); RC_RETCHK(ebx, 0x841defu); RC_RETCHK(ebp, 0x841defu); RC_RETCHK(esi, 0x841defu); RC_RETCHK(edi, 0x841defu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841dfd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36089);
  goto L_841dfd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841dfd:
  /* 841dfd mov eax, 0x9118c4 */ eax = 0x9118c4u;
  /* 841e02 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841e07(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36090);
  /* 841e07 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 841e0a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841e0f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36091);
  /* 841e0f mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 841e12 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841e17(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36092);
  /* 841e17 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841e1a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841e1f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36093);
  /* 841e1f mov eax, dword ptr [0x96ef3c] */ eax = LD32((uint32_t)(0x96ef3cu));
  /* 841e24 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841e27 mov dword ptr [0x96ef3c], eax */ ST32((uint32_t)(0x96ef3cu), eax);
  /* 841e2c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841e1fu); RC_RETCHK(edx, 0x841e1fu); RC_RETCHK(ebx, 0x841e1fu); RC_RETCHK(ebp, 0x841e1fu); RC_RETCHK(esi, 0x841e1fu); RC_RETCHK(edi, 0x841e1fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841e2d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36094);
  /* 841e2d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841e30 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841e35(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36095);
  goto L_841e35;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841e35:
  /* 841e35 mov eax, 0x911908 */ eax = 0x911908u;
  /* 841e3a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841e3f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36096);
  /* 841e3f mov eax, dword ptr [0x96ef44] */ eax = LD32((uint32_t)(0x96ef44u));
  /* 841e44 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841e47 mov dword ptr [0x96ef44], eax */ ST32((uint32_t)(0x96ef44u), eax);
  /* 841e4c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841e3fu); RC_RETCHK(edx, 0x841e3fu); RC_RETCHK(ebx, 0x841e3fu); RC_RETCHK(ebp, 0x841e3fu); RC_RETCHK(esi, 0x841e3fu); RC_RETCHK(edi, 0x841e3fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841e4d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36097);
  goto L_841e4d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841e4d:
  /* 841e4d mov eax, 0x91192c */ eax = 0x91192cu;
  /* 841e52 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841e57(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36098);
  /* 841e57 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841e5a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841e5f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36099);
  /* 841e5f mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841e62 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841e67(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36100);
  /* 841e67 mov eax, dword ptr [0x96ef4c] */ eax = LD32((uint32_t)(0x96ef4cu));
  /* 841e6c and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841e6f mov dword ptr [0x96ef4c], eax */ ST32((uint32_t)(0x96ef4cu), eax);
  /* 841e74 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841e67u); RC_RETCHK(edx, 0x841e67u); RC_RETCHK(ebx, 0x841e67u); RC_RETCHK(ebp, 0x841e67u); RC_RETCHK(esi, 0x841e67u); RC_RETCHK(edi, 0x841e67u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841e75(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36101);
  goto L_841e75;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841e75:
  /* 841e75 mov eax, 0x911960 */ eax = 0x911960u;
  /* 841e7a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841e7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36102);
  /* 841e7f mov eax, dword ptr [0x96ef54] */ eax = LD32((uint32_t)(0x96ef54u));
  /* 841e84 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841e87 mov dword ptr [0x96ef54], eax */ ST32((uint32_t)(0x96ef54u), eax);
  /* 841e8c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841e7fu); RC_RETCHK(edx, 0x841e7fu); RC_RETCHK(ebx, 0x841e7fu); RC_RETCHK(ebp, 0x841e7fu); RC_RETCHK(esi, 0x841e7fu); RC_RETCHK(edi, 0x841e7fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841e8d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36103);
  goto L_841e8d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841e8d:
  /* 841e8d mov eax, 0x911984 */ eax = 0x911984u;
  /* 841e92 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841e97(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36104);
  /* 841e97 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 841e9a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841e9f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36105);
  /* 841e9f mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 841ea2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841ea7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36106);
  /* 841ea7 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 841eaa jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841eaf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36107);
  /* 841eaf mov eax, dword ptr [0x96ef5c] */ eax = LD32((uint32_t)(0x96ef5cu));
  /* 841eb4 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841eb7 mov dword ptr [0x96ef5c], eax */ ST32((uint32_t)(0x96ef5cu), eax);
  /* 841ebc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841eafu); RC_RETCHK(edx, 0x841eafu); RC_RETCHK(ebx, 0x841eafu); RC_RETCHK(ebp, 0x841eafu); RC_RETCHK(esi, 0x841eafu); RC_RETCHK(edi, 0x841eafu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841ebd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36108);
  goto L_841ebd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841ebd:
  /* 841ebd mov eax, 0x9119c0 */ eax = 0x9119c0u;
  /* 841ec2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841ec7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36109);
  /* 841ec7 mov eax, dword ptr [0x96ef64] */ eax = LD32((uint32_t)(0x96ef64u));
  /* 841ecc and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841ecf mov dword ptr [0x96ef64], eax */ ST32((uint32_t)(0x96ef64u), eax);
  /* 841ed4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841ec7u); RC_RETCHK(edx, 0x841ec7u); RC_RETCHK(ebx, 0x841ec7u); RC_RETCHK(ebp, 0x841ec7u); RC_RETCHK(esi, 0x841ec7u); RC_RETCHK(edi, 0x841ec7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841ed5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36110);
  goto L_841ed5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841ed5:
  /* 841ed5 mov eax, 0x9119e4 */ eax = 0x9119e4u;
  /* 841eda jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841edf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36111);
  /* 841edf mov eax, dword ptr [0x96ef74] */ eax = LD32((uint32_t)(0x96ef74u));
  /* 841ee4 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841ee7 mov dword ptr [0x96ef74], eax */ ST32((uint32_t)(0x96ef74u), eax);
  /* 841eec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841edfu); RC_RETCHK(edx, 0x841edfu); RC_RETCHK(ebx, 0x841edfu); RC_RETCHK(ebp, 0x841edfu); RC_RETCHK(esi, 0x841edfu); RC_RETCHK(edi, 0x841edfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841eed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36112);
  goto L_841eed;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841eed:
  /* 841eed mov eax, 0x911a08 */ eax = 0x911a08u;
  /* 841ef2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841ef7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36113);
  /* 841ef7 mov eax, dword ptr [0x96ef84] */ eax = LD32((uint32_t)(0x96ef84u));
  /* 841efc and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841eff mov dword ptr [0x96ef84], eax */ ST32((uint32_t)(0x96ef84u), eax);
  /* 841f04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841ef7u); RC_RETCHK(edx, 0x841ef7u); RC_RETCHK(ebx, 0x841ef7u); RC_RETCHK(ebp, 0x841ef7u); RC_RETCHK(esi, 0x841ef7u); RC_RETCHK(edi, 0x841ef7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841f05(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36114);
  goto L_841f05;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841f05:
  /* 841f05 mov eax, 0x911a2c */ eax = 0x911a2cu;
  /* 841f0a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841f0f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36115);
  /* 841f0f mov eax, dword ptr [0x96ef8c] */ eax = LD32((uint32_t)(0x96ef8cu));
  /* 841f14 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841f17 mov dword ptr [0x96ef8c], eax */ ST32((uint32_t)(0x96ef8cu), eax);
  /* 841f1c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841f0fu); RC_RETCHK(edx, 0x841f0fu); RC_RETCHK(ebx, 0x841f0fu); RC_RETCHK(ebp, 0x841f0fu); RC_RETCHK(esi, 0x841f0fu); RC_RETCHK(edi, 0x841f0fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841f1d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36116);
  goto L_841f1d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841f1d:
  /* 841f1d mov eax, 0x911a50 */ eax = 0x911a50u;
  /* 841f22 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841f27(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36117);
  /* 841f27 mov eax, dword ptr [0x96ef94] */ eax = LD32((uint32_t)(0x96ef94u));
  /* 841f2c and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841f2f mov dword ptr [0x96ef94], eax */ ST32((uint32_t)(0x96ef94u), eax);
  /* 841f34 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841f27u); RC_RETCHK(edx, 0x841f27u); RC_RETCHK(ebx, 0x841f27u); RC_RETCHK(ebp, 0x841f27u); RC_RETCHK(esi, 0x841f27u); RC_RETCHK(edi, 0x841f27u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841f35(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36118);
  goto L_841f35;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841f35:
  /* 841f35 mov eax, 0x911a74 */ eax = 0x911a74u;
  /* 841f3a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841f3f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36119);
  /* 841f3f mov eax, dword ptr [0x96efb4] */ eax = LD32((uint32_t)(0x96efb4u));
  /* 841f44 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841f47 mov dword ptr [0x96efb4], eax */ ST32((uint32_t)(0x96efb4u), eax);
  /* 841f4c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841f3fu); RC_RETCHK(edx, 0x841f3fu); RC_RETCHK(ebx, 0x841f3fu); RC_RETCHK(ebp, 0x841f3fu); RC_RETCHK(esi, 0x841f3fu); RC_RETCHK(edi, 0x841f3fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841f4d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36120);
  goto L_841f4d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841f4d:
  /* 841f4d mov eax, 0x911a98 */ eax = 0x911a98u;
  /* 841f52 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841f57(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36121);
  /* 841f57 mov eax, dword ptr [0x96efbc] */ eax = LD32((uint32_t)(0x96efbcu));
  /* 841f5c and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841f5f mov dword ptr [0x96efbc], eax */ ST32((uint32_t)(0x96efbcu), eax);
  /* 841f64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841f57u); RC_RETCHK(edx, 0x841f57u); RC_RETCHK(ebx, 0x841f57u); RC_RETCHK(ebp, 0x841f57u); RC_RETCHK(esi, 0x841f57u); RC_RETCHK(edi, 0x841f57u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841f65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36122);
  goto L_841f65;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841f65:
  /* 841f65 mov eax, 0x911abc */ eax = 0x911abcu;
  /* 841f6a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841f6f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36123);
  /* 841f6f mov eax, dword ptr [0x96efc4] */ eax = LD32((uint32_t)(0x96efc4u));
  /* 841f74 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841f77 mov dword ptr [0x96efc4], eax */ ST32((uint32_t)(0x96efc4u), eax);
  /* 841f7c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841f6fu); RC_RETCHK(edx, 0x841f6fu); RC_RETCHK(ebx, 0x841f6fu); RC_RETCHK(ebp, 0x841f6fu); RC_RETCHK(esi, 0x841f6fu); RC_RETCHK(edi, 0x841f6fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841f7d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36124);
  goto L_841f7d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841f7d:
  /* 841f7d mov eax, 0x911ae0 */ eax = 0x911ae0u;
  /* 841f82 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841f87(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36125);
  /* 841f87 mov eax, dword ptr [0x96efcc] */ eax = LD32((uint32_t)(0x96efccu));
  /* 841f8c and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841f8f mov dword ptr [0x96efcc], eax */ ST32((uint32_t)(0x96efccu), eax);
  /* 841f94 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841f87u); RC_RETCHK(edx, 0x841f87u); RC_RETCHK(ebx, 0x841f87u); RC_RETCHK(ebp, 0x841f87u); RC_RETCHK(esi, 0x841f87u); RC_RETCHK(edi, 0x841f87u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841f95(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36126);
  goto L_841f95;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841f95:
  /* 841f95 mov eax, 0x911b04 */ eax = 0x911b04u;
  /* 841f9a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841f9f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36127);
  /* 841f9f mov eax, dword ptr [0x96efdc] */ eax = LD32((uint32_t)(0x96efdcu));
  /* 841fa4 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841fa7 mov dword ptr [0x96efdc], eax */ ST32((uint32_t)(0x96efdcu), eax);
  /* 841fac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841f9fu); RC_RETCHK(edx, 0x841f9fu); RC_RETCHK(ebx, 0x841f9fu); RC_RETCHK(ebp, 0x841f9fu); RC_RETCHK(esi, 0x841f9fu); RC_RETCHK(edi, 0x841f9fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841fad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36128);
  /* 841fad mov eax, dword ptr [0x96efdc] */ eax = LD32((uint32_t)(0x96efdcu));
  /* 841fb2 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841fb5 mov dword ptr [0x96efdc], eax */ ST32((uint32_t)(0x96efdcu), eax);
  /* 841fba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841fadu); RC_RETCHK(edx, 0x841fadu); RC_RETCHK(ebx, 0x841fadu); RC_RETCHK(ebp, 0x841fadu); RC_RETCHK(esi, 0x841fadu); RC_RETCHK(edi, 0x841fadu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841fbb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36129);
  /* 841fbb mov eax, dword ptr [0x96efdc] */ eax = LD32((uint32_t)(0x96efdcu));
  /* 841fc0 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841fc3 mov dword ptr [0x96efdc], eax */ ST32((uint32_t)(0x96efdcu), eax);
  /* 841fc8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841fbbu); RC_RETCHK(edx, 0x841fbbu); RC_RETCHK(ebx, 0x841fbbu); RC_RETCHK(ebp, 0x841fbbu); RC_RETCHK(esi, 0x841fbbu); RC_RETCHK(edi, 0x841fbbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841fc9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36130);
  goto L_841fc9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841fc9:
  /* 841fc9 mov eax, 0x911b38 */ eax = 0x911b38u;
  /* 841fce jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841fd3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36131);
  /* 841fd3 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841fd6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841fdb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36132);
  goto L_841fdb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841fdb:
  /* 841fdb mov eax, 0x911b5c */ eax = 0x911b5cu;
  /* 841fe0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841fe5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36133);
  /* 841fe5 mov eax, dword ptr [0x96efe4] */ eax = LD32((uint32_t)(0x96efe4u));
  /* 841fea and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 841fed mov dword ptr [0x96efe4], eax */ ST32((uint32_t)(0x96efe4u), eax);
  /* 841ff2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x841fe5u); RC_RETCHK(edx, 0x841fe5u); RC_RETCHK(ebx, 0x841fe5u); RC_RETCHK(ebp, 0x841fe5u); RC_RETCHK(esi, 0x841fe5u); RC_RETCHK(edi, 0x841fe5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_841ff3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36134);
  /* 841ff3 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 841ff6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841ffb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36135);
  goto L_841ffb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841ffb:
  /* 841ffb mov eax, 0x911b88 */ eax = 0x911b88u;
  /* 842000 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842005(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36136);
  /* 842005 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 842008 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84200d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36137);
  /* 84200d mov eax, dword ptr [0x96efec] */ eax = LD32((uint32_t)(0x96efecu));
  /* 842012 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842015 mov dword ptr [0x96efec], eax */ ST32((uint32_t)(0x96efecu), eax);
  /* 84201a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84200du); RC_RETCHK(edx, 0x84200du); RC_RETCHK(ebx, 0x84200du); RC_RETCHK(ebp, 0x84200du); RC_RETCHK(esi, 0x84200du); RC_RETCHK(edi, 0x84200du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84201b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36138);
  goto L_84201b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84201b:
  /* 84201b mov eax, 0x911bb4 */ eax = 0x911bb4u;
  /* 842020 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842025(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36139);
  /* 842025 mov eax, dword ptr [0x96eff4] */ eax = LD32((uint32_t)(0x96eff4u));
  /* 84202a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84202d mov dword ptr [0x96eff4], eax */ ST32((uint32_t)(0x96eff4u), eax);
  /* 842032 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842025u); RC_RETCHK(edx, 0x842025u); RC_RETCHK(ebx, 0x842025u); RC_RETCHK(ebp, 0x842025u); RC_RETCHK(esi, 0x842025u); RC_RETCHK(edi, 0x842025u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842033(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36140);
  goto L_842033;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842033:
  /* 842033 mov eax, 0x911bd8 */ eax = 0x911bd8u;
  /* 842038 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84203d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36141);
  /* 84203d mov eax, dword ptr [0x96effc] */ eax = LD32((uint32_t)(0x96effcu));
  /* 842042 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842045 mov dword ptr [0x96effc], eax */ ST32((uint32_t)(0x96effcu), eax);
  /* 84204a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84203du); RC_RETCHK(edx, 0x84203du); RC_RETCHK(ebx, 0x84203du); RC_RETCHK(ebp, 0x84203du); RC_RETCHK(esi, 0x84203du); RC_RETCHK(edi, 0x84203du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84204b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36142);
  goto L_84204b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84204b:
  /* 84204b mov eax, 0x911bfc */ eax = 0x911bfcu;
  /* 842050 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842055(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36143);
  /* 842055 mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 84205a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84205d mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 842062 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842055u); RC_RETCHK(edx, 0x842055u); RC_RETCHK(ebx, 0x842055u); RC_RETCHK(ebp, 0x842055u); RC_RETCHK(esi, 0x842055u); RC_RETCHK(edi, 0x842055u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842063(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36144);
  /* 842063 mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 842068 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84206b mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 842070 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842063u); RC_RETCHK(edx, 0x842063u); RC_RETCHK(ebx, 0x842063u); RC_RETCHK(ebp, 0x842063u); RC_RETCHK(esi, 0x842063u); RC_RETCHK(edi, 0x842063u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842071(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36145);
  /* 842071 mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 842076 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842079 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 84207e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842071u); RC_RETCHK(edx, 0x842071u); RC_RETCHK(ebx, 0x842071u); RC_RETCHK(ebp, 0x842071u); RC_RETCHK(esi, 0x842071u); RC_RETCHK(edi, 0x842071u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84207f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36146);
  /* 84207f mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 842084 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842087 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 84208c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84207fu); RC_RETCHK(edx, 0x84207fu); RC_RETCHK(ebx, 0x84207fu); RC_RETCHK(ebp, 0x84207fu); RC_RETCHK(esi, 0x84207fu); RC_RETCHK(edi, 0x84207fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84208d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36147);
  /* 84208d mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 842092 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842095 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 84209a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84208du); RC_RETCHK(edx, 0x84208du); RC_RETCHK(ebx, 0x84208du); RC_RETCHK(ebp, 0x84208du); RC_RETCHK(esi, 0x84208du); RC_RETCHK(edi, 0x84208du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84209b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36148);
  /* 84209b mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 8420a0 and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8420a3 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 8420a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84209bu); RC_RETCHK(edx, 0x84209bu); RC_RETCHK(ebx, 0x84209bu); RC_RETCHK(ebp, 0x84209bu); RC_RETCHK(esi, 0x84209bu); RC_RETCHK(edi, 0x84209bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8420a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36149);
  /* 8420a9 mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 8420ae and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8420b1 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 8420b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8420a9u); RC_RETCHK(edx, 0x8420a9u); RC_RETCHK(ebx, 0x8420a9u); RC_RETCHK(ebp, 0x8420a9u); RC_RETCHK(esi, 0x8420a9u); RC_RETCHK(edi, 0x8420a9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8420b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36150);
  /* 8420b7 mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 8420bc and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8420c1 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 8420c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8420b7u); RC_RETCHK(edx, 0x8420b7u); RC_RETCHK(ebx, 0x8420b7u); RC_RETCHK(ebp, 0x8420b7u); RC_RETCHK(esi, 0x8420b7u); RC_RETCHK(edi, 0x8420b7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8420c7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36151);
  /* 8420c7 mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 8420cc and eax, 0xfffffeff */ { uint32_t a = eax, b = 0xfffffeffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8420d1 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 8420d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8420c7u); RC_RETCHK(edx, 0x8420c7u); RC_RETCHK(ebx, 0x8420c7u); RC_RETCHK(ebp, 0x8420c7u); RC_RETCHK(esi, 0x8420c7u); RC_RETCHK(edi, 0x8420c7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8420d7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36152);
  /* 8420d7 mov eax, dword ptr [0x96f028] */ eax = LD32((uint32_t)(0x96f028u));
  /* 8420dc and eax, 0xfffffdff */ { uint32_t a = eax, b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8420e1 mov dword ptr [0x96f028], eax */ ST32((uint32_t)(0x96f028u), eax);
  /* 8420e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8420d7u); RC_RETCHK(edx, 0x8420d7u); RC_RETCHK(ebx, 0x8420d7u); RC_RETCHK(ebp, 0x8420d7u); RC_RETCHK(esi, 0x8420d7u); RC_RETCHK(edi, 0x8420d7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8420e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36153);
  goto L_8420e7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8420e7:
  /* 8420e7 mov eax, 0x911c68 */ eax = 0x911c68u;
  /* 8420ec jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8420f1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36154);
  /* 8420f1 mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 8420f4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8420f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36155);
  goto L_8420f9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8420f9:
  /* 8420f9 mov eax, 0x911c8c */ eax = 0x911c8cu;
  /* 8420fe jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842103(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36156);
  /* 842103 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842106 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84210b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36157);
  /* 84210b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84210e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842113(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36158);
  goto L_842113;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842113:
  /* 842113 mov eax, 0x911cb8 */ eax = 0x911cb8u;
  /* 842118 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84211d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36159);
  /* 84211d mov eax, dword ptr [0x96f030] */ eax = LD32((uint32_t)(0x96f030u));
  /* 842122 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842125 mov dword ptr [0x96f030], eax */ ST32((uint32_t)(0x96f030u), eax);
  /* 84212a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84211du); RC_RETCHK(edx, 0x84211du); RC_RETCHK(ebx, 0x84211du); RC_RETCHK(ebp, 0x84211du); RC_RETCHK(esi, 0x84211du); RC_RETCHK(edi, 0x84211du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84212b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36160);
  goto L_84212b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84212b:
  /* 84212b mov eax, 0x911cdc */ eax = 0x911cdcu;
  /* 842130 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842135(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36161);
  /* 842135 mov eax, dword ptr [0x96f038] */ eax = LD32((uint32_t)(0x96f038u));
  /* 84213a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84213d mov dword ptr [0x96f038], eax */ ST32((uint32_t)(0x96f038u), eax);
  /* 842142 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842135u); RC_RETCHK(edx, 0x842135u); RC_RETCHK(ebx, 0x842135u); RC_RETCHK(ebp, 0x842135u); RC_RETCHK(esi, 0x842135u); RC_RETCHK(edi, 0x842135u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842143(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36162);
  goto L_842143;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842143:
  /* 842143 mov eax, 0x911d00 */ eax = 0x911d00u;
  /* 842148 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84214d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36163);
  /* 84214d mov eax, dword ptr [0x96f040] */ eax = LD32((uint32_t)(0x96f040u));
  /* 842152 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842155 mov dword ptr [0x96f040], eax */ ST32((uint32_t)(0x96f040u), eax);
  /* 84215a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84214du); RC_RETCHK(edx, 0x84214du); RC_RETCHK(ebx, 0x84214du); RC_RETCHK(ebp, 0x84214du); RC_RETCHK(esi, 0x84214du); RC_RETCHK(edi, 0x84214du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84215b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36164);
  goto L_84215b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84215b:
  /* 84215b mov eax, 0x911d24 */ eax = 0x911d24u;
  /* 842160 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842165(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36165);
  /* 842165 mov eax, dword ptr [0x96f048] */ eax = LD32((uint32_t)(0x96f048u));
  /* 84216a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84216d mov dword ptr [0x96f048], eax */ ST32((uint32_t)(0x96f048u), eax);
  /* 842172 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842165u); RC_RETCHK(edx, 0x842165u); RC_RETCHK(ebx, 0x842165u); RC_RETCHK(ebp, 0x842165u); RC_RETCHK(esi, 0x842165u); RC_RETCHK(edi, 0x842165u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842173(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36166);
  goto L_842173;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842173:
  /* 842173 mov eax, 0x911d48 */ eax = 0x911d48u;
  /* 842178 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84217d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36167);
  /* 84217d mov eax, dword ptr [0x96f050] */ eax = LD32((uint32_t)(0x96f050u));
  /* 842182 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842185 mov dword ptr [0x96f050], eax */ ST32((uint32_t)(0x96f050u), eax);
  /* 84218a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84217du); RC_RETCHK(edx, 0x84217du); RC_RETCHK(ebx, 0x84217du); RC_RETCHK(ebp, 0x84217du); RC_RETCHK(esi, 0x84217du); RC_RETCHK(edi, 0x84217du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84218b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36168);
  goto L_84218b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84218b:
  /* 84218b mov eax, 0x911d6c */ eax = 0x911d6cu;
  /* 842190 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842195(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36169);
  /* 842195 mov eax, dword ptr [0x96f058] */ eax = LD32((uint32_t)(0x96f058u));
  /* 84219a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84219d mov dword ptr [0x96f058], eax */ ST32((uint32_t)(0x96f058u), eax);
  /* 8421a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842195u); RC_RETCHK(edx, 0x842195u); RC_RETCHK(ebx, 0x842195u); RC_RETCHK(ebp, 0x842195u); RC_RETCHK(esi, 0x842195u); RC_RETCHK(edi, 0x842195u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8421a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36170);
  goto L_8421a3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8421a3:
  /* 8421a3 mov eax, 0x911d90 */ eax = 0x911d90u;
  /* 8421a8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8421ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36171);
  /* 8421ad mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8421b0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8421b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36172);
  /* 8421b5 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8421b8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8421bd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36173);
  goto L_8421bd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8421bd:
  /* 8421bd mov eax, 0x911dbc */ eax = 0x911dbcu;
  /* 8421c2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8421c7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36174);
  /* 8421c7 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 8421ca jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8421cf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36175);
  goto L_8421cf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8421cf:
  /* 8421cf mov eax, 0x911de0 */ eax = 0x911de0u;
  /* 8421d4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8421d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36176);
  /* 8421d9 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 8421dc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8421e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36177);
  /* 8421e1 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 8421e4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8421e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36178);
  /* 8421e9 mov ecx, dword ptr [ebp - 0x6c] */ ecx = LD32((uint32_t)(ebp + 0xffffff94u));
  /* 8421ec jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8421f1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36179);
  /* 8421f1 mov ecx, dword ptr [ebp - 0x6c] */ ecx = LD32((uint32_t)(ebp + 0xffffff94u));
  /* 8421f4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8421f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36180);
  /* 8421f9 mov ecx, dword ptr [ebp - 0x6c] */ ecx = LD32((uint32_t)(ebp + 0xffffff94u));
  /* 8421fc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842201(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36181);
  /* 842201 mov ecx, dword ptr [ebp - 0x70] */ ecx = LD32((uint32_t)(ebp + 0xffffff90u));
  /* 842204 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842209(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36182);
  /* 842209 mov ecx, dword ptr [ebp - 0x70] */ ecx = LD32((uint32_t)(ebp + 0xffffff90u));
  /* 84220c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842211(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36183);
  /* 842211 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 842214 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842219(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36184);
  /* 842219 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 84221c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842221(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36185);
  goto L_842221;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842221:
  /* 842221 mov eax, 0x911e44 */ eax = 0x911e44u;
  /* 842226 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84222b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36186);
  /* 84222b mov ecx, dword ptr [ebp - 0xdc] */ ecx = LD32((uint32_t)(ebp + 0xffffff24u));
  /* 842231 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842236(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36187);
  /* 842236 mov ecx, dword ptr [ebp - 0xdc] */ ecx = LD32((uint32_t)(ebp + 0xffffff24u));
  /* 84223c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842241(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36188);
  /* 842241 mov ecx, dword ptr [ebp - 0xdc] */ ecx = LD32((uint32_t)(ebp + 0xffffff24u));
  /* 842247 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84224c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36189);
  /* 84224c lea ecx, [ebp - 0xa8] */ ecx = (uint32_t)(ebp + 0xffffff58u);
  /* 842252 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_842257(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36190);
  /* 842257 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 84225a jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_84225f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36191);
  goto L_84225f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84225f:
  /* 84225f mov eax, 0x911e88 */ eax = 0x911e88u;
  /* 842264 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842269(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36192);
  /* 842269 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 84226c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842271(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36193);
  /* 842271 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 842274 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842279(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36194);
  /* 842279 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 84227c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842281(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36195);
  goto L_842281;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842281:
  /* 842281 mov eax, 0x911ebc */ eax = 0x911ebcu;
  /* 842286 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84228b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36196);
  /* 84228b mov eax, dword ptr [0x96f08c] */ eax = LD32((uint32_t)(0x96f08cu));
  /* 842290 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842293 mov dword ptr [0x96f08c], eax */ ST32((uint32_t)(0x96f08cu), eax);
  /* 842298 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84228bu); RC_RETCHK(edx, 0x84228bu); RC_RETCHK(ebx, 0x84228bu); RC_RETCHK(ebp, 0x84228bu); RC_RETCHK(esi, 0x84228bu); RC_RETCHK(edi, 0x84228bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842299(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36197);
  /* 842299 mov eax, dword ptr [0x96f08c] */ eax = LD32((uint32_t)(0x96f08cu));
  /* 84229e and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8422a1 mov dword ptr [0x96f08c], eax */ ST32((uint32_t)(0x96f08cu), eax);
  /* 8422a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842299u); RC_RETCHK(edx, 0x842299u); RC_RETCHK(ebx, 0x842299u); RC_RETCHK(ebp, 0x842299u); RC_RETCHK(esi, 0x842299u); RC_RETCHK(edi, 0x842299u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8422a7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36198);
  /* 8422a7 mov eax, dword ptr [0x96f08c] */ eax = LD32((uint32_t)(0x96f08cu));
  /* 8422ac and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8422af mov dword ptr [0x96f08c], eax */ ST32((uint32_t)(0x96f08cu), eax);
  /* 8422b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8422a7u); RC_RETCHK(edx, 0x8422a7u); RC_RETCHK(ebx, 0x8422a7u); RC_RETCHK(ebp, 0x8422a7u); RC_RETCHK(esi, 0x8422a7u); RC_RETCHK(edi, 0x8422a7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8422b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36199);
  /* 8422b5 mov eax, dword ptr [0x96f08c] */ eax = LD32((uint32_t)(0x96f08cu));
  /* 8422ba and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8422bd mov dword ptr [0x96f08c], eax */ ST32((uint32_t)(0x96f08cu), eax);
  /* 8422c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8422b5u); RC_RETCHK(edx, 0x8422b5u); RC_RETCHK(ebx, 0x8422b5u); RC_RETCHK(ebp, 0x8422b5u); RC_RETCHK(esi, 0x8422b5u); RC_RETCHK(edi, 0x8422b5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8422c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36200);
  /* 8422c3 mov eax, dword ptr [0x96f08c] */ eax = LD32((uint32_t)(0x96f08cu));
  /* 8422c8 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8422cb mov dword ptr [0x96f08c], eax */ ST32((uint32_t)(0x96f08cu), eax);
  /* 8422d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8422c3u); RC_RETCHK(edx, 0x8422c3u); RC_RETCHK(ebx, 0x8422c3u); RC_RETCHK(ebp, 0x8422c3u); RC_RETCHK(esi, 0x8422c3u); RC_RETCHK(edi, 0x8422c3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8422d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36201);
  /* 8422d1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8422d4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8422d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36202);
  /* 8422d9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8422dc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8422e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36203);
  goto L_8422e1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8422e1:
  /* 8422e1 mov eax, 0x911f10 */ eax = 0x911f10u;
  /* 8422e6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8422eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36204);
  /* 8422eb mov eax, dword ptr [0x96f094] */ eax = LD32((uint32_t)(0x96f094u));
  /* 8422f0 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8422f3 mov dword ptr [0x96f094], eax */ ST32((uint32_t)(0x96f094u), eax);
  /* 8422f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8422ebu); RC_RETCHK(edx, 0x8422ebu); RC_RETCHK(ebx, 0x8422ebu); RC_RETCHK(ebp, 0x8422ebu); RC_RETCHK(esi, 0x8422ebu); RC_RETCHK(edi, 0x8422ebu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8422f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36205);
  /* 8422f9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8422fc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842301(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36206);
  /* 842301 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842304 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842309(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36207);
  goto L_842309;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842309:
  /* 842309 mov eax, 0x911f44 */ eax = 0x911f44u;
  /* 84230e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842313(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36208);
  /* 842313 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 842316 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84231b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36209);
  /* 84231b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84231e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842323(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36210);
  /* 842323 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842326 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84232b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36211);
  /* 84232b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84232e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842333(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36212);
  goto L_842333;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842333:
  /* 842333 mov eax, 0x911f80 */ eax = 0x911f80u;
  /* 842338 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84233d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36213);
  /* 84233d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842340 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842345(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36214);
  /* 842345 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842348 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84234d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36215);
  /* 84234d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842350 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842355(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36216);
  /* 842355 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842358 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84235d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36217);
  /* 84235d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842360 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842365(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36218);
  goto L_842365;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842365:
  /* 842365 mov eax, 0x911fc4 */ eax = 0x911fc4u;
  /* 84236a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84236f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36219);
  /* 84236f mov ecx, dword ptr [ebp - 0x2c] */ ecx = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 842372 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842377(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36220);
  /* 842377 mov ecx, dword ptr [ebp - 0x2c] */ ecx = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 84237a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84237f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36221);
  goto L_84237f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84237f:
  /* 84237f mov eax, 0x911ff0 */ eax = 0x911ff0u;
  /* 842384 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842389(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36222);
  /* 842389 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 84238c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842391(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36223);
  /* 842391 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 842394 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842399(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36224);
  /* 842399 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 84239c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8423a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36225);
  /* 8423a1 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 8423a4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8423a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36226);
  goto L_8423a9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8423a9:
  /* 8423a9 mov eax, 0x91202c */ eax = 0x91202cu;
  /* 8423ae jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8423b3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36227);
  /* 8423b3 mov ecx, dword ptr [ebp - 0x74] */ ecx = LD32((uint32_t)(ebp + 0xffffff8cu));
  /* 8423b6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8423bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36228);
  /* 8423bb mov ecx, dword ptr [ebp - 0x74] */ ecx = LD32((uint32_t)(ebp + 0xffffff8cu));
  /* 8423be jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8423c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36229);
  goto L_8423c3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8423c3:
  /* 8423c3 mov eax, 0x912058 */ eax = 0x912058u;
  /* 8423c8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8423cd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36230);
  /* 8423cd mov eax, dword ptr [0x96f0a0] */ eax = LD32((uint32_t)(0x96f0a0u));
  /* 8423d2 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8423d5 mov dword ptr [0x96f0a0], eax */ ST32((uint32_t)(0x96f0a0u), eax);
  /* 8423da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8423cdu); RC_RETCHK(edx, 0x8423cdu); RC_RETCHK(ebx, 0x8423cdu); RC_RETCHK(ebp, 0x8423cdu); RC_RETCHK(esi, 0x8423cdu); RC_RETCHK(edi, 0x8423cdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8423db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36231);
  goto L_8423db;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8423db:
  /* 8423db mov eax, 0x91207c */ eax = 0x91207cu;
  /* 8423e0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8423e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36232);
  /* 8423e5 mov eax, dword ptr [0x96f0b0] */ eax = LD32((uint32_t)(0x96f0b0u));
  /* 8423ea and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8423ed mov dword ptr [0x96f0b0], eax */ ST32((uint32_t)(0x96f0b0u), eax);
  /* 8423f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8423e5u); RC_RETCHK(edx, 0x8423e5u); RC_RETCHK(ebx, 0x8423e5u); RC_RETCHK(ebp, 0x8423e5u); RC_RETCHK(esi, 0x8423e5u); RC_RETCHK(edi, 0x8423e5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8423f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36233);
  /* 8423f3 mov eax, dword ptr [0x96f0b0] */ eax = LD32((uint32_t)(0x96f0b0u));
  /* 8423f8 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8423fb mov dword ptr [0x96f0b0], eax */ ST32((uint32_t)(0x96f0b0u), eax);
  /* 842400 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8423f3u); RC_RETCHK(edx, 0x8423f3u); RC_RETCHK(ebx, 0x8423f3u); RC_RETCHK(ebp, 0x8423f3u); RC_RETCHK(esi, 0x8423f3u); RC_RETCHK(edi, 0x8423f3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842401(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36234);
  /* 842401 mov eax, dword ptr [0x96f0b0] */ eax = LD32((uint32_t)(0x96f0b0u));
  /* 842406 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842409 mov dword ptr [0x96f0b0], eax */ ST32((uint32_t)(0x96f0b0u), eax);
  /* 84240e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842401u); RC_RETCHK(edx, 0x842401u); RC_RETCHK(ebx, 0x842401u); RC_RETCHK(ebp, 0x842401u); RC_RETCHK(esi, 0x842401u); RC_RETCHK(edi, 0x842401u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84240f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36235);
  goto L_84240f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84240f:
  /* 84240f mov eax, 0x9120b0 */ eax = 0x9120b0u;
  /* 842414 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842419(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36236);
  /* 842419 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84241c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842421(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36237);
  goto L_842421;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842421:
  /* 842421 mov eax, 0x9120d4 */ eax = 0x9120d4u;
  /* 842426 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84242b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36238);
  /* 84242b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84242e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842433(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36239);
  /* 842433 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 842436 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84243b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36240);
  goto L_84243b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84243b:
  /* 84243b mov eax, 0x912100 */ eax = 0x912100u;
  /* 842440 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842445(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36241);
  /* 842445 mov ecx, dword ptr [ebp - 0x6c] */ ecx = LD32((uint32_t)(ebp + 0xffffff94u));
  /* 842448 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84244d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36242);
  /* 84244d mov ecx, dword ptr [ebp - 0x50] */ ecx = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 842450 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842455(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36243);
  goto L_842455;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842455:
  /* 842455 mov eax, 0x91212c */ eax = 0x91212cu;
  /* 84245a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84245f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36244);
  /* 84245f mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 842462 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842467(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36245);
  goto L_842467;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842467:
  /* 842467 mov eax, 0x912150 */ eax = 0x912150u;
  /* 84246c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842471(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36246);
  /* 842471 mov eax, dword ptr [0x96f0c8] */ eax = LD32((uint32_t)(0x96f0c8u));
  /* 842476 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842479 mov dword ptr [0x96f0c8], eax */ ST32((uint32_t)(0x96f0c8u), eax);
  /* 84247e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842471u); RC_RETCHK(edx, 0x842471u); RC_RETCHK(ebx, 0x842471u); RC_RETCHK(ebp, 0x842471u); RC_RETCHK(esi, 0x842471u); RC_RETCHK(edi, 0x842471u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84247f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36247);
  /* 84247f mov eax, dword ptr [0x96f0c8] */ eax = LD32((uint32_t)(0x96f0c8u));
  /* 842484 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842487 mov dword ptr [0x96f0c8], eax */ ST32((uint32_t)(0x96f0c8u), eax);
  /* 84248c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84247fu); RC_RETCHK(edx, 0x84247fu); RC_RETCHK(ebx, 0x84247fu); RC_RETCHK(ebp, 0x84247fu); RC_RETCHK(esi, 0x84247fu); RC_RETCHK(edi, 0x84247fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84248d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36248);
  /* 84248d mov eax, dword ptr [0x96f0c8] */ eax = LD32((uint32_t)(0x96f0c8u));
  /* 842492 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842495 mov dword ptr [0x96f0c8], eax */ ST32((uint32_t)(0x96f0c8u), eax);
  /* 84249a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84248du); RC_RETCHK(edx, 0x84248du); RC_RETCHK(ebx, 0x84248du); RC_RETCHK(ebp, 0x84248du); RC_RETCHK(esi, 0x84248du); RC_RETCHK(edi, 0x84248du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84249b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36249);
  /* 84249b mov eax, dword ptr [0x96f0c8] */ eax = LD32((uint32_t)(0x96f0c8u));
  /* 8424a0 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8424a3 mov dword ptr [0x96f0c8], eax */ ST32((uint32_t)(0x96f0c8u), eax);
  /* 8424a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84249bu); RC_RETCHK(edx, 0x84249bu); RC_RETCHK(ebx, 0x84249bu); RC_RETCHK(ebp, 0x84249bu); RC_RETCHK(esi, 0x84249bu); RC_RETCHK(edi, 0x84249bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8424a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36250);
  /* 8424a9 mov eax, dword ptr [0x96f0c8] */ eax = LD32((uint32_t)(0x96f0c8u));
  /* 8424ae and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8424b1 mov dword ptr [0x96f0c8], eax */ ST32((uint32_t)(0x96f0c8u), eax);
  /* 8424b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8424a9u); RC_RETCHK(edx, 0x8424a9u); RC_RETCHK(ebx, 0x8424a9u); RC_RETCHK(ebp, 0x8424a9u); RC_RETCHK(esi, 0x8424a9u); RC_RETCHK(edi, 0x8424a9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8424b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36251);
  goto L_8424b7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8424b7:
  /* 8424b7 mov eax, 0x912194 */ eax = 0x912194u;
  /* 8424bc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8424c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36252);
  /* 8424c1 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8424c4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8424c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36253);
  /* 8424c9 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8424cc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8424d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36254);
  goto L_8424d1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8424d1:
  /* 8424d1 mov eax, 0x9121c0 */ eax = 0x9121c0u;
  /* 8424d6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8424db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36255);
  /* 8424db mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8424de jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8424e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36256);
  /* 8424e3 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8424e6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8424eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36257);
  goto L_8424eb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8424eb:
  /* 8424eb mov eax, 0x9121ec */ eax = 0x9121ecu;
  /* 8424f0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8424f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36258);
  /* 8424f5 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8424f8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8424fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36259);
  goto L_8424fd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8424fd:
  /* 8424fd mov eax, 0x912210 */ eax = 0x912210u;
  /* 842502 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842507(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36260);
  /* 842507 mov ecx, dword ptr [ebp - 0x50] */ ecx = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 84250a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84250f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36261);
  goto L_84250f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84250f:
  /* 84250f mov eax, 0x912234 */ eax = 0x912234u;
  /* 842514 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842519(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36262);
  /* 842519 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84251c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842521(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36263);
  /* 842521 mov eax, dword ptr [0x96f0d4] */ eax = LD32((uint32_t)(0x96f0d4u));
  /* 842526 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842529 mov dword ptr [0x96f0d4], eax */ ST32((uint32_t)(0x96f0d4u), eax);
  /* 84252e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842521u); RC_RETCHK(edx, 0x842521u); RC_RETCHK(ebx, 0x842521u); RC_RETCHK(ebp, 0x842521u); RC_RETCHK(esi, 0x842521u); RC_RETCHK(edi, 0x842521u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84252f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36264);
  goto L_84252f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84252f:
  /* 84252f mov eax, 0x912260 */ eax = 0x912260u;
  /* 842534 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842539(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36265);
  /* 842539 mov ecx, dword ptr [ebp - 0x20] */ ecx = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 84253c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842541(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36266);
  /* 842541 mov ecx, dword ptr [ebp - 0x20] */ ecx = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 842544 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842549(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36267);
  /* 842549 mov ecx, dword ptr [ebp - 0x20] */ ecx = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 84254c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842551(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36268);
  goto L_842551;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842551:
  /* 842551 mov eax, 0x912294 */ eax = 0x912294u;
  /* 842556 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84255b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36269);
  /* 84255b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84255e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842563(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36270);
  /* 842563 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 842566 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84256b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36271);
  /* 84256b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84256e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842573(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36272);
  goto L_842573;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842573:
  /* 842573 mov eax, 0x9122c8 */ eax = 0x9122c8u;
  /* 842578 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84257d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36273);
  /* 84257d mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 842580 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842585(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36274);
  /* 842585 mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 84258a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84258d mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 842592 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842585u); RC_RETCHK(edx, 0x842585u); RC_RETCHK(ebx, 0x842585u); RC_RETCHK(ebp, 0x842585u); RC_RETCHK(esi, 0x842585u); RC_RETCHK(edi, 0x842585u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842593(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36275);
  /* 842593 mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 842598 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84259b mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 8425a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842593u); RC_RETCHK(edx, 0x842593u); RC_RETCHK(ebx, 0x842593u); RC_RETCHK(ebp, 0x842593u); RC_RETCHK(esi, 0x842593u); RC_RETCHK(edi, 0x842593u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8425a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36276);
  /* 8425a1 mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 8425a6 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8425a9 mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 8425ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8425a1u); RC_RETCHK(edx, 0x8425a1u); RC_RETCHK(ebx, 0x8425a1u); RC_RETCHK(ebp, 0x8425a1u); RC_RETCHK(esi, 0x8425a1u); RC_RETCHK(edi, 0x8425a1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8425af(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36277);
  /* 8425af mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 8425b4 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8425b7 mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 8425bc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8425afu); RC_RETCHK(edx, 0x8425afu); RC_RETCHK(ebx, 0x8425afu); RC_RETCHK(ebp, 0x8425afu); RC_RETCHK(esi, 0x8425afu); RC_RETCHK(edi, 0x8425afu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8425bd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36278);
  /* 8425bd mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 8425c2 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8425c5 mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 8425ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8425bdu); RC_RETCHK(edx, 0x8425bdu); RC_RETCHK(ebx, 0x8425bdu); RC_RETCHK(ebp, 0x8425bdu); RC_RETCHK(esi, 0x8425bdu); RC_RETCHK(edi, 0x8425bdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8425cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36279);
  /* 8425cb mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 8425d0 and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8425d3 mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 8425d8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8425cbu); RC_RETCHK(edx, 0x8425cbu); RC_RETCHK(ebx, 0x8425cbu); RC_RETCHK(ebp, 0x8425cbu); RC_RETCHK(esi, 0x8425cbu); RC_RETCHK(edi, 0x8425cbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8425d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36280);
  /* 8425d9 mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 8425de and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8425e1 mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 8425e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8425d9u); RC_RETCHK(edx, 0x8425d9u); RC_RETCHK(ebx, 0x8425d9u); RC_RETCHK(ebp, 0x8425d9u); RC_RETCHK(esi, 0x8425d9u); RC_RETCHK(edi, 0x8425d9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8425e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36281);
  /* 8425e7 mov eax, dword ptr [0x96f0f8] */ eax = LD32((uint32_t)(0x96f0f8u));
  /* 8425ec and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8425f1 mov dword ptr [0x96f0f8], eax */ ST32((uint32_t)(0x96f0f8u), eax);
  /* 8425f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8425e7u); RC_RETCHK(edx, 0x8425e7u); RC_RETCHK(ebx, 0x8425e7u); RC_RETCHK(ebp, 0x8425e7u); RC_RETCHK(esi, 0x8425e7u); RC_RETCHK(edi, 0x8425e7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8425f7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36282);
  /* 8425f7 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8425fa jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8425ff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36283);
  goto L_8425ff;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8425ff:
  /* 8425ff mov eax, 0x912334 */ eax = 0x912334u;
  /* 842604 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842609(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36284);
  /* 842609 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84260c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842611(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36285);
  goto L_842611;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842611:
  /* 842611 mov eax, 0x912358 */ eax = 0x912358u;
  /* 842616 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84261b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36286);
  /* 84261b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84261e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842623(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36287);
  /* 842623 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842626 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84262b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36288);
  /* 84262b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84262e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842633(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36289);
  goto L_842633;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842633:
  /* 842633 mov eax, 0x91238c */ eax = 0x91238cu;
  /* 842638 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84263d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36290);
  /* 84263d mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 842640 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842645(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36291);
  /* 842645 mov eax, dword ptr [0x96f100] */ eax = LD32((uint32_t)(0x96f100u));
  /* 84264a and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84264d mov dword ptr [0x96f100], eax */ ST32((uint32_t)(0x96f100u), eax);
  /* 842652 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x842645u); RC_RETCHK(edx, 0x842645u); RC_RETCHK(ebx, 0x842645u); RC_RETCHK(ebp, 0x842645u); RC_RETCHK(esi, 0x842645u); RC_RETCHK(edi, 0x842645u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_842653(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36292);
  goto L_842653;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842653:
  /* 842653 mov eax, 0x9123b8 */ eax = 0x9123b8u;
  /* 842658 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84265d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36293);
  /* 84265d mov eax, dword ptr [0x96f10c] */ eax = LD32((uint32_t)(0x96f10cu));
  /* 842662 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 842665 mov dword ptr [0x96f10c], eax */ ST32((uint32_t)(0x96f10cu), eax);
  /* 84266a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84265du); RC_RETCHK(edx, 0x84265du); RC_RETCHK(ebx, 0x84265du); RC_RETCHK(ebp, 0x84265du); RC_RETCHK(esi, 0x84265du); RC_RETCHK(edi, 0x84265du); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84266b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36294);
  goto L_84266b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84266b:
  /* 84266b mov eax, 0x9123dc */ eax = 0x9123dcu;
  /* 842670 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_842675(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36295);
  /* 842675 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 842678 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84267d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36296);
  /* 84267d mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 842680 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842685(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36297);
  goto L_842685;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842685:
  /* 842685 mov eax, 0x912408 */ eax = 0x912408u;
  /* 84268a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84268f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36298);
  /* 84268f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 842692 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_842697(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(36299);
  goto L_842697;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_842697:
  /* 842697 mov eax, 0x91242c */ eax = 0x91242cu;
  /* 84269c jmp 0x822076 */ BARRIER; goto L_822076;
}

