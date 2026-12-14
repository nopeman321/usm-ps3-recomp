#include "recomp.h"
#include "leaves.h"

void f_844962(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37180);
  /* 844962 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 844965 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_84496a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37181);
  /* 84496a lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 84496d jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844972(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37182);
  /* 844972 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 844975 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_84497a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37183);
  goto L_84497a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84497a:
  /* 84497a mov eax, 0x915a28 */ eax = 0x915a28u;
  /* 84497f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844984(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37184);
  /* 844984 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844987 jmp 0x7452a0 */ SYNC_OUT; rc_tail(c, 0x7452a0u); return;
}

void f_84498c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37185);
  goto L_84498c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84498c:
  /* 84498c mov eax, 0x915a4c */ eax = 0x915a4cu;
  /* 844991 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844996(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37186);
  /* 844996 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844999 jmp 0x7452a0 */ SYNC_OUT; rc_tail(c, 0x7452a0u); return;
}

void f_84499e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37187);
  goto L_84499e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84499e:
  /* 84499e mov eax, 0x915a70 */ eax = 0x915a70u;
  /* 8449a3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8449a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37188);
  /* 8449a8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8449ab jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_8449b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37189);
  goto L_8449b0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8449b0:
  /* 8449b0 mov eax, 0x915a94 */ eax = 0x915a94u;
  /* 8449b5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8449ba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37190);
  /* 8449ba lea ecx, [ebp - 0x40] */ ecx = (uint32_t)(ebp + 0xffffffc0u);
  /* 8449bd jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_8449c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37191);
  goto L_8449c2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8449c2:
  /* 8449c2 mov eax, 0x915ab8 */ eax = 0x915ab8u;
  /* 8449c7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8449cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37192);
  /* 8449cc mov eax, dword ptr [0x96fdb8] */ eax = LD32((uint32_t)(0x96fdb8u));
  /* 8449d1 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8449d4 mov dword ptr [0x96fdb8], eax */ ST32((uint32_t)(0x96fdb8u), eax);
  /* 8449d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8449ccu); RC_RETCHK(edx, 0x8449ccu); RC_RETCHK(ebx, 0x8449ccu); RC_RETCHK(ebp, 0x8449ccu); RC_RETCHK(esi, 0x8449ccu); RC_RETCHK(edi, 0x8449ccu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8449da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37193);
  goto L_8449da;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8449da:
  /* 8449da mov eax, 0x915adc */ eax = 0x915adcu;
  /* 8449df jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8449e4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37194);
  /* 8449e4 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8449e7 jmp 0x7436d0 */ SYNC_OUT; rc_tail(c, 0x7436d0u); return;
}

void f_8449ec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37195);
  goto L_8449ec;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8449ec:
  /* 8449ec mov eax, 0x915b00 */ eax = 0x915b00u;
  /* 8449f1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8449f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37196);
  /* 8449f6 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8449f9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8449fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37197);
  /* 8449fe lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 844a01 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844a06(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37198);
  /* 844a06 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 844a09 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844a0e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37199);
  /* 844a0e lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 844a11 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844a0eu); RC_RETCHK(edx, 0x844a0eu); RC_RETCHK(ebx, 0x844a0eu); RC_RETCHK(ebp, 0x844a0eu); RC_RETCHK(esi, 0x844a0eu); RC_RETCHK(edi, 0x844a0eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844a16(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37200);
  /* 844a16 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 844a19 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844a16u); RC_RETCHK(edx, 0x844a16u); RC_RETCHK(ebx, 0x844a16u); RC_RETCHK(ebp, 0x844a16u); RC_RETCHK(esi, 0x844a16u); RC_RETCHK(edi, 0x844a16u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844a1e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37201);
  /* 844a1e mov eax, dword ptr [ebp - 0x44] */ eax = LD32((uint32_t)(ebp + 0xffffffbcu));
  /* 844a21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844a22 call 0x742b10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22067)) { c->esp -= 4; ST32(c->esp, 0x844a27u); f_742b10(c); RC_CHECKRET(0x844a27u, 0x742b10u, 0x844a27u); } else rc_native(c, 0x742b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 844a27 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 844a28 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_844a29(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37202);
  /* 844a29 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 844a2c jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844a29u); RC_RETCHK(edx, 0x844a29u); RC_RETCHK(ebx, 0x844a29u); RC_RETCHK(ebp, 0x844a29u); RC_RETCHK(esi, 0x844a29u); RC_RETCHK(edi, 0x844a29u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844a31(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37203);
  /* 844a31 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 844a34 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844a39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37204);
  /* 844a39 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 844a3c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844a41(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37205);
  /* 844a41 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 844a44 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844a49(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37206);
  /* 844a49 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 844a4c jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844a49u); RC_RETCHK(edx, 0x844a49u); RC_RETCHK(ebx, 0x844a49u); RC_RETCHK(ebp, 0x844a49u); RC_RETCHK(esi, 0x844a49u); RC_RETCHK(edi, 0x844a49u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844a51(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37207);
  /* 844a51 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 844a54 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844a51u); RC_RETCHK(edx, 0x844a51u); RC_RETCHK(ebx, 0x844a51u); RC_RETCHK(ebp, 0x844a51u); RC_RETCHK(esi, 0x844a51u); RC_RETCHK(edi, 0x844a51u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844a59(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37208);
  /* 844a59 mov eax, dword ptr [ebp - 0x44] */ eax = LD32((uint32_t)(ebp + 0xffffffbcu));
  /* 844a5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844a5d call 0x742b10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22067)) { c->esp -= 4; ST32(c->esp, 0x844a62u); f_742b10(c); RC_CHECKRET(0x844a62u, 0x742b10u, 0x844a62u); } else rc_native(c, 0x742b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 844a62 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 844a63 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_844a64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37209);
  /* 844a64 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 844a67 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844a64u); RC_RETCHK(edx, 0x844a64u); RC_RETCHK(ebx, 0x844a64u); RC_RETCHK(ebp, 0x844a64u); RC_RETCHK(esi, 0x844a64u); RC_RETCHK(edi, 0x844a64u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844a6c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37210);
  goto L_844a6c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844a6c:
  /* 844a6c mov eax, 0x915bac */ eax = 0x915bacu;
  /* 844a71 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844a76(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37211);
  /* 844a76 mov eax, dword ptr [0x96fe44] */ eax = LD32((uint32_t)(0x96fe44u));
  /* 844a7b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 844a7e mov dword ptr [0x96fe44], eax */ ST32((uint32_t)(0x96fe44u), eax);
  /* 844a83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x844a76u); RC_RETCHK(edx, 0x844a76u); RC_RETCHK(ebx, 0x844a76u); RC_RETCHK(ebp, 0x844a76u); RC_RETCHK(esi, 0x844a76u); RC_RETCHK(edi, 0x844a76u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_844a84(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37212);
  goto L_844a84;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844a84:
  /* 844a84 mov eax, 0x915bd0 */ eax = 0x915bd0u;
  /* 844a89 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844a8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37213);
  /* 844a8e mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844a91 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844a92 call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x844a97u); f_48a9d0(c); RC_CHECKRET(0x844a97u, 0x48a9d0u, 0x844a97u); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 844a97 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 844a98 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_844a99(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37214);
  /* 844a99 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844a9c jmp 0x731e80 */ SYNC_OUT; rc_tail(c, 0x731e80u); return;
}

