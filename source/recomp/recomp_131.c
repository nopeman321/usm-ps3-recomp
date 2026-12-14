#include "recomp.h"
#include "leaves.h"

void f_82cc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28820);
  /* 82cc10 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cc13 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82cc18(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28821);
  /* 82cc18 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cc1b add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cc1e jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82cc23(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28822);
  goto L_82cc23;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cc23:
  /* 82cc23 mov eax, 0x8f4540 */ eax = 0x8f4540u;
  /* 82cc28 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28823);
  /* 82cc30 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82cc33 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82cc38(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28824);
  /* 82cc38 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82cc3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82cc3c call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x82cc41u); f_82209a(c); RC_CHECKRET(0x82cc41u, 0x82209au, 0x82cc41u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82cc41 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82cc42 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82cc43(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28825);
  goto L_82cc43;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cc43:
  /* 82cc43 mov eax, 0x8f456c */ eax = 0x8f456cu;
  /* 82cc48 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28826);
  /* 82cc50 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cc53 jmp 0x78d090 */ SYNC_OUT; rc_tail(c, 0x78d090u); return;
}

void f_82cc58(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28827);
  goto L_82cc58;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cc58:
  /* 82cc58 mov eax, 0x8f4590 */ eax = 0x8f4590u;
  /* 82cc5d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28828);
  /* 82cc70 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cc73 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82cc78(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28829);
  goto L_82cc78;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cc78:
  /* 82cc78 mov eax, 0x8f45b4 */ eax = 0x8f45b4u;
  /* 82cc7d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cc82(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28830);
  /* 82cc82 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cc85 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82cc8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28831);
  goto L_82cc8a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cc8a:
  /* 82cc8a mov eax, 0x8f45d8 */ eax = 0x8f45d8u;
  /* 82cc8f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cc94(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28832);
  /* 82cc94 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cc97 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82cc9c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28833);
  goto L_82cc9c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cc9c:
  /* 82cc9c mov eax, 0x8f45fc */ eax = 0x8f45fcu;
  /* 82cca1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cca6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28834);
  /* 82cca6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cca9 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82ccae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28835);
  goto L_82ccae;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ccae:
  /* 82ccae mov eax, 0x8f4620 */ eax = 0x8f4620u;
  /* 82ccb3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ccb8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28836);
  /* 82ccb8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ccbb jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82ccc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28837);
  /* 82ccc0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ccc3 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82ccc8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28838);
  goto L_82ccc8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ccc8:
  /* 82ccc8 mov eax, 0x8f464c */ eax = 0x8f464cu;
  /* 82cccd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ccd2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28839);
  /* 82ccd2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ccd5 jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_82ccda(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28840);
  /* 82ccda mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ccdd add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cce0 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82ccdau); RC_RETCHK(ebp, 0x82ccdau); RC_RETCHK(esi, 0x82ccdau); RC_RETCHK(edi, 0x82ccdau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cce5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28841);
  /* 82cce5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cce8 add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cceb jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cce5u); RC_RETCHK(ebp, 0x82cce5u); RC_RETCHK(esi, 0x82cce5u); RC_RETCHK(edi, 0x82cce5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82ccf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28842);
  /* 82ccf0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ccf3 add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82ccf6 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82ccf0u); RC_RETCHK(ebp, 0x82ccf0u); RC_RETCHK(esi, 0x82ccf0u); RC_RETCHK(edi, 0x82ccf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82ccfb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28843);
  /* 82ccfb mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ccfe add ecx, 0x3c */ { uint32_t a = ecx, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd01 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82ccfbu); RC_RETCHK(ebp, 0x82ccfbu); RC_RETCHK(esi, 0x82ccfbu); RC_RETCHK(edi, 0x82ccfbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd06(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28844);
  /* 82cd06 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd09 add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd0c jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd06u); RC_RETCHK(ebp, 0x82cd06u); RC_RETCHK(esi, 0x82cd06u); RC_RETCHK(edi, 0x82cd06u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd11(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28845);
  /* 82cd11 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd14 add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd17 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd11u); RC_RETCHK(ebp, 0x82cd11u); RC_RETCHK(esi, 0x82cd11u); RC_RETCHK(edi, 0x82cd11u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd1c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28846);
  goto L_82cd1c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cd1c:
  /* 82cd1c mov eax, 0x8f46a0 */ eax = 0x8f46a0u;
  /* 82cd21 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cd26(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28847);
  /* 82cd26 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd29 jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_82cd2e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28848);
  /* 82cd2e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd31 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd34 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd2eu); RC_RETCHK(ebp, 0x82cd2eu); RC_RETCHK(esi, 0x82cd2eu); RC_RETCHK(edi, 0x82cd2eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28849);
  /* 82cd39 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd3c add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd3f jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd39u); RC_RETCHK(ebp, 0x82cd39u); RC_RETCHK(esi, 0x82cd39u); RC_RETCHK(edi, 0x82cd39u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28850);
  /* 82cd44 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd47 add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd4a jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd44u); RC_RETCHK(ebp, 0x82cd44u); RC_RETCHK(esi, 0x82cd44u); RC_RETCHK(edi, 0x82cd44u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd4f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28851);
  /* 82cd4f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd52 add ecx, 0x3c */ { uint32_t a = ecx, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd55 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd4fu); RC_RETCHK(ebp, 0x82cd4fu); RC_RETCHK(esi, 0x82cd4fu); RC_RETCHK(edi, 0x82cd4fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd5a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28852);
  /* 82cd5a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd5d add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd60 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd5au); RC_RETCHK(ebp, 0x82cd5au); RC_RETCHK(esi, 0x82cd5au); RC_RETCHK(edi, 0x82cd5au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28853);
  /* 82cd65 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd68 add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cd6b jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd65u); RC_RETCHK(ebp, 0x82cd65u); RC_RETCHK(esi, 0x82cd65u); RC_RETCHK(edi, 0x82cd65u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28854);
  goto L_82cd70;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cd70:
  /* 82cd70 mov eax, 0x8f46f4 */ eax = 0x8f46f4u;
  /* 82cd75 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cd7a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28855);
  /* 82cd7a lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82cd7d jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cd7au); RC_RETCHK(ebp, 0x82cd7au); RC_RETCHK(esi, 0x82cd7au); RC_RETCHK(edi, 0x82cd7au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cd82(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28856);
  goto L_82cd82;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cd82:
  /* 82cd82 mov eax, 0x8f4718 */ eax = 0x8f4718u;
  /* 82cd87 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cd8c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28857);
  /* 82cd8c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cd8f jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_82cd94(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28858);
  goto L_82cd94;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cd94:
  /* 82cd94 mov eax, 0x8f473c */ eax = 0x8f473cu;
  /* 82cd99 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cd9e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28859);
  /* 82cd9e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cda1 jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_82cda6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28860);
  /* 82cda6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cda9 add ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cdac jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cda6u); RC_RETCHK(ebp, 0x82cda6u); RC_RETCHK(esi, 0x82cda6u); RC_RETCHK(edi, 0x82cda6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cdb1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28861);
  /* 82cdb1 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cdb4 add ecx, 0x2c */ { uint32_t a = ecx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cdb7 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cdb1u); RC_RETCHK(ebp, 0x82cdb1u); RC_RETCHK(esi, 0x82cdb1u); RC_RETCHK(edi, 0x82cdb1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cdbc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28862);
  /* 82cdbc mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cdbf add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cdc2 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cdbcu); RC_RETCHK(ebp, 0x82cdbcu); RC_RETCHK(esi, 0x82cdbcu); RC_RETCHK(edi, 0x82cdbcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cdc7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28863);
  /* 82cdc7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cdca add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cdcd jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cdc7u); RC_RETCHK(ebp, 0x82cdc7u); RC_RETCHK(esi, 0x82cdc7u); RC_RETCHK(edi, 0x82cdc7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cdd2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28864);
  goto L_82cdd2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cdd2:
  /* 82cdd2 mov eax, 0x8f4780 */ eax = 0x8f4780u;
  /* 82cdd7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cddc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28865);
  /* 82cddc mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cddf jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_82cde4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28866);
  /* 82cde4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cde7 add ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cdea jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cde4u); RC_RETCHK(ebp, 0x82cde4u); RC_RETCHK(esi, 0x82cde4u); RC_RETCHK(edi, 0x82cde4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cdef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28867);
  /* 82cdef mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cdf2 add ecx, 0x2c */ { uint32_t a = ecx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82cdf5 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cdefu); RC_RETCHK(ebp, 0x82cdefu); RC_RETCHK(esi, 0x82cdefu); RC_RETCHK(edi, 0x82cdefu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82cdfa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28868);
  /* 82cdfa mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cdfd add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82ce00 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82cdfau); RC_RETCHK(ebp, 0x82cdfau); RC_RETCHK(esi, 0x82cdfau); RC_RETCHK(edi, 0x82cdfau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82ce05(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28869);
  /* 82ce05 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ce08 add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82ce0b jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82ce05u); RC_RETCHK(ebp, 0x82ce05u); RC_RETCHK(esi, 0x82ce05u); RC_RETCHK(edi, 0x82ce05u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82ce10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28870);
  goto L_82ce10;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ce10:
  /* 82ce10 mov eax, 0x8f47c4 */ eax = 0x8f47c4u;
  /* 82ce15 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ce1a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28871);
  /* 82ce1a lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82ce1d jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82ce1au); RC_RETCHK(ebp, 0x82ce1au); RC_RETCHK(esi, 0x82ce1au); RC_RETCHK(edi, 0x82ce1au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82ce22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28872);
  goto L_82ce22;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ce22:
  /* 82ce22 mov eax, 0x8f47e8 */ eax = 0x8f47e8u;
  /* 82ce27 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ce2c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28873);
  /* 82ce2c mov ecx, dword ptr [ebp - 0x5c] */ ecx = LD32((uint32_t)(ebp + 0xffffffa4u));
  /* 82ce2f jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ce34(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28874);
  goto L_82ce34;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ce34:
  /* 82ce34 mov eax, 0x8f480c */ eax = 0x8f480cu;
  /* 82ce39 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ce3e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28875);
  /* 82ce3e lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 82ce41 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82ce46(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28876);
  /* 82ce46 lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82ce49 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82ce4e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28877);
  /* 82ce4e lea ecx, [ebp - 0x1c] */ ecx = (uint32_t)(ebp + 0xffffffe4u);
  /* 82ce51 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82ce4eu); RC_RETCHK(edx, 0x82ce4eu); RC_RETCHK(ebx, 0x82ce4eu); RC_RETCHK(ebp, 0x82ce4eu); RC_RETCHK(esi, 0x82ce4eu); RC_RETCHK(edi, 0x82ce4eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82ce56(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28878);
  /* 82ce56 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 82ce59 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82ce56u); RC_RETCHK(edx, 0x82ce56u); RC_RETCHK(ebx, 0x82ce56u); RC_RETCHK(ebp, 0x82ce56u); RC_RETCHK(esi, 0x82ce56u); RC_RETCHK(edi, 0x82ce56u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82ce5e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28879);
  goto L_82ce5e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ce5e:
  /* 82ce5e mov eax, 0x8f4848 */ eax = 0x8f4848u;
  /* 82ce63 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ce68(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28880);
  /* 82ce68 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82ce6b jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82ce70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28881);
  goto L_82ce70;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ce70:
  /* 82ce70 mov eax, 0x8f486c */ eax = 0x8f486cu;
  /* 82ce75 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ce7a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28882);
  /* 82ce7a mov ecx, dword ptr [ebp - 0x2c] */ ecx = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 82ce7d jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82ce82(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28883);
  /* 82ce82 lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 82ce85 jmp 0x43a570 */ SYNC_OUT; rc_tail(c, 0x43a570u); return;
}

