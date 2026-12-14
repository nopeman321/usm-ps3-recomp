#include "recomp.h"
#include "leaves.h"

void f_832a45(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31020);
  /* 832a45 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832a48 jmp 0x5bcaa0 */ SYNC_OUT; rc_tail(c, 0x5bcaa0u); return;
}

void f_832a4d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31021);
  goto L_832a4d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832a4d:
  /* 832a4d mov eax, 0x8fe468 */ eax = 0x8fe468u;
  /* 832a52 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832a57(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31022);
  /* 832a57 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832a5a jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832a5f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31023);
  goto L_832a5f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832a5f:
  /* 832a5f mov eax, 0x8fe48c */ eax = 0x8fe48cu;
  /* 832a64 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832a69(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31024);
  /* 832a69 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 832a6c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832a71(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31025);
  goto L_832a71;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832a71:
  /* 832a71 mov eax, 0x8fe4b0 */ eax = 0x8fe4b0u;
  /* 832a76 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832a7b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31026);
  /* 832a7b mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832a7e jmp 0x5b24e0 */ SYNC_OUT; rc_tail(c, 0x5b24e0u); return;
}

void f_832a83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31027);
  /* 832a83 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832a86 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832a87 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x832a8cu); f_82207c(c); RC_CHECKRET(0x832a8cu, 0x82207cu, 0x832a8cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_832a8c;
L_832a8c:
  /* 832a8c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832a8d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832a8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31028);
  goto L_832a8e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832a8e:
  /* 832a8e mov eax, 0x8fe4dc */ eax = 0x8fe4dcu;
  /* 832a93 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832a98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31029);
  /* 832a98 lea ecx, [ebp - 0x124] */ ecx = (uint32_t)(ebp + 0xfffffedcu);
  /* 832a9e jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832aa3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31030);
  /* 832aa3 lea ecx, [ebp - 0x124] */ ecx = (uint32_t)(ebp + 0xfffffedcu);
  /* 832aa9 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832aae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31031);
  /* 832aae lea ecx, [ebp - 0x124] */ ecx = (uint32_t)(ebp + 0xfffffedcu);
  /* 832ab4 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832ab9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31032);
  /* 832ab9 lea ecx, [ebp - 0x150] */ ecx = (uint32_t)(ebp + 0xfffffeb0u);
  /* 832abf jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832ac4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31033);
  /* 832ac4 lea ecx, [ebp - 0x150] */ ecx = (uint32_t)(ebp + 0xfffffeb0u);
  /* 832aca jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832acf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31034);
  /* 832acf lea ecx, [ebp - 0x150] */ ecx = (uint32_t)(ebp + 0xfffffeb0u);
  /* 832ad5 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832ada(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31035);
  /* 832ada lea ecx, [ebp - 0xe0] */ ecx = (uint32_t)(ebp + 0xffffff20u);
  /* 832ae0 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832ae5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31036);
  goto L_832ae5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832ae5:
  /* 832ae5 mov eax, 0x8fe530 */ eax = 0x8fe530u;
  /* 832aea jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832aef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31037);
  /* 832aef lea ecx, [ebp - 0x64] */ ecx = (uint32_t)(ebp + 0xffffff9cu);
  /* 832af2 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832af7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31038);
  /* 832af7 lea ecx, [ebp - 0x90] */ ecx = (uint32_t)(ebp + 0xffffff70u);
  /* 832afd jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832b02(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31039);
  /* 832b02 lea ecx, [ebp - 0x38] */ ecx = (uint32_t)(ebp + 0xffffffc8u);
  /* 832b05 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_832b0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31040);
  goto L_832b0a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832b0a:
  /* 832b0a mov eax, 0x8fe564 */ eax = 0x8fe564u;
  /* 832b0f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832b14(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31041);
  /* 832b14 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832b17 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832b1c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31042);
  goto L_832b1c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832b1c:
  /* 832b1c mov eax, 0x8fe588 */ eax = 0x8fe588u;
  /* 832b21 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832b26(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31043);
  /* 832b26 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 832b29 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832b2e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31044);
  /* 832b2e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 832b31 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832b36(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31045);
  /* 832b36 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 832b39 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832b3e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31046);
  goto L_832b3e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832b3e:
  /* 832b3e mov eax, 0x8fe5bc */ eax = 0x8fe5bcu;
  /* 832b43 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832b48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31047);
  /* 832b48 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 832b4b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31048);
  /* 832b50 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 832b53 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832b58(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31049);
  goto L_832b58;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832b58:
  /* 832b58 mov eax, 0x8fe5e8 */ eax = 0x8fe5e8u;
  /* 832b5d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832b62(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31050);
  /* 832b62 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832b65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832b66 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x832b6bu); f_82209a(c); RC_CHECKRET(0x832b6bu, 0x82209au, 0x832b6bu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 832b6b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832b6c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832b6d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31051);
  /* 832b6d mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832b70 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832b71 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x832b76u); f_82209a(c); RC_CHECKRET(0x832b76u, 0x82209au, 0x832b76u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 832b76 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832b77 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832b78(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31052);
  goto L_832b78;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832b78:
  /* 832b78 mov eax, 0x8fe614 */ eax = 0x8fe614u;
  /* 832b7d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832b82(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31053);
  /* 832b82 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 832b85 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832b8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31054);
  goto L_832b8a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832b8a:
  /* 832b8a mov eax, 0x8fe638 */ eax = 0x8fe638u;
  /* 832b8f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832b94(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31055);
  /* 832b94 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832b97 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832b98 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832b9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832b9c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832ba1u); fi_4acee0(c); RC_CHECKRET(0x832ba1u, 0x4acee0u, 0x832ba1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832ba1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832ba4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832b94u); RC_RETCHK(ebx, 0x832b94u); RC_RETCHK(ebp, 0x832b94u); RC_RETCHK(esi, 0x832b94u); RC_RETCHK(edi, 0x832b94u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832ba5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31056);
  goto L_832ba5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832ba5:
  /* 832ba5 mov eax, 0x8fe65c */ eax = 0x8fe65cu;
  /* 832baa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832baf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31057);
  /* 832baf mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 832bb2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832bb3 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832bb6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832bb7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832bbcu); fi_4acee0(c); RC_CHECKRET(0x832bbcu, 0x4acee0u, 0x832bbcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832bbc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832bbf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832bafu); RC_RETCHK(ebx, 0x832bafu); RC_RETCHK(ebp, 0x832bafu); RC_RETCHK(esi, 0x832bafu); RC_RETCHK(edi, 0x832bafu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31058);
  goto L_832bc0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832bc0:
  /* 832bc0 mov eax, 0x8fe680 */ eax = 0x8fe680u;
  /* 832bc5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832bca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31059);
  /* 832bca mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 832bcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832bce mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832bd1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832bd2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832bd7u); fi_4acee0(c); RC_CHECKRET(0x832bd7u, 0x4acee0u, 0x832bd7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832bd7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832bda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832bcau); RC_RETCHK(ebx, 0x832bcau); RC_RETCHK(ebp, 0x832bcau); RC_RETCHK(esi, 0x832bcau); RC_RETCHK(edi, 0x832bcau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832bdb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31060);
  goto L_832bdb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832bdb:
  /* 832bdb mov eax, 0x8fe6a4 */ eax = 0x8fe6a4u;
  /* 832be0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832be5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31061);
  /* 832be5 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 832be8 jmp 0x4ad750 */ SYNC_OUT; rc_tail(c, 0x4ad750u); return;
}