void f_844aa1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37215);
  goto L_844aa1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844aa1:
  /* 844aa1 mov eax, 0x915bfc */ eax = 0x915bfcu;
  /* 844aa6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844aab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37216);
  /* 844aab mov ecx, dword ptr [ebp - 0x24] */ ecx = LD32((uint32_t)(ebp + 0xffffffdcu));
  /* 844aae jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844ab3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37217);
  goto L_844ab3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844ab3:
  /* 844ab3 mov eax, 0x915c20 */ eax = 0x915c20u;
  /* 844ab8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844abd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37218);
  /* 844abd mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 844ac0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844ac1 call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x844ac6u); f_48a9d0(c); RC_CHECKRET(0x844ac6u, 0x48a9d0u, 0x844ac6u); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 844ac6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 844ac7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_844ac8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37219);
  goto L_844ac8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844ac8:
  /* 844ac8 mov eax, 0x915c44 */ eax = 0x915c44u;
  /* 844acd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844ad2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37220);
  /* 844ad2 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 844ad5 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844ada(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37221);
  /* 844ada lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 844add jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844adau); RC_RETCHK(edx, 0x844adau); RC_RETCHK(ebx, 0x844adau); RC_RETCHK(ebp, 0x844adau); RC_RETCHK(esi, 0x844adau); RC_RETCHK(edi, 0x844adau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844ae2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37222);
  goto L_844ae2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844ae2:
  /* 844ae2 mov eax, 0x915c70 */ eax = 0x915c70u;
  /* 844ae7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844aec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37223);
  /* 844aec lea ecx, [ebp - 0x15c] */ ecx = (uint32_t)(ebp + 0xfffffea4u);
  /* 844af2 jmp 0x743000 */ BARRIER; goto L_743000;
L_743000:
  /* 743000 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 743002 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 743005 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 743007 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844aecu); RC_RETCHK(ebx, 0x844aecu); RC_RETCHK(ebp, 0x844aecu); RC_RETCHK(esi, 0x844aecu); RC_RETCHK(edi, 0x844aecu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844af7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37224);
  goto L_844af7;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844af7:
  /* 844af7 mov eax, 0x915c94 */ eax = 0x915c94u;
  /* 844afc jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844b01(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37225);
  /* 844b01 lea ecx, [ebp - 0x174] */ ecx = (uint32_t)(ebp + 0xfffffe8cu);
  /* 844b07 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844b0c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37226);
  goto L_844b0c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844b0c:
  /* 844b0c mov eax, 0x915cb8 */ eax = 0x915cb8u;
  /* 844b11 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844b16(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37227);
  /* 844b16 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 844b19 jmp 0x7933a0 */ SYNC_OUT; rc_tail(c, 0x7933a0u); return;
}

void f_844b1e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37228);
  goto L_844b1e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844b1e:
  /* 844b1e mov eax, 0x915cdc */ eax = 0x915cdcu;
  /* 844b23 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844b28(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37229);
  /* 844b28 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844b2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844b2c call 0x742b10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22067)) { c->esp -= 4; ST32(c->esp, 0x844b31u); f_742b10(c); RC_CHECKRET(0x844b31u, 0x742b10u, 0x844b31u); } else rc_native(c, 0x742b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 844b31 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 844b32 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_844b33(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37230);
  goto L_844b33;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844b33:
  /* 844b33 mov eax, 0x915d00 */ eax = 0x915d00u;
  /* 844b38 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844b3d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37231);
  /* 844b3d lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 844b40 jmp 0x7933a0 */ SYNC_OUT; rc_tail(c, 0x7933a0u); return;
}

void f_844b45(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37232);
  goto L_844b45;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844b45:
  /* 844b45 mov eax, 0x915d24 */ eax = 0x915d24u;
  /* 844b4a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844b4f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37233);
  /* 844b4f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844b52 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844b55 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844b5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37234);
  /* 844b5a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844b5d add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844b60 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844b65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37235);
  /* 844b65 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844b68 add ecx, 0x54 */ { uint32_t a = ecx, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844b6b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37236);
  /* 844b70 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844b73 add ecx, 0x64 */ { uint32_t a = ecx, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844b76 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844b7b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37237);
  /* 844b7b mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 844b7e jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844b7bu); RC_RETCHK(edx, 0x844b7bu); RC_RETCHK(ebx, 0x844b7bu); RC_RETCHK(ebp, 0x844b7bu); RC_RETCHK(esi, 0x844b7bu); RC_RETCHK(edi, 0x844b7bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844b83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37238);
  goto L_844b83;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844b83:
  /* 844b83 mov eax, 0x915d68 */ eax = 0x915d68u;
  /* 844b88 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844b8d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37239);
  /* 844b8d mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844b90 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844b93 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844b98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37240);
  /* 844b98 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844b9b add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844b9e jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844ba3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37241);
  /* 844ba3 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844ba6 add ecx, 0x54 */ { uint32_t a = ecx, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844ba9 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844bae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37242);
  /* 844bae mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844bb1 add ecx, 0x64 */ { uint32_t a = ecx, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844bb4 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844bb9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37243);
  goto L_844bb9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844bb9:
  /* 844bb9 mov eax, 0x915da4 */ eax = 0x915da4u;
  /* 844bbe jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844bc3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37244);
  /* 844bc3 lea ecx, [ebp - 0x94] */ ecx = (uint32_t)(ebp + 0xffffff6cu);
  /* 844bc9 jmp 0x747a00 */ SYNC_OUT; rc_tail(c, 0x747a00u); return;
}

void f_844bce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37245);
  goto L_844bce;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844bce:
  /* 844bce mov eax, 0x915dc8 */ eax = 0x915dc8u;
  /* 844bd3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844bd8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37246);
  /* 844bd8 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 844bdb jmp 0x737cf0 */ BARRIER; goto L_737cf0;