void f_82ce8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28884);
  /* 82ce8a lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 82ce8d jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82ce92(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28885);
  goto L_82ce92;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ce92:
  /* 82ce92 mov eax, 0x8f48a0 */ eax = 0x8f48a0u;
  /* 82ce97 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ce9c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28886);
  /* 82ce9c mov ecx, dword ptr [ebp - 0x2c] */ ecx = LD32((uint32_t)(ebp + 0xffffffd4u));
  /* 82ce9f jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82cea4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28887);
  /* 82cea4 lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 82cea7 jmp 0x43a570 */ SYNC_OUT; rc_tail(c, 0x43a570u); return;
}

void f_82ceac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28888);
  /* 82ceac lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 82ceaf jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82ceb4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28889);
  goto L_82ceb4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82ceb4:
  /* 82ceb4 mov eax, 0x8f48d4 */ eax = 0x8f48d4u;
  /* 82ceb9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cebe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28890);
  /* 82cebe lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82cec1 jmp 0x4acf60 */ BARRIER; goto L_4acf60;
L_4acf60:
  /* 4acf60 jmp 0x537530 */ SYNC_OUT; rc_tail(c, 0x537530u); return;
}

void f_82cec6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28891);
  goto L_82cec6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cec6:
  /* 82cec6 mov eax, 0x8f48f8 */ eax = 0x8f48f8u;
  /* 82cecb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82ced0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28892);
  /* 82ced0 mov eax, dword ptr [0x9598fc] */ eax = LD32((uint32_t)(0x9598fcu));
  /* 82ced5 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82ced8 mov dword ptr [0x9598fc], eax */ ST32((uint32_t)(0x9598fcu), eax);
  /* 82cedd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82ced0u); RC_RETCHK(edx, 0x82ced0u); RC_RETCHK(ebx, 0x82ced0u); RC_RETCHK(ebp, 0x82ced0u); RC_RETCHK(esi, 0x82ced0u); RC_RETCHK(edi, 0x82ced0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82cede(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28893);
  /* 82cede mov eax, dword ptr [0x9598fc] */ eax = LD32((uint32_t)(0x9598fcu));
  /* 82cee3 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82cee6 mov dword ptr [0x9598fc], eax */ ST32((uint32_t)(0x9598fcu), eax);
  /* 82ceeb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82cedeu); RC_RETCHK(edx, 0x82cedeu); RC_RETCHK(ebx, 0x82cedeu); RC_RETCHK(ebp, 0x82cedeu); RC_RETCHK(esi, 0x82cedeu); RC_RETCHK(edi, 0x82cedeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82ceec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28894);
  /* 82ceec mov eax, dword ptr [0x9598fc] */ eax = LD32((uint32_t)(0x9598fcu));
  /* 82cef1 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82cef4 mov dword ptr [0x9598fc], eax */ ST32((uint32_t)(0x9598fcu), eax);
  /* 82cef9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82ceecu); RC_RETCHK(edx, 0x82ceecu); RC_RETCHK(ebx, 0x82ceecu); RC_RETCHK(ebp, 0x82ceecu); RC_RETCHK(esi, 0x82ceecu); RC_RETCHK(edi, 0x82ceecu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82cefa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28895);
  goto L_82cefa;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cefa:
  /* 82cefa mov eax, 0x8f492c */ eax = 0x8f492cu;
  /* 82ceff jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cf04(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28896);
  /* 82cf04 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82cf07 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82cf08 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x82cf0du); f_82209a(c); RC_CHECKRET(0x82cf0du, 0x82209au, 0x82cf0du); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82cf0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82cf0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82cf0f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28897);
  goto L_82cf0f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cf0f:
  /* 82cf0f mov eax, 0x8f4950 */ eax = 0x8f4950u;
  /* 82cf14 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cf19(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28898);
  /* 82cf19 lea ecx, [ebp - 0x3c] */ ecx = (uint32_t)(ebp + 0xffffffc4u);
  /* 82cf1c jmp 0x4ad750 */ SYNC_OUT; rc_tail(c, 0x4ad750u); return;
}

