#include "recomp.h"
#include "leaves.h"

void f_83507d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31900);
  goto L_83507d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83507d:
  /* 83507d mov eax, 0x902e20 */ eax = 0x902e20u;
  /* 835082 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835087(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31901);
  /* 835087 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 83508a jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83508f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31902);
  /* 83508f lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 835092 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83508fu); RC_RETCHK(edx, 0x83508fu); RC_RETCHK(ebx, 0x83508fu); RC_RETCHK(ebp, 0x83508fu); RC_RETCHK(esi, 0x83508fu); RC_RETCHK(edi, 0x83508fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835097(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31903);
  goto L_835097;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835097:
  /* 835097 mov eax, 0x902e4c */ eax = 0x902e4cu;
  /* 83509c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8350a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31904);
  /* 8350a1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8350a4 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8350a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31905);
  /* 8350a9 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8350ac add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8350af jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8350b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31906);
  /* 8350b4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8350b7 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8350ba jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8350bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31907);
  /* 8350bf push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 8350c4 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 8350c6 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 8350c8 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8350cb add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8350ce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8350cf call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x8350d4u); f_8220fe(c); RC_CHECKRET(0x8350d4u, 0x8220feu, 0x8350d4u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8350d4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8350d5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31908);
  goto L_8350d5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8350d5:
  /* 8350d5 mov eax, 0x902e88 */ eax = 0x902e88u;
  /* 8350da jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8350df(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31909);
  /* 8350df mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8350e2 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8350e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31910);
  /* 8350e7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8350ea add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8350ed jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8350f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31911);
  /* 8350f2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8350f5 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8350f8 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8350fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31912);
  /* 8350fd push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 835102 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 835104 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 835106 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835109 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83510c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83510d call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x835112u); f_8220fe(c); RC_CHECKRET(0x835112u, 0x8220feu, 0x835112u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835112 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835113(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31913);
  goto L_835113;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835113:
  /* 835113 mov eax, 0x902ec4 */ eax = 0x902ec4u;
  /* 835118 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83511d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31914);
  /* 83511d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835120 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835125(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31915);
  /* 835125 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 83512a push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 83512c push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 83512e mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835131 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835134 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835135 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x83513au); f_8220fe(c); RC_CHECKRET(0x83513au, 0x8220feu, 0x83513au); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 83513a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83513b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31916);
  goto L_83513b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83513b:
  /* 83513b mov eax, 0x902ef0 */ eax = 0x902ef0u;
  /* 835140 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835145(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31917);
  /* 835145 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835148 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83514d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31918);
  /* 83514d push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 835152 push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 835154 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 835156 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835159 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83515c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83515d call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x835162u); f_8220fe(c); RC_CHECKRET(0x835162u, 0x8220feu, 0x835162u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835162 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835163(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31919);
  goto L_835163;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835163:
  /* 835163 mov eax, 0x902f1c */ eax = 0x902f1cu;
  /* 835168 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83516d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31920);
  /* 83516d lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835170 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835175(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31921);
  /* 835175 mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 835178 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83517b je 0x83518d */ if (zf) { goto L_83518d; }
  /* 835181 and dword ptr [ebp - 0x20], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffe0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 835185 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 835188 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_83518d:
  /* 83518d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x835175u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83518e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31922);
  /* 83518e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835191 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83518eu); RC_RETCHK(edx, 0x83518eu); RC_RETCHK(ebx, 0x83518eu); RC_RETCHK(ebp, 0x83518eu); RC_RETCHK(esi, 0x83518eu); RC_RETCHK(edi, 0x83518eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835196(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31923);
  goto L_835196;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835196:
  /* 835196 mov eax, 0x902f50 */ eax = 0x902f50u;
  /* 83519b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8351a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31924);
  /* 8351a0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8351a3 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8351a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31925);
  /* 8351a8 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 8351ad push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 8351af push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 8351b1 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8351b4 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8351b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8351b8 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x8351bdu); f_8220fe(c); RC_CHECKRET(0x8351bdu, 0x8220feu, 0x8351bdu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8351bd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8351be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31926);
  /* 8351be push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 8351c3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 8351c5 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 8351c7 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8351ca add eax, 0x50 */ { uint32_t a = eax, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8351cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8351ce call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x8351d3u); f_8220fe(c); RC_CHECKRET(0x8351d3u, 0x8220feu, 0x8351d3u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8351d3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8351d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31927);
  /* 8351d4 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 8351d9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 8351db push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 8351dd mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8351e0 add eax, 0x90 */ { uint32_t a = eax, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8351e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8351e6 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x8351ebu); f_8220fe(c); RC_CHECKRET(0x8351ebu, 0x8220feu, 0x8351ebu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8351eb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8351ec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31928);
  goto L_8351ec;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8351ec:
  /* 8351ec mov eax, 0x902f8c */ eax = 0x902f8cu;
  /* 8351f1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8351f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31929);
  /* 8351f6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8351f9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8351fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31930);
  /* 8351fe push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 835203 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 835205 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 835207 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83520a add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83520d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83520e call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x835213u); f_8220fe(c); RC_CHECKRET(0x835213u, 0x8220feu, 0x835213u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835213 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835214(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31931);
  /* 835214 push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 835219 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 83521b push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 83521d mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835220 add eax, 0x50 */ { uint32_t a = eax, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835223 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835224 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x835229u); f_8220fe(c); RC_CHECKRET(0x835229u, 0x8220feu, 0x835229u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835229 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83522a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31932);
  /* 83522a push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 83522f push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 835231 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 835233 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835236 add eax, 0x90 */ { uint32_t a = eax, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83523b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83523c call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x835241u); f_8220fe(c); RC_CHECKRET(0x835241u, 0x8220feu, 0x835241u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 835241 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835242(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31933);
  goto L_835242;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835242:
  /* 835242 mov eax, 0x902fc8 */ eax = 0x902fc8u;
  /* 835247 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83524c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31934);
  /* 83524c lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 83524f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835254(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31935);
  /* 835254 mov eax, dword ptr [ebp - 0x40] */ eax = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 835257 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83525a je 0x83526c */ if (zf) { goto L_83526c; }
  /* 835260 and dword ptr [ebp - 0x40], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffc0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 835264 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 835267 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_83526c:
  /* 83526c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x835254u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83526d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31936);
  /* 83526d lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 835270 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83526du); RC_RETCHK(edx, 0x83526du); RC_RETCHK(ebx, 0x83526du); RC_RETCHK(ebp, 0x83526du); RC_RETCHK(esi, 0x83526du); RC_RETCHK(edi, 0x83526du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835275(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31937);
  goto L_835275;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835275:
  /* 835275 mov eax, 0x902ffc */ eax = 0x902ffcu;
  /* 83527a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83527f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31938);
  /* 83527f mov eax, dword ptr [ebp - 0x120] */ eax = LD32((uint32_t)(ebp + 0xfffffee0u));
  /* 835285 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835288 je 0x83529d */ if (zf) { goto L_83529d; }
  /* 83528e and dword ptr [ebp - 0x120], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xfffffee0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 835295 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 835298 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_83529d:
  /* 83529d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x83527fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83529e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31939);
  /* 83529e lea ecx, [ebp - 0x11c] */ ecx = (uint32_t)(ebp + 0xfffffee4u);
  /* 8352a4 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8352a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31940);
  goto L_8352a9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8352a9:
  /* 8352a9 mov eax, 0x903028 */ eax = 0x903028u;
  /* 8352ae jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8352b3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31941);
  /* 8352b3 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8352b6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_8352bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31942);
  /* 8352bb mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 8352be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8352bf call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8352c4u); f_82207c(c); RC_CHECKRET(0x8352c4u, 0x82207cu, 0x8352c4u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8352c4;
L_8352c4:
  /* 8352c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8352c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8352c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31943);
  /* 8352c6 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 8352c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8352ca call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8352cfu); f_82207c(c); RC_CHECKRET(0x8352cfu, 0x82207cu, 0x8352cfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8352cf;
L_8352cf:
  /* 8352cf pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8352d0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8352d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31944);
  /* 8352d1 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 8352d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8352d5 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8352dau); f_82207c(c); RC_CHECKRET(0x8352dau, 0x82207cu, 0x8352dau); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8352da;
L_8352da:
  /* 8352da pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8352db ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8352dc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31945);
  goto L_8352dc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8352dc:
  /* 8352dc mov eax, 0x903064 */ eax = 0x903064u;
  /* 8352e1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8352e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31946);
  /* 8352e6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8352e9 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8352ec jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8352f1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31947);
  /* 8352f1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8352f4 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8352f7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8352fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31948);
  /* 8352fc mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8352ff add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835302 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835307(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31949);
  /* 835307 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83530a add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83530d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835312(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31950);
  /* 835312 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835315 add ecx, 0x60 */ { uint32_t a = ecx, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835318 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83531d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31951);
  /* 83531d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835320 add ecx, 0x70 */ { uint32_t a = ecx, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835323 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835328(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31952);
  /* 835328 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83532b add ecx, 0x80 */ { uint32_t a = ecx, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835331 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835336(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31953);
  /* 835336 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835339 add ecx, 0x90 */ { uint32_t a = ecx, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83533f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835344(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31954);
  goto L_835344;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835344:
  /* 835344 mov eax, 0x9030c0 */ eax = 0x9030c0u;
  /* 835349 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83534e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31955);
  /* 83534e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835351 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835354 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835359(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31956);
  /* 835359 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83535c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83535f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835364(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31957);
  /* 835364 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835367 add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83536a jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83536f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31958);
  /* 83536f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835372 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835375 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83537a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31959);
  /* 83537a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83537d add ecx, 0x60 */ { uint32_t a = ecx, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835380 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835385(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31960);
  /* 835385 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835388 add ecx, 0x70 */ { uint32_t a = ecx, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83538b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31961);
  /* 835390 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835393 add ecx, 0x80 */ { uint32_t a = ecx, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835399 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83539e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31962);
  /* 83539e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8353a1 add ecx, 0x90 */ { uint32_t a = ecx, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8353a7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8353ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31963);
  goto L_8353ac;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8353ac:
  /* 8353ac mov eax, 0x90311c */ eax = 0x90311cu;
  /* 8353b1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8353b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31964);
  /* 8353b6 push 0x649320 */ { uint32_t v = 0x649320u; esp -= 4; ST32(esp, v); }
  /* 8353bb push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 8353bd push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 8353bf mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8353c2 add eax, 0x2c */ { uint32_t a = eax, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8353c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8353c6 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x8353cbu); f_8220fe(c); RC_CHECKRET(0x8353cbu, 0x8220feu, 0x8353cbu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8353cb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8353cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31965);
  /* 8353cc mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8353cf add ecx, 0x98 */ { uint32_t a = ecx, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8353d5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8353da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31966);
  /* 8353da mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8353dd add ecx, 0xa8 */ { uint32_t a = ecx, b = 0xa8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8353e3 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8353e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31967);
  /* 8353e8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8353eb add ecx, 0xb8 */ { uint32_t a = ecx, b = 0xb8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8353f1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8353f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31968);
  /* 8353f6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8353f9 add ecx, 0xc8 */ { uint32_t a = ecx, b = 0xc8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8353ff jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835404(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31969);
  /* 835404 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835407 add ecx, 0xd8 */ { uint32_t a = ecx, b = 0xd8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83540d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835412(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31970);
  /* 835412 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835415 add ecx, 0xe8 */ { uint32_t a = ecx, b = 0xe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83541b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31971);
  /* 835420 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835423 add ecx, 0xf8 */ { uint32_t a = ecx, b = 0xf8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835429 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83542e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31972);
  /* 83542e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835431 add ecx, 0x108 */ { uint32_t a = ecx, b = 0x108u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835437 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83543c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31973);
  /* 83543c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83543f add ecx, 0x118 */ { uint32_t a = ecx, b = 0x118u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835445 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83544a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31974);
  /* 83544a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83544d add ecx, 0x128 */ { uint32_t a = ecx, b = 0x128u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835453 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835458(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31975);
  /* 835458 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83545b add ecx, 0x138 */ { uint32_t a = ecx, b = 0x138u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835461 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835466(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31976);
  /* 835466 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835469 add ecx, 0x148 */ { uint32_t a = ecx, b = 0x148u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83546f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835474(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31977);
  /* 835474 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835477 add ecx, 0x158 */ { uint32_t a = ecx, b = 0x158u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83547d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835482(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31978);
  /* 835482 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835485 add ecx, 0x168 */ { uint32_t a = ecx, b = 0x168u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83548b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31979);
  /* 835490 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835493 add ecx, 0x178 */ { uint32_t a = ecx, b = 0x178u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835499 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83549e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31980);
  /* 83549e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8354a1 add ecx, 0x188 */ { uint32_t a = ecx, b = 0x188u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8354a7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8354ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31981);
  /* 8354ac mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8354af add ecx, 0x198 */ { uint32_t a = ecx, b = 0x198u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8354b5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8354ba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31982);
  /* 8354ba mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8354bd add ecx, 0x1a8 */ { uint32_t a = ecx, b = 0x1a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8354c3 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8354c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31983);
  /* 8354c8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8354cb add ecx, 0x1b8 */ { uint32_t a = ecx, b = 0x1b8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8354d1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8354d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31984);
  /* 8354d6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8354d9 add ecx, 0x1c8 */ { uint32_t a = ecx, b = 0x1c8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8354df jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8354e4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31985);
  /* 8354e4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8354e7 add ecx, 0x1d8 */ { uint32_t a = ecx, b = 0x1d8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8354ed jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8354f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31986);
  /* 8354f2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8354f5 add ecx, 0x1e8 */ { uint32_t a = ecx, b = 0x1e8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8354fb jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31987);
  /* 835500 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835503 add ecx, 0x1f8 */ { uint32_t a = ecx, b = 0x1f8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835509 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83550e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31988);
  /* 83550e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835511 add ecx, 0x208 */ { uint32_t a = ecx, b = 0x208u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835517 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83551c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31989);
  /* 83551c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83551f add ecx, 0x218 */ { uint32_t a = ecx, b = 0x218u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835525 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83552a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31990);
  /* 83552a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83552d add ecx, 0x228 */ { uint32_t a = ecx, b = 0x228u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835533 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835538(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31991);
  /* 835538 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83553b add ecx, 0x238 */ { uint32_t a = ecx, b = 0x238u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835541 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835546(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31992);
  /* 835546 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835549 add ecx, 0x248 */ { uint32_t a = ecx, b = 0x248u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83554f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835554(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31993);
  /* 835554 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835557 add ecx, 0x258 */ { uint32_t a = ecx, b = 0x258u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83555d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835562(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31994);
  /* 835562 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835565 add ecx, 0x268 */ { uint32_t a = ecx, b = 0x268u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83556b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31995);
  /* 835570 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835573 add ecx, 0x278 */ { uint32_t a = ecx, b = 0x278u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835579 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83557e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31996);
  goto L_83557e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83557e:
  /* 83557e mov eax, 0x903238 */ eax = 0x903238u;
  /* 835583 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835588(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31997);
  /* 835588 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 83558b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31998);
  /* 835590 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835593 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835590u); RC_RETCHK(edx, 0x835590u); RC_RETCHK(ebx, 0x835590u); RC_RETCHK(ebp, 0x835590u); RC_RETCHK(esi, 0x835590u); RC_RETCHK(edi, 0x835590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835598(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(31999);
  /* 835598 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 83559b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8355a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32000);
  /* 8355a0 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8355a3 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8355a0u); RC_RETCHK(edx, 0x8355a0u); RC_RETCHK(ebx, 0x8355a0u); RC_RETCHK(ebp, 0x8355a0u); RC_RETCHK(esi, 0x8355a0u); RC_RETCHK(edi, 0x8355a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8355a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32001);
  /* 8355a8 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8355ab jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8355b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32002);
  /* 8355b0 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8355b3 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8355b0u); RC_RETCHK(edx, 0x8355b0u); RC_RETCHK(ebx, 0x8355b0u); RC_RETCHK(ebp, 0x8355b0u); RC_RETCHK(esi, 0x8355b0u); RC_RETCHK(edi, 0x8355b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8355b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32003);
  goto L_8355b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8355b8:
  /* 8355b8 mov eax, 0x903284 */ eax = 0x903284u;
  /* 8355bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8355c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32004);
  /* 8355c2 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8355c5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8355ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32005);
  /* 8355ca lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8355cd jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8355d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32006);
  /* 8355d2 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8355d5 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8355d2u); RC_RETCHK(edx, 0x8355d2u); RC_RETCHK(ebx, 0x8355d2u); RC_RETCHK(ebp, 0x8355d2u); RC_RETCHK(esi, 0x8355d2u); RC_RETCHK(edi, 0x8355d2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8355da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32007);
  /* 8355da mov eax, dword ptr [ebp - 0x30] */ eax = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 8355dd and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8355e0 je 0x8355f2 */ if (zf) { goto L_8355f2; }
  /* 8355e6 and dword ptr [ebp - 0x30], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffd0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 8355ea mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8355ed jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_8355f2:
  /* 8355f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x8355dau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8355f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32008);
  /* 8355f3 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8355f6 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8355f3u); RC_RETCHK(edx, 0x8355f3u); RC_RETCHK(ebx, 0x8355f3u); RC_RETCHK(ebp, 0x8355f3u); RC_RETCHK(esi, 0x8355f3u); RC_RETCHK(edi, 0x8355f3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8355fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32009);
  goto L_8355fb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8355fb:
  /* 8355fb mov eax, 0x9032c8 */ eax = 0x9032c8u;
  /* 835600 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835605(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32010);
  /* 835605 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 835608 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83560d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32011);
  /* 83560d lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835610 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835615(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32012);
  /* 835615 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835618 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83561d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32013);
  /* 83561d lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835620 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835625(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32014);
  /* 835625 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835628 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83562d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32015);
  /* 83562d lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835630 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835635(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32016);
  /* 835635 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835638 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83563d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32017);
  /* 83563d lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835640 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835645(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32018);
  /* 835645 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835648 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83564d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32019);
  /* 83564d lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835650 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835655(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32020);
  /* 835655 mov eax, dword ptr [ebp - 0x40] */ eax = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 835658 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83565b je 0x83566d */ if (zf) { goto L_83566d; }
  /* 835661 and dword ptr [ebp - 0x40], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffc0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 835665 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 835668 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_83566d:
  /* 83566d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x835655u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83566e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32021);
  /* 83566e lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 835671 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83566eu); RC_RETCHK(edx, 0x83566eu); RC_RETCHK(ebx, 0x83566eu); RC_RETCHK(ebp, 0x83566eu); RC_RETCHK(esi, 0x83566eu); RC_RETCHK(edi, 0x83566eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835676(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32022);
  goto L_835676;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835676:
  /* 835676 mov eax, 0x903344 */ eax = 0x903344u;
  /* 83567b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32023);
  /* 835680 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835683 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835688(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32024);
  /* 835688 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83568b jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835688u); RC_RETCHK(edx, 0x835688u); RC_RETCHK(ebx, 0x835688u); RC_RETCHK(ebp, 0x835688u); RC_RETCHK(esi, 0x835688u); RC_RETCHK(edi, 0x835688u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32025);
  goto L_835690;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835690:
  /* 835690 mov eax, 0x903370 */ eax = 0x903370u;
  /* 835695 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83569a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32026);
  /* 83569a lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83569d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8356a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32027);
  /* 8356a2 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8356a5 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8356a2u); RC_RETCHK(edx, 0x8356a2u); RC_RETCHK(ebx, 0x8356a2u); RC_RETCHK(ebp, 0x8356a2u); RC_RETCHK(esi, 0x8356a2u); RC_RETCHK(edi, 0x8356a2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8356aa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32028);
  goto L_8356aa;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8356aa:
  /* 8356aa mov eax, 0x90339c */ eax = 0x90339cu;
  /* 8356af jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8356b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32029);
  /* 8356b4 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8356b7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8356bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32030);
  /* 8356bc lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8356bf jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8356bcu); RC_RETCHK(edx, 0x8356bcu); RC_RETCHK(ebx, 0x8356bcu); RC_RETCHK(ebp, 0x8356bcu); RC_RETCHK(esi, 0x8356bcu); RC_RETCHK(edi, 0x8356bcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8356c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32031);
  goto L_8356c4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8356c4:
  /* 8356c4 mov eax, 0x9033c8 */ eax = 0x9033c8u;
  /* 8356c9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8356ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32032);
  /* 8356ce lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8356d1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8356d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32033);
  /* 8356d6 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8356d9 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8356d6u); RC_RETCHK(edx, 0x8356d6u); RC_RETCHK(ebx, 0x8356d6u); RC_RETCHK(ebp, 0x8356d6u); RC_RETCHK(esi, 0x8356d6u); RC_RETCHK(edi, 0x8356d6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8356de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32034);
  goto L_8356de;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8356de:
  /* 8356de mov eax, 0x9033f4 */ eax = 0x9033f4u;
  /* 8356e3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8356e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32035);
  /* 8356e8 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8356eb jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8356f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32036);
  /* 8356f0 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8356f3 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8356f0u); RC_RETCHK(edx, 0x8356f0u); RC_RETCHK(ebx, 0x8356f0u); RC_RETCHK(ebp, 0x8356f0u); RC_RETCHK(esi, 0x8356f0u); RC_RETCHK(edi, 0x8356f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8356f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32037);
  goto L_8356f8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8356f8:
  /* 8356f8 mov eax, 0x903420 */ eax = 0x903420u;
  /* 8356fd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835702(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32038);
  /* 835702 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 835705 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83570a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32039);
  /* 83570a lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 83570d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835712(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32040);
  /* 835712 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835715 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83571a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32041);
  /* 83571a lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 83571d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835722(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32042);
  goto L_835722;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835722:
  /* 835722 mov eax, 0x90345c */ eax = 0x90345cu;
  /* 835727 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83572c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32043);
  /* 83572c lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83572f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835734(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32044);
  /* 835734 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835737 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835734u); RC_RETCHK(edx, 0x835734u); RC_RETCHK(ebx, 0x835734u); RC_RETCHK(ebp, 0x835734u); RC_RETCHK(esi, 0x835734u); RC_RETCHK(edi, 0x835734u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83573c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32045);
  goto L_83573c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83573c:
  /* 83573c mov eax, 0x903488 */ eax = 0x903488u;
  /* 835741 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835746(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32046);
  /* 835746 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835749 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_83574e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32047);
  /* 83574e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835751 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835756(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32048);
  /* 835756 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835759 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835756u); RC_RETCHK(edx, 0x835756u); RC_RETCHK(ebx, 0x835756u); RC_RETCHK(ebp, 0x835756u); RC_RETCHK(esi, 0x835756u); RC_RETCHK(edi, 0x835756u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83575e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32049);
  /* 83575e lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835761 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83575eu); RC_RETCHK(edx, 0x83575eu); RC_RETCHK(ebx, 0x83575eu); RC_RETCHK(ebp, 0x83575eu); RC_RETCHK(esi, 0x83575eu); RC_RETCHK(edi, 0x83575eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835766(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32050);
  goto L_835766;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835766:
  /* 835766 mov eax, 0x9034c4 */ eax = 0x9034c4u;
  /* 83576b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32051);
  /* 835770 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 835773 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835778(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32052);
  /* 835778 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83577b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32053);
  /* 835780 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835783 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835780u); RC_RETCHK(edx, 0x835780u); RC_RETCHK(ebx, 0x835780u); RC_RETCHK(ebp, 0x835780u); RC_RETCHK(esi, 0x835780u); RC_RETCHK(edi, 0x835780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835788(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32054);
  /* 835788 mov eax, dword ptr [ebp - 0x30] */ eax = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 83578b and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 83578e je 0x8357a0 */ if (zf) { goto L_8357a0; }
  /* 835794 and dword ptr [ebp - 0x30], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffd0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 835798 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 83579b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_8357a0:
  /* 8357a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x835788u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8357a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32055);
  /* 8357a1 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8357a4 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8357a1u); RC_RETCHK(edx, 0x8357a1u); RC_RETCHK(ebx, 0x8357a1u); RC_RETCHK(ebp, 0x8357a1u); RC_RETCHK(esi, 0x8357a1u); RC_RETCHK(edi, 0x8357a1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8357a9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32056);
  goto L_8357a9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8357a9:
  /* 8357a9 mov eax, 0x903508 */ eax = 0x903508u;
  /* 8357ae jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8357b3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32057);
  /* 8357b3 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 8357b6 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32058);
  /* 8357bb lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8357be jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32059);
  /* 8357c3 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8357c6 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32060);
  /* 8357cb lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8357ce jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357d3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32061);
  /* 8357d3 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8357d6 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32062);
  /* 8357db lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8357de jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32063);
  /* 8357e3 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8357e6 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32064);
  /* 8357eb lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8357ee jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32065);
  /* 8357f3 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8357f6 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8357fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32066);
  /* 8357fb lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8357fe jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835803(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32067);
  /* 835803 mov eax, dword ptr [ebp - 0x40] */ eax = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 835806 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 835809 je 0x83581b */ if (zf) { goto L_83581b; }
  /* 83580f and dword ptr [ebp - 0x40], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffc0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 835813 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 835816 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_83581b:
  /* 83581b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x835803u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83581c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32068);
  /* 83581c lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 83581f jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x83581cu); RC_RETCHK(edx, 0x83581cu); RC_RETCHK(ebx, 0x83581cu); RC_RETCHK(ebp, 0x83581cu); RC_RETCHK(esi, 0x83581cu); RC_RETCHK(edi, 0x83581cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835824(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32069);
  goto L_835824;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835824:
  /* 835824 mov eax, 0x903584 */ eax = 0x903584u;
  /* 835829 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83582e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32070);
  /* 83582e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835831 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_835836(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32071);
  /* 835836 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835839 add ecx, 0xe4 */ { uint32_t a = ecx, b = 0xe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83583f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835844(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32072);
  /* 835844 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835847 add ecx, 0xf4 */ { uint32_t a = ecx, b = 0xf4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83584d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835852(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32073);
  goto L_835852;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835852:
  /* 835852 mov eax, 0x9035b8 */ eax = 0x9035b8u;
  /* 835857 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83585c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32074);
  /* 83585c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83585f jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_835864(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32075);
  /* 835864 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 835867 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835868 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x83586du); f_82207c(c); RC_CHECKRET(0x83586du, 0x82207cu, 0x83586du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_83586d;
L_83586d:
  /* 83586d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83586e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83586f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32076);
  goto L_83586f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83586f:
  /* 83586f mov eax, 0x9035e4 */ eax = 0x9035e4u;
  /* 835874 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835879(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32077);
  /* 835879 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 83587c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835881(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32078);
  /* 835881 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835884 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835881u); RC_RETCHK(edx, 0x835881u); RC_RETCHK(ebx, 0x835881u); RC_RETCHK(ebp, 0x835881u); RC_RETCHK(esi, 0x835881u); RC_RETCHK(edi, 0x835881u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835889(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32079);
  goto L_835889;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835889:
  /* 835889 mov eax, 0x903610 */ eax = 0x903610u;
  /* 83588e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835893(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32080);
  /* 835893 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835896 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_83589b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32081);
  /* 83589b mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 83589e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 83589f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8358a4u); f_82207c(c); RC_CHECKRET(0x8358a4u, 0x82207cu, 0x8358a4u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8358a4;
L_8358a4:
  /* 8358a4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8358a5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8358a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32082);
  goto L_8358a6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8358a6:
  /* 8358a6 mov eax, 0x90363c */ eax = 0x90363cu;
  /* 8358ab jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8358b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32083);
  /* 8358b0 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8358b3 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8358b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32084);
  /* 8358b8 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8358bb jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8358b8u); RC_RETCHK(edx, 0x8358b8u); RC_RETCHK(ebx, 0x8358b8u); RC_RETCHK(ebp, 0x8358b8u); RC_RETCHK(esi, 0x8358b8u); RC_RETCHK(edi, 0x8358b8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8358c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32085);
  goto L_8358c0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8358c0:
  /* 8358c0 mov eax, 0x903668 */ eax = 0x903668u;
  /* 8358c5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8358ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32086);
  /* 8358ca lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8358cd jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8358d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32087);
  /* 8358d2 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8358d5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8358da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32088);
  /* 8358da lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8358dd jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8358dau); RC_RETCHK(edx, 0x8358dau); RC_RETCHK(ebx, 0x8358dau); RC_RETCHK(ebp, 0x8358dau); RC_RETCHK(esi, 0x8358dau); RC_RETCHK(edi, 0x8358dau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8358e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32089);
  /* 8358e2 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8358e5 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8358e2u); RC_RETCHK(edx, 0x8358e2u); RC_RETCHK(ebx, 0x8358e2u); RC_RETCHK(ebp, 0x8358e2u); RC_RETCHK(esi, 0x8358e2u); RC_RETCHK(edi, 0x8358e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8358ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32090);
  goto L_8358ea;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8358ea:
  /* 8358ea mov eax, 0x9036a4 */ eax = 0x9036a4u;
  /* 8358ef jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8358f4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32091);
  /* 8358f4 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8358f7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8358fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32092);
  /* 8358fc lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8358ff jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8358fcu); RC_RETCHK(edx, 0x8358fcu); RC_RETCHK(ebx, 0x8358fcu); RC_RETCHK(ebp, 0x8358fcu); RC_RETCHK(esi, 0x8358fcu); RC_RETCHK(edi, 0x8358fcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_835904(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32093);
  goto L_835904;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835904:
  /* 835904 mov eax, 0x9036d0 */ eax = 0x9036d0u;
  /* 835909 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_83590e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32094);
  /* 83590e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835911 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835916(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32095);
  /* 835916 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835919 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835916u); RC_RETCHK(edx, 0x835916u); RC_RETCHK(ebx, 0x835916u); RC_RETCHK(ebp, 0x835916u); RC_RETCHK(esi, 0x835916u); RC_RETCHK(edi, 0x835916u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83591e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32096);
  goto L_83591e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83591e:
  /* 83591e mov eax, 0x9036fc */ eax = 0x9036fcu;
  /* 835923 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835928(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32097);
  /* 835928 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83592b jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_835930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32098);
  /* 835930 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 835933 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835934 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x835939u); f_82207c(c); RC_CHECKRET(0x835939u, 0x82207cu, 0x835939u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_835939;
L_835939:
  /* 835939 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 83593a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_83593b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32099);
  goto L_83593b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83593b:
  /* 83593b mov eax, 0x903728 */ eax = 0x903728u;
  /* 835940 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835945(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32100);
  /* 835945 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835948 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_83594d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32101);
  /* 83594d mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 835950 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 835951 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x835956u); f_82207c(c); RC_CHECKRET(0x835956u, 0x82207cu, 0x835956u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_835956;
L_835956:
  /* 835956 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 835957 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_835958(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32102);
  goto L_835958;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835958:
  /* 835958 mov eax, 0x903754 */ eax = 0x903754u;
  /* 83595d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835962(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32103);
  /* 835962 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 835965 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x835962u); RC_RETCHK(edx, 0x835962u); RC_RETCHK(ebx, 0x835962u); RC_RETCHK(ebp, 0x835962u); RC_RETCHK(esi, 0x835962u); RC_RETCHK(edi, 0x835962u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_83596a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32104);
  goto L_83596a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_83596a:
  /* 83596a mov eax, 0x903778 */ eax = 0x903778u;
  /* 83596f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835974(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32105);
  /* 835974 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835977 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_83597c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32106);
  /* 83597c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83597f add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 835982 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_835987(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32107);
  goto L_835987;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_835987:
  /* 835987 mov eax, 0x9037a4 */ eax = 0x9037a4u;
  /* 83598c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_835991(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32108);
  /* 835991 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 835994 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_835999(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32109);
  /* 835999 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 83599c add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 83599f jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8359a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32110);
  goto L_8359a4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8359a4:
  /* 8359a4 mov eax, 0x9037d0 */ eax = 0x9037d0u;
  /* 8359a9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8359ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32111);
  /* 8359ae mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8359b1 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_8359b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32112);
  /* 8359b6 mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8359b9 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8359bc jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8359c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32113);
  /* 8359c1 mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8359c4 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8359c7 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8359cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32114);
  goto L_8359cc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8359cc:
  /* 8359cc mov eax, 0x903804 */ eax = 0x903804u;
  /* 8359d1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8359d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32115);
  /* 8359d6 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8359d9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8359de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32116);
  /* 8359de lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8359e1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8359e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32117);
  /* 8359e6 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8359e9 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8359e6u); RC_RETCHK(edx, 0x8359e6u); RC_RETCHK(ebx, 0x8359e6u); RC_RETCHK(ebp, 0x8359e6u); RC_RETCHK(esi, 0x8359e6u); RC_RETCHK(edi, 0x8359e6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8359ee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32118);
  /* 8359ee lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8359f1 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8359f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(32119);
  /* 8359f6 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8359f9 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8359f6u); RC_RETCHK(edx, 0x8359f6u); RC_RETCHK(ebx, 0x8359f6u); RC_RETCHK(ebp, 0x8359f6u); RC_RETCHK(esi, 0x8359f6u); RC_RETCHK(edi, 0x8359f6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