L_737cf0:
  /* 737cf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 737cf1 mov esi, ecx */ esi = ecx;
  /* 737cf3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 737cf6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 737cf8 je 0x737d03 */ if (zf) { goto L_737d03; }
  /* 737cfa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 737cfb call 0x736e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21922)) { c->esp -= 4; ST32(c->esp, 0x737d00u); f_736e80(c); RC_CHECKRET(0x737d00u, 0x736e80u, 0x737d00u); } else rc_native(c, 0x736e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 737d00 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_737d03:
  /* 737d03 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 737d06 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 737d08 je 0x737d13 */ if (zf) { goto L_737d13; }
  /* 737d0a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 737d0b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x737d10u); f_82207c(c); RC_CHECKRET(0x737d10u, 0x82207cu, 0x737d10u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 737d10 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_737d13:
  /* 737d13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 737d14 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_844be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37247);
  goto L_844be0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844be0:
  /* 844be0 mov eax, 0x915dec */ eax = 0x915decu;
  /* 844be5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844bea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37248);
  /* 844bea mov eax, dword ptr [ebp - 0x9c] */ eax = LD32((uint32_t)(ebp + 0xffffff64u));
  /* 844bf0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844bf1 mov ecx, dword ptr [ebp - 0xb8] */ ecx = LD32((uint32_t)(ebp + 0xffffff48u));
  /* 844bf7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844bf8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844bfdu); fi_4acee0(c); RC_CHECKRET(0x844bfdu, 0x4acee0u, 0x844bfdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844bfd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844c00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844beau); RC_RETCHK(ebx, 0x844beau); RC_RETCHK(ebp, 0x844beau); RC_RETCHK(esi, 0x844beau); RC_RETCHK(edi, 0x844beau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844c01(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37249);
  /* 844c01 lea ecx, [ebp - 0x98] */ ecx = (uint32_t)(ebp + 0xffffff68u);
  /* 844c07 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844c0c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37250);
  /* 844c0c lea ecx, [ebp - 0xbc] */ ecx = (uint32_t)(ebp + 0xffffff44u);
  /* 844c12 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844c17(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37251);
  goto L_844c17;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844c17:
  /* 844c17 mov eax, 0x915e28 */ eax = 0x915e28u;
  /* 844c1c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844c21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37252);
  /* 844c21 lea ecx, [ebp - 0x89] */ ecx = (uint32_t)(ebp + 0xffffff77u);
  /* 844c27 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844c2c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37253);
  /* 844c2c mov eax, dword ptr [ebp - 0x84] */ eax = LD32((uint32_t)(ebp + 0xffffff7cu));
  /* 844c32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844c33 mov ecx, dword ptr [ebp - 0x7c] */ ecx = LD32((uint32_t)(ebp + 0xffffff84u));
  /* 844c36 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844c37 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844c3cu); fi_4acee0(c); RC_CHECKRET(0x844c3cu, 0x4acee0u, 0x844c3cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844c3c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844c3f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844c2cu); RC_RETCHK(ebx, 0x844c2cu); RC_RETCHK(ebp, 0x844c2cu); RC_RETCHK(esi, 0x844c2cu); RC_RETCHK(edi, 0x844c2cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37254);
  /* 844c40 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 844c43 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844c48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37255);
  goto L_844c48;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844c48:
  /* 844c48 mov eax, 0x915e5c */ eax = 0x915e5cu;
  /* 844c4d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844c52(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37256);
  /* 844c52 lea ecx, [ebp - 0x44] */ ecx = (uint32_t)(ebp + 0xffffffbcu);
  /* 844c55 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844c5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37257);
  /* 844c5a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 844c5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844c5e mov ecx, dword ptr [ebp - 0x40] */ ecx = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 844c61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844c62 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844c67u); fi_4acee0(c); RC_CHECKRET(0x844c67u, 0x4acee0u, 0x844c67u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844c67 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844c6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844c5au); RC_RETCHK(ebx, 0x844c5au); RC_RETCHK(ebp, 0x844c5au); RC_RETCHK(esi, 0x844c5au); RC_RETCHK(edi, 0x844c5au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844c6b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37258);
  /* 844c6b lea ecx, [ebp - 0x28] */ ecx = (uint32_t)(ebp + 0xffffffd8u);
  /* 844c6e jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844c73(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37259);
  goto L_844c73;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844c73:
  /* 844c73 mov eax, 0x915e98 */ eax = 0x915e98u;
  /* 844c78 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844c7d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37260);
  /* 844c7d lea ecx, [ebp - 0x58] */ ecx = (uint32_t)(ebp + 0xffffffa8u);
  /* 844c80 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844c85(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37261);
  goto L_844c85;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844c85:
  /* 844c85 mov eax, 0x915ebc */ eax = 0x915ebcu;
  /* 844c8a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844c8f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37262);
  /* 844c8f lea ecx, [ebp - 0x58] */ ecx = (uint32_t)(ebp + 0xffffffa8u);
  /* 844c92 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844c97(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37263);
  goto L_844c97;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844c97:
  /* 844c97 mov eax, 0x915ee0 */ eax = 0x915ee0u;
  /* 844c9c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844ca1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37264);
  /* 844ca1 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 844ca4 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844ca9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37265);
  goto L_844ca9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844ca9:
  /* 844ca9 mov eax, 0x915f04 */ eax = 0x915f04u;
  /* 844cae jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844cb3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37266);
  /* 844cb3 lea ecx, [ebp - 0x89] */ ecx = (uint32_t)(ebp + 0xffffff77u);
  /* 844cb9 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844cbe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37267);
  /* 844cbe lea ecx, [ebp - 0x8d] */ ecx = (uint32_t)(ebp + 0xffffff73u);
  /* 844cc4 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844cc9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37268);
  /* 844cc9 lea ecx, [ebp - 0x91] */ ecx = (uint32_t)(ebp + 0xffffff6fu);
  /* 844ccf jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844cd4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37269);
  /* 844cd4 lea ecx, [ebp - 0x95] */ ecx = (uint32_t)(ebp + 0xffffff6bu);
  /* 844cda jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844cdf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37270);
  goto L_844cdf;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844cdf:
  /* 844cdf mov eax, 0x915f40 */ eax = 0x915f40u;
  /* 844ce4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844ce9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37271);
  /* 844ce9 lea ecx, [ebp - 0x44] */ ecx = (uint32_t)(ebp + 0xffffffbcu);
  /* 844cec jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844cf1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37272);
  /* 844cf1 mov eax, dword ptr [ebp - 0x40] */ eax = LD32((uint32_t)(ebp + 0xffffffc0u));
  /* 844cf4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844cf5 mov ecx, dword ptr [ebp - 0x3c] */ ecx = LD32((uint32_t)(ebp + 0xffffffc4u));
  /* 844cf8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844cf9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844cfeu); fi_4acee0(c); RC_CHECKRET(0x844cfeu, 0x4acee0u, 0x844cfeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844cfe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844d01 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844cf1u); RC_RETCHK(ebx, 0x844cf1u); RC_RETCHK(ebp, 0x844cf1u); RC_RETCHK(esi, 0x844cf1u); RC_RETCHK(edi, 0x844cf1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844d02(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37273);
  /* 844d02 lea ecx, [ebp - 0x38] */ ecx = (uint32_t)(ebp + 0xffffffc8u);
  /* 844d05 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844d0a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37274);
  goto L_844d0a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844d0a:
  /* 844d0a mov eax, 0x915f74 */ eax = 0x915f74u;
  /* 844d0f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844d14(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37275);
  /* 844d14 lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 844d17 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844d1c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37276);
  /* 844d1c lea ecx, [ebp - 0x6c] */ ecx = (uint32_t)(ebp + 0xffffff94u);
  /* 844d1f jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844d24(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37277);
  goto L_844d24;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844d24:
  /* 844d24 mov eax, 0x915fa0 */ eax = 0x915fa0u;
  /* 844d29 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844d2e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37278);
  /* 844d2e lea ecx, [ebp - 0x110] */ ecx = (uint32_t)(ebp + 0xfffffef0u);
  /* 844d34 jmp 0x742f60 */ BARRIER; goto L_742f60;
L_742f60:
  /* 742f60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 742f61 mov eax, ecx */ eax = ecx;
  /* 742f63 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 742f64 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 742f66 lea esi, [eax + 4] */ esi = (uint32_t)(eax + 0x4u);
  /* 742f69 mov ecx, 0x10 */ ecx = 0x10u;
  /* 742f6e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 742f70 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 742f71 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 742f72 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844d2eu); RC_RETCHK(ebx, 0x844d2eu); RC_RETCHK(ebp, 0x844d2eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_844d39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37279);
  /* 844d39 lea ecx, [ebp - 0x228] */ ecx = (uint32_t)(ebp + 0xfffffdd8u);
  /* 844d3f jmp 0x742fd0 */ BARRIER; goto L_742fd0;
L_742fd0:
  /* 742fd0 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 742fd3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 742fd5 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 742fd7 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 742fd9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 742fdc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 742fdf mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 742fe2 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 742fe5 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 742fe8 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 742feb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x844d39u); RC_RETCHK(ebp, 0x844d39u); RC_RETCHK(esi, 0x844d39u); RC_RETCHK(edi, 0x844d39u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_844d44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37280);
  /* 844d44 lea ecx, [ebp - 0x214] */ ecx = (uint32_t)(ebp + 0xfffffdecu);
  /* 844d4a jmp 0x742fd0 */ BARRIER; goto L_742fd0;