void f_82cf21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28899);
  /* 82cf21 lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 82cf24 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_82cf29(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28900);
  /* 82cf29 mov eax, dword ptr [ebp - 0x50] */ eax = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 82cf2c and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82cf2f je 0x82cf41 */ if (zf) { goto L_82cf41; }
  /* 82cf35 and dword ptr [ebp - 0x50], 0xfffffffe */ { uint32_t A = (uint32_t)(ebp + 0xffffffb0u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 82cf39 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82cf3c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
L_82cf41:
  /* 82cf41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x82cf29u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82cf42(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28901);
  /* 82cf42 lea ecx, [ebp - 0x4c] */ ecx = (uint32_t)(ebp + 0xffffffb4u);
  /* 82cf45 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82cf42u); RC_RETCHK(edx, 0x82cf42u); RC_RETCHK(ebx, 0x82cf42u); RC_RETCHK(ebp, 0x82cf42u); RC_RETCHK(esi, 0x82cf42u); RC_RETCHK(edi, 0x82cf42u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82cf4a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28902);
  goto L_82cf4a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cf4a:
  /* 82cf4a mov eax, 0x8f498c */ eax = 0x8f498cu;
  /* 82cf4f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cf54(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28903);
  /* 82cf54 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cf57 jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_82cf5c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28904);
  goto L_82cf5c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cf5c:
  /* 82cf5c mov eax, 0x8f49b0 */ eax = 0x8f49b0u;
  /* 82cf61 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cf66(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28905);
  /* 82cf66 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cf69 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82cf6a call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x82cf6fu); f_48a9d0(c); RC_CHECKRET(0x82cf6fu, 0x48a9d0u, 0x82cf6fu); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82cf6f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82cf70 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82cf71(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28906);
  goto L_82cf71;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cf71:
  /* 82cf71 mov eax, 0x8f49d4 */ eax = 0x8f49d4u;
  /* 82cf76 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cf7b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28907);
  /* 82cf7b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cf7e jmp 0x742d10 */ SYNC_OUT; rc_tail(c, 0x742d10u); return;
}

void f_82cf83(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28908);
  goto L_82cf83;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cf83:
  /* 82cf83 mov eax, 0x8f49f8 */ eax = 0x8f49f8u;
  /* 82cf88 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cf8d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28909);
  /* 82cf8d mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82cf90 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82cf91 call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x82cf96u); f_48a9d0(c); RC_CHECKRET(0x82cf96u, 0x48a9d0u, 0x82cf96u); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82cf96 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82cf97 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82cf98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28910);
  goto L_82cf98;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cf98:
  /* 82cf98 mov eax, 0x8f4a1c */ eax = 0x8f4a1cu;
  /* 82cf9d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cfa2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28911);
  /* 82cfa2 mov eax, dword ptr [0x959904] */ eax = LD32((uint32_t)(0x959904u));
  /* 82cfa7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82cfaa mov dword ptr [0x959904], eax */ ST32((uint32_t)(0x959904u), eax);
  /* 82cfaf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82cfa2u); RC_RETCHK(edx, 0x82cfa2u); RC_RETCHK(ebx, 0x82cfa2u); RC_RETCHK(ebp, 0x82cfa2u); RC_RETCHK(esi, 0x82cfa2u); RC_RETCHK(edi, 0x82cfa2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82cfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28912);
  goto L_82cfb0;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cfb0:
  /* 82cfb0 mov eax, 0x8f4a40 */ eax = 0x8f4a40u;
  /* 82cfb5 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cfba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28913);
  /* 82cfba mov eax, dword ptr [0x959910] */ eax = LD32((uint32_t)(0x959910u));
  /* 82cfbf and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82cfc2 mov dword ptr [0x959910], eax */ ST32((uint32_t)(0x959910u), eax);
  /* 82cfc7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82cfbau); RC_RETCHK(edx, 0x82cfbau); RC_RETCHK(ebx, 0x82cfbau); RC_RETCHK(ebp, 0x82cfbau); RC_RETCHK(esi, 0x82cfbau); RC_RETCHK(edi, 0x82cfbau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82cfc8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28914);
  /* 82cfc8 mov eax, dword ptr [0x959910] */ eax = LD32((uint32_t)(0x959910u));
  /* 82cfcd and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82cfd0 mov dword ptr [0x959910], eax */ ST32((uint32_t)(0x959910u), eax);
  /* 82cfd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82cfc8u); RC_RETCHK(edx, 0x82cfc8u); RC_RETCHK(ebx, 0x82cfc8u); RC_RETCHK(ebp, 0x82cfc8u); RC_RETCHK(esi, 0x82cfc8u); RC_RETCHK(edi, 0x82cfc8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82cfd6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28915);
  goto L_82cfd6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cfd6:
  /* 82cfd6 mov eax, 0x8f4a6c */ eax = 0x8f4a6cu;
  /* 82cfdb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28916);
  /* 82cfe0 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82cfe3 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82cfe8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28917);
  goto L_82cfe8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82cfe8:
  /* 82cfe8 mov eax, 0x8f4a90 */ eax = 0x8f4a90u;
  /* 82cfed jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82cff2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28918);
  /* 82cff2 mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82cff7 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82cffa mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82cfff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82cff2u); RC_RETCHK(edx, 0x82cff2u); RC_RETCHK(ebx, 0x82cff2u); RC_RETCHK(ebp, 0x82cff2u); RC_RETCHK(esi, 0x82cff2u); RC_RETCHK(edi, 0x82cff2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28919);
  /* 82d000 mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82d005 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d008 mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82d00d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d000u); RC_RETCHK(edx, 0x82d000u); RC_RETCHK(ebx, 0x82d000u); RC_RETCHK(ebp, 0x82d000u); RC_RETCHK(esi, 0x82d000u); RC_RETCHK(edi, 0x82d000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d00e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28920);
  /* 82d00e mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82d013 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d016 mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82d01b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d00eu); RC_RETCHK(edx, 0x82d00eu); RC_RETCHK(ebx, 0x82d00eu); RC_RETCHK(ebp, 0x82d00eu); RC_RETCHK(esi, 0x82d00eu); RC_RETCHK(edi, 0x82d00eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d01c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28921);
  /* 82d01c mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82d021 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d024 mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82d029 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d01cu); RC_RETCHK(edx, 0x82d01cu); RC_RETCHK(ebx, 0x82d01cu); RC_RETCHK(ebp, 0x82d01cu); RC_RETCHK(esi, 0x82d01cu); RC_RETCHK(edi, 0x82d01cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d02a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28922);
  /* 82d02a mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82d02f and eax, 0xffffffef */ { uint32_t a = eax, b = 0xffffffefu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d032 mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82d037 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d02au); RC_RETCHK(edx, 0x82d02au); RC_RETCHK(ebx, 0x82d02au); RC_RETCHK(ebp, 0x82d02au); RC_RETCHK(esi, 0x82d02au); RC_RETCHK(edi, 0x82d02au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d038(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28923);
  /* 82d038 mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82d03d and eax, 0xffffffdf */ { uint32_t a = eax, b = 0xffffffdfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d040 mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82d045 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d038u); RC_RETCHK(edx, 0x82d038u); RC_RETCHK(ebx, 0x82d038u); RC_RETCHK(ebp, 0x82d038u); RC_RETCHK(esi, 0x82d038u); RC_RETCHK(edi, 0x82d038u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d046(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28924);
  /* 82d046 mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82d04b and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d04e mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82d053 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d046u); RC_RETCHK(edx, 0x82d046u); RC_RETCHK(ebx, 0x82d046u); RC_RETCHK(ebp, 0x82d046u); RC_RETCHK(esi, 0x82d046u); RC_RETCHK(edi, 0x82d046u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d054(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28925);
  /* 82d054 mov eax, dword ptr [0x959934] */ eax = LD32((uint32_t)(0x959934u));
  /* 82d059 and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d05e mov dword ptr [0x959934], eax */ ST32((uint32_t)(0x959934u), eax);
  /* 82d063 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d054u); RC_RETCHK(edx, 0x82d054u); RC_RETCHK(ebx, 0x82d054u); RC_RETCHK(ebp, 0x82d054u); RC_RETCHK(esi, 0x82d054u); RC_RETCHK(edi, 0x82d054u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d064(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28926);
  goto L_82d064;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d064:
  /* 82d064 mov eax, 0x8f4aec */ eax = 0x8f4aecu;
  /* 82d069 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d06e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28927);
  /* 82d06e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d071 jmp 0x492570 */ BARRIER; goto L_492570;
L_492570:
  /* 492570 mov dword ptr [ecx], 0x8809e8 */ ST32((uint32_t)(ecx), 0x8809e8u);
  /* 492576 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492577 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 49257d call 0x537280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8851)) { c->esp -= 4; ST32(c->esp, 0x492582u); f_537280(c); RC_CHECKRET(0x492582u, 0x537280u, 0x492582u); } else rc_native(c, 0x537280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 492582 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x82d06eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d076(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28928);
  /* 82d076 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d079 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d07c jmp 0x4ae210 */ SYNC_OUT; rc_tail(c, 0x4ae210u); return;
}

void f_82d081(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28929);
  /* 82d081 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d084 add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d087 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d081u); RC_RETCHK(ebp, 0x82d081u); RC_RETCHK(esi, 0x82d081u); RC_RETCHK(edi, 0x82d081u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d08c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28930);
  /* 82d08c lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 82d08f jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d08cu); RC_RETCHK(ebp, 0x82d08cu); RC_RETCHK(esi, 0x82d08cu); RC_RETCHK(edi, 0x82d08cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d094(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28931);
  goto L_82d094;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d094:
  /* 82d094 mov eax, 0x8f4b28 */ eax = 0x8f4b28u;
  /* 82d099 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d09e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28932);
  /* 82d09e mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d0a1 jmp 0x492570 */ BARRIER; goto L_492570;
L_492570:
  /* 492570 mov dword ptr [ecx], 0x8809e8 */ ST32((uint32_t)(ecx), 0x8809e8u);
  /* 492576 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492577 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 49257d call 0x537280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8851)) { c->esp -= 4; ST32(c->esp, 0x492582u); f_537280(c); RC_CHECKRET(0x492582u, 0x537280u, 0x492582u); } else rc_native(c, 0x537280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 492582 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x82d09eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d0a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28933);
  /* 82d0a6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d0a9 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d0ac jmp 0x4ae210 */ SYNC_OUT; rc_tail(c, 0x4ae210u); return;
}

void f_82d0b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28934);
  goto L_82d0b1;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d0b1:
  /* 82d0b1 mov eax, 0x8f4b54 */ eax = 0x8f4b54u;
  /* 82d0b6 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d0bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28935);
  /* 82d0bb lea ecx, [ebp - 0x14] */ ecx = (uint32_t)(ebp + 0xffffffecu);
  /* 82d0be jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d0bbu); RC_RETCHK(ebp, 0x82d0bbu); RC_RETCHK(esi, 0x82d0bbu); RC_RETCHK(edi, 0x82d0bbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d0c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28936);
  /* 82d0c3 lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82d0c6 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d0c3u); RC_RETCHK(ebp, 0x82d0c3u); RC_RETCHK(esi, 0x82d0c3u); RC_RETCHK(edi, 0x82d0c3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d0cb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28937);
  goto L_82d0cb;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d0cb:
  /* 82d0cb mov eax, 0x8f4b80 */ eax = 0x8f4b80u;
  /* 82d0d0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d0d5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28938);
  /* 82d0d5 mov ecx, dword ptr [ebp - 0x50] */ ecx = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 82d0d8 jmp 0x49bdd0 */ SYNC_OUT; rc_tail(c, 0x49bdd0u); return;
}

