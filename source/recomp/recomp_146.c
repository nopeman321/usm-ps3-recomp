#include "recomp.h"
#include "leaves.h"

void f_8359fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32120);
  goto L_8359fe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8359fe:
  /* 8359fe mov eax, 0x903848 */ eax = 0x903848u;
  /* 835a03 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835a08(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32121);
  /* 835a08 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 835a0b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32122);
  goto L_835a10;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835a10:
  /* 835a10 mov eax, 0x90386c */ eax = 0x90386cu;
  /* 835a15 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835a1a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32123);
  /* 835a1a mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 835a1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835a1e call 0x649110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(14685)) { c->esp -= 4; ST32(c->esp, 0x835a23u); f_649110(c); RC_CHECKRET(0x835a23u, 0x649110u, 0x835a23u); } else rc_native(c, 0x649110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 835a23 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 835a24 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x835a1au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835a25(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32124);
  goto L_835a25;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835a25:
  /* 835a25 mov eax, 0x903890 */ eax = 0x903890u;
  /* 835a2a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835a2f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32125);
  /* 835a2f lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835a32 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835a37(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32126);
  /* 835a37 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835a3a jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835a37u); RC_RETCHK(edx, 0x835a37u); RC_RETCHK(ebx, 0x835a37u); RC_RETCHK(ebp, 0x835a37u); RC_RETCHK(esi, 0x835a37u); RC_RETCHK(edi, 0x835a37u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835a3f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32127);
  goto L_835a3f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835a3f:
  /* 835a3f mov eax, 0x9038bc */ eax = 0x9038bcu;
  /* 835a44 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835a49(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32128);
  /* 835a49 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835a4c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835a51(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32129);
  /* 835a51 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835a54 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835a51u); RC_RETCHK(edx, 0x835a51u); RC_RETCHK(ebx, 0x835a51u); RC_RETCHK(ebp, 0x835a51u); RC_RETCHK(esi, 0x835a51u); RC_RETCHK(edi, 0x835a51u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835a59(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32130);
  goto L_835a59;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835a59:
  /* 835a59 mov eax, 0x9038e8 */ eax = 0x9038e8u;
  /* 835a5e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835a63(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32131);
  /* 835a63 lea ecx, [ebp - 0x5c] */ ecx = (uint32_t)(ebp + 0xffffffa4u);
  /* 835a66 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835a6b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32132);
  /* 835a6b lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 835a6e jmp 0x4ad750 */ SYNC_OUT; rc_tail(c, 0x4ad750u); return;
}