L_742fd0:
  /* 742fd0 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 742fd3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 742fd5 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 742fd7 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 742fd9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 742fdc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 742fdf mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 742fe2 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 742fe5 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 742fe8 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 742feb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x844d44u); RC_RETCHK(ebp, 0x844d44u); RC_RETCHK(esi, 0x844d44u); RC_RETCHK(edi, 0x844d44u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_844d4f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37281);
  /* 844d4f lea ecx, [ebp - 0x278] */ ecx = (uint32_t)(ebp + 0xfffffd88u);
  /* 844d55 jmp 0x742ff0 */ BARRIER; goto L_742ff0;
L_742ff0:
  /* 742ff0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 742ff2 mov cl, byte ptr [ecx + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 742ff5 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 742ff7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844d4fu); RC_RETCHK(ebx, 0x844d4fu); RC_RETCHK(ebp, 0x844d4fu); RC_RETCHK(esi, 0x844d4fu); RC_RETCHK(edi, 0x844d4fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844d5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37282);
  /* 844d5a lea ecx, [ebp - 0x1c0] */ ecx = (uint32_t)(ebp + 0xfffffe40u);
  /* 844d60 jmp 0x742ff0 */ BARRIER; goto L_742ff0;
L_742ff0:
  /* 742ff0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 742ff2 mov cl, byte ptr [ecx + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 742ff5 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 742ff7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844d5au); RC_RETCHK(ebx, 0x844d5au); RC_RETCHK(ebp, 0x844d5au); RC_RETCHK(esi, 0x844d5au); RC_RETCHK(edi, 0x844d5au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844d65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37283);
  /* 844d65 lea ecx, [ebp - 0x1b0] */ ecx = (uint32_t)(ebp + 0xfffffe50u);
  /* 844d6b jmp 0x742ff0 */ BARRIER; goto L_742ff0;
L_742ff0:
  /* 742ff0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 742ff2 mov cl, byte ptr [ecx + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 742ff5 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 742ff7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844d65u); RC_RETCHK(ebx, 0x844d65u); RC_RETCHK(ebp, 0x844d65u); RC_RETCHK(esi, 0x844d65u); RC_RETCHK(edi, 0x844d65u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37284);
  /* 844d70 lea ecx, [ebp - 0x230] */ ecx = (uint32_t)(ebp + 0xfffffdd0u);
  /* 844d76 jmp 0x743000 */ BARRIER; goto L_743000;