void f_82d0dd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28939);
  goto L_82d0dd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d0dd:
  /* 82d0dd mov eax, 0x8f4ba4 */ eax = 0x8f4ba4u;
  /* 82d0e2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d0e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28940);
  /* 82d0e7 mov ecx, dword ptr [ebp - 0x50] */ ecx = LD32((uint32_t)(ebp + 0xffffffb0u));
  /* 82d0ea jmp 0x49bdd0 */ SYNC_OUT; rc_tail(c, 0x49bdd0u); return;
}

void f_82d0ef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28941);
  goto L_82d0ef;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d0ef:
  /* 82d0ef mov eax, 0x8f4bc8 */ eax = 0x8f4bc8u;
  /* 82d0f4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d0f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28942);
  /* 82d0f9 lea ecx, [ebp - 0x20] */ ecx = (uint32_t)(ebp + 0xffffffe0u);
  /* 82d0fc jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d0f9u); RC_RETCHK(ebp, 0x82d0f9u); RC_RETCHK(esi, 0x82d0f9u); RC_RETCHK(edi, 0x82d0f9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d101(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28943);
  /* 82d101 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d104 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82d105 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x82d10au); f_82207c(c); RC_CHECKRET(0x82d10au, 0x82207cu, 0x82d10au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_82d10a;
L_82d10a:
  /* 82d10a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82d10b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d10c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28944);
  /* 82d10c lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82d10f jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d10cu); RC_RETCHK(ebp, 0x82d10cu); RC_RETCHK(esi, 0x82d10cu); RC_RETCHK(edi, 0x82d10cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d114(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28945);
  /* 82d114 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82d117 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82d118 call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x82d11du); f_48a9d0(c); RC_CHECKRET(0x82d11du, 0x48a9d0u, 0x82d11du); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82d11d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82d11e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d11f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28946);
  goto L_82d11f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d11f:
  /* 82d11f mov eax, 0x8f4c04 */ eax = 0x8f4c04u;
  /* 82d124 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d129(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28947);
  /* 82d129 lea ecx, [ebp - 0x14] */ ecx = (uint32_t)(ebp + 0xffffffecu);
  /* 82d12c jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d129u); RC_RETCHK(ebp, 0x82d129u); RC_RETCHK(esi, 0x82d129u); RC_RETCHK(edi, 0x82d129u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d131(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28948);
  /* 82d131 lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82d134 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d131u); RC_RETCHK(ebp, 0x82d131u); RC_RETCHK(esi, 0x82d131u); RC_RETCHK(edi, 0x82d131u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d139(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28949);
  goto L_82d139;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d139:
  /* 82d139 mov eax, 0x8f4c30 */ eax = 0x8f4c30u;
  /* 82d13e jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d143(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28950);
  /* 82d143 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d146 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82d147 call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x82d14cu); f_48a9d0(c); RC_CHECKRET(0x82d14cu, 0x48a9d0u, 0x82d14cu); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 82d14c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82d14d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d14e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28951);
  goto L_82d14e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d14e:
  /* 82d14e mov eax, 0x8f4c54 */ eax = 0x8f4c54u;
  /* 82d153 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d158(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28952);
  /* 82d158 lea ecx, [ebp + 0x18] */ ecx = (uint32_t)(ebp + 0x18u);
  /* 82d15b jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d158u); RC_RETCHK(ebp, 0x82d158u); RC_RETCHK(esi, 0x82d158u); RC_RETCHK(edi, 0x82d158u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28953);
  /* 82d160 lea ecx, [ebp + 0x1c] */ ecx = (uint32_t)(ebp + 0x1cu);
  /* 82d163 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d160u); RC_RETCHK(ebp, 0x82d160u); RC_RETCHK(esi, 0x82d160u); RC_RETCHK(edi, 0x82d160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d168(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28954);
  goto L_82d168;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d168:
  /* 82d168 mov eax, 0x8f4c80 */ eax = 0x8f4c80u;
  /* 82d16d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d172(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28955);
  /* 82d172 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82d175 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d17a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28956);
  /* 82d17a mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82d17d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82d17f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82d180 mov edx, dword ptr [ebp - 0x10] */ edx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d183 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 82d184 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82d189u); fi_4acee0(c); RC_CHECKRET(0x82d189u, 0x4acee0u, 0x82d189u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82d189 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82d18c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d17au); RC_RETCHK(ebp, 0x82d17au); RC_RETCHK(esi, 0x82d17au); RC_RETCHK(edi, 0x82d17au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d18d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28957);
  goto L_82d18d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d18d:
  /* 82d18d mov eax, 0x8f4cac */ eax = 0x8f4cacu;
  /* 82d192 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d197(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28958);
  /* 82d197 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82d19a jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d19f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28959);
  /* 82d19f mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82d1a2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82d1a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82d1a5 mov edx, dword ptr [ebp - 0x10] */ edx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d1a8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 82d1a9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82d1aeu); fi_4acee0(c); RC_CHECKRET(0x82d1aeu, 0x4acee0u, 0x82d1aeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82d1ae add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82d1b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d19fu); RC_RETCHK(ebp, 0x82d19fu); RC_RETCHK(esi, 0x82d19fu); RC_RETCHK(edi, 0x82d19fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d1b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28960);
  goto L_82d1b2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d1b2:
  /* 82d1b2 mov eax, 0x8f4cd8 */ eax = 0x8f4cd8u;
  /* 82d1b7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d1bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28961);
  /* 82d1bc mov ecx, dword ptr [ebp - 0x28] */ ecx = LD32((uint32_t)(ebp + 0xffffffd8u));
  /* 82d1bf jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82d1c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28962);
  goto L_82d1c4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d1c4:
  /* 82d1c4 mov eax, 0x8f4cfc */ eax = 0x8f4cfcu;
  /* 82d1c9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d1ce(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28963);
  /* 82d1ce mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82d1d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82d1d2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x82d1d7u); f_82207c(c); RC_CHECKRET(0x82d1d7u, 0x82207cu, 0x82d1d7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_82d1d7;
L_82d1d7:
  /* 82d1d7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 82d1d8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d1d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28964);
  goto L_82d1d9;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d1d9:
  /* 82d1d9 mov eax, 0x8f4d20 */ eax = 0x8f4d20u;
  /* 82d1de jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d1e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28965);
  /* 82d1e3 lea ecx, [ebp + 8] */ ecx = (uint32_t)(ebp + 0x8u);
  /* 82d1e6 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d1e3u); RC_RETCHK(ebp, 0x82d1e3u); RC_RETCHK(esi, 0x82d1e3u); RC_RETCHK(edi, 0x82d1e3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d1eb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28966);
  /* 82d1eb lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 82d1ee jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d1ebu); RC_RETCHK(ebp, 0x82d1ebu); RC_RETCHK(esi, 0x82d1ebu); RC_RETCHK(edi, 0x82d1ebu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d1f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28967);
  goto L_82d1f3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d1f3:
  /* 82d1f3 mov eax, 0x8f4d4c */ eax = 0x8f4d4cu;
  /* 82d1f8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d1fd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28968);
  /* 82d1fd lea ecx, [ebp - 0x10] */ ecx = (uint32_t)(ebp + 0xfffffff0u);
  /* 82d200 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d1fdu); RC_RETCHK(ebp, 0x82d1fdu); RC_RETCHK(esi, 0x82d1fdu); RC_RETCHK(edi, 0x82d1fdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d205(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28969);
  /* 82d205 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 82d208 jmp 0x4aced0 */ BARRIER; goto L_4aced0;