void f_832bed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31062);
  /* 832bed mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 832bf0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832bf1 mov ecx, dword ptr [ebp - 0x70] */ ecx = LD32((uint32_t)(ebp + 0xffffff90u));
  /* 832bf4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832bf5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832bfau); fi_4acee0(c); RC_CHECKRET(0x832bfau, 0x4acee0u, 0x832bfau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832bfa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832bfd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832bedu); RC_RETCHK(ebx, 0x832bedu); RC_RETCHK(ebp, 0x832bedu); RC_RETCHK(esi, 0x832bedu); RC_RETCHK(edi, 0x832bedu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832bfe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31063);
  /* 832bfe mov eax, dword ptr [ebp - 0x74] */ eax = LD32((uint32_t)(ebp + 0xffffff8cu));
  /* 832c01 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832c04 je 0x832c16 */ if (zf) { goto L_832c16; }
  /* 832c0a and dword ptr [ebp - 0x74], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffff8cu); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 832c0e lea ecx, [ebp - 0x6c] */ ecx = (uint32_t)(ebp + 0xffffff94u);
  /* 832c11 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_832c16:
  /* 832c16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x832bfeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832c17(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31064);
  goto L_832c17;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832c17:
  /* 832c17 mov eax, 0x8fe6e0 */ eax = 0x8fe6e0u;
  /* 832c1c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832c21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31065);
  /* 832c21 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 832c24 jmp 0x4ad750 */ SYNC_OUT; rc_tail(c, 0x4ad750u); return;
}

void f_832c29(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31066);
  /* 832c29 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 832c2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832c2d mov ecx, dword ptr [ebp - 0x70] */ ecx = LD32((uint32_t)(ebp + 0xffffff90u));
  /* 832c30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832c31 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832c36u); fi_4acee0(c); RC_CHECKRET(0x832c36u, 0x4acee0u, 0x832c36u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832c36 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832c39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832c29u); RC_RETCHK(ebx, 0x832c29u); RC_RETCHK(ebp, 0x832c29u); RC_RETCHK(esi, 0x832c29u); RC_RETCHK(edi, 0x832c29u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832c3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31067);
  /* 832c3a mov eax, dword ptr [ebp - 0x74] */ eax = LD32((uint32_t)(ebp + 0xffffff8cu));
  /* 832c3d and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832c40 je 0x832c52 */ if (zf) { goto L_832c52; }
  /* 832c46 and dword ptr [ebp - 0x74], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffff8cu); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 832c4a lea ecx, [ebp - 0x6c] */ ecx = (uint32_t)(ebp + 0xffffff94u);
  /* 832c4d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_832c52:
  /* 832c52 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x832c3au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832c53(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31068);
  goto L_832c53;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832c53:
  /* 832c53 mov eax, 0x8fe71c */ eax = 0x8fe71cu;
  /* 832c58 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832c5d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31069);
  /* 832c5d push 0xd8 */ { uint32_t v = 0xd8u; esp -= 4; ST32(esp, v); }
  /* 832c62 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832c65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832c66 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x832c6bu); f_43b460(c); RC_CHECKRET(0x832c6bu, 0x43b460u, 0x832c6bu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 832c6b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832c6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832c6f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31070);
  goto L_832c6f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832c6f:
  /* 832c6f mov eax, 0x8fe740 */ eax = 0x8fe740u;
  /* 832c74 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832c79(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31071);
  /* 832c79 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832c7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832c7d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832c80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832c81 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832c86u); fi_4acee0(c); RC_CHECKRET(0x832c86u, 0x4acee0u, 0x832c86u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832c86 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832c89 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832c79u); RC_RETCHK(ebx, 0x832c79u); RC_RETCHK(ebp, 0x832c79u); RC_RETCHK(esi, 0x832c79u); RC_RETCHK(edi, 0x832c79u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832c8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31072);
  /* 832c8a mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832c8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832c8e mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832c91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832c92 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832c97u); fi_4acee0(c); RC_CHECKRET(0x832c97u, 0x4acee0u, 0x832c97u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832c97 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832c9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832c8au); RC_RETCHK(ebx, 0x832c8au); RC_RETCHK(ebp, 0x832c8au); RC_RETCHK(esi, 0x832c8au); RC_RETCHK(edi, 0x832c8au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832c9b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31073);
  /* 832c9b mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832c9e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832c9f mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832ca2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832ca3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832ca8u); fi_4acee0(c); RC_CHECKRET(0x832ca8u, 0x4acee0u, 0x832ca8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832ca8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832cab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832c9bu); RC_RETCHK(ebx, 0x832c9bu); RC_RETCHK(ebp, 0x832c9bu); RC_RETCHK(esi, 0x832c9bu); RC_RETCHK(edi, 0x832c9bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832cac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31074);
  /* 832cac mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832caf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832cb0 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832cb3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832cb4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832cb9u); fi_4acee0(c); RC_CHECKRET(0x832cb9u, 0x4acee0u, 0x832cb9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832cb9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832cbc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832cacu); RC_RETCHK(ebx, 0x832cacu); RC_RETCHK(ebp, 0x832cacu); RC_RETCHK(esi, 0x832cacu); RC_RETCHK(edi, 0x832cacu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832cbd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31075);
  /* 832cbd mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832cc0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832cc1 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832cc4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832cc5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832ccau); fi_4acee0(c); RC_CHECKRET(0x832ccau, 0x4acee0u, 0x832ccau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832cca add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832ccd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832cbdu); RC_RETCHK(ebx, 0x832cbdu); RC_RETCHK(ebp, 0x832cbdu); RC_RETCHK(esi, 0x832cbdu); RC_RETCHK(edi, 0x832cbdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832cce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31076);
  /* 832cce mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832cd1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832cd2 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 832cd5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 832cd6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x832cdbu); fi_4acee0(c); RC_CHECKRET(0x832cdbu, 0x4acee0u, 0x832cdbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 832cdb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 832cde ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x832cceu); RC_RETCHK(ebx, 0x832cceu); RC_RETCHK(ebp, 0x832cceu); RC_RETCHK(esi, 0x832cceu); RC_RETCHK(edi, 0x832cceu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832cdf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31077);
  goto L_832cdf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832cdf:
  /* 832cdf mov eax, 0x8fe78c */ eax = 0x8fe78cu;
  /* 832ce4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832ce9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31078);
  /* 832ce9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832cec jmp 0x582f80 */ BARRIER; goto L_582f80;
L_582f80:
  /* 582f80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 582f81 mov esi, ecx */ esi = ecx;
  /* 582f83 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 582f86 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 582f88 mov dword ptr [esi], 0x88e688 */ ST32((uint32_t)(esi), 0x88e688u);
  /* 582f8e je 0x582f96 */ if (zf) { goto L_582f96; }
  /* 582f90 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 582f92 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 582f93 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x582f96u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_582f96:
  /* 582f96 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 582f99 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 582f9b je 0x582faa */ if (zf) { goto L_582faa; }
  /* 582f9d mov cl, byte ptr [esi + 0x50] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x50u))) & 0xffu) << 0);
  /* 582fa0 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 582fa2 je 0x582faa */ if (zf) { goto L_582faa; }
  /* 582fa4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 582fa6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 582fa7 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x582faau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_582faa:
  /* 582faa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 582fab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x832ce9u); RC_RETCHK(ebp, 0x832ce9u); RC_RETCHK(edi, 0x832ce9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_832cf1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31079);
  /* 832cf1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832cf4 add ecx, 0x84 */ { uint32_t a = ecx, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832cfa jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832cff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31080);
  goto L_832cff;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832cff:
  /* 832cff mov eax, 0x8fe7b8 */ eax = 0x8fe7b8u;
  /* 832d04 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832d09(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31081);
  /* 832d09 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832d0c jmp 0x582f80 */ BARRIER; goto L_582f80;
