#include "recomp.h"
#include "leaves.h"

void f_840e39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35640);
  /* 840e39 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 840e3c jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_840e41(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35641);
  goto L_840e41;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840e41:
  /* 840e41 mov eax, 0x90fc00 */ eax = 0x90fc00u;
  /* 840e46 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840e4b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35642);
  /* 840e4b mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 840e4e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840e53(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35643);
  goto L_840e53;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840e53:
  /* 840e53 mov eax, 0x90fc24 */ eax = 0x90fc24u;
  /* 840e58 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840e5d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35644);
  /* 840e5d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 840e60 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840e65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35645);
  goto L_840e65;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840e65:
  /* 840e65 mov eax, 0x90fc48 */ eax = 0x90fc48u;
  /* 840e6a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840e6f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35646);
  /* 840e6f mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 840e72 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840e77(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35647);
  goto L_840e77;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840e77:
  /* 840e77 mov eax, 0x90fc6c */ eax = 0x90fc6cu;
  /* 840e7c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840e81(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35648);
  /* 840e81 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 840e84 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840e89(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35649);
  /* 840e89 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 840e8c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840e91(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35650);
  goto L_840e91;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840e91:
  /* 840e91 mov eax, 0x90fc98 */ eax = 0x90fc98u;
  /* 840e96 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840e9b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35651);
  /* 840e9b mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 840e9e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840ea3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35652);
  /* 840ea3 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 840ea6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840eab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35653);
  goto L_840eab;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840eab:
  /* 840eab mov eax, 0x90fcc4 */ eax = 0x90fcc4u;
  /* 840eb0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840eb5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35654);
  /* 840eb5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 840eb8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840ebd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35655);
  goto L_840ebd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840ebd:
  /* 840ebd mov eax, 0x90fce8 */ eax = 0x90fce8u;
  /* 840ec2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840ec7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35656);
  /* 840ec7 mov ecx, dword ptr [ebp - 0x50] */ ecx = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 840eca jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840ecf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35657);
  /* 840ecf mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 840ed2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840ed7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35658);
  goto L_840ed7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840ed7:
  /* 840ed7 mov eax, 0x90fd14 */ eax = 0x90fd14u;
  /* 840edc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840ee1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35659);
  /* 840ee1 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840ee4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840ee9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35660);
  goto L_840ee9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840ee9:
  /* 840ee9 mov eax, 0x90fd38 */ eax = 0x90fd38u;
  /* 840eee jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840ef3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35661);
  /* 840ef3 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 840ef6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840efb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35662);
  goto L_840efb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840efb:
  /* 840efb mov eax, 0x90fd5c */ eax = 0x90fd5cu;
  /* 840f00 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840f05(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35663);
  /* 840f05 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 840f08 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f0d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35664);
  /* 840f0d mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 840f10 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f15(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35665);
  goto L_840f15;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840f15:
  /* 840f15 mov eax, 0x90fd88 */ eax = 0x90fd88u;
  /* 840f1a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840f1f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35666);
  /* 840f1f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 840f22 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f27(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35667);
  goto L_840f27;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840f27:
  /* 840f27 mov eax, 0x90fdac */ eax = 0x90fdacu;
  /* 840f2c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840f31(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35668);
  /* 840f31 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840f34 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35669);
  /* 840f39 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840f3c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f41(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35670);
  goto L_840f41;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840f41:
  /* 840f41 mov eax, 0x90fdd8 */ eax = 0x90fdd8u;
  /* 840f46 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840f4b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35671);
  /* 840f4b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 840f4e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f53(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35672);
  goto L_840f53;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840f53:
  /* 840f53 mov eax, 0x90fdfc */ eax = 0x90fdfcu;
  /* 840f58 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840f5d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35673);
  /* 840f5d mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 840f60 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35674);
  goto L_840f65;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840f65:
  /* 840f65 mov eax, 0x90fe20 */ eax = 0x90fe20u;
  /* 840f6a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840f6f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35675);
  /* 840f6f mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840f72 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f77(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35676);
  /* 840f77 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840f7a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35677);
  /* 840f7f mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840f82 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f87(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35678);
  /* 840f87 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840f8a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840f8f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35679);
  goto L_840f8f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840f8f:
  /* 840f8f mov eax, 0x90fe5c */ eax = 0x90fe5cu;
  /* 840f94 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840f99(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35680);
  /* 840f99 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 840f9c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840fa1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35681);
  goto L_840fa1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840fa1:
  /* 840fa1 mov eax, 0x90fe80 */ eax = 0x90fe80u;
  /* 840fa6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840fab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35682);
  /* 840fab mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 840fae jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840fb3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35683);
  goto L_840fb3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840fb3:
  /* 840fb3 mov eax, 0x90fea4 */ eax = 0x90fea4u;
  /* 840fb8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840fbd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35684);
  /* 840fbd mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 840fc0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840fc5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35685);
  goto L_840fc5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840fc5:
  /* 840fc5 mov eax, 0x90fec8 */ eax = 0x90fec8u;
  /* 840fca jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840fcf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35686);
  /* 840fcf mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 840fd2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840fd7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35687);
  goto L_840fd7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840fd7:
  /* 840fd7 mov eax, 0x90feec */ eax = 0x90feecu;
  /* 840fdc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840fe1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35688);
  /* 840fe1 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 840fe4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840fe9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35689);
  goto L_840fe9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840fe9:
  /* 840fe9 mov eax, 0x90ff10 */ eax = 0x90ff10u;
  /* 840fee jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_840ff3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35690);
  /* 840ff3 mov ecx, dword ptr [ebp - 0x80] */ ecx = LD32((uint32_t)(ebp + 0xffffff80u));
  /* 840ff6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_840ffb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35691);
  goto L_840ffb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_840ffb:
  /* 840ffb mov eax, 0x90ff34 */ eax = 0x90ff34u;
  /* 841000 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841005(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35692);
  /* 841005 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 841008 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84100d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35693);
  goto L_84100d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84100d:
  /* 84100d mov eax, 0x90ff58 */ eax = 0x90ff58u;
  /* 841012 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841017(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35694);
  /* 841017 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84101a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84101f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35695);
  goto L_84101f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84101f:
  /* 84101f mov eax, 0x90ff7c */ eax = 0x90ff7cu;
  /* 841024 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841029(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35696);
  /* 841029 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84102c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841031(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35697);
  goto L_841031;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841031:
  /* 841031 mov eax, 0x90ffa0 */ eax = 0x90ffa0u;
  /* 841036 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84103b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35698);
  /* 84103b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84103e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841043(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35699);
  goto L_841043;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841043:
  /* 841043 mov eax, 0x90ffc4 */ eax = 0x90ffc4u;
  /* 841048 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84104d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35700);
  /* 84104d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 841050 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841055(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35701);
  /* 841055 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 841058 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84105d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35702);
  goto L_84105d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84105d:
  /* 84105d mov eax, 0x90fff0 */ eax = 0x90fff0u;
  /* 841062 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841067(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35703);
  /* 841067 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84106a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84106f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35704);
  goto L_84106f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84106f:
  /* 84106f mov eax, 0x910014 */ eax = 0x910014u;
  /* 841074 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841079(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35705);
  /* 841079 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84107c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841081(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35706);
  /* 841081 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841084 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841089(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35707);
  goto L_841089;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841089:
  /* 841089 mov eax, 0x910040 */ eax = 0x910040u;
  /* 84108e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841093(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35708);
  /* 841093 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841096 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84109b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35709);
  goto L_84109b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84109b:
  /* 84109b mov eax, 0x910064 */ eax = 0x910064u;
  /* 8410a0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8410a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35710);
  /* 8410a5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8410a8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8410ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35711);
  goto L_8410ad;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8410ad:
  /* 8410ad mov eax, 0x910088 */ eax = 0x910088u;
  /* 8410b2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8410b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35712);
  /* 8410b7 mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 8410ba jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8410bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35713);
  goto L_8410bf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8410bf:
  /* 8410bf mov eax, 0x9100ac */ eax = 0x9100acu;
  /* 8410c4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8410c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35714);
  /* 8410c9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8410cc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8410d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35715);
  goto L_8410d1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8410d1:
  /* 8410d1 mov eax, 0x9100d0 */ eax = 0x9100d0u;
  /* 8410d6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8410db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35716);
  /* 8410db mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8410de jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8410e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35717);
  goto L_8410e3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8410e3:
  /* 8410e3 mov eax, 0x9100f4 */ eax = 0x9100f4u;
  /* 8410e8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8410ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35718);
  /* 8410ed mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8410f0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8410f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35719);
  goto L_8410f5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8410f5:
  /* 8410f5 mov eax, 0x910118 */ eax = 0x910118u;
  /* 8410fa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8410ff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35720);
  /* 8410ff mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 841102 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841107(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35721);
  goto L_841107;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841107:
  /* 841107 mov eax, 0x91013c */ eax = 0x91013cu;
  /* 84110c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841111(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35722);
  /* 841111 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 841114 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841119(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35723);
  /* 841119 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 84111c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841121(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35724);
  /* 841121 mov ecx, dword ptr [ebp - 0x68] */ ecx = LD32((uint32_t)(ebp + 0xffffff98u));
  /* 841124 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841129(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35725);
  goto L_841129;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841129:
  /* 841129 mov eax, 0x910170 */ eax = 0x910170u;
  /* 84112e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841133(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35726);
  /* 841133 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 841136 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84113b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35727);
  goto L_84113b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84113b:
  /* 84113b mov eax, 0x910194 */ eax = 0x910194u;
  /* 841140 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841145(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35728);
  /* 841145 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 841148 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84114d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35729);
  goto L_84114d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84114d:
  /* 84114d mov eax, 0x9101b8 */ eax = 0x9101b8u;
  /* 841152 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841157(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35730);
  /* 841157 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84115a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84115f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35731);
  goto L_84115f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84115f:
  /* 84115f mov eax, 0x9101dc */ eax = 0x9101dcu;
  /* 841164 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841169(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35732);
  /* 841169 mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 84116c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841171(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35733);
  goto L_841171;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841171:
  /* 841171 mov eax, 0x910200 */ eax = 0x910200u;
  /* 841176 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84117b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35734);
  /* 84117b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84117e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841183(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35735);
  goto L_841183;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841183:
  /* 841183 mov eax, 0x910224 */ eax = 0x910224u;
  /* 841188 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84118d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35736);
  /* 84118d mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 841190 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841195(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35737);
  goto L_841195;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841195:
  /* 841195 mov eax, 0x910248 */ eax = 0x910248u;
  /* 84119a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84119f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35738);
  /* 84119f mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 8411a2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8411a7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35739);
  goto L_8411a7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8411a7:
  /* 8411a7 mov eax, 0x91026c */ eax = 0x91026cu;
  /* 8411ac jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8411b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35740);
  /* 8411b1 mov ecx, dword ptr [ebp - 0x48] */ ecx = LD32((uint32_t)(ebp + 0xffffffb8u));
  /* 8411b4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8411b9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35741);
  /* 8411b9 mov ecx, dword ptr [ebp - 0x48] */ ecx = LD32((uint32_t)(ebp + 0xffffffb8u));
  /* 8411bc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8411c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35742);
  goto L_8411c1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8411c1:
  /* 8411c1 mov eax, 0x910298 */ eax = 0x910298u;
  /* 8411c6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8411cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35743);
  /* 8411cb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8411ce jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8411d3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35744);
  goto L_8411d3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8411d3:
  /* 8411d3 mov eax, 0x9102bc */ eax = 0x9102bcu;
  /* 8411d8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8411dd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35745);
  /* 8411dd mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8411e0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8411e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35746);
  goto L_8411e5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8411e5:
  /* 8411e5 mov eax, 0x9102e0 */ eax = 0x9102e0u;
  /* 8411ea jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8411ef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35747);
  /* 8411ef mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8411f2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8411f7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35748);
  goto L_8411f7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8411f7:
  /* 8411f7 mov eax, 0x910304 */ eax = 0x910304u;
  /* 8411fc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841201(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35749);
  /* 841201 mov ecx, dword ptr [ebp - 0x38] */ ecx = LD32((uint32_t)(ebp + 0xffffffc8u));
  /* 841204 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841209(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35750);
  goto L_841209;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841209:
  /* 841209 mov eax, 0x910328 */ eax = 0x910328u;
  /* 84120e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841213(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35751);
  /* 841213 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841216 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84121b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35752);
  /* 84121b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84121e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841223(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35753);
  goto L_841223;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841223:
  /* 841223 mov eax, 0x910354 */ eax = 0x910354u;
  /* 841228 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84122d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35754);
  /* 84122d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841230 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841235(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35755);
  /* 841235 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841238 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84123d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35756);
  goto L_84123d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84123d:
  /* 84123d mov eax, 0x910380 */ eax = 0x910380u;
  /* 841242 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841247(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35757);
  /* 841247 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84124a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84124f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35758);
  goto L_84124f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84124f:
  /* 84124f mov eax, 0x9103a4 */ eax = 0x9103a4u;
  /* 841254 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841259(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35759);
  /* 841259 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84125c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841261(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35760);
  /* 841261 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 841264 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841269(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35761);
  /* 841269 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84126c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841271(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35762);
  /* 841271 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 841274 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841279(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35763);
  /* 841279 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84127c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841281(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35764);
  goto L_841281;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841281:
  /* 841281 mov eax, 0x9103e8 */ eax = 0x9103e8u;
  /* 841286 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84128b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35765);
  /* 84128b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84128e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841293(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35766);
  goto L_841293;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841293:
  /* 841293 mov eax, 0x91040c */ eax = 0x91040cu;
  /* 841298 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84129d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35767);
  /* 84129d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8412a0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8412a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35768);
  goto L_8412a5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8412a5:
  /* 8412a5 mov eax, 0x910430 */ eax = 0x910430u;
  /* 8412aa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8412af(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35769);
  /* 8412af mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8412b2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8412b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35770);
  goto L_8412b7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8412b7:
  /* 8412b7 mov eax, 0x910454 */ eax = 0x910454u;
  /* 8412bc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8412c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35771);
  /* 8412c1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8412c4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8412c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35772);
  goto L_8412c9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8412c9:
  /* 8412c9 mov eax, 0x910478 */ eax = 0x910478u;
  /* 8412ce jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8412d3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35773);
  /* 8412d3 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 8412d6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8412db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35774);
  goto L_8412db;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8412db:
  /* 8412db mov eax, 0x91049c */ eax = 0x91049cu;
  /* 8412e0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8412e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35775);
  /* 8412e5 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8412e8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8412ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35776);
  /* 8412ed mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8412f0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8412f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35777);
  /* 8412f5 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8412f8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8412fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35778);
  goto L_8412fd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8412fd:
  /* 8412fd mov eax, 0x9104d0 */ eax = 0x9104d0u;
  /* 841302 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841307(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35779);
  /* 841307 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84130a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84130f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35780);
  goto L_84130f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84130f:
  /* 84130f mov eax, 0x9104f4 */ eax = 0x9104f4u;
  /* 841314 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841319(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35781);
  /* 841319 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84131c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841321(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35782);
  goto L_841321;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841321:
  /* 841321 mov eax, 0x910518 */ eax = 0x910518u;
  /* 841326 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84132b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35783);
  /* 84132b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84132e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841333(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35784);
  goto L_841333;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841333:
  /* 841333 mov eax, 0x91053c */ eax = 0x91053cu;
  /* 841338 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84133d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35785);
  /* 84133d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841340 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841345(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35786);
  /* 841345 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 841348 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84134d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35787);
  goto L_84134d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84134d:
  /* 84134d mov eax, 0x910568 */ eax = 0x910568u;
  /* 841352 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841357(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35788);
  /* 841357 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 84135a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84135f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35789);
  goto L_84135f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84135f:
  /* 84135f mov eax, 0x91058c */ eax = 0x91058cu;
  /* 841364 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841369(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35790);
  /* 841369 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84136c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841371(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35791);
  goto L_841371;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841371:
  /* 841371 mov eax, 0x9105b0 */ eax = 0x9105b0u;
  /* 841376 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84137b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35792);
  /* 84137b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84137e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841383(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35793);
  /* 841383 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841386 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84138b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35794);
  goto L_84138b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84138b:
  /* 84138b mov eax, 0x9105dc */ eax = 0x9105dcu;
  /* 841390 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841395(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35795);
  /* 841395 mov ecx, dword ptr [ebp - 0x20] */ ecx = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 841398 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84139d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35796);
  goto L_84139d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84139d:
  /* 84139d mov eax, 0x910600 */ eax = 0x910600u;
  /* 8413a2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8413a7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35797);
  /* 8413a7 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8413aa jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413af(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35798);
  goto L_8413af;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8413af:
  /* 8413af mov eax, 0x910624 */ eax = 0x910624u;
  /* 8413b4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8413b9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35799);
  /* 8413b9 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8413bc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35800);
  /* 8413c1 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8413c4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35801);
  /* 8413c9 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8413cc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35802);
  /* 8413d1 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8413d4 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35803);
  /* 8413d9 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 8413dc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35804);
  goto L_8413e1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8413e1:
  /* 8413e1 mov eax, 0x910668 */ eax = 0x910668u;
  /* 8413e6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8413eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35805);
  /* 8413eb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8413ee jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35806);
  /* 8413f3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8413f6 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8413fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35807);
  goto L_8413fb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8413fb:
  /* 8413fb mov eax, 0x910694 */ eax = 0x910694u;
  /* 841400 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841405(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35808);
  /* 841405 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841408 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84140d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35809);
  goto L_84140d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84140d:
  /* 84140d mov eax, 0x9106b8 */ eax = 0x9106b8u;
  /* 841412 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841417(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35810);
  /* 841417 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84141a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84141f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35811);
  goto L_84141f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84141f:
  /* 84141f mov eax, 0x9106dc */ eax = 0x9106dcu;
  /* 841424 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841429(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35812);
  /* 841429 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84142c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841431(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35813);
  /* 841431 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841434 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841439(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35814);
  goto L_841439;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841439:
  /* 841439 mov eax, 0x910708 */ eax = 0x910708u;
  /* 84143e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841443(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35815);
  /* 841443 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 841446 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84144b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35816);
  goto L_84144b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84144b:
  /* 84144b mov eax, 0x91072c */ eax = 0x91072cu;
  /* 841450 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841455(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35817);
  /* 841455 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841458 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84145d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35818);
  /* 84145d mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841460 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841465(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35819);
  /* 841465 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841468 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84146d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35820);
  goto L_84146d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84146d:
  /* 84146d mov eax, 0x910760 */ eax = 0x910760u;
  /* 841472 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841477(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35821);
  /* 841477 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 84147a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84147f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35822);
  goto L_84147f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84147f:
  /* 84147f mov eax, 0x910784 */ eax = 0x910784u;
  /* 841484 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841489(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35823);
  /* 841489 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84148c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841491(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35824);
  goto L_841491;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841491:
  /* 841491 mov eax, 0x9107a8 */ eax = 0x9107a8u;
  /* 841496 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84149b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35825);
  /* 84149b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84149e jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8414a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35826);
  goto L_8414a3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8414a3:
  /* 8414a3 mov eax, 0x9107cc */ eax = 0x9107ccu;
  /* 8414a8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8414ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35827);
  /* 8414ad mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 8414b0 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8414b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35828);
  goto L_8414b5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8414b5:
  /* 8414b5 mov eax, 0x9107f0 */ eax = 0x9107f0u;
  /* 8414ba jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8414bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35829);
  /* 8414bf mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8414c2 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8414c7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35830);
  /* 8414c7 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8414ca jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8414cf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35831);
  goto L_8414cf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8414cf:
  /* 8414cf mov eax, 0x91081c */ eax = 0x91081cu;
  /* 8414d4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8414d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35832);
  /* 8414d9 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8414dc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8414e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35833);
  goto L_8414e1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8414e1:
  /* 8414e1 mov eax, 0x910840 */ eax = 0x910840u;
  /* 8414e6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8414eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35834);
  /* 8414eb mov ecx, dword ptr [ebp - 0x4c] */ ecx = LD32((uint32_t)(ebp + 0xffffffb4u));
  /* 8414ee jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8414f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35835);
  goto L_8414f3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8414f3:
  /* 8414f3 mov eax, 0x910864 */ eax = 0x910864u;
  /* 8414f8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8414fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35836);
  /* 8414fd mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841500 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841505(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35837);
  goto L_841505;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841505:
  /* 841505 mov eax, 0x910888 */ eax = 0x910888u;
  /* 84150a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84150f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35838);
  /* 84150f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 841512 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841517(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35839);
  /* 841517 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 84151a jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_84151f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35840);
  /* 84151f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 841522 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841527(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35841);
  goto L_841527;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841527:
  /* 841527 mov eax, 0x9108bc */ eax = 0x9108bcu;
  /* 84152c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841531(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35842);
  /* 841531 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 841534 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841539(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35843);
  goto L_841539;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841539:
  /* 841539 mov eax, 0x9108e0 */ eax = 0x9108e0u;
  /* 84153e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841543(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35844);
  /* 841543 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 841546 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84154b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35845);
  goto L_84154b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84154b:
  /* 84154b mov eax, 0x910904 */ eax = 0x910904u;
  /* 841550 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841555(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35846);
  /* 841555 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 841558 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84155d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35847);
  goto L_84155d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84155d:
  /* 84155d mov eax, 0x910928 */ eax = 0x910928u;
  /* 841562 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841567(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35848);
  /* 841567 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 84156a jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84156f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35849);
  goto L_84156f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84156f:
  /* 84156f mov eax, 0x91094c */ eax = 0x91094cu;
  /* 841574 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841579(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35850);
  /* 841579 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 84157c jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841581(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35851);
  /* 841581 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 841584 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_841589(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35852);
  goto L_841589;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_841589:
  /* 841589 mov eax, 0x910978 */ eax = 0x910978u;
  /* 84158e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_841593(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35853);
  /* 841593 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 841596 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84159b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35854);
  goto L_84159b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84159b:
  /* 84159b mov eax, 0x91099c */ eax = 0x91099cu;
  /* 8415a0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8415a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35855);
  /* 8415a5 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8415a8 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8415ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35856);
  goto L_8415ad;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8415ad:
  /* 8415ad mov eax, 0x9109c0 */ eax = 0x9109c0u;
  /* 8415b2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8415b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35857);
  /* 8415b7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8415ba jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_8415bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35858);
  goto L_8415bf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8415bf:
  /* 8415bf mov eax, 0x9109e4 */ eax = 0x9109e4u;
  /* 8415c4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8415c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(35859);
  /* 8415c9 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 8415cc jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