L_4aced0:
  /* 4aced0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4aced2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4aced4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4aced6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4aced7 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4acedau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4aceda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d205u); RC_RETCHK(ebp, 0x82d205u); RC_RETCHK(esi, 0x82d205u); RC_RETCHK(edi, 0x82d205u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d20d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28970);
  goto L_82d20d;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d20d:
  /* 82d20d mov eax, 0x8f4d78 */ eax = 0x8f4d78u;
  /* 82d212 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d217(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28971);
  /* 82d217 mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 82d21a jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d21f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28972);
  /* 82d21f mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82d222 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82d224 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82d225 mov edx, dword ptr [ebp - 0x10] */ edx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d228 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 82d229 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82d22eu); fi_4acee0(c); RC_CHECKRET(0x82d22eu, 0x4acee0u, 0x82d22eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82d22e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82d231 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d21fu); RC_RETCHK(ebp, 0x82d21fu); RC_RETCHK(esi, 0x82d21fu); RC_RETCHK(edi, 0x82d21fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d232(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28973);
  goto L_82d232;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d232:
  /* 82d232 mov eax, 0x8f4da4 */ eax = 0x8f4da4u;
  /* 82d237 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d23c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28974);
  /* 82d23c mov eax, dword ptr [0x9599c8] */ eax = LD32((uint32_t)(0x9599c8u));
  /* 82d241 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d244 mov dword ptr [0x9599c8], eax */ ST32((uint32_t)(0x9599c8u), eax);
  /* 82d249 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d23cu); RC_RETCHK(edx, 0x82d23cu); RC_RETCHK(ebx, 0x82d23cu); RC_RETCHK(ebp, 0x82d23cu); RC_RETCHK(esi, 0x82d23cu); RC_RETCHK(edi, 0x82d23cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d24a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28975);
  /* 82d24a mov eax, dword ptr [0x9599c8] */ eax = LD32((uint32_t)(0x9599c8u));
  /* 82d24f and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d252 mov dword ptr [0x9599c8], eax */ ST32((uint32_t)(0x9599c8u), eax);
  /* 82d257 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d24au); RC_RETCHK(edx, 0x82d24au); RC_RETCHK(ebx, 0x82d24au); RC_RETCHK(ebp, 0x82d24au); RC_RETCHK(esi, 0x82d24au); RC_RETCHK(edi, 0x82d24au); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d258(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28976);
  /* 82d258 mov eax, dword ptr [0x9599c8] */ eax = LD32((uint32_t)(0x9599c8u));
  /* 82d25d and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d260 mov dword ptr [0x9599c8], eax */ ST32((uint32_t)(0x9599c8u), eax);
  /* 82d265 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d258u); RC_RETCHK(edx, 0x82d258u); RC_RETCHK(ebx, 0x82d258u); RC_RETCHK(ebp, 0x82d258u); RC_RETCHK(esi, 0x82d258u); RC_RETCHK(edi, 0x82d258u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d266(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28977);
  /* 82d266 mov eax, dword ptr [0x9599c8] */ eax = LD32((uint32_t)(0x9599c8u));
  /* 82d26b and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d26e mov dword ptr [0x9599c8], eax */ ST32((uint32_t)(0x9599c8u), eax);
  /* 82d273 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d266u); RC_RETCHK(edx, 0x82d266u); RC_RETCHK(ebx, 0x82d266u); RC_RETCHK(ebp, 0x82d266u); RC_RETCHK(esi, 0x82d266u); RC_RETCHK(edi, 0x82d266u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d274(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28978);
  goto L_82d274;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d274:
  /* 82d274 mov eax, 0x8f4de0 */ eax = 0x8f4de0u;
  /* 82d279 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d27e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28979);
  /* 82d27e mov eax, dword ptr [0x9599d0] */ eax = LD32((uint32_t)(0x9599d0u));
  /* 82d283 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d286 mov dword ptr [0x9599d0], eax */ ST32((uint32_t)(0x9599d0u), eax);
  /* 82d28b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d27eu); RC_RETCHK(edx, 0x82d27eu); RC_RETCHK(ebx, 0x82d27eu); RC_RETCHK(ebp, 0x82d27eu); RC_RETCHK(esi, 0x82d27eu); RC_RETCHK(edi, 0x82d27eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d28c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28980);
  goto L_82d28c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d28c:
  /* 82d28c mov eax, 0x8f4e04 */ eax = 0x8f4e04u;
  /* 82d291 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d296(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28981);
  /* 82d296 mov eax, dword ptr [0x9599d8] */ eax = LD32((uint32_t)(0x9599d8u));
  /* 82d29b and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d29e mov dword ptr [0x9599d8], eax */ ST32((uint32_t)(0x9599d8u), eax);
  /* 82d2a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d296u); RC_RETCHK(edx, 0x82d296u); RC_RETCHK(ebx, 0x82d296u); RC_RETCHK(ebp, 0x82d296u); RC_RETCHK(esi, 0x82d296u); RC_RETCHK(edi, 0x82d296u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d2a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28982);
  goto L_82d2a4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d2a4:
  /* 82d2a4 mov eax, 0x8f4e28 */ eax = 0x8f4e28u;
  /* 82d2a9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d2ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28983);
  /* 82d2ae mov eax, dword ptr [0x9599e0] */ eax = LD32((uint32_t)(0x9599e0u));
  /* 82d2b3 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d2b6 mov dword ptr [0x9599e0], eax */ ST32((uint32_t)(0x9599e0u), eax);
  /* 82d2bb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d2aeu); RC_RETCHK(edx, 0x82d2aeu); RC_RETCHK(ebx, 0x82d2aeu); RC_RETCHK(ebp, 0x82d2aeu); RC_RETCHK(esi, 0x82d2aeu); RC_RETCHK(edi, 0x82d2aeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d2bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28984);
  goto L_82d2bc;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d2bc:
  /* 82d2bc mov eax, 0x8f4e4c */ eax = 0x8f4e4cu;
  /* 82d2c1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d2c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28985);
  /* 82d2c6 mov eax, dword ptr [0x9599e8] */ eax = LD32((uint32_t)(0x9599e8u));
  /* 82d2cb and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d2ce mov dword ptr [0x9599e8], eax */ ST32((uint32_t)(0x9599e8u), eax);
  /* 82d2d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d2c6u); RC_RETCHK(edx, 0x82d2c6u); RC_RETCHK(ebx, 0x82d2c6u); RC_RETCHK(ebp, 0x82d2c6u); RC_RETCHK(esi, 0x82d2c6u); RC_RETCHK(edi, 0x82d2c6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d2d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28986);
  goto L_82d2d4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d2d4:
  /* 82d2d4 mov eax, 0x8f4e70 */ eax = 0x8f4e70u;
  /* 82d2d9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d2de(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28987);
  /* 82d2de mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82d2e1 jmp 0x4acee0 */ SYNC_OUT; rc_tail(c, 0x4acee0u); return;
}