L_743000:
  /* 743000 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 743002 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 743005 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 743007 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844d70u); RC_RETCHK(ebx, 0x844d70u); RC_RETCHK(ebp, 0x844d70u); RC_RETCHK(esi, 0x844d70u); RC_RETCHK(edi, 0x844d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844d7b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37285);
  /* 844d7b lea ecx, [ebp - 0x2b9] */ ecx = (uint32_t)(ebp + 0xfffffd47u);
  /* 844d81 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844d86(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37286);
  /* 844d86 lea ecx, [ebp - 0x2bd] */ ecx = (uint32_t)(ebp + 0xfffffd43u);
  /* 844d8c jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844d91(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37287);
  /* 844d91 lea ecx, [ebp - 0x27c] */ ecx = (uint32_t)(ebp + 0xfffffd84u);
  /* 844d97 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844d9c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37288);
  /* 844d9c mov eax, dword ptr [ebp - 0x2a4] */ eax = LD32((uint32_t)(ebp + 0xfffffd5cu));
  /* 844da2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844da3 mov ecx, dword ptr [ebp - 0x29c] */ ecx = LD32((uint32_t)(ebp + 0xfffffd64u));
  /* 844da9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844daa call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844dafu); fi_4acee0(c); RC_CHECKRET(0x844dafu, 0x4acee0u, 0x844dafu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844daf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844db2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844d9cu); RC_RETCHK(ebx, 0x844d9cu); RC_RETCHK(ebp, 0x844d9cu); RC_RETCHK(esi, 0x844d9cu); RC_RETCHK(edi, 0x844d9cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844db3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37289);
  /* 844db3 lea ecx, [ebp - 0x29c] */ ecx = (uint32_t)(ebp + 0xfffffd64u);
  /* 844db9 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844dbe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37290);
  /* 844dbe lea ecx, [ebp - 0x28c] */ ecx = (uint32_t)(ebp + 0xfffffd74u);
  /* 844dc4 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844dc9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37291);
  /* 844dc9 lea ecx, [ebp - 0x29c] */ ecx = (uint32_t)(ebp + 0xfffffd64u);
  /* 844dcf jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844dd4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37292);
  /* 844dd4 lea ecx, [ebp - 0x28c] */ ecx = (uint32_t)(ebp + 0xfffffd74u);
  /* 844dda jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844ddf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37293);
  /* 844ddf lea ecx, [ebp - 0x2c1] */ ecx = (uint32_t)(ebp + 0xfffffd3fu);
  /* 844de5 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844dea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37294);
  goto L_844dea;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844dea:
  /* 844dea mov eax, 0x91603c */ eax = 0x91603cu;
  /* 844def jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844df4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37295);
  /* 844df4 mov eax, dword ptr [ebp - 0x20] */ eax = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 844df7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844df8 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 844dfb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844dfc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844e01u); fi_4acee0(c); RC_CHECKRET(0x844e01u, 0x4acee0u, 0x844e01u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844e01 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844e04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844df4u); RC_RETCHK(ebx, 0x844df4u); RC_RETCHK(ebp, 0x844df4u); RC_RETCHK(esi, 0x844df4u); RC_RETCHK(edi, 0x844df4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844e05(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37296);
  /* 844e05 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 844e08 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844e0d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37297);
  goto L_844e0d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844e0d:
  /* 844e0d mov eax, 0x916068 */ eax = 0x916068u;
  /* 844e12 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844e17(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37298);
  /* 844e17 lea ecx, [ebp - 0xfc] */ ecx = (uint32_t)(ebp + 0xffffff04u);
  /* 844e1d jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844e22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37299);
  /* 844e22 mov eax, dword ptr [ebp - 0xcc] */ eax = LD32((uint32_t)(ebp + 0xffffff34u));
  /* 844e28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844e29 mov ecx, dword ptr [ebp - 0xb0] */ ecx = LD32((uint32_t)(ebp + 0xffffff50u));
  /* 844e2f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844e30 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844e35u); fi_4acee0(c); RC_CHECKRET(0x844e35u, 0x4acee0u, 0x844e35u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844e35 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844e38 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844e22u); RC_RETCHK(ebx, 0x844e22u); RC_RETCHK(ebp, 0x844e22u); RC_RETCHK(esi, 0x844e22u); RC_RETCHK(edi, 0x844e22u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844e39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37300);
  /* 844e39 lea ecx, [ebp - 0xd8] */ ecx = (uint32_t)(ebp + 0xffffff28u);
  /* 844e3f jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844e44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37301);
  /* 844e44 lea ecx, [ebp - 0x100] */ ecx = (uint32_t)(ebp + 0xffffff00u);
  /* 844e4a jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844e4f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37302);
  /* 844e4f mov eax, dword ptr [ebp - 0xb0] */ eax = LD32((uint32_t)(ebp + 0xffffff50u));
  /* 844e55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844e56 mov ecx, dword ptr [ebp - 0xcc] */ ecx = LD32((uint32_t)(ebp + 0xffffff34u));
  /* 844e5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844e5d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844e62u); fi_4acee0(c); RC_CHECKRET(0x844e62u, 0x4acee0u, 0x844e62u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844e62 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844e65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844e4fu); RC_RETCHK(ebx, 0x844e4fu); RC_RETCHK(ebp, 0x844e4fu); RC_RETCHK(esi, 0x844e4fu); RC_RETCHK(edi, 0x844e4fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844e66(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37303);
  /* 844e66 lea ecx, [ebp - 0xd8] */ ecx = (uint32_t)(ebp + 0xffffff28u);
  /* 844e6c jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844e71(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37304);
  /* 844e71 lea ecx, [ebp - 0x104] */ ecx = (uint32_t)(ebp + 0xfffffefcu);
  /* 844e77 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844e7c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37305);
  /* 844e7c mov eax, dword ptr [ebp - 0xb0] */ eax = LD32((uint32_t)(ebp + 0xffffff50u));
  /* 844e82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844e83 mov ecx, dword ptr [ebp - 0xcc] */ ecx = LD32((uint32_t)(ebp + 0xffffff34u));
  /* 844e89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 844e8a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x844e8fu); fi_4acee0(c); RC_CHECKRET(0x844e8fu, 0x4acee0u, 0x844e8fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 844e8f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 844e92 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844e7cu); RC_RETCHK(ebx, 0x844e7cu); RC_RETCHK(ebp, 0x844e7cu); RC_RETCHK(esi, 0x844e7cu); RC_RETCHK(edi, 0x844e7cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844e93(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37306);
  /* 844e93 lea ecx, [ebp - 0xd8] */ ecx = (uint32_t)(ebp + 0xffffff28u);
  /* 844e99 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_844e9e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37307);
  goto L_844e9e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844e9e:
  /* 844e9e mov eax, 0x9160cc */ eax = 0x9160ccu;
  /* 844ea3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844ea8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37308);
  /* 844ea8 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 844eab jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37309);
  goto L_844eb0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844eb0:
  /* 844eb0 mov eax, 0x9160f0 */ eax = 0x9160f0u;
  /* 844eb5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844eba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37310);
  /* 844eba lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 844ebd jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844ec2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37311);
  /* 844ec2 mov eax, dword ptr [0x96fea4] */ eax = LD32((uint32_t)(0x96fea4u));
  /* 844ec7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 844eca mov dword ptr [0x96fea4], eax */ ST32((uint32_t)(0x96fea4u), eax);
  /* 844ecf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x844ec2u); RC_RETCHK(edx, 0x844ec2u); RC_RETCHK(ebx, 0x844ec2u); RC_RETCHK(ebp, 0x844ec2u); RC_RETCHK(esi, 0x844ec2u); RC_RETCHK(edi, 0x844ec2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_844ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37312);
  goto L_844ed0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844ed0:
  /* 844ed0 mov eax, 0x91611c */ eax = 0x91611cu;
  /* 844ed5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844eda(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37313);
  /* 844eda lea ecx, [ebp - 0x60] */ ecx = (uint32_t)(ebp + 0xffffffa0u);
  /* 844edd jmp 0x742fd0 */ BARRIER; goto L_742fd0;
L_742fd0:
  /* 742fd0 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 742fd3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 742fd5 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 742fd7 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 742fd9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 742fdc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 742fdf mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 742fe2 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 742fe5 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 742fe8 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 742feb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x844edau); RC_RETCHK(ebp, 0x844edau); RC_RETCHK(esi, 0x844edau); RC_RETCHK(edi, 0x844edau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_844ee2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37314);
  /* 844ee2 lea ecx, [ebp - 0x70] */ ecx = (uint32_t)(ebp + 0xffffff90u);
  /* 844ee5 jmp 0x742ff0 */ BARRIER; goto L_742ff0;
L_742ff0:
  /* 742ff0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 742ff2 mov cl, byte ptr [ecx + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 742ff5 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 742ff7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x844ee2u); RC_RETCHK(ebx, 0x844ee2u); RC_RETCHK(ebp, 0x844ee2u); RC_RETCHK(esi, 0x844ee2u); RC_RETCHK(edi, 0x844ee2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844eea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37315);
  /* 844eea lea ecx, [ebp - 0x8d] */ ecx = (uint32_t)(ebp + 0xffffff73u);
  /* 844ef0 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844ef5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37316);
  goto L_844ef5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844ef5:
  /* 844ef5 mov eax, 0x916150 */ eax = 0x916150u;
  /* 844efa jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844eff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37317);
  /* 844eff lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 844f02 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_844f07(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37318);
  goto L_844f07;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844f07:
  /* 844f07 mov eax, 0x916174 */ eax = 0x916174u;
  /* 844f0c jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844f11(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37319);
  /* 844f11 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 844f14 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f19(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37320);
  /* 844f19 lea ecx, [ebp - 0x30] */ ecx = (uint32_t)(ebp + 0xffffffd0u);
  /* 844f1c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37321);
  goto L_844f21;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844f21:
  /* 844f21 mov eax, 0x9161a0 */ eax = 0x9161a0u;
  /* 844f26 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844f2b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37322);
  /* 844f2b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f2e add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f31 jmp 0x747d20 */ BARRIER; goto L_747d20;
L_747d20:
  /* 747d20 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 747d23 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 747d25 je 0x747d30 */ if (zf) { goto L_747d30; }
  /* 747d27 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 747d29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747d2a call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x747d2fu); f_746480(c); RC_CHECKRET(0x747d2fu, 0x746480u, 0x747d2fu); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747d2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x844f2bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747d30:
  /* 747d30 jmp 0x747030 */ SYNC_OUT; rc_tail(c, 0x747030u); return;
}