L_582f80:
  /* 582f80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 582f81 mov esi, ecx */ esi = ecx;
  /* 582f83 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 582f86 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 582f88 mov dword ptr [esi], 0x88e688 */ ST32((uint32_t)(esi), 0x88e688u);
  /* 582f8e je 0x582f96 */ if (zf) { goto L_582f96; }
  /* 582f90 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 582f92 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 582f93 call dword ptr [ecx + 8] */ { uint32_t t = LD32((uint32_t)(ecx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x582f96u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_582f96:
  /* 582f96 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 582f99 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 582f9b je 0x582faa */ if (zf) { goto L_582faa; }
  /* 582f9d mov cl, byte ptr [esi + 0x50] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x50u))) & 0xffu) << 0);
  /* 582fa0 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 582fa2 je 0x582faa */ if (zf) { goto L_582faa; }
  /* 582fa4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 582fa6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 582fa7 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x582faau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_582faa:
  /* 582faa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 582fab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x832d09u); RC_RETCHK(ebp, 0x832d09u); RC_RETCHK(edi, 0x832d09u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_832d11(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31082);
  /* 832d11 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832d14 add ecx, 0x84 */ { uint32_t a = ecx, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832d1a jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832d1f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31083);
  goto L_832d1f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832d1f:
  /* 832d1f mov eax, 0x8fe7e4 */ eax = 0x8fe7e4u;
  /* 832d24 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832d29(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31084);
  /* 832d29 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 832d2c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832d31(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31085);
  /* 832d31 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832d34 jmp 0x5a31b0 */ SYNC_OUT; rc_tail(c, 0x5a31b0u); return;
}

void f_832d39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31086);
  /* 832d39 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832d3c add ecx, 0x9c */ { uint32_t a = ecx, b = 0x9cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832d42 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832d47(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31087);
  goto L_832d47;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832d47:
  /* 832d47 mov eax, 0x8fe818 */ eax = 0x8fe818u;
  /* 832d4c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832d51(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31088);
  /* 832d51 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832d54 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832d57 jmp 0x5a0b10 */ BARRIER; goto L_5a0b10;
L_5a0b10:
  /* 5a0b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5a0b11 mov esi, ecx */ esi = ecx;
  /* 5a0b13 test byte ptr [esi + 8], 1 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5a0b17 jne 0x5a0b58 */ if (!zf) { goto L_5a0b58; }
  /* 5a0b19 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5a0b1c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b1e je 0x5a0b58 */ if (zf) { goto L_5a0b58; }
  /* 5a0b20 cmp dword ptr [esi], 0xb0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b26 jbe 0x5a0b40 */ if ((cf|zf)) { goto L_5a0b40; }
  /* 5a0b28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b29 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5a0b2eu); f_82207c(c); RC_CHECKRET(0x5a0b2eu, 0x82207cu, 0x5a0b2eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b2e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b31 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b38 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5a0b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5a0b40:
  /* 5a0b40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5a0b42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b43 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5a0b48u); f_59dca0(c); RC_CHECKRET(0x5a0b48u, 0x59dca0u, 0x5a0b48u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b48 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b4b mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b52 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_5a0b58:
  /* 5a0b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b59 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832d5c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31089);
  goto L_832d5c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832d5c:
  /* 832d5c mov eax, 0x8fe83c */ eax = 0x8fe83cu;
  /* 832d61 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832d66(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31090);
  /* 832d66 lea ecx, [ebp - 0xb8] */ ecx = (uint32_t)(ebp + 0xffffff48u);
  /* 832d6c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_832d71(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31091);
  goto L_832d71;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832d71:
  /* 832d71 mov eax, 0x8fe860 */ eax = 0x8fe860u;
  /* 832d76 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832d7b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31092);
  /* 832d7b lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 832d7e jmp 0x5b28e0 */ BARRIER; goto L_5b28e0;
L_5b28e0:
  /* 5b28e0 jmp 0x5855c0 */ SYNC_OUT; rc_tail(c, 0x5855c0u); return;
}

void f_832d83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31093);
  /* 832d83 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 832d86 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832d87 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x832d8cu); f_82207c(c); RC_CHECKRET(0x832d8cu, 0x82207cu, 0x832d8cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_832d8c;
L_832d8c:
  /* 832d8c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832d8d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832d8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31094);
  /* 832d8e mov eax, dword ptr [ebp - 0x50] */ eax = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 832d91 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832d92 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x832d97u); f_82207c(c); RC_CHECKRET(0x832d97u, 0x82207cu, 0x832d97u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_832d97;
L_832d97:
  /* 832d97 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832d98 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832d99(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31095);
  /* 832d99 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 832d9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832d9d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x832da2u); f_82207c(c); RC_CHECKRET(0x832da2u, 0x82207cu, 0x832da2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_832da2;
L_832da2:
  /* 832da2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832da3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832da4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31096);
  /* 832da4 mov eax, dword ptr [ebp - 0x50] */ eax = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 832da7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832da8 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x832dadu); f_82207c(c); RC_CHECKRET(0x832dadu, 0x82207cu, 0x832dadu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_832dad;
L_832dad:
  /* 832dad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832dae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832daf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31097);
  /* 832daf mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 832db2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832db3 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x832db8u); f_82207c(c); RC_CHECKRET(0x832db8u, 0x82207cu, 0x832db8u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_832db8;
L_832db8:
  /* 832db8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832db9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832dba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31098);
  goto L_832dba;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832dba:
  /* 832dba mov eax, 0x8fe8ac */ eax = 0x8fe8acu;
  /* 832dbf jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832dc4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31099);
  /* 832dc4 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832dc9 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832dcc mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832dd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832dc4u); RC_RETCHK(edx, 0x832dc4u); RC_RETCHK(ebx, 0x832dc4u); RC_RETCHK(ebp, 0x832dc4u); RC_RETCHK(esi, 0x832dc4u); RC_RETCHK(edi, 0x832dc4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832dd2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31100);
  /* 832dd2 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832dd7 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832dda mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832ddf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832dd2u); RC_RETCHK(edx, 0x832dd2u); RC_RETCHK(ebx, 0x832dd2u); RC_RETCHK(ebp, 0x832dd2u); RC_RETCHK(esi, 0x832dd2u); RC_RETCHK(edi, 0x832dd2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31101);
  /* 832de0 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832de5 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832de8 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832ded ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832de0u); RC_RETCHK(edx, 0x832de0u); RC_RETCHK(ebx, 0x832de0u); RC_RETCHK(ebp, 0x832de0u); RC_RETCHK(esi, 0x832de0u); RC_RETCHK(edi, 0x832de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832dee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31102);
  /* 832dee mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832df3 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832df6 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832dfb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832deeu); RC_RETCHK(edx, 0x832deeu); RC_RETCHK(ebx, 0x832deeu); RC_RETCHK(ebp, 0x832deeu); RC_RETCHK(esi, 0x832deeu); RC_RETCHK(edi, 0x832deeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832dfc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31103);
  /* 832dfc mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832e01 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832e04 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832e09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832dfcu); RC_RETCHK(edx, 0x832dfcu); RC_RETCHK(ebx, 0x832dfcu); RC_RETCHK(ebp, 0x832dfcu); RC_RETCHK(esi, 0x832dfcu); RC_RETCHK(edi, 0x832dfcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832e0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31104);
  /* 832e0a mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832e0f and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832e12 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832e17 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832e0au); RC_RETCHK(edx, 0x832e0au); RC_RETCHK(ebx, 0x832e0au); RC_RETCHK(ebp, 0x832e0au); RC_RETCHK(esi, 0x832e0au); RC_RETCHK(edi, 0x832e0au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832e18(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31105);
  /* 832e18 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832e1d and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832e20 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832e25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832e18u); RC_RETCHK(edx, 0x832e18u); RC_RETCHK(ebx, 0x832e18u); RC_RETCHK(ebp, 0x832e18u); RC_RETCHK(esi, 0x832e18u); RC_RETCHK(edi, 0x832e18u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832e26(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31106);
  /* 832e26 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832e2b and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832e30 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832e35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832e26u); RC_RETCHK(edx, 0x832e26u); RC_RETCHK(ebx, 0x832e26u); RC_RETCHK(ebp, 0x832e26u); RC_RETCHK(esi, 0x832e26u); RC_RETCHK(edi, 0x832e26u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832e36(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31107);
  /* 832e36 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832e3b and eax, 0xfffffeff */ { uint32_t a = eax, b = 0xfffffeffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832e40 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832e45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832e36u); RC_RETCHK(edx, 0x832e36u); RC_RETCHK(ebx, 0x832e36u); RC_RETCHK(ebp, 0x832e36u); RC_RETCHK(esi, 0x832e36u); RC_RETCHK(edi, 0x832e36u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832e46(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31108);
  /* 832e46 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832e4b and eax, 0xfffffdff */ { uint32_t a = eax, b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832e50 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832e55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832e46u); RC_RETCHK(edx, 0x832e46u); RC_RETCHK(ebx, 0x832e46u); RC_RETCHK(ebp, 0x832e46u); RC_RETCHK(esi, 0x832e46u); RC_RETCHK(edi, 0x832e46u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832e56(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31109);
  /* 832e56 mov eax, dword ptr [0x967e4c] */ eax = LD32((uint32_t)(0x967e4cu));
  /* 832e5b and eax, 0xfffffbff */ { uint32_t a = eax, b = 0xfffffbffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 832e60 mov dword ptr [0x967e4c], eax */ ST32((uint32_t)(0x967e4cu), eax);
  /* 832e65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x832e56u); RC_RETCHK(edx, 0x832e56u); RC_RETCHK(ebx, 0x832e56u); RC_RETCHK(ebp, 0x832e56u); RC_RETCHK(esi, 0x832e56u); RC_RETCHK(edi, 0x832e56u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_832e66(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31110);
  goto L_832e66;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832e66:
  /* 832e66 mov eax, 0x8fe920 */ eax = 0x8fe920u;
  /* 832e6b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31111);
  /* 832e70 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832e73 add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832e79 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832e7e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31112);
  /* 832e7e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832e81 add ecx, 0x1c8 */ { uint32_t a = ecx, b = 0x1c8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832e87 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832e8c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31113);
  goto L_832e8c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832e8c:
  /* 832e8c mov eax, 0x8fe94c */ eax = 0x8fe94cu;
  /* 832e91 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832e96(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31114);
  /* 832e96 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832e99 add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832e9f jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832ea4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31115);
  /* 832ea4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832ea7 add ecx, 0x1c8 */ { uint32_t a = ecx, b = 0x1c8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832ead jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832eb2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31116);
  goto L_832eb2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832eb2:
  /* 832eb2 mov eax, 0x8fe978 */ eax = 0x8fe978u;
  /* 832eb7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832ebc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31117);
  /* 832ebc mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832ebf add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832ec5 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832eca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31118);
  /* 832eca mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832ecd add ecx, 0x1c8 */ { uint32_t a = ecx, b = 0x1c8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832ed3 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832ed8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31119);
  goto L_832ed8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832ed8:
  /* 832ed8 mov eax, 0x8fe9a4 */ eax = 0x8fe9a4u;
  /* 832edd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832ee2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31120);
  /* 832ee2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832ee5 add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832eeb jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31121);
  /* 832ef0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832ef3 add ecx, 0x1c8 */ { uint32_t a = ecx, b = 0x1c8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832ef9 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832efe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31122);
  goto L_832efe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832efe:
  /* 832efe mov eax, 0x8fe9d0 */ eax = 0x8fe9d0u;
  /* 832f03 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832f08(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31123);
  /* 832f08 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f0b jmp 0x4f91c0 */ SYNC_OUT; rc_tail(c, 0x4f91c0u); return;
}

void f_832f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31124);
  /* 832f10 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f13 add ecx, 0x80 */ { uint32_t a = ecx, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832f19 jmp 0x508480 */ SYNC_OUT; rc_tail(c, 0x508480u); return;
}

void f_832f1e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31125);
  /* 832f1e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f21 add ecx, 0x10c */ { uint32_t a = ecx, b = 0x10cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832f27 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832f2c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31126);
  /* 832f2c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f2f add ecx, 0x144 */ { uint32_t a = ecx, b = 0x144u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832f35 jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_832f3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31127);
  goto L_832f3a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832f3a:
  /* 832f3a mov eax, 0x8fea0c */ eax = 0x8fea0cu;
  /* 832f3f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832f44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31128);
  /* 832f44 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f47 jmp 0x4f91c0 */ SYNC_OUT; rc_tail(c, 0x4f91c0u); return;
}