void f_82d2e6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28988);
  goto L_82d2e6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d2e6:
  /* 82d2e6 mov eax, 0x8f4e94 */ eax = 0x8f4e94u;
  /* 82d2eb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28989);
  /* 82d2f0 mov eax, dword ptr [0x959a0c] */ eax = LD32((uint32_t)(0x959a0cu));
  /* 82d2f5 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d2f8 mov dword ptr [0x959a0c], eax */ ST32((uint32_t)(0x959a0cu), eax);
  /* 82d2fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d2f0u); RC_RETCHK(edx, 0x82d2f0u); RC_RETCHK(ebx, 0x82d2f0u); RC_RETCHK(ebp, 0x82d2f0u); RC_RETCHK(esi, 0x82d2f0u); RC_RETCHK(edi, 0x82d2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d2fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28990);
  goto L_82d2fe;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d2fe:
  /* 82d2fe mov eax, 0x8f4eb8 */ eax = 0x8f4eb8u;
  /* 82d303 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d308(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28991);
  /* 82d308 mov eax, dword ptr [0x959a14] */ eax = LD32((uint32_t)(0x959a14u));
  /* 82d30d and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d310 mov dword ptr [0x959a14], eax */ ST32((uint32_t)(0x959a14u), eax);
  /* 82d315 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d308u); RC_RETCHK(edx, 0x82d308u); RC_RETCHK(ebx, 0x82d308u); RC_RETCHK(ebp, 0x82d308u); RC_RETCHK(esi, 0x82d308u); RC_RETCHK(edi, 0x82d308u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d316(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28992);
  goto L_82d316;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d316:
  /* 82d316 mov eax, 0x8f4edc */ eax = 0x8f4edcu;
  /* 82d31b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28993);
  /* 82d320 mov eax, dword ptr [0x959a20] */ eax = LD32((uint32_t)(0x959a20u));
  /* 82d325 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d328 mov dword ptr [0x959a20], eax */ ST32((uint32_t)(0x959a20u), eax);
  /* 82d32d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d320u); RC_RETCHK(edx, 0x82d320u); RC_RETCHK(ebx, 0x82d320u); RC_RETCHK(ebp, 0x82d320u); RC_RETCHK(esi, 0x82d320u); RC_RETCHK(edi, 0x82d320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d32e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28994);
  /* 82d32e mov eax, dword ptr [0x959a20] */ eax = LD32((uint32_t)(0x959a20u));
  /* 82d333 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d336 mov dword ptr [0x959a20], eax */ ST32((uint32_t)(0x959a20u), eax);
  /* 82d33b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d32eu); RC_RETCHK(edx, 0x82d32eu); RC_RETCHK(ebx, 0x82d32eu); RC_RETCHK(ebp, 0x82d32eu); RC_RETCHK(esi, 0x82d32eu); RC_RETCHK(edi, 0x82d32eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d33c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28995);
  goto L_82d33c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d33c:
  /* 82d33c mov eax, 0x8f4f08 */ eax = 0x8f4f08u;
  /* 82d341 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d346(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28996);
  /* 82d346 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82d349 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d34e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28997);
  /* 82d34e mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 82d351 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 82d353 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82d354 mov edx, dword ptr [ebp - 0x10] */ edx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d357 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 82d358 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82d35du); fi_4acee0(c); RC_CHECKRET(0x82d35du, 0x4acee0u, 0x82d35du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82d35d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82d360 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x82d34eu); RC_RETCHK(ebp, 0x82d34eu); RC_RETCHK(esi, 0x82d34eu); RC_RETCHK(edi, 0x82d34eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_82d361(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28998);
  goto L_82d361;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d361:
  /* 82d361 mov eax, 0x8f4f34 */ eax = 0x8f4f34u;
  /* 82d366 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d36b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(28999);
  /* 82d36b lea ecx, [ebp - 0x28] */ ecx = (uint32_t)(ebp + 0xffffffd8u);
  /* 82d36e jmp 0x4acf60 */ BARRIER; goto L_4acf60;
L_4acf60:
  /* 4acf60 jmp 0x537530 */ SYNC_OUT; rc_tail(c, 0x537530u); return;
}