void f_835a73(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32133);
  /* 835a73 lea ecx, [ebp - 0x5c] */ ecx = (uint32_t)(ebp + 0xffffffa4u);
  /* 835a76 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835a73u); RC_RETCHK(edx, 0x835a73u); RC_RETCHK(ebx, 0x835a73u); RC_RETCHK(ebp, 0x835a73u); RC_RETCHK(esi, 0x835a73u); RC_RETCHK(edi, 0x835a73u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835a7b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32134);
  /* 835a7b lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 835a7e jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835a83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32135);
  goto L_835a83;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835a83:
  /* 835a83 mov eax, 0x90392c */ eax = 0x90392cu;
  /* 835a88 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835a8d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32136);
  /* 835a8d push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 835a8f mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835a92 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835a93 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x835a98u); f_501e10(c); RC_CHECKRET(0x835a98u, 0x501e10u, 0x835a98u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835a98 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 835a9b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835a9c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32137);
  goto L_835a9c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835a9c:
  /* 835a9c mov eax, 0x903950 */ eax = 0x903950u;
  /* 835aa1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835aa6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32138);
  /* 835aa6 mov eax, dword ptr [0x96b67c] */ eax = LD32((uint32_t)(0x96b67cu));
  /* 835aab and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835aae mov dword ptr [0x96b67c], eax */ ST32((uint32_t)(0x96b67cu), eax);
  /* 835ab3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835aa6u); RC_RETCHK(edx, 0x835aa6u); RC_RETCHK(ebx, 0x835aa6u); RC_RETCHK(ebp, 0x835aa6u); RC_RETCHK(esi, 0x835aa6u); RC_RETCHK(edi, 0x835aa6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835ab4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32139);
  goto L_835ab4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835ab4:
  /* 835ab4 mov eax, 0x903974 */ eax = 0x903974u;
  /* 835ab9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835abe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32140);
  /* 835abe mov eax, dword ptr [0x96b684] */ eax = LD32((uint32_t)(0x96b684u));
  /* 835ac3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835ac6 mov dword ptr [0x96b684], eax */ ST32((uint32_t)(0x96b684u), eax);
  /* 835acb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835abeu); RC_RETCHK(edx, 0x835abeu); RC_RETCHK(ebx, 0x835abeu); RC_RETCHK(ebp, 0x835abeu); RC_RETCHK(esi, 0x835abeu); RC_RETCHK(edi, 0x835abeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835acc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32141);
  goto L_835acc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835acc:
  /* 835acc mov eax, 0x903998 */ eax = 0x903998u;
  /* 835ad1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835ad6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32142);
  /* 835ad6 mov eax, dword ptr [0x96b68c] */ eax = LD32((uint32_t)(0x96b68cu));
  /* 835adb and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835ade mov dword ptr [0x96b68c], eax */ ST32((uint32_t)(0x96b68cu), eax);
  /* 835ae3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835ad6u); RC_RETCHK(edx, 0x835ad6u); RC_RETCHK(ebx, 0x835ad6u); RC_RETCHK(ebp, 0x835ad6u); RC_RETCHK(esi, 0x835ad6u); RC_RETCHK(edi, 0x835ad6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835ae4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32143);
  goto L_835ae4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835ae4:
  /* 835ae4 mov eax, 0x9039bc */ eax = 0x9039bcu;
  /* 835ae9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835aee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32144);
  /* 835aee mov eax, dword ptr [0x96b698] */ eax = LD32((uint32_t)(0x96b698u));
  /* 835af3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835af6 mov dword ptr [0x96b698], eax */ ST32((uint32_t)(0x96b698u), eax);
  /* 835afb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835aeeu); RC_RETCHK(edx, 0x835aeeu); RC_RETCHK(ebx, 0x835aeeu); RC_RETCHK(ebp, 0x835aeeu); RC_RETCHK(esi, 0x835aeeu); RC_RETCHK(edi, 0x835aeeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835afc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32145);
  /* 835afc mov eax, dword ptr [0x96b698] */ eax = LD32((uint32_t)(0x96b698u));
  /* 835b01 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b04 mov dword ptr [0x96b698], eax */ ST32((uint32_t)(0x96b698u), eax);
  /* 835b09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835afcu); RC_RETCHK(edx, 0x835afcu); RC_RETCHK(ebx, 0x835afcu); RC_RETCHK(ebp, 0x835afcu); RC_RETCHK(esi, 0x835afcu); RC_RETCHK(edi, 0x835afcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32146);
  goto L_835b0a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835b0a:
  /* 835b0a mov eax, 0x9039e8 */ eax = 0x9039e8u;
  /* 835b0f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835b14(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32147);
  /* 835b14 mov eax, dword ptr [0x96b6a4] */ eax = LD32((uint32_t)(0x96b6a4u));
  /* 835b19 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b1c mov dword ptr [0x96b6a4], eax */ ST32((uint32_t)(0x96b6a4u), eax);
  /* 835b21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b14u); RC_RETCHK(edx, 0x835b14u); RC_RETCHK(ebx, 0x835b14u); RC_RETCHK(ebp, 0x835b14u); RC_RETCHK(esi, 0x835b14u); RC_RETCHK(edi, 0x835b14u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32148);
  /* 835b22 mov eax, dword ptr [0x96b6a4] */ eax = LD32((uint32_t)(0x96b6a4u));
  /* 835b27 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b2a mov dword ptr [0x96b6a4], eax */ ST32((uint32_t)(0x96b6a4u), eax);
  /* 835b2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b22u); RC_RETCHK(edx, 0x835b22u); RC_RETCHK(ebx, 0x835b22u); RC_RETCHK(ebp, 0x835b22u); RC_RETCHK(esi, 0x835b22u); RC_RETCHK(edi, 0x835b22u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32149);
  goto L_835b30;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835b30:
  /* 835b30 mov eax, 0x903a14 */ eax = 0x903a14u;
  /* 835b35 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835b3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32150);
  /* 835b3a mov eax, dword ptr [0x96b6ac] */ eax = LD32((uint32_t)(0x96b6acu));
  /* 835b3f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b42 mov dword ptr [0x96b6ac], eax */ ST32((uint32_t)(0x96b6acu), eax);
  /* 835b47 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b3au); RC_RETCHK(edx, 0x835b3au); RC_RETCHK(ebx, 0x835b3au); RC_RETCHK(ebp, 0x835b3au); RC_RETCHK(esi, 0x835b3au); RC_RETCHK(edi, 0x835b3au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32151);
  goto L_835b48;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835b48:
  /* 835b48 mov eax, 0x903a38 */ eax = 0x903a38u;
  /* 835b4d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835b52(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32152);
  /* 835b52 mov eax, dword ptr [0x96b6b8] */ eax = LD32((uint32_t)(0x96b6b8u));
  /* 835b57 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b5a mov dword ptr [0x96b6b8], eax */ ST32((uint32_t)(0x96b6b8u), eax);
  /* 835b5f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b52u); RC_RETCHK(edx, 0x835b52u); RC_RETCHK(ebx, 0x835b52u); RC_RETCHK(ebp, 0x835b52u); RC_RETCHK(esi, 0x835b52u); RC_RETCHK(edi, 0x835b52u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32153);
  /* 835b60 mov eax, dword ptr [0x96b6b8] */ eax = LD32((uint32_t)(0x96b6b8u));
  /* 835b65 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b68 mov dword ptr [0x96b6b8], eax */ ST32((uint32_t)(0x96b6b8u), eax);
  /* 835b6d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b60u); RC_RETCHK(edx, 0x835b60u); RC_RETCHK(ebx, 0x835b60u); RC_RETCHK(ebp, 0x835b60u); RC_RETCHK(esi, 0x835b60u); RC_RETCHK(edi, 0x835b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b6e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32154);
  goto L_835b6e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835b6e:
  /* 835b6e mov eax, 0x903a64 */ eax = 0x903a64u;
  /* 835b73 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835b78(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32155);
  /* 835b78 mov eax, dword ptr [0x96b6c4] */ eax = LD32((uint32_t)(0x96b6c4u));
  /* 835b7d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b80 mov dword ptr [0x96b6c4], eax */ ST32((uint32_t)(0x96b6c4u), eax);
  /* 835b85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b78u); RC_RETCHK(edx, 0x835b78u); RC_RETCHK(ebx, 0x835b78u); RC_RETCHK(ebp, 0x835b78u); RC_RETCHK(esi, 0x835b78u); RC_RETCHK(edi, 0x835b78u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b86(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32156);
  /* 835b86 mov eax, dword ptr [0x96b6c4] */ eax = LD32((uint32_t)(0x96b6c4u));
  /* 835b8b and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835b8e mov dword ptr [0x96b6c4], eax */ ST32((uint32_t)(0x96b6c4u), eax);
  /* 835b93 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b86u); RC_RETCHK(edx, 0x835b86u); RC_RETCHK(ebx, 0x835b86u); RC_RETCHK(ebp, 0x835b86u); RC_RETCHK(esi, 0x835b86u); RC_RETCHK(edi, 0x835b86u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835b94(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32157);
  goto L_835b94;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835b94:
  /* 835b94 mov eax, 0x903a90 */ eax = 0x903a90u;
  /* 835b99 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835b9e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32158);
  /* 835b9e mov eax, dword ptr [0x96b6d0] */ eax = LD32((uint32_t)(0x96b6d0u));
  /* 835ba3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835ba6 mov dword ptr [0x96b6d0], eax */ ST32((uint32_t)(0x96b6d0u), eax);
  /* 835bab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835b9eu); RC_RETCHK(edx, 0x835b9eu); RC_RETCHK(ebx, 0x835b9eu); RC_RETCHK(ebp, 0x835b9eu); RC_RETCHK(esi, 0x835b9eu); RC_RETCHK(edi, 0x835b9eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835bac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32159);
  /* 835bac mov eax, dword ptr [0x96b6d0] */ eax = LD32((uint32_t)(0x96b6d0u));
  /* 835bb1 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835bb4 mov dword ptr [0x96b6d0], eax */ ST32((uint32_t)(0x96b6d0u), eax);
  /* 835bb9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835bacu); RC_RETCHK(edx, 0x835bacu); RC_RETCHK(ebx, 0x835bacu); RC_RETCHK(ebp, 0x835bacu); RC_RETCHK(esi, 0x835bacu); RC_RETCHK(edi, 0x835bacu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835bba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32160);
  goto L_835bba;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835bba:
  /* 835bba mov eax, 0x903abc */ eax = 0x903abcu;
  /* 835bbf jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835bc4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32161);
  /* 835bc4 mov eax, dword ptr [0x96b6dc] */ eax = LD32((uint32_t)(0x96b6dcu));
  /* 835bc9 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835bcc mov dword ptr [0x96b6dc], eax */ ST32((uint32_t)(0x96b6dcu), eax);
  /* 835bd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835bc4u); RC_RETCHK(edx, 0x835bc4u); RC_RETCHK(ebx, 0x835bc4u); RC_RETCHK(ebp, 0x835bc4u); RC_RETCHK(esi, 0x835bc4u); RC_RETCHK(edi, 0x835bc4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835bd2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32162);
  /* 835bd2 mov eax, dword ptr [0x96b6dc] */ eax = LD32((uint32_t)(0x96b6dcu));
  /* 835bd7 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835bda mov dword ptr [0x96b6dc], eax */ ST32((uint32_t)(0x96b6dcu), eax);
  /* 835bdf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835bd2u); RC_RETCHK(edx, 0x835bd2u); RC_RETCHK(ebx, 0x835bd2u); RC_RETCHK(ebp, 0x835bd2u); RC_RETCHK(esi, 0x835bd2u); RC_RETCHK(edi, 0x835bd2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32163);
  goto L_835be0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835be0:
  /* 835be0 mov eax, 0x903ae8 */ eax = 0x903ae8u;
  /* 835be5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835bea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32164);
  /* 835bea mov eax, dword ptr [0x96b6e4] */ eax = LD32((uint32_t)(0x96b6e4u));
  /* 835bef and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835bf2 mov dword ptr [0x96b6e4], eax */ ST32((uint32_t)(0x96b6e4u), eax);
  /* 835bf7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835beau); RC_RETCHK(edx, 0x835beau); RC_RETCHK(ebx, 0x835beau); RC_RETCHK(ebp, 0x835beau); RC_RETCHK(esi, 0x835beau); RC_RETCHK(edi, 0x835beau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835bf8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32165);
  goto L_835bf8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835bf8:
  /* 835bf8 mov eax, 0x903b0c */ eax = 0x903b0cu;
  /* 835bfd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835c02(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32166);
  /* 835c02 mov eax, dword ptr [0x96b6ec] */ eax = LD32((uint32_t)(0x96b6ecu));
  /* 835c07 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835c0a mov dword ptr [0x96b6ec], eax */ ST32((uint32_t)(0x96b6ecu), eax);
  /* 835c0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835c02u); RC_RETCHK(edx, 0x835c02u); RC_RETCHK(ebx, 0x835c02u); RC_RETCHK(ebp, 0x835c02u); RC_RETCHK(esi, 0x835c02u); RC_RETCHK(edi, 0x835c02u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32167);
  goto L_835c10;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835c10:
  /* 835c10 mov eax, 0x903b30 */ eax = 0x903b30u;
  /* 835c15 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835c1a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32168);
  /* 835c1a mov eax, dword ptr [0x96b6f4] */ eax = LD32((uint32_t)(0x96b6f4u));
  /* 835c1f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835c22 mov dword ptr [0x96b6f4], eax */ ST32((uint32_t)(0x96b6f4u), eax);
  /* 835c27 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835c1au); RC_RETCHK(edx, 0x835c1au); RC_RETCHK(ebx, 0x835c1au); RC_RETCHK(ebp, 0x835c1au); RC_RETCHK(esi, 0x835c1au); RC_RETCHK(edi, 0x835c1au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835c28(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32169);
  goto L_835c28;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835c28:
  /* 835c28 mov eax, 0x903b54 */ eax = 0x903b54u;
  /* 835c2d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835c32(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32170);
  /* 835c32 mov eax, dword ptr [0x96b6fc] */ eax = LD32((uint32_t)(0x96b6fcu));
  /* 835c37 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835c3a mov dword ptr [0x96b6fc], eax */ ST32((uint32_t)(0x96b6fcu), eax);
  /* 835c3f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835c32u); RC_RETCHK(edx, 0x835c32u); RC_RETCHK(ebx, 0x835c32u); RC_RETCHK(ebp, 0x835c32u); RC_RETCHK(esi, 0x835c32u); RC_RETCHK(edi, 0x835c32u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32171);
  goto L_835c40;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835c40:
  /* 835c40 mov eax, 0x903b78 */ eax = 0x903b78u;
  /* 835c45 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835c4a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32172);
  /* 835c4a mov eax, dword ptr [0x96b704] */ eax = LD32((uint32_t)(0x96b704u));
  /* 835c4f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835c52 mov dword ptr [0x96b704], eax */ ST32((uint32_t)(0x96b704u), eax);
  /* 835c57 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835c4au); RC_RETCHK(edx, 0x835c4au); RC_RETCHK(ebx, 0x835c4au); RC_RETCHK(ebp, 0x835c4au); RC_RETCHK(esi, 0x835c4au); RC_RETCHK(edi, 0x835c4au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835c58(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32173);
  goto L_835c58;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835c58:
  /* 835c58 mov eax, 0x903b9c */ eax = 0x903b9cu;
  /* 835c5d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835c62(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32174);
  /* 835c62 mov eax, dword ptr [0x96b70c] */ eax = LD32((uint32_t)(0x96b70cu));
  /* 835c67 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835c6a mov dword ptr [0x96b70c], eax */ ST32((uint32_t)(0x96b70cu), eax);
  /* 835c6f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835c62u); RC_RETCHK(edx, 0x835c62u); RC_RETCHK(ebx, 0x835c62u); RC_RETCHK(ebp, 0x835c62u); RC_RETCHK(esi, 0x835c62u); RC_RETCHK(edi, 0x835c62u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32175);
  goto L_835c70;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835c70:
  /* 835c70 mov eax, 0x903bc0 */ eax = 0x903bc0u;
  /* 835c75 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835c7a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32176);
  /* 835c7a mov eax, dword ptr [0x96b714] */ eax = LD32((uint32_t)(0x96b714u));
  /* 835c7f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835c82 mov dword ptr [0x96b714], eax */ ST32((uint32_t)(0x96b714u), eax);
  /* 835c87 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835c7au); RC_RETCHK(edx, 0x835c7au); RC_RETCHK(ebx, 0x835c7au); RC_RETCHK(ebp, 0x835c7au); RC_RETCHK(esi, 0x835c7au); RC_RETCHK(edi, 0x835c7au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835c88(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32177);
  goto L_835c88;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835c88:
  /* 835c88 mov eax, 0x903be4 */ eax = 0x903be4u;
  /* 835c8d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835c92(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32178);
  /* 835c92 mov eax, dword ptr [0x96b71c] */ eax = LD32((uint32_t)(0x96b71cu));
  /* 835c97 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835c9a mov dword ptr [0x96b71c], eax */ ST32((uint32_t)(0x96b71cu), eax);
  /* 835c9f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835c92u); RC_RETCHK(edx, 0x835c92u); RC_RETCHK(ebx, 0x835c92u); RC_RETCHK(ebp, 0x835c92u); RC_RETCHK(esi, 0x835c92u); RC_RETCHK(edi, 0x835c92u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32179);
  goto L_835ca0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835ca0:
  /* 835ca0 mov eax, 0x903c08 */ eax = 0x903c08u;
  /* 835ca5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835caa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32180);
  /* 835caa mov eax, dword ptr [0x96b724] */ eax = LD32((uint32_t)(0x96b724u));
  /* 835caf and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835cb2 mov dword ptr [0x96b724], eax */ ST32((uint32_t)(0x96b724u), eax);
  /* 835cb7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835caau); RC_RETCHK(edx, 0x835caau); RC_RETCHK(ebx, 0x835caau); RC_RETCHK(ebp, 0x835caau); RC_RETCHK(esi, 0x835caau); RC_RETCHK(edi, 0x835caau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835cb8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32181);
  goto L_835cb8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835cb8:
  /* 835cb8 mov eax, 0x903c2c */ eax = 0x903c2cu;
  /* 835cbd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835cc2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32182);
  /* 835cc2 mov eax, dword ptr [0x96b72c] */ eax = LD32((uint32_t)(0x96b72cu));
  /* 835cc7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835cca mov dword ptr [0x96b72c], eax */ ST32((uint32_t)(0x96b72cu), eax);
  /* 835ccf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835cc2u); RC_RETCHK(edx, 0x835cc2u); RC_RETCHK(ebx, 0x835cc2u); RC_RETCHK(ebp, 0x835cc2u); RC_RETCHK(esi, 0x835cc2u); RC_RETCHK(edi, 0x835cc2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32183);
  goto L_835cd0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835cd0:
  /* 835cd0 mov eax, 0x903c50 */ eax = 0x903c50u;
  /* 835cd5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835cda(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32184);
  /* 835cda mov eax, dword ptr [0x96b734] */ eax = LD32((uint32_t)(0x96b734u));
  /* 835cdf and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835ce2 mov dword ptr [0x96b734], eax */ ST32((uint32_t)(0x96b734u), eax);
  /* 835ce7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835cdau); RC_RETCHK(edx, 0x835cdau); RC_RETCHK(ebx, 0x835cdau); RC_RETCHK(ebp, 0x835cdau); RC_RETCHK(esi, 0x835cdau); RC_RETCHK(edi, 0x835cdau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835ce8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32185);
  goto L_835ce8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835ce8:
  /* 835ce8 mov eax, 0x903c74 */ eax = 0x903c74u;
  /* 835ced jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835cf2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32186);
  /* 835cf2 mov eax, dword ptr [0x96b73c] */ eax = LD32((uint32_t)(0x96b73cu));
  /* 835cf7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835cfa mov dword ptr [0x96b73c], eax */ ST32((uint32_t)(0x96b73cu), eax);
  /* 835cff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835cf2u); RC_RETCHK(edx, 0x835cf2u); RC_RETCHK(ebx, 0x835cf2u); RC_RETCHK(ebp, 0x835cf2u); RC_RETCHK(esi, 0x835cf2u); RC_RETCHK(edi, 0x835cf2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32187);
  goto L_835d00;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835d00:
  /* 835d00 mov eax, 0x903c98 */ eax = 0x903c98u;
  /* 835d05 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835d0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32188);
  /* 835d0a mov eax, dword ptr [0x96b744] */ eax = LD32((uint32_t)(0x96b744u));
  /* 835d0f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835d12 mov dword ptr [0x96b744], eax */ ST32((uint32_t)(0x96b744u), eax);
  /* 835d17 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835d0au); RC_RETCHK(edx, 0x835d0au); RC_RETCHK(ebx, 0x835d0au); RC_RETCHK(ebp, 0x835d0au); RC_RETCHK(esi, 0x835d0au); RC_RETCHK(edi, 0x835d0au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835d18(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32189);
  goto L_835d18;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835d18:
  /* 835d18 mov eax, 0x903cbc */ eax = 0x903cbcu;
  /* 835d1d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835d22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32190);
  /* 835d22 mov eax, dword ptr [0x96b74c] */ eax = LD32((uint32_t)(0x96b74cu));
  /* 835d27 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835d2a mov dword ptr [0x96b74c], eax */ ST32((uint32_t)(0x96b74cu), eax);
  /* 835d2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835d22u); RC_RETCHK(edx, 0x835d22u); RC_RETCHK(ebx, 0x835d22u); RC_RETCHK(ebp, 0x835d22u); RC_RETCHK(esi, 0x835d22u); RC_RETCHK(edi, 0x835d22u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32191);
  goto L_835d30;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835d30:
  /* 835d30 mov eax, 0x903ce0 */ eax = 0x903ce0u;
  /* 835d35 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835d3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32192);
  /* 835d3a mov eax, dword ptr [0x96b754] */ eax = LD32((uint32_t)(0x96b754u));
  /* 835d3f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835d42 mov dword ptr [0x96b754], eax */ ST32((uint32_t)(0x96b754u), eax);
  /* 835d47 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835d3au); RC_RETCHK(edx, 0x835d3au); RC_RETCHK(ebx, 0x835d3au); RC_RETCHK(ebp, 0x835d3au); RC_RETCHK(esi, 0x835d3au); RC_RETCHK(edi, 0x835d3au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835d48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32193);
  goto L_835d48;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835d48:
  /* 835d48 mov eax, 0x903d04 */ eax = 0x903d04u;
  /* 835d4d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835d52(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32194);
  /* 835d52 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835d55 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_835d5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32195);
  /* 835d5a push 0x120 */ { uint32_t v = 0x120u; esp -= 4; ST32(esp, v); }
  /* 835d5f mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 835d62 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835d63 call 0x501e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6985)) { c->esp -= 4; ST32(c->esp, 0x835d68u); f_501e10(c); RC_CHECKRET(0x835d68u, 0x501e10u, 0x835d68u); } else rc_native(c, 0x501e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835d68 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 835d6b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835d6c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32196);
  goto L_835d6c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835d6c:
  /* 835d6c mov eax, 0x903d30 */ eax = 0x903d30u;
  /* 835d71 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835d76(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32197);
  /* 835d76 mov eax, dword ptr [0x96b75c] */ eax = LD32((uint32_t)(0x96b75cu));
  /* 835d7b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835d7e mov dword ptr [0x96b75c], eax */ ST32((uint32_t)(0x96b75cu), eax);
  /* 835d83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835d76u); RC_RETCHK(edx, 0x835d76u); RC_RETCHK(ebx, 0x835d76u); RC_RETCHK(ebp, 0x835d76u); RC_RETCHK(esi, 0x835d76u); RC_RETCHK(edi, 0x835d76u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835d84(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32198);
  goto L_835d84;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835d84:
  /* 835d84 mov eax, 0x903d54 */ eax = 0x903d54u;
  /* 835d89 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835d8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32199);
  /* 835d8e mov eax, dword ptr [0x96b764] */ eax = LD32((uint32_t)(0x96b764u));
  /* 835d93 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835d96 mov dword ptr [0x96b764], eax */ ST32((uint32_t)(0x96b764u), eax);
  /* 835d9b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835d8eu); RC_RETCHK(edx, 0x835d8eu); RC_RETCHK(ebx, 0x835d8eu); RC_RETCHK(ebp, 0x835d8eu); RC_RETCHK(esi, 0x835d8eu); RC_RETCHK(edi, 0x835d8eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835d9c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32200);
  goto L_835d9c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835d9c:
  /* 835d9c mov eax, 0x903d78 */ eax = 0x903d78u;
  /* 835da1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835da6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32201);
  /* 835da6 mov eax, dword ptr [0x96b778] */ eax = LD32((uint32_t)(0x96b778u));
  /* 835dab and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835dae mov dword ptr [0x96b778], eax */ ST32((uint32_t)(0x96b778u), eax);
  /* 835db3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835da6u); RC_RETCHK(edx, 0x835da6u); RC_RETCHK(ebx, 0x835da6u); RC_RETCHK(ebp, 0x835da6u); RC_RETCHK(esi, 0x835da6u); RC_RETCHK(edi, 0x835da6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835db4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32202);
  /* 835db4 mov eax, dword ptr [0x96b778] */ eax = LD32((uint32_t)(0x96b778u));
  /* 835db9 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835dbc mov dword ptr [0x96b778], eax */ ST32((uint32_t)(0x96b778u), eax);
  /* 835dc1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835db4u); RC_RETCHK(edx, 0x835db4u); RC_RETCHK(ebx, 0x835db4u); RC_RETCHK(ebp, 0x835db4u); RC_RETCHK(esi, 0x835db4u); RC_RETCHK(edi, 0x835db4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835dc2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32203);
  /* 835dc2 mov eax, dword ptr [0x96b778] */ eax = LD32((uint32_t)(0x96b778u));
  /* 835dc7 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835dca mov dword ptr [0x96b778], eax */ ST32((uint32_t)(0x96b778u), eax);
  /* 835dcf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835dc2u); RC_RETCHK(edx, 0x835dc2u); RC_RETCHK(ebx, 0x835dc2u); RC_RETCHK(ebp, 0x835dc2u); RC_RETCHK(esi, 0x835dc2u); RC_RETCHK(edi, 0x835dc2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32204);
  /* 835dd0 mov eax, dword ptr [0x96b778] */ eax = LD32((uint32_t)(0x96b778u));
  /* 835dd5 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835dd8 mov dword ptr [0x96b778], eax */ ST32((uint32_t)(0x96b778u), eax);
  /* 835ddd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835dd0u); RC_RETCHK(edx, 0x835dd0u); RC_RETCHK(ebx, 0x835dd0u); RC_RETCHK(ebp, 0x835dd0u); RC_RETCHK(esi, 0x835dd0u); RC_RETCHK(edi, 0x835dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835dde(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32205);
  goto L_835dde;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835dde:
  /* 835dde mov eax, 0x903db4 */ eax = 0x903db4u;
  /* 835de3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835de8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32206);
  /* 835de8 mov eax, dword ptr [0x96b788] */ eax = LD32((uint32_t)(0x96b788u));
  /* 835ded and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835df0 mov dword ptr [0x96b788], eax */ ST32((uint32_t)(0x96b788u), eax);
  /* 835df5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835de8u); RC_RETCHK(edx, 0x835de8u); RC_RETCHK(ebx, 0x835de8u); RC_RETCHK(ebp, 0x835de8u); RC_RETCHK(esi, 0x835de8u); RC_RETCHK(edi, 0x835de8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835df6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32207);
  /* 835df6 mov eax, dword ptr [0x96b788] */ eax = LD32((uint32_t)(0x96b788u));
  /* 835dfb and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835dfe mov dword ptr [0x96b788], eax */ ST32((uint32_t)(0x96b788u), eax);
  /* 835e03 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835df6u); RC_RETCHK(edx, 0x835df6u); RC_RETCHK(ebx, 0x835df6u); RC_RETCHK(ebp, 0x835df6u); RC_RETCHK(esi, 0x835df6u); RC_RETCHK(edi, 0x835df6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835e04(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32208);
  /* 835e04 mov eax, dword ptr [0x96b788] */ eax = LD32((uint32_t)(0x96b788u));
  /* 835e09 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835e0c mov dword ptr [0x96b788], eax */ ST32((uint32_t)(0x96b788u), eax);
  /* 835e11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835e04u); RC_RETCHK(edx, 0x835e04u); RC_RETCHK(ebx, 0x835e04u); RC_RETCHK(ebp, 0x835e04u); RC_RETCHK(esi, 0x835e04u); RC_RETCHK(edi, 0x835e04u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835e12(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32209);
  goto L_835e12;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835e12:
  /* 835e12 mov eax, 0x903de8 */ eax = 0x903de8u;
  /* 835e17 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835e1c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32210);
  /* 835e1c mov eax, dword ptr [0x96b790] */ eax = LD32((uint32_t)(0x96b790u));
  /* 835e21 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835e24 mov dword ptr [0x96b790], eax */ ST32((uint32_t)(0x96b790u), eax);
  /* 835e29 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835e1cu); RC_RETCHK(edx, 0x835e1cu); RC_RETCHK(ebx, 0x835e1cu); RC_RETCHK(ebp, 0x835e1cu); RC_RETCHK(esi, 0x835e1cu); RC_RETCHK(edi, 0x835e1cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835e2a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32211);
  goto L_835e2a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835e2a:
  /* 835e2a mov eax, 0x903e0c */ eax = 0x903e0cu;
  /* 835e2f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835e34(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32212);
  /* 835e34 mov eax, dword ptr [0x96b798] */ eax = LD32((uint32_t)(0x96b798u));
  /* 835e39 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835e3c mov dword ptr [0x96b798], eax */ ST32((uint32_t)(0x96b798u), eax);
  /* 835e41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835e34u); RC_RETCHK(edx, 0x835e34u); RC_RETCHK(ebx, 0x835e34u); RC_RETCHK(ebp, 0x835e34u); RC_RETCHK(esi, 0x835e34u); RC_RETCHK(edi, 0x835e34u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835e42(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32213);
  goto L_835e42;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835e42:
  /* 835e42 mov eax, 0x903e30 */ eax = 0x903e30u;
  /* 835e47 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835e4c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32214);
  /* 835e4c mov eax, dword ptr [0x96b7a0] */ eax = LD32((uint32_t)(0x96b7a0u));
  /* 835e51 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835e54 mov dword ptr [0x96b7a0], eax */ ST32((uint32_t)(0x96b7a0u), eax);
  /* 835e59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835e4cu); RC_RETCHK(edx, 0x835e4cu); RC_RETCHK(ebx, 0x835e4cu); RC_RETCHK(ebp, 0x835e4cu); RC_RETCHK(esi, 0x835e4cu); RC_RETCHK(edi, 0x835e4cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835e5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32215);
  goto L_835e5a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835e5a:
  /* 835e5a mov eax, 0x903e54 */ eax = 0x903e54u;
  /* 835e5f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835e64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32216);
  /* 835e64 mov eax, dword ptr [0x96b7a8] */ eax = LD32((uint32_t)(0x96b7a8u));
  /* 835e69 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835e6c mov dword ptr [0x96b7a8], eax */ ST32((uint32_t)(0x96b7a8u), eax);
  /* 835e71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835e64u); RC_RETCHK(edx, 0x835e64u); RC_RETCHK(ebx, 0x835e64u); RC_RETCHK(ebp, 0x835e64u); RC_RETCHK(esi, 0x835e64u); RC_RETCHK(edi, 0x835e64u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835e72(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32217);
  goto L_835e72;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835e72:
  /* 835e72 mov eax, 0x903e78 */ eax = 0x903e78u;
  /* 835e77 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835e7c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32218);
  /* 835e7c mov eax, dword ptr [0x96b7b0] */ eax = LD32((uint32_t)(0x96b7b0u));
  /* 835e81 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835e84 mov dword ptr [0x96b7b0], eax */ ST32((uint32_t)(0x96b7b0u), eax);
  /* 835e89 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x835e7cu); RC_RETCHK(edx, 0x835e7cu); RC_RETCHK(ebx, 0x835e7cu); RC_RETCHK(ebp, 0x835e7cu); RC_RETCHK(esi, 0x835e7cu); RC_RETCHK(edi, 0x835e7cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_835e8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32219);
  goto L_835e8a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835e8a:
  /* 835e8a mov eax, 0x903e9c */ eax = 0x903e9cu;
  /* 835e8f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835e94(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32220);
  /* 835e94 push 0x649320 */ { uint32_t v = 0x649320u; esp -= 4; ST32(esp, v); }
  /* 835e99 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 835e9b push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 835e9d mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ea0 add eax, 0x2c */ { uint32_t a = eax, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835ea3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835ea4 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x835ea9u); f_8220fe(c); RC_CHECKRET(0x835ea9u, 0x8220feu, 0x835ea9u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835ea9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835eaa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32221);
  /* 835eaa mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ead add ecx, 0x98 */ { uint32_t a = ecx, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835eb3 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835eb8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32222);
  /* 835eb8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ebb add ecx, 0xa8 */ { uint32_t a = ecx, b = 0xa8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835ec1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835ec6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32223);
  /* 835ec6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ec9 add ecx, 0xb8 */ { uint32_t a = ecx, b = 0xb8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835ecf jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835ed4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32224);
  /* 835ed4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ed7 add ecx, 0xc8 */ { uint32_t a = ecx, b = 0xc8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835edd jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835ee2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32225);
  /* 835ee2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ee5 add ecx, 0xd8 */ { uint32_t a = ecx, b = 0xd8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835eeb jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32226);
  /* 835ef0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ef3 add ecx, 0xe8 */ { uint32_t a = ecx, b = 0xe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835ef9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835efe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32227);
  /* 835efe mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f01 add ecx, 0xf8 */ { uint32_t a = ecx, b = 0xf8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f07 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f0c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32228);
  /* 835f0c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f0f add ecx, 0x108 */ { uint32_t a = ecx, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f15 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f1a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32229);
  /* 835f1a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f1d add ecx, 0x118 */ { uint32_t a = ecx, b = 0x118u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f23 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f28(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32230);
  /* 835f28 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f2b add ecx, 0x128 */ { uint32_t a = ecx, b = 0x128u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f31 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f36(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32231);
  /* 835f36 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f39 add ecx, 0x138 */ { uint32_t a = ecx, b = 0x138u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f3f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32232);
  /* 835f44 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f47 add ecx, 0x148 */ { uint32_t a = ecx, b = 0x148u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f4d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f52(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32233);
  /* 835f52 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f55 add ecx, 0x158 */ { uint32_t a = ecx, b = 0x158u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f5b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32234);
  /* 835f60 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f63 add ecx, 0x168 */ { uint32_t a = ecx, b = 0x168u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f69 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f6e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32235);
  /* 835f6e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f71 add ecx, 0x178 */ { uint32_t a = ecx, b = 0x178u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f77 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f7c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32236);
  /* 835f7c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f7f add ecx, 0x188 */ { uint32_t a = ecx, b = 0x188u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f85 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32237);
  /* 835f8a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f8d add ecx, 0x198 */ { uint32_t a = ecx, b = 0x198u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835f93 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835f98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32238);
  /* 835f98 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835f9b add ecx, 0x1a8 */ { uint32_t a = ecx, b = 0x1a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835fa1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835fa6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32239);
  /* 835fa6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835fa9 add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835faf jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835fb4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32240);
  /* 835fb4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835fb7 add ecx, 0x1c8 */ { uint32_t a = ecx, b = 0x1c8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835fbd jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835fc2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32241);
  /* 835fc2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835fc5 add ecx, 0x1d8 */ { uint32_t a = ecx, b = 0x1d8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835fcb jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32242);
  /* 835fd0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835fd3 add ecx, 0x1e8 */ { uint32_t a = ecx, b = 0x1e8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835fd9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835fde(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32243);
  /* 835fde mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835fe1 add ecx, 0x1f8 */ { uint32_t a = ecx, b = 0x1f8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835fe7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835fec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32244);
  /* 835fec mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835fef add ecx, 0x208 */ { uint32_t a = ecx, b = 0x208u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835ff5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835ffa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32245);
  /* 835ffa mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835ffd add ecx, 0x218 */ { uint32_t a = ecx, b = 0x218u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 836003 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836008(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32246);
  /* 836008 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83600b add ecx, 0x228 */ { uint32_t a = ecx, b = 0x228u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 836011 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836016(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32247);
  /* 836016 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 836019 add ecx, 0x238 */ { uint32_t a = ecx, b = 0x238u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83601f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836024(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32248);
  /* 836024 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 836027 add ecx, 0x248 */ { uint32_t a = ecx, b = 0x248u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83602d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836032(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32249);
  /* 836032 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 836035 add ecx, 0x258 */ { uint32_t a = ecx, b = 0x258u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83603b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32250);
  /* 836040 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 836043 add ecx, 0x268 */ { uint32_t a = ecx, b = 0x268u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 836049 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83604e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32251);
  /* 83604e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 836051 add ecx, 0x278 */ { uint32_t a = ecx, b = 0x278u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 836057 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83605c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32252);
  goto L_83605c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83605c:
  /* 83605c mov eax, 0x903fb8 */ eax = 0x903fb8u;
  /* 836061 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836066(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32253);
  /* 836066 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 836069 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83606e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32254);
  /* 83606e lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 836071 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83606eu); RC_RETCHK(edx, 0x83606eu); RC_RETCHK(ebx, 0x83606eu); RC_RETCHK(ebp, 0x83606eu); RC_RETCHK(esi, 0x83606eu); RC_RETCHK(edi, 0x83606eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_836076(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32255);
  /* 836076 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 836079 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83607e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32256);
  /* 83607e lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 836081 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83607eu); RC_RETCHK(edx, 0x83607eu); RC_RETCHK(ebx, 0x83607eu); RC_RETCHK(ebp, 0x83607eu); RC_RETCHK(esi, 0x83607eu); RC_RETCHK(edi, 0x83607eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_836086(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32257);
  /* 836086 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 836089 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83608e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32258);
  /* 83608e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 836091 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83608eu); RC_RETCHK(edx, 0x83608eu); RC_RETCHK(ebx, 0x83608eu); RC_RETCHK(ebp, 0x83608eu); RC_RETCHK(esi, 0x83608eu); RC_RETCHK(edi, 0x83608eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_836096(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32259);
  goto L_836096;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836096:
  /* 836096 mov eax, 0x904004 */ eax = 0x904004u;
  /* 83609b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8360a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32260);
  /* 8360a0 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8360a3 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8360a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32261);
  goto L_8360a8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8360a8:
  /* 8360a8 mov eax, 0x904028 */ eax = 0x904028u;
  /* 8360ad jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8360b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32262);
  /* 8360b2 mov eax, dword ptr [0x96b7b8] */ eax = LD32((uint32_t)(0x96b7b8u));
  /* 8360b7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8360ba mov dword ptr [0x96b7b8], eax */ ST32((uint32_t)(0x96b7b8u), eax);
  /* 8360bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8360b2u); RC_RETCHK(edx, 0x8360b2u); RC_RETCHK(ebx, 0x8360b2u); RC_RETCHK(ebp, 0x8360b2u); RC_RETCHK(esi, 0x8360b2u); RC_RETCHK(edi, 0x8360b2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8360c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32263);
  goto L_8360c0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8360c0:
  /* 8360c0 mov eax, 0x90404c */ eax = 0x90404cu;
  /* 8360c5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8360ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32264);
  /* 8360ca mov eax, dword ptr [0x96b7c0] */ eax = LD32((uint32_t)(0x96b7c0u));
  /* 8360cf and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8360d2 mov dword ptr [0x96b7c0], eax */ ST32((uint32_t)(0x96b7c0u), eax);
  /* 8360d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8360cau); RC_RETCHK(edx, 0x8360cau); RC_RETCHK(ebx, 0x8360cau); RC_RETCHK(ebp, 0x8360cau); RC_RETCHK(esi, 0x8360cau); RC_RETCHK(edi, 0x8360cau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8360d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32265);
  goto L_8360d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8360d8:
  /* 8360d8 mov eax, 0x904070 */ eax = 0x904070u;
  /* 8360dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8360e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32266);
  /* 8360e2 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8360e5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8360ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32267);
  /* 8360ea lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8360ed jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8360eau); RC_RETCHK(edx, 0x8360eau); RC_RETCHK(ebx, 0x8360eau); RC_RETCHK(ebp, 0x8360eau); RC_RETCHK(esi, 0x8360eau); RC_RETCHK(edi, 0x8360eau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8360f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32268);
  goto L_8360f2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8360f2:
  /* 8360f2 mov eax, 0x90409c */ eax = 0x90409cu;
  /* 8360f7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8360fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32269);
  /* 8360fc mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 836101 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836104 mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 836109 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8360fcu); RC_RETCHK(edx, 0x8360fcu); RC_RETCHK(ebx, 0x8360fcu); RC_RETCHK(ebp, 0x8360fcu); RC_RETCHK(esi, 0x8360fcu); RC_RETCHK(edi, 0x8360fcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83610a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32270);
  /* 83610a mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 83610f and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836112 mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 836117 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83610au); RC_RETCHK(edx, 0x83610au); RC_RETCHK(ebx, 0x83610au); RC_RETCHK(ebp, 0x83610au); RC_RETCHK(esi, 0x83610au); RC_RETCHK(edi, 0x83610au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836118(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32271);
  /* 836118 mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 83611d and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836120 mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 836125 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836118u); RC_RETCHK(edx, 0x836118u); RC_RETCHK(ebx, 0x836118u); RC_RETCHK(ebp, 0x836118u); RC_RETCHK(esi, 0x836118u); RC_RETCHK(edi, 0x836118u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836126(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32272);
  /* 836126 mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 83612b and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83612e mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 836133 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836126u); RC_RETCHK(edx, 0x836126u); RC_RETCHK(ebx, 0x836126u); RC_RETCHK(ebp, 0x836126u); RC_RETCHK(esi, 0x836126u); RC_RETCHK(edi, 0x836126u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836134(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32273);
  /* 836134 mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 836139 and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83613c mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 836141 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836134u); RC_RETCHK(edx, 0x836134u); RC_RETCHK(ebx, 0x836134u); RC_RETCHK(ebp, 0x836134u); RC_RETCHK(esi, 0x836134u); RC_RETCHK(edi, 0x836134u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836142(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32274);
  /* 836142 mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 836147 and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83614a mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 83614f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836142u); RC_RETCHK(edx, 0x836142u); RC_RETCHK(ebx, 0x836142u); RC_RETCHK(ebp, 0x836142u); RC_RETCHK(esi, 0x836142u); RC_RETCHK(edi, 0x836142u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32275);
  /* 836150 mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 836155 and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836158 mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 83615d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836150u); RC_RETCHK(edx, 0x836150u); RC_RETCHK(ebx, 0x836150u); RC_RETCHK(ebp, 0x836150u); RC_RETCHK(esi, 0x836150u); RC_RETCHK(edi, 0x836150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83615e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32276);
  /* 83615e mov eax, dword ptr [0x96b844] */ eax = LD32((uint32_t)(0x96b844u));
  /* 836163 and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836168 mov dword ptr [0x96b844], eax */ ST32((uint32_t)(0x96b844u), eax);
  /* 83616d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83615eu); RC_RETCHK(edx, 0x83615eu); RC_RETCHK(ebx, 0x83615eu); RC_RETCHK(ebp, 0x83615eu); RC_RETCHK(esi, 0x83615eu); RC_RETCHK(edi, 0x83615eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83616e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32277);
  /* 83616e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 836171 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836176(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32278);
  /* 836176 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 836179 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83617e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32279);
  /* 83617e lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 836181 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836186(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32280);
  /* 836186 lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 836189 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83618e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32281);
  goto L_83618e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83618e:
  /* 83618e mov eax, 0x904118 */ eax = 0x904118u;
  /* 836193 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836198(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32282);
  /* 836198 mov eax, dword ptr [0x96b84c] */ eax = LD32((uint32_t)(0x96b84cu));
  /* 83619d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8361a0 mov dword ptr [0x96b84c], eax */ ST32((uint32_t)(0x96b84cu), eax);
  /* 8361a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836198u); RC_RETCHK(edx, 0x836198u); RC_RETCHK(ebx, 0x836198u); RC_RETCHK(ebp, 0x836198u); RC_RETCHK(esi, 0x836198u); RC_RETCHK(edi, 0x836198u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8361a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32283);
  goto L_8361a6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8361a6:
  /* 8361a6 mov eax, 0x90413c */ eax = 0x90413cu;
  /* 8361ab jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8361b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32284);
  /* 8361b0 mov eax, dword ptr [0x96b854] */ eax = LD32((uint32_t)(0x96b854u));
  /* 8361b5 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8361b8 mov dword ptr [0x96b854], eax */ ST32((uint32_t)(0x96b854u), eax);
  /* 8361bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8361b0u); RC_RETCHK(edx, 0x8361b0u); RC_RETCHK(ebx, 0x8361b0u); RC_RETCHK(ebp, 0x8361b0u); RC_RETCHK(esi, 0x8361b0u); RC_RETCHK(edi, 0x8361b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8361be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32285);
  goto L_8361be;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8361be:
  /* 8361be mov eax, 0x904160 */ eax = 0x904160u;
  /* 8361c3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8361c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32286);
  /* 8361c8 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8361cb jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8361d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32287);
  goto L_8361d0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8361d0:
  /* 8361d0 mov eax, 0x904184 */ eax = 0x904184u;
  /* 8361d5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8361da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32288);
  /* 8361da lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8361dd jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8361e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32289);
  /* 8361e2 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 8361e5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8361ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32290);
  /* 8361ea lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 8361ed jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8361f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32291);
  /* 8361f2 lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 8361f5 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8361f2u); RC_RETCHK(edx, 0x8361f2u); RC_RETCHK(ebx, 0x8361f2u); RC_RETCHK(ebp, 0x8361f2u); RC_RETCHK(esi, 0x8361f2u); RC_RETCHK(edi, 0x8361f2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8361fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32292);
  /* 8361fa lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 8361fd jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8361fau); RC_RETCHK(edx, 0x8361fau); RC_RETCHK(ebx, 0x8361fau); RC_RETCHK(ebp, 0x8361fau); RC_RETCHK(esi, 0x8361fau); RC_RETCHK(edi, 0x8361fau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_836202(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32293);
  /* 836202 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 836205 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x836202u); RC_RETCHK(edx, 0x836202u); RC_RETCHK(ebx, 0x836202u); RC_RETCHK(ebp, 0x836202u); RC_RETCHK(esi, 0x836202u); RC_RETCHK(edi, 0x836202u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83620a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32294);
  /* 83620a lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83620d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836212(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32295);
  /* 836212 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 836215 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x836212u); RC_RETCHK(edx, 0x836212u); RC_RETCHK(ebx, 0x836212u); RC_RETCHK(ebp, 0x836212u); RC_RETCHK(esi, 0x836212u); RC_RETCHK(edi, 0x836212u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83621a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32296);
  goto L_83621a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83621a:
  /* 83621a mov eax, 0x9041e0 */ eax = 0x9041e0u;
  /* 83621f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836224(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32297);
  /* 836224 mov eax, dword ptr [0x96b85c] */ eax = LD32((uint32_t)(0x96b85cu));
  /* 836229 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83622c mov dword ptr [0x96b85c], eax */ ST32((uint32_t)(0x96b85cu), eax);
  /* 836231 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836224u); RC_RETCHK(edx, 0x836224u); RC_RETCHK(ebx, 0x836224u); RC_RETCHK(ebp, 0x836224u); RC_RETCHK(esi, 0x836224u); RC_RETCHK(edi, 0x836224u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836232(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32298);
  goto L_836232;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836232:
  /* 836232 mov eax, 0x904204 */ eax = 0x904204u;
  /* 836237 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83623c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32299);
  /* 83623c mov eax, dword ptr [0x96b864] */ eax = LD32((uint32_t)(0x96b864u));
  /* 836241 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836244 mov dword ptr [0x96b864], eax */ ST32((uint32_t)(0x96b864u), eax);
  /* 836249 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83623cu); RC_RETCHK(edx, 0x83623cu); RC_RETCHK(ebx, 0x83623cu); RC_RETCHK(ebp, 0x83623cu); RC_RETCHK(esi, 0x83623cu); RC_RETCHK(edi, 0x83623cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_83624a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32300);
  goto L_83624a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83624a:
  /* 83624a mov eax, 0x904228 */ eax = 0x904228u;
  /* 83624f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836254(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32301);
  /* 836254 mov eax, dword ptr [0x96b86c] */ eax = LD32((uint32_t)(0x96b86cu));
  /* 836259 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83625c mov dword ptr [0x96b86c], eax */ ST32((uint32_t)(0x96b86cu), eax);
  /* 836261 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836254u); RC_RETCHK(edx, 0x836254u); RC_RETCHK(ebx, 0x836254u); RC_RETCHK(ebp, 0x836254u); RC_RETCHK(esi, 0x836254u); RC_RETCHK(edi, 0x836254u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836262(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32302);
  goto L_836262;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836262:
  /* 836262 mov eax, 0x90424c */ eax = 0x90424cu;
  /* 836267 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83626c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32303);
  /* 83626c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83626f jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_836274(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32304);
  /* 836274 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 836277 add ecx, 0xe4 */ { uint32_t a = ecx, b = 0xe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83627d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836282(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32305);
  /* 836282 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 836285 add ecx, 0xf4 */ { uint32_t a = ecx, b = 0xf4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83628b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_836290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32306);
  /* 836290 push 0x649320 */ { uint32_t v = 0x649320u; esp -= 4; ST32(esp, v); }
  /* 836295 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 836297 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 836299 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83629c add eax, 0x104 */ { uint32_t a = eax, b = 0x104u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8362a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8362a2 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x8362a7u); f_8220fe(c); RC_CHECKRET(0x8362a7u, 0x8220feu, 0x8362a7u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8362a7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8362a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32307);
  goto L_8362a8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8362a8:
  /* 8362a8 mov eax, 0x904288 */ eax = 0x904288u;
  /* 8362ad jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8362b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32308);
  /* 8362b2 mov eax, dword ptr [0x96b874] */ eax = LD32((uint32_t)(0x96b874u));
  /* 8362b7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8362ba mov dword ptr [0x96b874], eax */ ST32((uint32_t)(0x96b874u), eax);
  /* 8362bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8362b2u); RC_RETCHK(edx, 0x8362b2u); RC_RETCHK(ebx, 0x8362b2u); RC_RETCHK(ebp, 0x8362b2u); RC_RETCHK(esi, 0x8362b2u); RC_RETCHK(edi, 0x8362b2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8362c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32309);
  goto L_8362c0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8362c0:
  /* 8362c0 mov eax, 0x9042ac */ eax = 0x9042acu;
  /* 8362c5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8362ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32310);
  /* 8362ca mov eax, dword ptr [0x96b87c] */ eax = LD32((uint32_t)(0x96b87cu));
  /* 8362cf and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8362d2 mov dword ptr [0x96b87c], eax */ ST32((uint32_t)(0x96b87cu), eax);
  /* 8362d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8362cau); RC_RETCHK(edx, 0x8362cau); RC_RETCHK(ebx, 0x8362cau); RC_RETCHK(ebp, 0x8362cau); RC_RETCHK(esi, 0x8362cau); RC_RETCHK(edi, 0x8362cau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8362d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32311);
  goto L_8362d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8362d8:
  /* 8362d8 mov eax, 0x9042d0 */ eax = 0x9042d0u;
  /* 8362dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8362e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32312);
  /* 8362e2 mov eax, dword ptr [0x96b884] */ eax = LD32((uint32_t)(0x96b884u));
  /* 8362e7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8362ea mov dword ptr [0x96b884], eax */ ST32((uint32_t)(0x96b884u), eax);
  /* 8362ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8362e2u); RC_RETCHK(edx, 0x8362e2u); RC_RETCHK(ebx, 0x8362e2u); RC_RETCHK(ebp, 0x8362e2u); RC_RETCHK(esi, 0x8362e2u); RC_RETCHK(edi, 0x8362e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8362f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32313);
  goto L_8362f0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8362f0:
  /* 8362f0 mov eax, 0x9042f4 */ eax = 0x9042f4u;
  /* 8362f5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8362fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32314);
  /* 8362fa mov eax, dword ptr [0x96b88c] */ eax = LD32((uint32_t)(0x96b88cu));
  /* 8362ff and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836302 mov dword ptr [0x96b88c], eax */ ST32((uint32_t)(0x96b88cu), eax);
  /* 836307 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8362fau); RC_RETCHK(edx, 0x8362fau); RC_RETCHK(ebx, 0x8362fau); RC_RETCHK(ebp, 0x8362fau); RC_RETCHK(esi, 0x8362fau); RC_RETCHK(edi, 0x8362fau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836308(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32315);
  goto L_836308;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836308:
  /* 836308 mov eax, 0x904318 */ eax = 0x904318u;
  /* 83630d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836312(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32316);
  /* 836312 mov eax, dword ptr [0x96b894] */ eax = LD32((uint32_t)(0x96b894u));
  /* 836317 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83631a mov dword ptr [0x96b894], eax */ ST32((uint32_t)(0x96b894u), eax);
  /* 83631f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836312u); RC_RETCHK(edx, 0x836312u); RC_RETCHK(ebx, 0x836312u); RC_RETCHK(ebp, 0x836312u); RC_RETCHK(esi, 0x836312u); RC_RETCHK(edi, 0x836312u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32317);
  goto L_836320;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836320:
  /* 836320 mov eax, 0x90433c */ eax = 0x90433cu;
  /* 836325 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83632a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32318);
  /* 83632a mov eax, dword ptr [0x96b89c] */ eax = LD32((uint32_t)(0x96b89cu));
  /* 83632f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836332 mov dword ptr [0x96b89c], eax */ ST32((uint32_t)(0x96b89cu), eax);
  /* 836337 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83632au); RC_RETCHK(edx, 0x83632au); RC_RETCHK(ebx, 0x83632au); RC_RETCHK(ebp, 0x83632au); RC_RETCHK(esi, 0x83632au); RC_RETCHK(edi, 0x83632au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836338(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32319);
  goto L_836338;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836338:
  /* 836338 mov eax, 0x904360 */ eax = 0x904360u;
  /* 83633d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836342(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32320);
  /* 836342 mov eax, dword ptr [0x96b8a4] */ eax = LD32((uint32_t)(0x96b8a4u));
  /* 836347 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83634a mov dword ptr [0x96b8a4], eax */ ST32((uint32_t)(0x96b8a4u), eax);
  /* 83634f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836342u); RC_RETCHK(edx, 0x836342u); RC_RETCHK(ebx, 0x836342u); RC_RETCHK(ebp, 0x836342u); RC_RETCHK(esi, 0x836342u); RC_RETCHK(edi, 0x836342u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32321);
  goto L_836350;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836350:
  /* 836350 mov eax, 0x904384 */ eax = 0x904384u;
  /* 836355 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83635a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32322);
  /* 83635a mov eax, dword ptr [0x96b8ac] */ eax = LD32((uint32_t)(0x96b8acu));
  /* 83635f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836362 mov dword ptr [0x96b8ac], eax */ ST32((uint32_t)(0x96b8acu), eax);
  /* 836367 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83635au); RC_RETCHK(edx, 0x83635au); RC_RETCHK(ebx, 0x83635au); RC_RETCHK(ebp, 0x83635au); RC_RETCHK(esi, 0x83635au); RC_RETCHK(edi, 0x83635au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836368(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32323);
  goto L_836368;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836368:
  /* 836368 mov eax, 0x9043a8 */ eax = 0x9043a8u;
  /* 83636d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836372(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32324);
  /* 836372 mov eax, dword ptr [0x96b8b4] */ eax = LD32((uint32_t)(0x96b8b4u));
  /* 836377 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83637a mov dword ptr [0x96b8b4], eax */ ST32((uint32_t)(0x96b8b4u), eax);
  /* 83637f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x836372u); RC_RETCHK(edx, 0x836372u); RC_RETCHK(ebx, 0x836372u); RC_RETCHK(ebp, 0x836372u); RC_RETCHK(esi, 0x836372u); RC_RETCHK(edi, 0x836372u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32325);
  goto L_836380;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836380:
  /* 836380 mov eax, 0x9043cc */ eax = 0x9043ccu;
  /* 836385 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83638a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32326);
  /* 83638a mov eax, dword ptr [0x96b8bc] */ eax = LD32((uint32_t)(0x96b8bcu));
  /* 83638f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836392 mov dword ptr [0x96b8bc], eax */ ST32((uint32_t)(0x96b8bcu), eax);
  /* 836397 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83638au); RC_RETCHK(edx, 0x83638au); RC_RETCHK(ebx, 0x83638au); RC_RETCHK(ebp, 0x83638au); RC_RETCHK(esi, 0x83638au); RC_RETCHK(edi, 0x83638au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836398(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32327);
  goto L_836398;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836398:
  /* 836398 mov eax, 0x9043f0 */ eax = 0x9043f0u;
  /* 83639d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8363a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32328);
  /* 8363a2 mov eax, dword ptr [0x96b8c4] */ eax = LD32((uint32_t)(0x96b8c4u));
  /* 8363a7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8363aa mov dword ptr [0x96b8c4], eax */ ST32((uint32_t)(0x96b8c4u), eax);
  /* 8363af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8363a2u); RC_RETCHK(edx, 0x8363a2u); RC_RETCHK(ebx, 0x8363a2u); RC_RETCHK(ebp, 0x8363a2u); RC_RETCHK(esi, 0x8363a2u); RC_RETCHK(edi, 0x8363a2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8363b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32329);
  goto L_8363b0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8363b0:
  /* 8363b0 mov eax, 0x904414 */ eax = 0x904414u;
  /* 8363b5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8363ba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32330);
  /* 8363ba mov eax, dword ptr [0x96b8cc] */ eax = LD32((uint32_t)(0x96b8ccu));
  /* 8363bf and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8363c2 mov dword ptr [0x96b8cc], eax */ ST32((uint32_t)(0x96b8ccu), eax);
  /* 8363c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8363bau); RC_RETCHK(edx, 0x8363bau); RC_RETCHK(ebx, 0x8363bau); RC_RETCHK(ebp, 0x8363bau); RC_RETCHK(esi, 0x8363bau); RC_RETCHK(edi, 0x8363bau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8363c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32331);
  goto L_8363c8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8363c8:
  /* 8363c8 mov eax, 0x904438 */ eax = 0x904438u;
  /* 8363cd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8363d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32332);
  /* 8363d2 mov eax, dword ptr [0x96b8d4] */ eax = LD32((uint32_t)(0x96b8d4u));
  /* 8363d7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8363da mov dword ptr [0x96b8d4], eax */ ST32((uint32_t)(0x96b8d4u), eax);
  /* 8363df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8363d2u); RC_RETCHK(edx, 0x8363d2u); RC_RETCHK(ebx, 0x8363d2u); RC_RETCHK(ebp, 0x8363d2u); RC_RETCHK(esi, 0x8363d2u); RC_RETCHK(edi, 0x8363d2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8363e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32333);
  goto L_8363e0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8363e0:
  /* 8363e0 mov eax, 0x90445c */ eax = 0x90445cu;
  /* 8363e5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8363ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32334);
  /* 8363ea lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8363ed jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8363f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32335);
  /* 8363f2 mov eax, dword ptr [0x96b8dc] */ eax = LD32((uint32_t)(0x96b8dcu));
  /* 8363f7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8363fa mov dword ptr [0x96b8dc], eax */ ST32((uint32_t)(0x96b8dcu), eax);
  /* 8363ff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8363f2u); RC_RETCHK(edx, 0x8363f2u); RC_RETCHK(ebx, 0x8363f2u); RC_RETCHK(ebp, 0x8363f2u); RC_RETCHK(esi, 0x8363f2u); RC_RETCHK(edi, 0x8363f2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_836400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32336);
  /* 836400 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 836403 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x836400u); RC_RETCHK(edx, 0x836400u); RC_RETCHK(ebx, 0x836400u); RC_RETCHK(ebp, 0x836400u); RC_RETCHK(esi, 0x836400u); RC_RETCHK(edi, 0x836400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_836408(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32337);
  goto L_836408;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_836408:
  /* 836408 mov eax, 0x904490 */ eax = 0x904490u;
  /* 83640d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_836412(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32338);
  /* 836412 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 836415 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83641a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32339);
  /* 83641a mov eax, dword ptr [0x96b8e4] */ eax = LD32((uint32_t)(0x96b8e4u));
  /* 83641f and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 836422 mov dword ptr [0x96b8e4], eax */ ST32((uint32_t)(0x96b8e4u), eax);
  /* 836427 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x83641au); RC_RETCHK(edx, 0x83641au); RC_RETCHK(ebx, 0x83641au); RC_RETCHK(ebp, 0x83641au); RC_RETCHK(esi, 0x83641au); RC_RETCHK(edi, 0x83641au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