void f_832f4c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31129);
  /* 832f4c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f4f add ecx, 0x80 */ { uint32_t a = ecx, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832f55 jmp 0x508480 */ SYNC_OUT; rc_tail(c, 0x508480u); return;
}

void f_832f5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31130);
  /* 832f5a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f5d add ecx, 0x10c */ { uint32_t a = ecx, b = 0x10cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832f63 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832f68(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31131);
  /* 832f68 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832f6b add ecx, 0x144 */ { uint32_t a = ecx, b = 0x144u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832f71 jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_832f76(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31132);
  goto L_832f76;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832f76:
  /* 832f76 mov eax, 0x8fea48 */ eax = 0x8fea48u;
  /* 832f7b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31133);
  /* 832f80 lea ecx, [ebp - 0xac] */ ecx = (uint32_t)(ebp + 0xffffff54u);
  /* 832f86 jmp 0x5b1b00 */ BARRIER; goto L_5b1b00;
L_5b1b00:
  /* 5b1b00 mov dword ptr [ecx + 0xc], 0x86f864 */ ST32((uint32_t)(ecx + 0xcu), 0x86f864u);
  /* 5b1b07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x832f80u); RC_RETCHK(edx, 0x832f80u); RC_RETCHK(ebx, 0x832f80u); RC_RETCHK(ebp, 0x832f80u); RC_RETCHK(esi, 0x832f80u); RC_RETCHK(edi, 0x832f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832f8b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31134);
  /* 832f8b lea ecx, [ebp - 0xf8] */ ecx = (uint32_t)(ebp + 0xffffff08u);
  /* 832f91 jmp 0x5b1b00 */ BARRIER; goto L_5b1b00;
L_5b1b00:
  /* 5b1b00 mov dword ptr [ecx + 0xc], 0x86f864 */ ST32((uint32_t)(ecx + 0xcu), 0x86f864u);
  /* 5b1b07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x832f8bu); RC_RETCHK(edx, 0x832f8bu); RC_RETCHK(ebx, 0x832f8bu); RC_RETCHK(ebp, 0x832f8bu); RC_RETCHK(esi, 0x832f8bu); RC_RETCHK(edi, 0x832f8bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832f96(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31135);
  /* 832f96 lea ecx, [ebp - 0x144] */ ecx = (uint32_t)(ebp + 0xfffffebcu);
  /* 832f9c jmp 0x5b1b00 */ BARRIER; goto L_5b1b00;
L_5b1b00:
  /* 5b1b00 mov dword ptr [ecx + 0xc], 0x86f864 */ ST32((uint32_t)(ecx + 0xcu), 0x86f864u);
  /* 5b1b07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x832f96u); RC_RETCHK(edx, 0x832f96u); RC_RETCHK(ebx, 0x832f96u); RC_RETCHK(ebp, 0x832f96u); RC_RETCHK(esi, 0x832f96u); RC_RETCHK(edi, 0x832f96u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832fa1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31136);
  /* 832fa1 lea ecx, [ebp - 0x144] */ ecx = (uint32_t)(ebp + 0xfffffebcu);
  /* 832fa7 jmp 0x5b1b00 */ BARRIER; goto L_5b1b00;
L_5b1b00:
  /* 5b1b00 mov dword ptr [ecx + 0xc], 0x86f864 */ ST32((uint32_t)(ecx + 0xcu), 0x86f864u);
  /* 5b1b07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x832fa1u); RC_RETCHK(edx, 0x832fa1u); RC_RETCHK(ebx, 0x832fa1u); RC_RETCHK(ebp, 0x832fa1u); RC_RETCHK(esi, 0x832fa1u); RC_RETCHK(edi, 0x832fa1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_832fac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31137);
  goto L_832fac;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832fac:
  /* 832fac mov eax, 0x8fea84 */ eax = 0x8fea84u;
  /* 832fb1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832fb6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31138);
  /* 832fb6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832fb9 add ecx, 0x12c */ { uint32_t a = ecx, b = 0x12cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832fbf jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832fc4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31139);
  goto L_832fc4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832fc4:
  /* 832fc4 mov eax, 0x8feaa8 */ eax = 0x8feaa8u;
  /* 832fc9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832fce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31140);
  /* 832fce mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 832fd1 add ecx, 0x12c */ { uint32_t a = ecx, b = 0x12cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 832fd7 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_832fdc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31141);
  goto L_832fdc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_832fdc:
  /* 832fdc mov eax, 0x8feacc */ eax = 0x8feaccu;
  /* 832fe1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_832fe6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31142);
  /* 832fe6 lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 832fe9 jmp 0x5b28e0 */ BARRIER; goto L_5b28e0;
L_5b28e0:
  /* 5b28e0 jmp 0x5855c0 */ SYNC_OUT; rc_tail(c, 0x5855c0u); return;
}

void f_832fee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31143);
  /* 832fee mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 832ff1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832ff2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x832ff7u); f_82207c(c); RC_CHECKRET(0x832ff7u, 0x82207cu, 0x832ff7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_832ff7;
L_832ff7:
  /* 832ff7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 832ff8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_832ff9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31144);
  /* 832ff9 mov eax, dword ptr [ebp - 0x50] */ eax = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 832ffc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 832ffd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833002u); f_82207c(c); RC_CHECKRET(0x833002u, 0x82207cu, 0x833002u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833002;
L_833002:
  /* 833002 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833003 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833004(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31145);
  /* 833004 mov eax, dword ptr [ebp - 0x50] */ eax = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 833007 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833008 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83300du); f_82207c(c); RC_CHECKRET(0x83300du, 0x82207cu, 0x83300du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83300d;
L_83300d:
  /* 83300d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83300e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83300f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31146);
  /* 83300f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 833012 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833013 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833018u); f_82207c(c); RC_CHECKRET(0x833018u, 0x82207cu, 0x833018u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833018;
L_833018:
  /* 833018 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833019 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83301a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31147);
  goto L_83301a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83301a:
  /* 83301a mov eax, 0x8feb10 */ eax = 0x8feb10u;
  /* 83301f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833024(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31148);
  /* 833024 lea ecx, [ebp - 0x1b8] */ ecx = (uint32_t)(ebp + 0xfffffe48u);
  /* 83302a jmp 0x5b28e0 */ BARRIER; goto L_5b28e0;
L_5b28e0:
  /* 5b28e0 jmp 0x5855c0 */ SYNC_OUT; rc_tail(c, 0x5855c0u); return;
}