void f_82d373(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29000);
  goto L_82d373;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d373:
  /* 82d373 mov eax, 0x8f4f58 */ eax = 0x8f4f58u;
  /* 82d378 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d37d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29001);
  /* 82d37d lea ecx, [ebp - 0x14] */ ecx = (uint32_t)(ebp + 0xffffffecu);
  /* 82d380 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82d385(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29002);
  goto L_82d385;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d385:
  /* 82d385 mov eax, 0x8f4f7c */ eax = 0x8f4f7cu;
  /* 82d38a jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d38f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29003);
  /* 82d38f mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d392 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d395 jmp 0x4b0f90 */ BARRIER; goto L_4b0f90;
L_4b0f90:
  /* 4b0f90 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4b0f93 jmp 0x49e270 */ SYNC_OUT; rc_tail(c, 0x49e270u); return;
}

void f_82d39a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29004);
  goto L_82d39a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d39a:
  /* 82d39a mov eax, 0x8f4fa0 */ eax = 0x8f4fa0u;
  /* 82d39f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d3a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29005);
  /* 82d3a4 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d3a7 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d3ac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29006);
  goto L_82d3ac;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d3ac:
  /* 82d3ac mov eax, 0x8f4fc4 */ eax = 0x8f4fc4u;
  /* 82d3b1 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d3b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29007);
  /* 82d3b6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d3b9 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d3be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29008);
  /* 82d3be mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d3c1 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d3c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29009);
  goto L_82d3c6;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d3c6:
  /* 82d3c6 mov eax, 0x8f4ff0 */ eax = 0x8f4ff0u;
  /* 82d3cb jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29010);
  /* 82d3d0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d3d3 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d3d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29011);
  goto L_82d3d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d3d8:
  /* 82d3d8 mov eax, 0x8f5014 */ eax = 0x8f5014u;
  /* 82d3dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d3e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29012);
  /* 82d3e2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d3e5 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d3ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29013);
  /* 82d3ea mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d3ed jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d3f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29014);
  goto L_82d3f2;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d3f2:
  /* 82d3f2 mov eax, 0x8f5040 */ eax = 0x8f5040u;
  /* 82d3f7 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d3fc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29015);
  /* 82d3fc mov eax, dword ptr [0x959a4c] */ eax = LD32((uint32_t)(0x959a4cu));
  /* 82d401 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 82d404 mov dword ptr [0x959a4c], eax */ ST32((uint32_t)(0x959a4cu), eax);
  /* 82d409 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x82d3fcu); RC_RETCHK(edx, 0x82d3fcu); RC_RETCHK(ebx, 0x82d3fcu); RC_RETCHK(ebp, 0x82d3fcu); RC_RETCHK(esi, 0x82d3fcu); RC_RETCHK(edi, 0x82d3fcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_82d40a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29016);
  goto L_82d40a;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d40a:
  /* 82d40a mov eax, 0x8f5064 */ eax = 0x8f5064u;
  /* 82d40f jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d414(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29017);
  /* 82d414 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d417 jmp 0x43b3f0 */ SYNC_OUT; rc_tail(c, 0x43b3f0u); return;
}