void f_844f36(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37323);
  /* 844f36 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f39 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f3c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f41(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37324);
  /* 844f41 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f44 add ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f47 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f4c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37325);
  /* 844f4c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f4f add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f52 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f57(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37326);
  /* 844f57 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f5a add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f5d jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f62(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37327);
  /* 844f62 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f65 add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f68 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f6d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37328);
  /* 844f6d push 0x5e46c0 */ { uint32_t v = 0x5e46c0u; esp -= 4; ST32(esp, v); }
  /* 844f72 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 844f74 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 844f76 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f79 add eax, 0x68 */ { uint32_t a = eax, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 844f7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 844f7d call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x844f82u); f_8220fe(c); RC_CHECKRET(0x844f82u, 0x8220feu, 0x844f82u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 844f82 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_844f83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37329);
  /* 844f83 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f86 add ecx, 0xbc */ { uint32_t a = ecx, b = 0xbcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f8c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_844f91(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37330);
  /* 844f91 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 844f94 add ecx, 0xe4 */ { uint32_t a = ecx, b = 0xe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 844f9a jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_844f9f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37331);
  goto L_844f9f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844f9f:
  /* 844f9f mov eax, 0x916204 */ eax = 0x916204u;
  /* 844fa4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844fa9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37332);
  /* 844fa9 lea ecx, [ebp - 0x60] */ ecx = (uint32_t)(ebp + 0xffffffa0u);
  /* 844fac jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844fb1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37333);
  /* 844fb1 lea ecx, [ebp - 0x80] */ ecx = (uint32_t)(ebp + 0xffffff80u);
  /* 844fb4 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844fb9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37334);
  /* 844fb9 lea ecx, [ebp - 0x80] */ ecx = (uint32_t)(ebp + 0xffffff80u);
  /* 844fbc jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844fb9u); RC_RETCHK(edx, 0x844fb9u); RC_RETCHK(ebx, 0x844fb9u); RC_RETCHK(ebp, 0x844fb9u); RC_RETCHK(esi, 0x844fb9u); RC_RETCHK(edi, 0x844fb9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844fc1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37335);
  /* 844fc1 lea ecx, [ebp - 0x60] */ ecx = (uint32_t)(ebp + 0xffffffa0u);
  /* 844fc4 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844fc1u); RC_RETCHK(edx, 0x844fc1u); RC_RETCHK(ebx, 0x844fc1u); RC_RETCHK(ebp, 0x844fc1u); RC_RETCHK(esi, 0x844fc1u); RC_RETCHK(edi, 0x844fc1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844fc9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37336);
  /* 844fc9 lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 844fcc jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844fd1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37337);
  /* 844fd1 lea ecx, [ebp - 0x70] */ ecx = (uint32_t)(ebp + 0xffffff90u);
  /* 844fd4 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_844fd9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37338);
  /* 844fd9 lea ecx, [ebp - 0x70] */ ecx = (uint32_t)(ebp + 0xffffff90u);
  /* 844fdc jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844fd9u); RC_RETCHK(edx, 0x844fd9u); RC_RETCHK(ebx, 0x844fd9u); RC_RETCHK(ebp, 0x844fd9u); RC_RETCHK(esi, 0x844fd9u); RC_RETCHK(edi, 0x844fd9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844fe1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37339);
  /* 844fe1 lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 844fe4 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x844fe1u); RC_RETCHK(edx, 0x844fe1u); RC_RETCHK(ebx, 0x844fe1u); RC_RETCHK(ebp, 0x844fe1u); RC_RETCHK(esi, 0x844fe1u); RC_RETCHK(edi, 0x844fe1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_844fe9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37340);
  /* 844fe9 mov ecx, dword ptr [ebp - 0x120] */ ecx = LD32((uint32_t)(ebp + 0xfffffee0u));
  /* 844fef jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_844ff4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37341);
  goto L_844ff4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_844ff4:
  /* 844ff4 mov eax, 0x916268 */ eax = 0x916268u;
  /* 844ff9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_844ffe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37342);
  /* 844ffe lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 845001 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_845006(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37343);
  /* 845006 lea ecx, [ebp - 0xc0] */ ecx = (uint32_t)(ebp + 0xffffff40u);
  /* 84500c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_845011(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37344);
  /* 845011 mov ecx, dword ptr [ebp - 0xe4] */ ecx = LD32((uint32_t)(ebp + 0xffffff1cu));
  /* 845017 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_84501c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37345);
  /* 84501c lea ecx, [ebp - 0xc0] */ ecx = (uint32_t)(ebp + 0xffffff40u);
  /* 845022 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_845027(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37346);
  /* 845027 lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 84502a jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_84502f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37347);
  goto L_84502f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84502f:
  /* 84502f mov eax, 0x9162ac */ eax = 0x9162acu;
  /* 845034 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845039(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37348);
  /* 845039 mov ecx, dword ptr [ebp - 0xd4] */ ecx = LD32((uint32_t)(ebp + 0xffffff2cu));
  /* 84503f jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_845044(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37349);
  goto L_845044;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845044:
  /* 845044 mov eax, 0x9162d0 */ eax = 0x9162d0u;
  /* 845049 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84504e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37350);
  /* 84504e lea ecx, [ebp - 0x68] */ ecx = (uint32_t)(ebp + 0xffffff98u);
  /* 845051 jmp 0x438b80 */ BARRIER; goto L_438b80;
L_438b80:
  /* 438b80 jmp 0x52ee00 */ SYNC_OUT; rc_tail(c, 0x52ee00u); return;
}

void f_845056(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37351);
  goto L_845056;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845056:
  /* 845056 mov eax, 0x9162f4 */ eax = 0x9162f4u;
  /* 84505b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37352);
  /* 845060 mov eax, dword ptr [0x970020] */ eax = LD32((uint32_t)(0x970020u));
  /* 845065 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 845068 mov dword ptr [0x970020], eax */ ST32((uint32_t)(0x970020u), eax);
  /* 84506d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x845060u); RC_RETCHK(edx, 0x845060u); RC_RETCHK(ebx, 0x845060u); RC_RETCHK(ebp, 0x845060u); RC_RETCHK(esi, 0x845060u); RC_RETCHK(edi, 0x845060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84506e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37353);
  goto L_84506e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84506e:
  /* 84506e mov eax, 0x916318 */ eax = 0x916318u;
  /* 845073 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845078(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37354);
  /* 845078 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 84507b jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_845080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37355);
  goto L_845080;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845080:
  /* 845080 mov eax, 0x91633c */ eax = 0x91633cu;
  /* 845085 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84508a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37356);
  /* 84508a lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 84508d jmp 0x50e8d0 */ SYNC_OUT; rc_tail(c, 0x50e8d0u); return;
}

void f_845092(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37357);
  goto L_845092;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845092:
  /* 845092 mov eax, 0x916360 */ eax = 0x916360u;
  /* 845097 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_84509c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37358);
  /* 84509c lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 84509f jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_8450a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37359);
  /* 8450a4 lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 8450a7 jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_8450ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37360);
  /* 8450ac lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 8450af jmp 0x743000 */ BARRIER; goto L_743000;
L_743000:
  /* 743000 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 743002 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 743005 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 743007 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8450acu); RC_RETCHK(ebx, 0x8450acu); RC_RETCHK(ebp, 0x8450acu); RC_RETCHK(esi, 0x8450acu); RC_RETCHK(edi, 0x8450acu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8450b4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37361);
  /* 8450b4 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 8450b7 jmp 0x743040 */ BARRIER; goto L_743040;
L_743040:
  /* 743040 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 743042 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 743044 je 0x74304b */ if (zf) { goto L_74304b; }
  /* 743046 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 743049 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
L_74304b:
  /* 74304b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8450b4u); RC_RETCHK(ebx, 0x8450b4u); RC_RETCHK(ebp, 0x8450b4u); RC_RETCHK(esi, 0x8450b4u); RC_RETCHK(edi, 0x8450b4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8450bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37362);
  /* 8450bc lea ecx, [ebp - 0x44] */ ecx = (uint32_t)(ebp + 0xffffffbcu);
  /* 8450bf jmp 0x742b50 */ BARRIER; goto L_742b50;
L_742b50:
  /* 742b50 jmp 0x76a030 */ SYNC_OUT; rc_tail(c, 0x76a030u); return;
}

void f_8450c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37363);
  /* 8450c4 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 8450c7 jmp 0x743080 */ BARRIER; goto L_743080;
L_743080:
  /* 743080 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 743082 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 743084 je 0x74308b */ if (zf) { goto L_74308b; }
  /* 743086 mov cl, byte ptr [ecx + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 743089 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
L_74308b:
  /* 74308b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8450c4u); RC_RETCHK(ebx, 0x8450c4u); RC_RETCHK(ebp, 0x8450c4u); RC_RETCHK(esi, 0x8450c4u); RC_RETCHK(edi, 0x8450c4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8450cc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37364);
  /* 8450cc lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 8450cf jmp 0x743080 */ BARRIER; goto L_743080;