void f_83302f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31149);
  /* 83302f mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833035 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833036 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83303bu); f_82207c(c); RC_CHECKRET(0x83303bu, 0x82207cu, 0x83303bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83303b;
L_83303b:
  /* 83303b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83303c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83303d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31150);
  /* 83303d mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833043 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833044 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833049u); f_82207c(c); RC_CHECKRET(0x833049u, 0x82207cu, 0x833049u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833049;
L_833049:
  /* 833049 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83304a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83304b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31151);
  /* 83304b mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833051 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833052 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833057u); f_82207c(c); RC_CHECKRET(0x833057u, 0x82207cu, 0x833057u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833057;
L_833057:
  /* 833057 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833058 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833059(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31152);
  /* 833059 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 83305f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833060 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833065u); f_82207c(c); RC_CHECKRET(0x833065u, 0x82207cu, 0x833065u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833065;
L_833065:
  /* 833065 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833066 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833067(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31153);
  /* 833067 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 83306d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83306e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833073u); f_82207c(c); RC_CHECKRET(0x833073u, 0x82207cu, 0x833073u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833073;
L_833073:
  /* 833073 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833074 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833075(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31154);
  /* 833075 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 83307b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83307c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833081u); f_82207c(c); RC_CHECKRET(0x833081u, 0x82207cu, 0x833081u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833081;
L_833081:
  /* 833081 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833082 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833083(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31155);
  /* 833083 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833089 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83308a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83308fu); f_82207c(c); RC_CHECKRET(0x83308fu, 0x82207cu, 0x83308fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83308f;
L_83308f:
  /* 83308f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833090 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833091(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31156);
  /* 833091 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833097 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833098 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83309du); f_82207c(c); RC_CHECKRET(0x83309du, 0x82207cu, 0x83309du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83309d;
L_83309d:
  /* 83309d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83309e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83309f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31157);
  /* 83309f mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8330a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8330a6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8330abu); f_82207c(c); RC_CHECKRET(0x8330abu, 0x82207cu, 0x8330abu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8330ab;
L_8330ab:
  /* 8330ab pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8330ac ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8330ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31158);
  /* 8330ad mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8330b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8330b4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8330b9u); f_82207c(c); RC_CHECKRET(0x8330b9u, 0x82207cu, 0x8330b9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8330b9;
L_8330b9:
  /* 8330b9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8330ba ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8330bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31159);
  /* 8330bb mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8330c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8330c2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8330c7u); f_82207c(c); RC_CHECKRET(0x8330c7u, 0x82207cu, 0x8330c7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8330c7;
L_8330c7:
  /* 8330c7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8330c8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8330c9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31160);
  /* 8330c9 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8330cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8330d0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8330d5u); f_82207c(c); RC_CHECKRET(0x8330d5u, 0x82207cu, 0x8330d5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8330d5;
L_8330d5:
  /* 8330d5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8330d6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8330d7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31161);
  /* 8330d7 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8330dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8330de call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8330e3u); f_82207c(c); RC_CHECKRET(0x8330e3u, 0x82207cu, 0x8330e3u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8330e3;
L_8330e3:
  /* 8330e3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8330e4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8330e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31162);
  /* 8330e5 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8330eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8330ec call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8330f1u); f_82207c(c); RC_CHECKRET(0x8330f1u, 0x82207cu, 0x8330f1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8330f1;
L_8330f1:
  /* 8330f1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8330f2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8330f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31163);
  /* 8330f3 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8330f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8330fa call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8330ffu); f_82207c(c); RC_CHECKRET(0x8330ffu, 0x82207cu, 0x8330ffu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8330ff;
L_8330ff:
  /* 8330ff pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833100 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833101(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31164);
  /* 833101 lea ecx, [ebp - 0x1c8] */ ecx = (uint32_t)(ebp + 0xfffffe38u);
  /* 833107 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83310c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31165);
  /* 83310c mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833112 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833113 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833118u); f_82207c(c); RC_CHECKRET(0x833118u, 0x82207cu, 0x833118u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833118;
L_833118:
  /* 833118 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833119 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83311a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31166);
  /* 83311a mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833120 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833121 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833126u); f_82207c(c); RC_CHECKRET(0x833126u, 0x82207cu, 0x833126u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833126;
L_833126:
  /* 833126 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833127 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833128(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31167);
  /* 833128 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 83312e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83312f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833134u); f_82207c(c); RC_CHECKRET(0x833134u, 0x82207cu, 0x833134u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833134;
L_833134:
  /* 833134 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833135 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833136(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31168);
  /* 833136 lea ecx, [ebp - 0x174] */ ecx = (uint32_t)(ebp + 0xfffffe8cu);
  /* 83313c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_833141(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31169);
  /* 833141 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833147 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833148 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83314du); f_82207c(c); RC_CHECKRET(0x83314du, 0x82207cu, 0x83314du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83314d;
L_83314d:
  /* 83314d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83314e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83314f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31170);
  /* 83314f mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833155 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833156 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83315bu); f_82207c(c); RC_CHECKRET(0x83315bu, 0x82207cu, 0x83315bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83315b;
L_83315b:
  /* 83315b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83315c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83315d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31171);
  /* 83315d mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833163 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833164 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833169u); f_82207c(c); RC_CHECKRET(0x833169u, 0x82207cu, 0x833169u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833169;
L_833169:
  /* 833169 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83316a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83316b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31172);
  /* 83316b mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833171 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833172 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833177u); f_82207c(c); RC_CHECKRET(0x833177u, 0x82207cu, 0x833177u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833177;
L_833177:
  /* 833177 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833178 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833179(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31173);
  /* 833179 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 83317f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833180 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833185u); f_82207c(c); RC_CHECKRET(0x833185u, 0x82207cu, 0x833185u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833185;
L_833185:
  /* 833185 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833186 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833187(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31174);
  /* 833187 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 83318d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83318e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833193u); f_82207c(c); RC_CHECKRET(0x833193u, 0x82207cu, 0x833193u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833193;
L_833193:
  /* 833193 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833194 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833195(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31175);
  /* 833195 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 83319b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83319c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8331a1u); f_82207c(c); RC_CHECKRET(0x8331a1u, 0x82207cu, 0x8331a1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8331a1;
L_8331a1:
  /* 8331a1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8331a2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8331a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31176);
  /* 8331a3 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8331a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8331aa call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8331afu); f_82207c(c); RC_CHECKRET(0x8331afu, 0x82207cu, 0x8331afu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8331af;
L_8331af:
  /* 8331af pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8331b0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8331b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31177);
  /* 8331b1 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8331b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8331b8 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8331bdu); f_82207c(c); RC_CHECKRET(0x8331bdu, 0x82207cu, 0x8331bdu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8331bd;
L_8331bd:
  /* 8331bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8331be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8331bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31178);
  /* 8331bf mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8331c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8331c6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8331cbu); f_82207c(c); RC_CHECKRET(0x8331cbu, 0x82207cu, 0x8331cbu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8331cb;
L_8331cb:
  /* 8331cb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8331cc ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8331cd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31179);
  /* 8331cd mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8331d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8331d4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8331d9u); f_82207c(c); RC_CHECKRET(0x8331d9u, 0x82207cu, 0x8331d9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8331d9;
L_8331d9:
  /* 8331d9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8331da ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8331db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31180);
  /* 8331db mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8331e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8331e2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8331e7u); f_82207c(c); RC_CHECKRET(0x8331e7u, 0x82207cu, 0x8331e7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8331e7;
L_8331e7:
  /* 8331e7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8331e8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8331e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31181);
  /* 8331e9 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8331ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8331f0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8331f5u); f_82207c(c); RC_CHECKRET(0x8331f5u, 0x82207cu, 0x8331f5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8331f5;
L_8331f5:
  /* 8331f5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8331f6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8331f7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31182);
  /* 8331f7 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 8331fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8331fe call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833203u); f_82207c(c); RC_CHECKRET(0x833203u, 0x82207cu, 0x833203u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833203;
L_833203:
  /* 833203 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833204 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833205(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31183);
  /* 833205 mov eax, dword ptr [ebp - 0x1d8] */ eax = LD32((uint32_t)(ebp + 0xfffffe28u));
  /* 83320b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83320c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x833211u); f_82207c(c); RC_CHECKRET(0x833211u, 0x82207cu, 0x833211u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_833211;
L_833211:
  /* 833211 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833212 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833213(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31184);
  /* 833213 mov eax, dword ptr [ebp - 0x1d4] */ eax = LD32((uint32_t)(ebp + 0xfffffe2cu));
  /* 833219 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83321a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83321fu); f_82207c(c); RC_CHECKRET(0x83321fu, 0x82207cu, 0x83321fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83321f;
L_83321f:
  /* 83321f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 833220 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833221(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31185);
  goto L_833221;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833221:
  /* 833221 mov eax, 0x8fec54 */ eax = 0x8fec54u;
  /* 833226 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83322b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31186);
  /* 83322b mov eax, dword ptr [0x967e74] */ eax = LD32((uint32_t)(0x967e74u));
  /* 833230 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 833233 mov dword ptr [0x967e74], eax */ ST32((uint32_t)(0x967e74u), eax);
  /* 833238 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83322bu); RC_RETCHK(edx, 0x83322bu); RC_RETCHK(ebx, 0x83322bu); RC_RETCHK(ebp, 0x83322bu); RC_RETCHK(esi, 0x83322bu); RC_RETCHK(edi, 0x83322bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_833239(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31187);
  /* 833239 mov eax, dword ptr [0x967e74] */ eax = LD32((uint32_t)(0x967e74u));
  /* 83323e and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 833241 mov dword ptr [0x967e74], eax */ ST32((uint32_t)(0x967e74u), eax);
  /* 833246 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x833239u); RC_RETCHK(edx, 0x833239u); RC_RETCHK(ebx, 0x833239u); RC_RETCHK(ebp, 0x833239u); RC_RETCHK(esi, 0x833239u); RC_RETCHK(edi, 0x833239u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_833247(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31188);
  /* 833247 mov eax, dword ptr [0x967e74] */ eax = LD32((uint32_t)(0x967e74u));
  /* 83324c and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83324f mov dword ptr [0x967e74], eax */ ST32((uint32_t)(0x967e74u), eax);
  /* 833254 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x833247u); RC_RETCHK(edx, 0x833247u); RC_RETCHK(ebx, 0x833247u); RC_RETCHK(ebp, 0x833247u); RC_RETCHK(esi, 0x833247u); RC_RETCHK(edi, 0x833247u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_833255(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31189);
  /* 833255 mov eax, dword ptr [0x967e74] */ eax = LD32((uint32_t)(0x967e74u));
  /* 83325a and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83325d mov dword ptr [0x967e74], eax */ ST32((uint32_t)(0x967e74u), eax);
  /* 833262 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x833255u); RC_RETCHK(edx, 0x833255u); RC_RETCHK(ebx, 0x833255u); RC_RETCHK(ebp, 0x833255u); RC_RETCHK(esi, 0x833255u); RC_RETCHK(edi, 0x833255u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_833263(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31190);
  goto L_833263;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833263:
  /* 833263 mov eax, 0x8fec90 */ eax = 0x8fec90u;
  /* 833268 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83326d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31191);
  /* 83326d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 833270 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 833273 jmp 0x5a0b10 */ BARRIER; goto L_5a0b10;