void f_82d41c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29018);
  /* 82d41c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d41f add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d422 jmp 0x43e8c0 */ BARRIER; goto L_43e8c0;
L_43e8c0:
  /* 43e8c0 jmp 0x43d3c0 */ SYNC_OUT; rc_tail(c, 0x43d3c0u); return;
}

void f_82d427(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29019);
  /* 82d427 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d42a add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d42d jmp 0x43e8c0 */ BARRIER; goto L_43e8c0;
L_43e8c0:
  /* 43e8c0 jmp 0x43d3c0 */ SYNC_OUT; rc_tail(c, 0x43d3c0u); return;
}

void f_82d432(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29020);
  goto L_82d432;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d432:
  /* 82d432 mov eax, 0x8f5098 */ eax = 0x8f5098u;
  /* 82d437 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d43c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29021);
  /* 82d43c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d43f jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82d43cu); RC_RETCHK(edx, 0x82d43cu); RC_RETCHK(ebx, 0x82d43cu); RC_RETCHK(ebp, 0x82d43cu); RC_RETCHK(esi, 0x82d43cu); RC_RETCHK(edi, 0x82d43cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82d444(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29022);
  /* 82d444 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d447 jmp 0x4b0fd0 */ BARRIER; goto L_4b0fd0;
L_4b0fd0:
  /* 4b0fd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4b0fd2 push 0x82d8c8 */ { uint32_t v = 0x82d8c8u; esp -= 4; ST32(esp, v); }
  /* 4b0fd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4b0fdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4b0fde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4b0fe5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4b0fe6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4b0fe7 mov esi, ecx */ esi = ecx;
  /* 4b0fe9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4b0fed mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4b0ff5 call 0x4b01c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4985)) { c->esp -= 4; ST32(c->esp, 0x4b0ffau); f_4b01c0(c); RC_CHECKRET(0x4b0ffau, 0x4b01c0u, 0x4b0ffau); } else rc_native(c, 0x4b01c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4b0ffa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4b0ffc mov ecx, esi */ ecx = esi;
  /* 4b0ffe mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 4b1006 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4b100bu); fi_41f890(c); RC_CHECKRET(0x4b100bu, 0x41f890u, 0x4b100bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4b100b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4b100f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4b1010 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4b1017 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4b101a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d44c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29023);
  goto L_82d44c;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d44c:
  /* 82d44c mov eax, 0x8f50cc */ eax = 0x8f50ccu;
  /* 82d451 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d456(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29024);
  /* 82d456 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d459 jmp 0x4b0fd0 */ BARRIER; goto L_4b0fd0;
L_4b0fd0:
  /* 4b0fd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4b0fd2 push 0x82d8c8 */ { uint32_t v = 0x82d8c8u; esp -= 4; ST32(esp, v); }
  /* 4b0fd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4b0fdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4b0fde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4b0fe5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4b0fe6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4b0fe7 mov esi, ecx */ esi = ecx;
  /* 4b0fe9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4b0fed mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4b0ff5 call 0x4b01c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4985)) { c->esp -= 4; ST32(c->esp, 0x4b0ffau); f_4b01c0(c); RC_CHECKRET(0x4b0ffau, 0x4b01c0u, 0x4b0ffau); } else rc_native(c, 0x4b01c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4b0ffa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4b0ffc mov ecx, esi */ ecx = esi;
  /* 4b0ffe mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 4b1006 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4b100bu); fi_41f890(c); RC_CHECKRET(0x4b100bu, 0x41f890u, 0x4b100bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4b100b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4b100f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4b1010 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4b1017 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4b101a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_82d45e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29025);
  goto L_82d45e;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d45e:
  /* 82d45e mov eax, 0x8f50f0 */ eax = 0x8f50f0u;
  /* 82d463 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d468(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29026);
  /* 82d468 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d46b jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x82d468u); RC_RETCHK(edx, 0x82d468u); RC_RETCHK(ebx, 0x82d468u); RC_RETCHK(ebp, 0x82d468u); RC_RETCHK(esi, 0x82d468u); RC_RETCHK(edi, 0x82d468u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82d470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29027);
  goto L_82d470;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d470:
  /* 82d470 mov eax, 0x8f5114 */ eax = 0x8f5114u;
  /* 82d475 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d47a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29028);
  /* 82d47a mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d47d add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d480 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_82d485(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29029);
  /* 82d485 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d488 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d48b jmp 0x4b17e0 */ SYNC_OUT; rc_tail(c, 0x4b17e0u); return;
}

void f_82d490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29030);
  goto L_82d490;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d490:
  /* 82d490 mov eax, 0x8f5140 */ eax = 0x8f5140u;
  /* 82d495 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d49a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29031);
  /* 82d49a mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82d49d add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d4a0 jmp 0x4b0f90 */ BARRIER; goto L_4b0f90;
L_4b0f90:
  /* 4b0f90 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4b0f93 jmp 0x49e270 */ SYNC_OUT; rc_tail(c, 0x49e270u); return;
}

void f_82d4a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29032);
  /* 82d4a5 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d4a8 jmp 0x49fe60 */ SYNC_OUT; rc_tail(c, 0x49fe60u); return;
}

void f_82d4ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29033);
  /* 82d4ad mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 82d4b0 add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d4b3 jmp 0x4b0fa0 */ BARRIER; goto L_4b0fa0;
L_4b0fa0:
  /* 4b0fa0 jmp 0x49e270 */ SYNC_OUT; rc_tail(c, 0x49e270u); return;
}

void f_82d4b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29034);
  goto L_82d4b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d4b8:
  /* 82d4b8 mov eax, 0x8f5174 */ eax = 0x8f5174u;
  /* 82d4bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d4c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29035);
  /* 82d4c2 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d4c5 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 82d4c8 jmp 0x43e8b0 */ BARRIER; goto L_43e8b0;
L_43e8b0:
  /* 43e8b0 jmp 0x43d650 */ SYNC_OUT; rc_tail(c, 0x43d650u); return;
}

void f_82d4cd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29036);
  goto L_82d4cd;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d4cd:
  /* 82d4cd mov eax, 0x8f5198 */ eax = 0x8f5198u;
  /* 82d4d2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d4d7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29037);
  /* 82d4d7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 82d4da jmp 0x43f2d0 */ SYNC_OUT; rc_tail(c, 0x43f2d0u); return;
}

void f_82d4df(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29038);
  goto L_82d4df;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_82d4df:
  /* 82d4df mov eax, 0x8f51bc */ eax = 0x8f51bcu;
  /* 82d4e4 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_82d4e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(29039);
  /* 82d4e9 lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 82d4ec jmp 0x4acf60 */ BARRIER; goto L_4acf60;
L_4acf60:
  /* 4acf60 jmp 0x537530 */ SYNC_OUT; rc_tail(c, 0x537530u); return;
}