L_743080:
  /* 743080 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 743082 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 743084 je 0x74308b */ if (zf) { goto L_74308b; }
  /* 743086 mov cl, byte ptr [ecx + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 743089 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
L_74308b:
  /* 74308b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8450ccu); RC_RETCHK(ebx, 0x8450ccu); RC_RETCHK(ebp, 0x8450ccu); RC_RETCHK(esi, 0x8450ccu); RC_RETCHK(edi, 0x8450ccu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8450d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37365);
  goto L_8450d4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8450d4:
  /* 8450d4 mov eax, 0x9163b4 */ eax = 0x9163b4u;
  /* 8450d9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8450de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37366);
  /* 8450de mov eax, dword ptr [0x970028] */ eax = LD32((uint32_t)(0x970028u));
  /* 8450e3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8450e6 mov dword ptr [0x970028], eax */ ST32((uint32_t)(0x970028u), eax);
  /* 8450eb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x8450deu); RC_RETCHK(edx, 0x8450deu); RC_RETCHK(ebx, 0x8450deu); RC_RETCHK(ebp, 0x8450deu); RC_RETCHK(esi, 0x8450deu); RC_RETCHK(edi, 0x8450deu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_8450ec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37367);
  goto L_8450ec;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8450ec:
  /* 8450ec mov eax, 0x9163d8 */ eax = 0x9163d8u;
  /* 8450f1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8450f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37368);
  /* 8450f6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8450f9 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8450fc jmp 0x745540 */ SYNC_OUT; rc_tail(c, 0x745540u); return;
}

void f_845101(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37369);
  /* 845101 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845104 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845101u); RC_RETCHK(edx, 0x845101u); RC_RETCHK(ebx, 0x845101u); RC_RETCHK(ebp, 0x845101u); RC_RETCHK(esi, 0x845101u); RC_RETCHK(edi, 0x845101u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845109(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37370);
  /* 845109 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84510c add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84510f jmp 0x6dbf30 */ BARRIER; goto L_6dbf30;
L_6dbf30:
  /* 6dbf30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6dbf32 push 0x8409f8 */ { uint32_t v = 0x8409f8u; esp -= 4; ST32(esp, v); }
  /* 6dbf37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6dbf3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dbf3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6dbf45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dbf46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dbf47 mov esi, ecx */ esi = ecx;
  /* 6dbf49 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 6dbf4d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6dbf55 call 0x6db260 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(19043)) { c->esp -= 4; ST32(c->esp, 0x6dbf5au); f_6db260(c); RC_CHECKRET(0x6dbf5au, 0x6db260u, 0x6dbf5au); } else rc_native(c, 0x6db260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6dbf5a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dbf5c mov ecx, esi */ ecx = esi;
  /* 6dbf5e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6dbf66 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6dbf6bu); fi_41f890(c); RC_CHECKRET(0x6dbf6bu, 0x41f890u, 0x6dbf6bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6dbf6b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6dbf6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dbf70 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6dbf77 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dbf7a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845114(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37371);
  /* 845114 mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 845117 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845114u); RC_RETCHK(edx, 0x845114u); RC_RETCHK(ebx, 0x845114u); RC_RETCHK(ebp, 0x845114u); RC_RETCHK(esi, 0x845114u); RC_RETCHK(edi, 0x845114u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_84511c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37372);
  /* 84511c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84511f add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845122 jmp 0x746d50 */ SYNC_OUT; rc_tail(c, 0x746d50u); return;
}

void f_845127(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37373);
  /* 845127 mov ecx, dword ptr [ebp - 0x1c] */ ecx = LD32((uint32_t)(ebp + 0xffffffe4u));
  /* 84512a jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845127u); RC_RETCHK(edx, 0x845127u); RC_RETCHK(ebx, 0x845127u); RC_RETCHK(ebp, 0x845127u); RC_RETCHK(esi, 0x845127u); RC_RETCHK(edi, 0x845127u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_84512f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37374);
  /* 84512f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845132 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845135 jmp 0x748640 */ BARRIER; goto L_748640;
L_748640:
  /* 748640 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748642 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 748647 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74864d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74864e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748655 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748656 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748657 mov esi, ecx */ esi = ecx;
  /* 748659 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 74865d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 748665 call 0x748080 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22272)) { c->esp -= 4; ST32(c->esp, 0x74866au); f_748080(c); RC_CHECKRET(0x74866au, 0x748080u, 0x74866au); } else rc_native(c, 0x748080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74866a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74866c mov ecx, esi */ ecx = esi;
  /* 74866e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 748676 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x74867bu); fi_41f890(c); RC_CHECKRET(0x74867bu, 0x41f890u, 0x74867bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 74867b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74867f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748680 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748687 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74868a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84513a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37375);
  /* 84513a mov ecx, dword ptr [ebp - 0x20] */ ecx = LD32((uint32_t)(ebp + 0xffffffe0u));
  /* 84513d jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84513au); RC_RETCHK(edx, 0x84513au); RC_RETCHK(ebx, 0x84513au); RC_RETCHK(ebp, 0x84513au); RC_RETCHK(esi, 0x84513au); RC_RETCHK(edi, 0x84513au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845142(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37376);
  /* 845142 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845145 add ecx, 0x5c */ { uint32_t a = ecx, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845148 jmp 0x746da0 */ BARRIER; goto L_746da0;
L_746da0:
  /* 746da0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 746da2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 746da7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 746dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746dae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 746db5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746db6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746db7 mov esi, ecx */ esi = ecx;
  /* 746db9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 746dbd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746dc5 call 0x745980 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22197)) { c->esp -= 4; ST32(c->esp, 0x746dcau); f_745980(c); RC_CHECKRET(0x746dcau, 0x745980u, 0x746dcau); } else rc_native(c, 0x745980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746dca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746dcc mov ecx, esi */ ecx = esi;
  /* 746dce mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 746dd6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x746ddbu); fi_41f890(c); RC_CHECKRET(0x746ddbu, 0x41f890u, 0x746ddbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 746ddb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 746ddf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746de0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 746de7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746dea ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84514d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37377);
  /* 84514d mov ecx, dword ptr [ebp - 0x24] */ ecx = LD32((uint32_t)(ebp + 0xffffffdcu));
  /* 845150 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84514du); RC_RETCHK(edx, 0x84514du); RC_RETCHK(ebx, 0x84514du); RC_RETCHK(ebp, 0x84514du); RC_RETCHK(esi, 0x84514du); RC_RETCHK(edi, 0x84514du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845155(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37378);
  /* 845155 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845158 add ecx, 0x70 */ { uint32_t a = ecx, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84515b jmp 0x746df0 */ BARRIER; goto L_746df0;
L_746df0:
  /* 746df0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 746df2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 746df7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 746dfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746dfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 746e05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746e06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746e07 mov esi, ecx */ esi = ecx;
  /* 746e09 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 746e0d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746e15 call 0x745a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22198)) { c->esp -= 4; ST32(c->esp, 0x746e1au); f_745a50(c); RC_CHECKRET(0x746e1au, 0x745a50u, 0x746e1au); } else rc_native(c, 0x745a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746e1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746e1c mov ecx, esi */ ecx = esi;
  /* 746e1e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 746e26 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x746e2bu); fi_41f890(c); RC_CHECKRET(0x746e2bu, 0x41f890u, 0x746e2bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 746e2b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 746e2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746e30 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 746e37 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746e3a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37379);
  /* 845160 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845163 add ecx, 0x84 */ { uint32_t a = ecx, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845169 jmp 0x7489c0 */ SYNC_OUT; rc_tail(c, 0x7489c0u); return;
}

void f_84516e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37380);
  /* 84516e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845171 add ecx, 0x98 */ { uint32_t a = ecx, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845177 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_84517c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37381);
  goto L_84517c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84517c:
  /* 84517c mov eax, 0x916484 */ eax = 0x916484u;
  /* 845181 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845186(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37382);
  /* 845186 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845189 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84518c jmp 0x745540 */ SYNC_OUT; rc_tail(c, 0x745540u); return;
}

void f_845191(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37383);
  /* 845191 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845194 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845197 jmp 0x6dbf30 */ BARRIER; goto L_6dbf30;