L_5a0b10:
  /* 5a0b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5a0b11 mov esi, ecx */ esi = ecx;
  /* 5a0b13 test byte ptr [esi + 8], 1 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5a0b17 jne 0x5a0b58 */ if (!zf) { goto L_5a0b58; }
  /* 5a0b19 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5a0b1c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b1e je 0x5a0b58 */ if (zf) { goto L_5a0b58; }
  /* 5a0b20 cmp dword ptr [esi], 0xb0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b26 jbe 0x5a0b40 */ if ((cf|zf)) { goto L_5a0b40; }
  /* 5a0b28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b29 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5a0b2eu); f_82207c(c); RC_CHECKRET(0x5a0b2eu, 0x82207cu, 0x5a0b2eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b2e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b31 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b38 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5a0b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5a0b40:
  /* 5a0b40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5a0b42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b43 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5a0b48u); f_59dca0(c); RC_CHECKRET(0x5a0b48u, 0x59dca0u, 0x5a0b48u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b48 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b4b mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b52 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_5a0b58:
  /* 5a0b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b59 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833278(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31192);
  /* 833278 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83327b add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83327e jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_833283(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31193);
  goto L_833283;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833283:
  /* 833283 mov eax, 0x8fecbc */ eax = 0x8fecbcu;
  /* 833288 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83328d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31194);
  /* 83328d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 833290 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 833293 jmp 0x5a0b10 */ BARRIER; goto L_5a0b10;
L_5a0b10:
  /* 5a0b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5a0b11 mov esi, ecx */ esi = ecx;
  /* 5a0b13 test byte ptr [esi + 8], 1 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5a0b17 jne 0x5a0b58 */ if (!zf) { goto L_5a0b58; }
  /* 5a0b19 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5a0b1c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b1e je 0x5a0b58 */ if (zf) { goto L_5a0b58; }
  /* 5a0b20 cmp dword ptr [esi], 0xb0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b26 jbe 0x5a0b40 */ if ((cf|zf)) { goto L_5a0b40; }
  /* 5a0b28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b29 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5a0b2eu); f_82207c(c); RC_CHECKRET(0x5a0b2eu, 0x82207cu, 0x5a0b2eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b2e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b31 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b38 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5a0b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5a0b40:
  /* 5a0b40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5a0b42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b43 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5a0b48u); f_59dca0(c); RC_CHECKRET(0x5a0b48u, 0x59dca0u, 0x5a0b48u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b48 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b4b mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b52 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_5a0b58:
  /* 5a0b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b59 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833298(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31195);
  /* 833298 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83329b add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83329e jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_8332a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31196);
  goto L_8332a3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8332a3:
  /* 8332a3 mov eax, 0x8fece8 */ eax = 0x8fece8u;
  /* 8332a8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8332ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31197);
  /* 8332ad mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8332b0 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8332b3 jmp 0x5a0b10 */ BARRIER; goto L_5a0b10;
L_5a0b10:
  /* 5a0b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5a0b11 mov esi, ecx */ esi = ecx;
  /* 5a0b13 test byte ptr [esi + 8], 1 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5a0b17 jne 0x5a0b58 */ if (!zf) { goto L_5a0b58; }
  /* 5a0b19 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5a0b1c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b1e je 0x5a0b58 */ if (zf) { goto L_5a0b58; }
  /* 5a0b20 cmp dword ptr [esi], 0xb0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b26 jbe 0x5a0b40 */ if ((cf|zf)) { goto L_5a0b40; }
  /* 5a0b28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b29 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5a0b2eu); f_82207c(c); RC_CHECKRET(0x5a0b2eu, 0x82207cu, 0x5a0b2eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b2e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b31 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b38 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5a0b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5a0b40:
  /* 5a0b40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5a0b42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b43 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5a0b48u); f_59dca0(c); RC_CHECKRET(0x5a0b48u, 0x59dca0u, 0x5a0b48u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b48 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b4b mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b52 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_5a0b58:
  /* 5a0b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b59 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8332b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31198);
  /* 8332b8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8332bb add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8332be jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_8332c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31199);
  goto L_8332c3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8332c3:
  /* 8332c3 mov eax, 0x8fed14 */ eax = 0x8fed14u;
  /* 8332c8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8332cd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31200);
  /* 8332cd mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8332d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8332d1 call 0x5b10d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11244)) { c->esp -= 4; ST32(c->esp, 0x8332d6u); fi_5b10d0(c); RC_CHECKRET(0x8332d6u, 0x5b10d0u, 0x8332d6u); } else rc_native(c, 0x5b10d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 8332d6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8332d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8332cdu); RC_RETCHK(ebx, 0x8332cdu); RC_RETCHK(ebp, 0x8332cdu); RC_RETCHK(esi, 0x8332cdu); RC_RETCHK(edi, 0x8332cdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8332d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31201);
  goto L_8332d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8332d8:
  /* 8332d8 mov eax, 0x8fed38 */ eax = 0x8fed38u;
  /* 8332dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8332e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31202);
  /* 8332e2 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8332e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8332e6 call 0x5b10d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11244)) { c->esp -= 4; ST32(c->esp, 0x8332ebu); fi_5b10d0(c); RC_CHECKRET(0x8332ebu, 0x5b10d0u, 0x8332ebu); } else rc_native(c, 0x5b10d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 8332eb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8332ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8332e2u); RC_RETCHK(ebx, 0x8332e2u); RC_RETCHK(ebp, 0x8332e2u); RC_RETCHK(esi, 0x8332e2u); RC_RETCHK(edi, 0x8332e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8332ed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31203);
  goto L_8332ed;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8332ed:
  /* 8332ed mov eax, 0x8fed5c */ eax = 0x8fed5cu;
  /* 8332f2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8332f7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31204);
  /* 8332f7 mov eax, dword ptr [0x967e7c] */ eax = LD32((uint32_t)(0x967e7cu));
  /* 8332fc and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8332ff mov dword ptr [0x967e7c], eax */ ST32((uint32_t)(0x967e7cu), eax);
  /* 833304 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8332f7u); RC_RETCHK(edx, 0x8332f7u); RC_RETCHK(ebx, 0x8332f7u); RC_RETCHK(ebp, 0x8332f7u); RC_RETCHK(esi, 0x8332f7u); RC_RETCHK(edi, 0x8332f7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_833305(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31205);
  /* 833305 push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 833307 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83330a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83330b call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x833310u); f_43b460(c); RC_CHECKRET(0x833310u, 0x43b460u, 0x833310u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 833310 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 833313 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833314(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31206);
  goto L_833314;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833314:
  /* 833314 mov eax, 0x8fed88 */ eax = 0x8fed88u;
  /* 833319 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83331e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31207);
  /* 83331e push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 833320 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 833323 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833324 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x833329u); f_43b460(c); RC_CHECKRET(0x833329u, 0x43b460u, 0x833329u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 833329 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 83332c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83332d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31208);
  goto L_83332d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83332d:
  /* 83332d mov eax, 0x8fedac */ eax = 0x8fedacu;
  /* 833332 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833337(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31209);
  /* 833337 push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 833339 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83333c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83333d call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x833342u); f_43b460(c); RC_CHECKRET(0x833342u, 0x43b460u, 0x833342u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 833342 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 833345 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833346(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31210);
  goto L_833346;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833346:
  /* 833346 mov eax, 0x8fedd0 */ eax = 0x8fedd0u;
  /* 83334b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31211);
  /* 833350 push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 833352 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 833355 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833356 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x83335bu); f_43b460(c); RC_CHECKRET(0x83335bu, 0x43b460u, 0x83335bu); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 83335b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 83335e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83335f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31212);
  goto L_83335f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83335f:
  /* 83335f mov eax, 0x8fedf4 */ eax = 0x8fedf4u;
  /* 833364 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833369(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31213);
  /* 833369 push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 83336b mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83336e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83336f call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x833374u); f_43b460(c); RC_CHECKRET(0x833374u, 0x43b460u, 0x833374u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 833374 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 833377 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833378(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31214);
  goto L_833378;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833378:
  /* 833378 mov eax, 0x8fee18 */ eax = 0x8fee18u;
  /* 83337d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833382(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31215);
  /* 833382 push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 833384 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 833387 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833388 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x83338du); f_43b460(c); RC_CHECKRET(0x83338du, 0x43b460u, 0x83338du); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 83338d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 833390 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833391(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31216);
  goto L_833391;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833391:
  /* 833391 mov eax, 0x8fee3c */ eax = 0x8fee3cu;
  /* 833396 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83339b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31217);
  /* 83339b push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 83339d mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8333a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8333a1 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x8333a6u); f_43b460(c); RC_CHECKRET(0x8333a6u, 0x43b460u, 0x8333a6u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8333a6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8333a9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8333aa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31218);
  /* 8333aa push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 8333ac mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8333af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8333b0 call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x8333b5u); f_43b460(c); RC_CHECKRET(0x8333b5u, 0x43b460u, 0x8333b5u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8333b5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8333b8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8333b9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31219);
  /* 8333b9 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 8333bb mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8333be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8333bf call 0x43b460 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(1287)) { c->esp -= 4; ST32(c->esp, 0x8333c4u); f_43b460(c); RC_CHECKRET(0x8333c4u, 0x43b460u, 0x8333c4u); } else rc_native(c, 0x43b460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8333c4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8333c7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8333c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31220);
  goto L_8333c8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8333c8:
  /* 8333c8 mov eax, 0x8fee70 */ eax = 0x8fee70u;
  /* 8333cd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8333d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31221);
  /* 8333d2 mov eax, dword ptr [0x967e84] */ eax = LD32((uint32_t)(0x967e84u));
  /* 8333d7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8333da mov dword ptr [0x967e84], eax */ ST32((uint32_t)(0x967e84u), eax);
  /* 8333df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8333d2u); RC_RETCHK(edx, 0x8333d2u); RC_RETCHK(ebx, 0x8333d2u); RC_RETCHK(ebp, 0x8333d2u); RC_RETCHK(esi, 0x8333d2u); RC_RETCHK(edi, 0x8333d2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8333e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31222);
  goto L_8333e0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8333e0:
  /* 8333e0 mov eax, 0x8fee94 */ eax = 0x8fee94u;
  /* 8333e5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8333ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31223);
  /* 8333ea mov eax, dword ptr [0x967e8c] */ eax = LD32((uint32_t)(0x967e8cu));
  /* 8333ef and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8333f2 mov dword ptr [0x967e8c], eax */ ST32((uint32_t)(0x967e8cu), eax);
  /* 8333f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8333eau); RC_RETCHK(edx, 0x8333eau); RC_RETCHK(ebx, 0x8333eau); RC_RETCHK(ebp, 0x8333eau); RC_RETCHK(esi, 0x8333eau); RC_RETCHK(edi, 0x8333eau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8333f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31224);
  goto L_8333f8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8333f8:
  /* 8333f8 mov eax, 0x8feeb8 */ eax = 0x8feeb8u;
  /* 8333fd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833402(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31225);
  /* 833402 lea ecx, [ebp - 0x5c] */ ecx = (uint32_t)(ebp + 0xffffffa4u);
  /* 833405 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_83340a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31226);
  goto L_83340a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83340a:
  /* 83340a mov eax, 0x8feedc */ eax = 0x8feedcu;
  /* 83340f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833414(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31227);
  /* 833414 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 833417 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 833418 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83341du); f_82207c(c); RC_CHECKRET(0x83341du, 0x82207cu, 0x83341du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83341d;
L_83341d:
  /* 83341d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83341e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83341f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31228);
  goto L_83341f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83341f:
  /* 83341f mov eax, 0x8fef00 */ eax = 0x8fef00u;
  /* 833424 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833429(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31229);
  /* 833429 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 83342c add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83342f jmp 0x5a0b10 */ BARRIER; goto L_5a0b10;