L_6dbf30:
  /* 6dbf30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6dbf32 push 0x8409f8 */ { uint32_t v = 0x8409f8u; esp -= 4; ST32(esp, v); }
  /* 6dbf37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6dbf3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6dbf3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6dbf45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6dbf46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6dbf47 mov esi, ecx */ esi = ecx;
  /* 6dbf49 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 6dbf4d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6dbf55 call 0x6db260 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(19043)) { c->esp -= 4; ST32(c->esp, 0x6dbf5au); f_6db260(c); RC_CHECKRET(0x6dbf5au, 0x6db260u, 0x6dbf5au); } else rc_native(c, 0x6db260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6dbf5a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6dbf5c mov ecx, esi */ ecx = esi;
  /* 6dbf5e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6dbf66 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6dbf6bu); fi_41f890(c); RC_CHECKRET(0x6dbf6bu, 0x41f890u, 0x6dbf6bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6dbf6b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6dbf6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6dbf70 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6dbf77 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6dbf7a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84519c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37384);
  /* 84519c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84519f add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8451a2 jmp 0x746d50 */ SYNC_OUT; rc_tail(c, 0x746d50u); return;
}

void f_8451a7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37385);
  /* 8451a7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8451aa add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8451ad jmp 0x748640 */ BARRIER; goto L_748640;
L_748640:
  /* 748640 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748642 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 748647 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74864d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74864e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748655 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748656 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748657 mov esi, ecx */ esi = ecx;
  /* 748659 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 74865d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 748665 call 0x748080 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22272)) { c->esp -= 4; ST32(c->esp, 0x74866au); f_748080(c); RC_CHECKRET(0x74866au, 0x748080u, 0x74866au); } else rc_native(c, 0x748080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74866a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74866c mov ecx, esi */ ecx = esi;
  /* 74866e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 748676 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x74867bu); fi_41f890(c); RC_CHECKRET(0x74867bu, 0x41f890u, 0x74867bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 74867b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74867f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748680 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748687 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74868a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8451b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37386);
  /* 8451b2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8451b5 add ecx, 0x5c */ { uint32_t a = ecx, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8451b8 jmp 0x746da0 */ BARRIER; goto L_746da0;
L_746da0:
  /* 746da0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 746da2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 746da7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 746dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746dae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 746db5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746db6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746db7 mov esi, ecx */ esi = ecx;
  /* 746db9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 746dbd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746dc5 call 0x745980 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22197)) { c->esp -= 4; ST32(c->esp, 0x746dcau); f_745980(c); RC_CHECKRET(0x746dcau, 0x745980u, 0x746dcau); } else rc_native(c, 0x745980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746dca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746dcc mov ecx, esi */ ecx = esi;
  /* 746dce mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 746dd6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x746ddbu); fi_41f890(c); RC_CHECKRET(0x746ddbu, 0x41f890u, 0x746ddbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 746ddb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 746ddf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746de0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 746de7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746dea ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8451bd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37387);
  /* 8451bd mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8451c0 add ecx, 0x70 */ { uint32_t a = ecx, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8451c3 jmp 0x746df0 */ BARRIER; goto L_746df0;
L_746df0:
  /* 746df0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 746df2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 746df7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 746dfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746dfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 746e05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746e06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746e07 mov esi, ecx */ esi = ecx;
  /* 746e09 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 746e0d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746e15 call 0x745a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22198)) { c->esp -= 4; ST32(c->esp, 0x746e1au); f_745a50(c); RC_CHECKRET(0x746e1au, 0x745a50u, 0x746e1au); } else rc_native(c, 0x745a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746e1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746e1c mov ecx, esi */ ecx = esi;
  /* 746e1e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 746e26 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x746e2bu); fi_41f890(c); RC_CHECKRET(0x746e2bu, 0x41f890u, 0x746e2bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 746e2b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 746e2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746e30 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 746e37 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746e3a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8451c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37388);
  /* 8451c8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8451cb add ecx, 0x84 */ { uint32_t a = ecx, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8451d1 jmp 0x7489c0 */ SYNC_OUT; rc_tail(c, 0x7489c0u); return;
}

void f_8451d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37389);
  /* 8451d6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8451d9 add ecx, 0x98 */ { uint32_t a = ecx, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8451df jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_8451e4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37390);
  goto L_8451e4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8451e4:
  /* 8451e4 mov eax, 0x9164e0 */ eax = 0x9164e0u;
  /* 8451e9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8451ee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37391);
  /* 8451ee mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8451f1 jmp 0x7489c0 */ SYNC_OUT; rc_tail(c, 0x7489c0u); return;
}

void f_8451f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37392);
  /* 8451f6 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8451f9 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8451f6u); RC_RETCHK(edx, 0x8451f6u); RC_RETCHK(ebx, 0x8451f6u); RC_RETCHK(ebp, 0x8451f6u); RC_RETCHK(esi, 0x8451f6u); RC_RETCHK(edi, 0x8451f6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8451fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37393);
  /* 8451fe mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845201 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845204 jmp 0x748d00 */ BARRIER; goto L_748d00;
L_748d00:
  /* 748d00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748d02 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 748d07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 748d0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748d0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748d15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748d16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748d17 mov esi, ecx */ esi = ecx;
  /* 748d19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 748d1d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 748d25 call 0x748bd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22290)) { c->esp -= 4; ST32(c->esp, 0x748d2au); f_748bd0(c); RC_CHECKRET(0x748d2au, 0x748bd0u, 0x748d2au); } else rc_native(c, 0x748bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748d2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748d2c mov ecx, esi */ ecx = esi;
  /* 748d2e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 748d36 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748d3bu); fi_41f890(c); RC_CHECKRET(0x748d3bu, 0x41f890u, 0x748d3bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748d3b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 748d3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748d40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748d47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748d4a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845209(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37394);
  goto L_845209;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845209:
  /* 845209 mov eax, 0x91651c */ eax = 0x91651cu;
  /* 84520e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845213(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37395);
  /* 845213 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845216 jmp 0x7489c0 */ SYNC_OUT; rc_tail(c, 0x7489c0u); return;
}

void f_84521b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37396);
  /* 84521b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84521e add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845221 jmp 0x748d00 */ BARRIER; goto L_748d00;
L_748d00:
  /* 748d00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748d02 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 748d07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 748d0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748d0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748d15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748d16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748d17 mov esi, ecx */ esi = ecx;
  /* 748d19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 748d1d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 748d25 call 0x748bd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22290)) { c->esp -= 4; ST32(c->esp, 0x748d2au); f_748bd0(c); RC_CHECKRET(0x748d2au, 0x748bd0u, 0x748d2au); } else rc_native(c, 0x748bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748d2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748d2c mov ecx, esi */ ecx = esi;
  /* 748d2e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 748d36 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748d3bu); fi_41f890(c); RC_CHECKRET(0x748d3bu, 0x41f890u, 0x748d3bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748d3b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 748d3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748d40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748d47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748d4a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845226(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37397);
  goto L_845226;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845226:
  /* 845226 mov eax, 0x916548 */ eax = 0x916548u;
  /* 84522b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37398);
  /* 845230 lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 845233 jmp dword ptr [0x86f1e8] */ { uint32_t t = LD32((uint32_t)(0x86f1e8u)); SYNC_OUT; rc_jmp(c, t, 0x845233u); return; }
}

void f_845239(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37399);
  /* 845239 lea ecx, [ebp - 0x34] */ ecx = (uint32_t)(ebp + 0xffffffccu);
  /* 84523c jmp dword ptr [0x86f2c8] */ { uint32_t t = LD32((uint32_t)(0x86f2c8u)); SYNC_OUT; rc_jmp(c, t, 0x84523cu); return; }
}