L_5a0b10:
  /* 5a0b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5a0b11 mov esi, ecx */ esi = ecx;
  /* 5a0b13 test byte ptr [esi + 8], 1 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5a0b17 jne 0x5a0b58 */ if (!zf) { goto L_5a0b58; }
  /* 5a0b19 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5a0b1c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b1e je 0x5a0b58 */ if (zf) { goto L_5a0b58; }
  /* 5a0b20 cmp dword ptr [esi], 0xb0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b26 jbe 0x5a0b40 */ if ((cf|zf)) { goto L_5a0b40; }
  /* 5a0b28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b29 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5a0b2eu); f_82207c(c); RC_CHECKRET(0x5a0b2eu, 0x82207cu, 0x5a0b2eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b2e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b31 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b38 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5a0b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5a0b40:
  /* 5a0b40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5a0b42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b43 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5a0b48u); f_59dca0(c); RC_CHECKRET(0x5a0b48u, 0x59dca0u, 0x5a0b48u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b48 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b4b mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b52 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_5a0b58:
  /* 5a0b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b59 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_833434(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31230);
  /* 833434 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 833437 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83343a jmp 0x5b3030 */ SYNC_OUT; rc_tail(c, 0x5b3030u); return;
}

void f_83343f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31231);
  /* 83343f mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 833442 add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 833445 jmp 0x5b6c50 */ BARRIER; goto L_5b6c50;
L_5b6c50:
  /* 5b6c50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6c52 mov esi, ecx */ esi = ecx;
  /* 5b6c54 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b6c57 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b6c59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6c5a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c5b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b6c5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6c60 mov ecx, esi */ ecx = esi;
  /* 5b6c62 call 0x5b4cf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11394)) { c->esp -= 4; ST32(c->esp, 0x5b6c67u); f_5b4cf0(c); RC_CHECKRET(0x5b6c67u, 0x5b4cf0u, 0x5b6c67u); } else rc_native(c, 0x5b4cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b6c67 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b6c6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c6b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6c70u); f_82207c(c); RC_CHECKRET(0x5b6c70u, 0x82207cu, 0x5b6c70u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b6c70 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6c73 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6c75 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b6c78 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5b6c7b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6c7c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b6c7d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83344a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31232);
  goto L_83344a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83344a:
  /* 83344a mov eax, 0x8fef34 */ eax = 0x8fef34u;
  /* 83344f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833454(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31233);
  /* 833454 lea ecx, [ebp - 0x48] */ ecx = (uint32_t)(ebp + 0xffffffb8u);
  /* 833457 jmp 0x5b79c0 */ SYNC_OUT; rc_tail(c, 0x5b79c0u); return;
}

void f_83345c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31234);
  /* 83345c lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 83345f jmp 0x5b7a40 */ BARRIER; goto L_5b7a40;
L_5b7a40:
  /* 5b7a40 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b7a43 jmp 0x5b79c0 */ SYNC_OUT; rc_tail(c, 0x5b79c0u); return;
}

void f_833464(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31235);
  goto L_833464;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833464:
  /* 833464 mov eax, 0x8fef60 */ eax = 0x8fef60u;
  /* 833469 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83346e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31236);
  /* 83346e mov eax, dword ptr [0x968094] */ eax = LD32((uint32_t)(0x968094u));
  /* 833473 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 833476 mov dword ptr [0x968094], eax */ ST32((uint32_t)(0x968094u), eax);
  /* 83347b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83346eu); RC_RETCHK(edx, 0x83346eu); RC_RETCHK(ebx, 0x83346eu); RC_RETCHK(ebp, 0x83346eu); RC_RETCHK(esi, 0x83346eu); RC_RETCHK(edi, 0x83346eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83347c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31237);
  /* 83347c lea ecx, [ebp - 0x1f4] */ ecx = (uint32_t)(ebp + 0xfffffe0cu);
  /* 833482 jmp 0x5a55e0 */ SYNC_OUT; rc_tail(c, 0x5a55e0u); return;
}

void f_833487(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31238);
  goto L_833487;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_833487:
  /* 833487 mov eax, 0x8fef8c */ eax = 0x8fef8cu;
  /* 83348c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_833491(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31239);
  /* 833491 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 833494 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 833497 jmp 0x5a0b10 */ BARRIER; goto L_5a0b10;
L_5a0b10:
  /* 5a0b10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5a0b11 mov esi, ecx */ esi = ecx;
  /* 5a0b13 test byte ptr [esi + 8], 1 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5a0b17 jne 0x5a0b58 */ if (!zf) { goto L_5a0b58; }
  /* 5a0b19 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5a0b1c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b1e je 0x5a0b58 */ if (zf) { goto L_5a0b58; }
  /* 5a0b20 cmp dword ptr [esi], 0xb0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5a0b26 jbe 0x5a0b40 */ if ((cf|zf)) { goto L_5a0b40; }
  /* 5a0b28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b29 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5a0b2eu); f_82207c(c); RC_CHECKRET(0x5a0b2eu, 0x82207cu, 0x5a0b2eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b2e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b31 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b38 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5a0b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b3f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5a0b40:
  /* 5a0b40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5a0b42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5a0b43 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5a0b48u); f_59dca0(c); RC_CHECKRET(0x5a0b48u, 0x59dca0u, 0x5a0b48u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5a0b48 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5a0b4b mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5a0b52 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
L_5a0b58:
  /* 5a0b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5a0b59 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

