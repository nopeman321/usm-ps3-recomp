#include "recomp.h"
#include "leaves.h"

void f_845242(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37400);
  goto L_845242;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845242:
  /* 845242 mov eax, 0x9165cc */ eax = 0x9165ccu;
  /* 845247 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37401);
  /* 845250 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845253 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 845255 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845256 mov edx, dword ptr [ebp - 0x10] */ edx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845259 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 84525a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x84525fu); fi_4acee0(c); RC_CHECKRET(0x84525fu, 0x4acee0u, 0x84525fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 84525f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845262 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x845250u); RC_RETCHK(ebp, 0x845250u); RC_RETCHK(esi, 0x845250u); RC_RETCHK(edi, 0x845250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_845263(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37402);
  goto L_845263;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845263:
  /* 845263 mov eax, 0x9165f0 */ eax = 0x9165f0u;
  /* 845268 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37403);
  /* 845270 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845273 jmp 0x731e80 */ SYNC_OUT; rc_tail(c, 0x731e80u); return;
}

void f_845278(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37404);
  goto L_845278;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845278:
  /* 845278 mov eax, 0x916664 */ eax = 0x916664u;
  /* 84527d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37405);
  /* 845290 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845293 jmp 0x5f9b60 */ SYNC_OUT; rc_tail(c, 0x5f9b60u); return;
}

void f_845298(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37406);
  goto L_845298;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845298:
  /* 845298 mov eax, 0x916688 */ eax = 0x916688u;
  /* 84529d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8452b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37407);
  /* 8452b0 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8452b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8452b4 call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x8452b9u); f_48a9d0(c); RC_CHECKRET(0x8452b9u, 0x48a9d0u, 0x8452b9u); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8452b9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8452ba ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8452bb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37408);
  /* 8452bb mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8452be jmp 0x731e80 */ SYNC_OUT; rc_tail(c, 0x731e80u); return;
}

void f_8452c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37409);
  goto L_8452c3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8452c3:
  /* 8452c3 mov eax, 0x9166b4 */ eax = 0x9166b4u;
  /* 8452c8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8452d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37410);
  /* 8452d0 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8452d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8452d4 call 0x48a9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3723)) { c->esp -= 4; ST32(c->esp, 0x8452d9u); f_48a9d0(c); RC_CHECKRET(0x8452d9u, 0x48a9d0u, 0x8452d9u); } else rc_native(c, 0x48a9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8452d9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8452da ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8452db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37411);
  /* 8452db mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8452de jmp 0x733d30 */ SYNC_OUT; rc_tail(c, 0x733d30u); return;
}

void f_8452e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37412);
  goto L_8452e3;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8452e3:
  /* 8452e3 mov eax, 0x9166e0 */ eax = 0x9166e0u;
  /* 8452e8 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8452f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37413);
  /* 8452f0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8452f3 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8452f6 jmp 0x7933a0 */ SYNC_OUT; rc_tail(c, 0x7933a0u); return;
}

void f_8452fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37414);
  /* 8452fb mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8452fe add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845301 jmp 0x7933a0 */ SYNC_OUT; rc_tail(c, 0x7933a0u); return;
}

void f_845306(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37415);
  goto L_845306;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845306:
  /* 845306 mov eax, 0x916730 */ eax = 0x916730u;
  /* 84530b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37416);
  goto L_845310;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845310:
  /* 845310 mov eax, 0x916820 */ eax = 0x916820u;
  /* 845315 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37417);
  goto L_845320;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845320:
  /* 845320 mov eax, 0x9168a4 */ eax = 0x9168a4u;
  /* 845325 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37418);
  /* 845330 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845333 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845336 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_84533b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37419);
  /* 84533b mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84533e add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845341 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_845346(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37420);
  /* 845346 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845349 add ecx, 0x54 */ { uint32_t a = ecx, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84534c jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_845351(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37421);
  /* 845351 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845354 add ecx, 0x64 */ { uint32_t a = ecx, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845357 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_84535c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37422);
  /* 84535c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84535f jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84535cu); RC_RETCHK(edx, 0x84535cu); RC_RETCHK(ebx, 0x84535cu); RC_RETCHK(ebp, 0x84535cu); RC_RETCHK(esi, 0x84535cu); RC_RETCHK(edi, 0x84535cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845364(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37423);
  goto L_845364;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845364:
  /* 845364 mov eax, 0x916990 */ eax = 0x916990u;
  /* 845369 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37424);
  /* 845370 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845373 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845376 jmp 0x747d20 */ BARRIER; goto L_747d20;
L_747d20:
  /* 747d20 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 747d23 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 747d25 je 0x747d30 */ if (zf) { goto L_747d30; }
  /* 747d27 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 747d29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747d2a call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x747d2fu); f_746480(c); RC_CHECKRET(0x747d2fu, 0x746480u, 0x747d2fu); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747d2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x845370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747d30:
  /* 747d30 jmp 0x747030 */ SYNC_OUT; rc_tail(c, 0x747030u); return;
}

void f_84537b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37425);
  /* 84537b mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84537e add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845381 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_845386(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37426);
  /* 845386 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845389 add ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84538c jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_845391(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37427);
  /* 845391 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845394 add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845397 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_84539c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37428);
  /* 84539c mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84539f add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8453a2 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8453a7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37429);
  /* 8453a7 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8453aa add ecx, 0x58 */ { uint32_t a = ecx, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8453ad jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8453b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37430);
  /* 8453b2 push 0x5e46c0 */ { uint32_t v = 0x5e46c0u; esp -= 4; ST32(esp, v); }
  /* 8453b7 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 8453b9 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 8453bb mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8453be add eax, 0x68 */ { uint32_t a = eax, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8453c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8453c2 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x8453c7u); f_8220fe(c); RC_CHECKRET(0x8453c7u, 0x8220feu, 0x8453c7u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8453c7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8453c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37431);
  /* 8453c8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8453cb add ecx, 0xbc */ { uint32_t a = ecx, b = 0xbcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8453d1 jmp 0x5e46c0 */ SYNC_OUT; rc_tail(c, 0x5e46c0u); return;
}

void f_8453d6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37432);
  /* 8453d6 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8453d9 add ecx, 0xe4 */ { uint32_t a = ecx, b = 0xe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8453df jmp 0x48c6f0 */ SYNC_OUT; rc_tail(c, 0x48c6f0u); return;
}

void f_8453e4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37433);
  goto L_8453e4;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8453e4:
  /* 8453e4 mov eax, 0x9169f4 */ eax = 0x9169f4u;
  /* 8453e9 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8453f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37434);
  /* 8453f0 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 8453f3 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8453f0u); RC_RETCHK(edx, 0x8453f0u); RC_RETCHK(ebx, 0x8453f0u); RC_RETCHK(ebp, 0x8453f0u); RC_RETCHK(esi, 0x8453f0u); RC_RETCHK(edi, 0x8453f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8453f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37435);
  /* 8453f8 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8453fb mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 8453fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8453fe mov edx, dword ptr [ebp - 0x10] */ edx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845401 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 845402 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845407u); fi_4acee0(c); RC_CHECKRET(0x845407u, 0x4acee0u, 0x845407u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845407 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84540a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x8453f8u); RC_RETCHK(ebp, 0x8453f8u); RC_RETCHK(esi, 0x8453f8u); RC_RETCHK(edi, 0x8453f8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84540b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37436);
  goto L_84540b;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84540b:
  /* 84540b mov eax, 0x916a44 */ eax = 0x916a44u;
  /* 845410 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37437);
  /* 845420 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845423 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845426 jmp 0x745540 */ SYNC_OUT; rc_tail(c, 0x745540u); return;
}

void f_84542b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37438);
  /* 84542b mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84542e add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845431 jmp 0x6dbf30 */ BARRIER; goto L_6dbf30;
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

void f_845436(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37439);
  /* 845436 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845439 add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84543c jmp 0x746d50 */ SYNC_OUT; rc_tail(c, 0x746d50u); return;
}

void f_845441(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37440);
  /* 845441 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845444 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845447 jmp 0x748640 */ BARRIER; goto L_748640;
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

void f_84544c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37441);
  /* 84544c mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84544f add ecx, 0x5c */ { uint32_t a = ecx, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 845452 jmp 0x746da0 */ BARRIER; goto L_746da0;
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

void f_845457(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37442);
  /* 845457 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 84545a add ecx, 0x70 */ { uint32_t a = ecx, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84545d jmp 0x746df0 */ BARRIER; goto L_746df0;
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

void f_845462(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37443);
  /* 845462 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845465 add ecx, 0x84 */ { uint32_t a = ecx, b = 0x84u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84546b jmp 0x7489c0 */ SYNC_OUT; rc_tail(c, 0x7489c0u); return;
}

void f_845470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37444);
  /* 845470 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845473 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845470u); RC_RETCHK(edx, 0x845470u); RC_RETCHK(ebx, 0x845470u); RC_RETCHK(ebp, 0x845470u); RC_RETCHK(esi, 0x845470u); RC_RETCHK(edi, 0x845470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845478(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37445);
  /* 845478 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84547b jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845478u); RC_RETCHK(edx, 0x845478u); RC_RETCHK(ebx, 0x845478u); RC_RETCHK(ebp, 0x845478u); RC_RETCHK(esi, 0x845478u); RC_RETCHK(edi, 0x845478u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37446);
  /* 845480 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845483 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845480u); RC_RETCHK(edx, 0x845480u); RC_RETCHK(ebx, 0x845480u); RC_RETCHK(ebp, 0x845480u); RC_RETCHK(esi, 0x845480u); RC_RETCHK(edi, 0x845480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845488(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37447);
  /* 845488 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84548b jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845488u); RC_RETCHK(edx, 0x845488u); RC_RETCHK(ebx, 0x845488u); RC_RETCHK(ebp, 0x845488u); RC_RETCHK(esi, 0x845488u); RC_RETCHK(edi, 0x845488u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37448);
  /* 845490 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845493 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x845490u); RC_RETCHK(edx, 0x845490u); RC_RETCHK(ebx, 0x845490u); RC_RETCHK(ebp, 0x845490u); RC_RETCHK(esi, 0x845490u); RC_RETCHK(edi, 0x845490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845498(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37449);
  goto L_845498;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845498:
  /* 845498 mov eax, 0x916ae4 */ eax = 0x916ae4u;
  /* 84549d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8454b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37450);
  /* 8454b0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8454b3 jmp 0x4015b0 */ BARRIER; goto L_4015b0;
L_4015b0:
  /* 4015b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4015b2 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4015b7u); fi_41f890(c); RC_CHECKRET(0x4015b7u, 0x41f890u, 0x4015b7u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4015b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x8454b0u); RC_RETCHK(edx, 0x8454b0u); RC_RETCHK(ebx, 0x8454b0u); RC_RETCHK(ebp, 0x8454b0u); RC_RETCHK(esi, 0x8454b0u); RC_RETCHK(edi, 0x8454b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8454b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37451);
  goto L_8454b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8454b8:
  /* 8454b8 mov eax, 0x916b08 */ eax = 0x916b08u;
  /* 8454bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8454d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37452);
  /* 8454d0 lea ecx, [ebp - 0x90] */ ecx = (uint32_t)(ebp + 0xffffff70u);
  /* 8454d6 jmp 0x5f9b60 */ SYNC_OUT; rc_tail(c, 0x5f9b60u); return;
}

void f_8454db(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37453);
  goto L_8454db;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8454db:
  /* 8454db mov eax, 0x916b58 */ eax = 0x916b58u;
  /* 8454e0 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8454f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37454);
  /* 8454f0 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 8454f3 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_8454f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37455);
  goto L_8454f8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8454f8:
  /* 8454f8 mov eax, 0x916b7c */ eax = 0x916b7cu;
  /* 8454fd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37456);
  /* 845510 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845513 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845518(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37457);
  goto L_845518;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845518:
  /* 845518 mov eax, 0x916ba0 */ eax = 0x916ba0u;
  /* 84551d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37458);
  /* 845530 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845533 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845538(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37459);
  goto L_845538;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845538:
  /* 845538 mov eax, 0x916bc4 */ eax = 0x916bc4u;
  /* 84553d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37460);
  /* 845550 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845553 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845558(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37461);
  goto L_845558;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845558:
  /* 845558 mov eax, 0x916be8 */ eax = 0x916be8u;
  /* 84555d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37462);
  /* 845570 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845573 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845578(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37463);
  goto L_845578;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845578:
  /* 845578 mov eax, 0x916c0c */ eax = 0x916c0cu;
  /* 84557d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37464);
  /* 845590 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845593 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845598(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37465);
  goto L_845598;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845598:
  /* 845598 mov eax, 0x916c30 */ eax = 0x916c30u;
  /* 84559d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8455b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37466);
  /* 8455b0 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 8455b3 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_8455b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37467);
  goto L_8455b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8455b8:
  /* 8455b8 mov eax, 0x916c54 */ eax = 0x916c54u;
  /* 8455bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8455d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37468);
  /* 8455d0 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 8455d3 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_8455d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37469);
  goto L_8455d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8455d8:
  /* 8455d8 mov eax, 0x916c78 */ eax = 0x916c78u;
  /* 8455dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8455f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37470);
  /* 8455f0 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 8455f3 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_8455f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37471);
  goto L_8455f8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8455f8:
  /* 8455f8 mov eax, 0x916c9c */ eax = 0x916c9cu;
  /* 8455fd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37472);
  /* 845610 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845613 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845618(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37473);
  goto L_845618;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845618:
  /* 845618 mov eax, 0x916cc0 */ eax = 0x916cc0u;
  /* 84561d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37474);
  /* 845630 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845633 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845638(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37475);
  goto L_845638;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845638:
  /* 845638 mov eax, 0x916ce4 */ eax = 0x916ce4u;
  /* 84563d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37476);
  /* 845650 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845653 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845658(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37477);
  goto L_845658;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845658:
  /* 845658 mov eax, 0x916d08 */ eax = 0x916d08u;
  /* 84565d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37478);
  /* 845670 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845673 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845678(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37479);
  goto L_845678;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845678:
  /* 845678 mov eax, 0x916d2c */ eax = 0x916d2cu;
  /* 84567d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37480);
  /* 845690 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 845693 jmp 0x748ed0 */ SYNC_OUT; rc_tail(c, 0x748ed0u); return;
}

void f_845698(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37481);
  goto L_845698;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845698:
  /* 845698 mov eax, 0x916d50 */ eax = 0x916d50u;
  /* 84569d jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8456b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37482);
  /* 8456b0 lea ecx, [ebp - 0x18] */ ecx = (uint32_t)(ebp + 0xffffffe8u);
  /* 8456b3 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_8456b8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37483);
  goto L_8456b8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8456b8:
  /* 8456b8 mov eax, 0x916d74 */ eax = 0x916d74u;
  /* 8456bd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8456c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37484);
  /* 8456c2 mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8456c5 jmp 0x74ab10 */ SYNC_OUT; rc_tail(c, 0x74ab10u); return;
}

void f_8456ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37485);
  /* 8456ca mov ecx, dword ptr [ebp - 0x18] */ ecx = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 8456cd add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8456d0 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_8456d5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37486);
  goto L_8456d5;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8456d5:
  /* 8456d5 mov eax, 0x916da0 */ eax = 0x916da0u;
  /* 8456da jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8456df(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37487);
  /* 8456df mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8456e2 jmp 0x74ab10 */ SYNC_OUT; rc_tail(c, 0x74ab10u); return;
}

void f_8456e7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37488);
  /* 8456e7 mov ecx, dword ptr [ebp - 0x34] */ ecx = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8456ea add ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8456ed jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_8456f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37489);
  /* 8456f2 mov eax, dword ptr [ebp - 0x34] */ eax = LD32((uint32_t)(ebp + 0xffffffccu));
  /* 8456f5 add eax, 0x70 */ { uint32_t a = eax, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 8456f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8456f9 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 8456fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8456fd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845702u); fi_4acee0(c); RC_CHECKRET(0x845702u, 0x4acee0u, 0x845702u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845702 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845705 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8456f2u); RC_RETCHK(ebx, 0x8456f2u); RC_RETCHK(ebp, 0x8456f2u); RC_RETCHK(esi, 0x8456f2u); RC_RETCHK(edi, 0x8456f2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845706(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37490);
  /* 845706 lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 845709 jmp 0x7511e0 */ SYNC_OUT; rc_tail(c, 0x7511e0u); return;
}

void f_84570e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37491);
  /* 84570e mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845711 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845712 mov ecx, dword ptr [ebp - 0x30] */ ecx = LD32((uint32_t)(ebp + 0xffffffd0u));
  /* 845715 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845716 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x84571bu); fi_4acee0(c); RC_CHECKRET(0x84571bu, 0x4acee0u, 0x84571bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 84571b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84571e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x84570eu); RC_RETCHK(ebx, 0x84570eu); RC_RETCHK(ebp, 0x84570eu); RC_RETCHK(esi, 0x84570eu); RC_RETCHK(edi, 0x84570eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_84571f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37492);
  goto L_84571f;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_84571f:
  /* 84571f mov eax, 0x916de4 */ eax = 0x916de4u;
  /* 845724 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845729(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37493);
  /* 845729 mov eax, dword ptr [ebp - 0x60] */ eax = LD32((uint32_t)(ebp + 0xffffffa0u));
  /* 84572c add eax, 0x70 */ { uint32_t a = eax, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84572f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845730 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 845733 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845734 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845739u); fi_4acee0(c); RC_CHECKRET(0x845739u, 0x4acee0u, 0x845739u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845739 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84573c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845729u); RC_RETCHK(ebx, 0x845729u); RC_RETCHK(ebp, 0x845729u); RC_RETCHK(esi, 0x845729u); RC_RETCHK(edi, 0x845729u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_84573d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37494);
  /* 84573d lea ecx, [ebp - 0x2c] */ ecx = (uint32_t)(ebp + 0xffffffd4u);
  /* 845740 jmp 0x7511e0 */ SYNC_OUT; rc_tail(c, 0x7511e0u); return;
}

void f_845745(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37495);
  /* 845745 mov eax, dword ptr [ebp - 0x60] */ eax = LD32((uint32_t)(ebp + 0xffffffa0u));
  /* 845748 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845749 mov ecx, dword ptr [ebp - 0x64] */ ecx = LD32((uint32_t)(ebp + 0xffffff9cu));
  /* 84574c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84574d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845752u); fi_4acee0(c); RC_CHECKRET(0x845752u, 0x4acee0u, 0x845752u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845752 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845755 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845745u); RC_RETCHK(ebx, 0x845745u); RC_RETCHK(ebp, 0x845745u); RC_RETCHK(esi, 0x845745u); RC_RETCHK(edi, 0x845745u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845756(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37496);
  /* 845756 lea ecx, [ebp - 0x5c] */ ecx = (uint32_t)(ebp + 0xffffffa4u);
  /* 845759 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_84575e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37497);
  /* 84575e lea ecx, [ebp - 0x50] */ ecx = (uint32_t)(ebp + 0xffffffb0u);
  /* 845761 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_845766(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37498);
  /* 845766 lea ecx, [ebp - 0x38] */ ecx = (uint32_t)(ebp + 0xffffffc8u);
  /* 845769 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_84576e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37499);
  /* 84576e lea ecx, [ebp - 0x44] */ ecx = (uint32_t)(ebp + 0xffffffbcu);
  /* 845771 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_845776(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37500);
  goto L_845776;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845776:
  /* 845776 mov eax, 0x916e38 */ eax = 0x916e38u;
  /* 84577b jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37501);
  /* 845780 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 845783 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845784 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845787 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845788 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x84578du); fi_4acee0(c); RC_CHECKRET(0x84578du, 0x4acee0u, 0x84578du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 84578d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845790 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845780u); RC_RETCHK(ebx, 0x845780u); RC_RETCHK(ebp, 0x845780u); RC_RETCHK(esi, 0x845780u); RC_RETCHK(edi, 0x845780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845791(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37502);
  goto L_845791;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845791:
  /* 845791 mov eax, 0x916e5c */ eax = 0x916e5cu;
  /* 845796 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8457a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37503);
  /* 8457a0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8457a3 jmp 0x752780 */ SYNC_OUT; rc_tail(c, 0x752780u); return;
}

void f_8457a8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37504);
  /* 8457a8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8457ab add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8457ae jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_8457b3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37505);
  /* 8457b3 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8457b6 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8457b9 jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_8457be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37506);
  goto L_8457be;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8457be:
  /* 8457be mov eax, 0x916ec4 */ eax = 0x916ec4u;
  /* 8457c3 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8457d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37507);
  /* 8457d0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8457d3 jmp 0x752780 */ SYNC_OUT; rc_tail(c, 0x752780u); return;
}

void f_8457d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37508);
  goto L_8457d8;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_8457d8:
  /* 8457d8 mov eax, 0x916ee8 */ eax = 0x916ee8u;
  /* 8457dd jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_8457f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37509);
  /* 8457f0 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8457f3 jmp 0x752780 */ SYNC_OUT; rc_tail(c, 0x752780u); return;
}

void f_8457f8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37510);
  /* 8457f8 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 8457fb add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 8457fe jmp 0x74aad0 */ SYNC_OUT; rc_tail(c, 0x74aad0u); return;
}

void f_845803(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37511);
  goto L_845803;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845803:
  /* 845803 mov eax, 0x916fa4 */ eax = 0x916fa4u;
  /* 845808 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37512);
  /* 845810 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 845815 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 845817 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 845819 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84581c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84581d call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x845822u); f_8220fe(c); RC_CHECKRET(0x845822u, 0x8220feu, 0x845822u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 845822 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845823(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37513);
  goto L_845823;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845823:
  /* 845823 mov eax, 0x916fec */ eax = 0x916fecu;
  /* 845828 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37514);
  /* 845830 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845833 jmp 0x74c590 */ SYNC_OUT; rc_tail(c, 0x74c590u); return;
}

void f_845838(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37515);
  /* 845838 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84583b add ecx, 0x60 */ { uint32_t a = ecx, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84583e jmp 0x74ca50 */ SYNC_OUT; rc_tail(c, 0x74ca50u); return;
}

void f_845843(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37516);
  /* 845843 mov ecx, dword ptr [ebp - 0x10] */ ecx = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845846 add ecx, 0x210 */ { uint32_t a = ecx, b = 0x210u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 84584c jmp 0x74ca50 */ SYNC_OUT; rc_tail(c, 0x74ca50u); return;
}

void f_845851(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37517);
  /* 845851 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 845856 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 845858 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 84585a mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 84585d add eax, 0x3c0 */ { uint32_t a = eax, b = 0x3c0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 845862 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845863 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x845868u); f_8220fe(c); RC_CHECKRET(0x845868u, 0x8220feu, 0x845868u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 845868 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845869(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37518);
  /* 845869 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 84586e push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 845870 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 845872 mov eax, dword ptr [ebp - 0x10] */ eax = LD32((uint32_t)(ebp + 0xfffffff0u));
  /* 845875 add eax, 0x440 */ { uint32_t a = eax, b = 0x440u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84587a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84587b call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x845880u); f_8220fe(c); RC_CHECKRET(0x845880u, 0x8220feu, 0x845880u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 845880 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845881(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37519);
  goto L_845881;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845881:
  /* 845881 mov eax, 0x917030 */ eax = 0x917030u;
  /* 845886 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37520);
  /* 845890 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845893 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845894 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845899u); f_82207c(c); RC_CHECKRET(0x845899u, 0x82207cu, 0x845899u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845899;
L_845899:
  /* 845899 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84589a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84589b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37521);
  /* 84589b mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 84589e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84589f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458a4u); f_82207c(c); RC_CHECKRET(0x8458a4u, 0x82207cu, 0x8458a4u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458a4;
L_8458a4:
  /* 8458a4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458a5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37522);
  /* 8458a6 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458aa call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458afu); f_82207c(c); RC_CHECKRET(0x8458afu, 0x82207cu, 0x8458afu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458af;
L_8458af:
  /* 8458af pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458b0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37523);
  /* 8458b1 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458b5 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458bau); f_82207c(c); RC_CHECKRET(0x8458bau, 0x82207cu, 0x8458bau); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458ba;
L_8458ba:
  /* 8458ba pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458bb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458bc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37524);
  /* 8458bc mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458c0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458c5u); f_82207c(c); RC_CHECKRET(0x8458c5u, 0x82207cu, 0x8458c5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458c5;
L_8458c5:
  /* 8458c5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458c6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458c7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37525);
  /* 8458c7 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458cb call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458d0u); f_82207c(c); RC_CHECKRET(0x8458d0u, 0x82207cu, 0x8458d0u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458d0;
L_8458d0:
  /* 8458d0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458d1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37526);
  /* 8458d2 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458d6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458dbu); f_82207c(c); RC_CHECKRET(0x8458dbu, 0x82207cu, 0x8458dbu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458db;
L_8458db:
  /* 8458db pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458dc ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458dd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37527);
  /* 8458dd mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458e1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458e6u); f_82207c(c); RC_CHECKRET(0x8458e6u, 0x82207cu, 0x8458e6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458e6;
L_8458e6:
  /* 8458e6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458e7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458e8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37528);
  /* 8458e8 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458ec call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458f1u); f_82207c(c); RC_CHECKRET(0x8458f1u, 0x82207cu, 0x8458f1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458f1;
L_8458f1:
  /* 8458f1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458f2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37529);
  /* 8458f3 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8458f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8458f7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8458fcu); f_82207c(c); RC_CHECKRET(0x8458fcu, 0x82207cu, 0x8458fcu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8458fc;
L_8458fc:
  /* 8458fc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8458fd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8458fe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37530);
  /* 8458fe mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845901 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845902 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845907u); f_82207c(c); RC_CHECKRET(0x845907u, 0x82207cu, 0x845907u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845907;
L_845907:
  /* 845907 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845908 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845909(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37531);
  /* 845909 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 84590c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84590d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845912u); f_82207c(c); RC_CHECKRET(0x845912u, 0x82207cu, 0x845912u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845912;
L_845912:
  /* 845912 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845913 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845914(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37532);
  /* 845914 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845917 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845918 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x84591du); f_82207c(c); RC_CHECKRET(0x84591du, 0x82207cu, 0x84591du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_84591d;
L_84591d:
  /* 84591d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84591e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84591f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37533);
  /* 84591f mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845922 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845923 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845928u); f_82207c(c); RC_CHECKRET(0x845928u, 0x82207cu, 0x845928u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845928;
L_845928:
  /* 845928 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845929 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84592a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37534);
  /* 84592a mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 84592d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84592e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845933u); f_82207c(c); RC_CHECKRET(0x845933u, 0x82207cu, 0x845933u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845933;
L_845933:
  /* 845933 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845934 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845935(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37535);
  /* 845935 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845938 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845939 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x84593eu); f_82207c(c); RC_CHECKRET(0x84593eu, 0x82207cu, 0x84593eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_84593e;
L_84593e:
  /* 84593e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84593f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37536);
  /* 845940 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845943 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845944 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845949u); f_82207c(c); RC_CHECKRET(0x845949u, 0x82207cu, 0x845949u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845949;
L_845949:
  /* 845949 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84594a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84594b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37537);
  /* 84594b mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 84594e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84594f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845954u); f_82207c(c); RC_CHECKRET(0x845954u, 0x82207cu, 0x845954u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845954;
L_845954:
  /* 845954 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845955 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845956(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37538);
  /* 845956 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845959 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84595a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x84595fu); f_82207c(c); RC_CHECKRET(0x84595fu, 0x82207cu, 0x84595fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_84595f;
L_84595f:
  /* 84595f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845960 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845961(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37539);
  /* 845961 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845964 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845965 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x84596au); f_82207c(c); RC_CHECKRET(0x84596au, 0x82207cu, 0x84596au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_84596a;
L_84596a:
  /* 84596a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84596b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84596c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37540);
  /* 84596c mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 84596f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845970 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845975u); f_82207c(c); RC_CHECKRET(0x845975u, 0x82207cu, 0x845975u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845975;
L_845975:
  /* 845975 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845976 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845977(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37541);
  /* 845977 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 84597a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84597b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845980u); f_82207c(c); RC_CHECKRET(0x845980u, 0x82207cu, 0x845980u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845980;
L_845980:
  /* 845980 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845981 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845982(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37542);
  /* 845982 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845985 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845986 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x84598bu); f_82207c(c); RC_CHECKRET(0x84598bu, 0x82207cu, 0x84598bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_84598b;
L_84598b:
  /* 84598b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84598c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84598d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37543);
  /* 84598d mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845990 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845991 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845996u); f_82207c(c); RC_CHECKRET(0x845996u, 0x82207cu, 0x845996u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845996;
L_845996:
  /* 845996 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845997 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845998(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37544);
  /* 845998 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 84599b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84599c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459a1u); f_82207c(c); RC_CHECKRET(0x8459a1u, 0x82207cu, 0x8459a1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459a1;
L_8459a1:
  /* 8459a1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459a2 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459a3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37545);
  /* 8459a3 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459a7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459acu); f_82207c(c); RC_CHECKRET(0x8459acu, 0x82207cu, 0x8459acu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459ac;
L_8459ac:
  /* 8459ac pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459ad ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37546);
  /* 8459ae mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459b2 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459b7u); f_82207c(c); RC_CHECKRET(0x8459b7u, 0x82207cu, 0x8459b7u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459b7;
L_8459b7:
  /* 8459b7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459b8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459b9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37547);
  /* 8459b9 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459bd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459c2u); f_82207c(c); RC_CHECKRET(0x8459c2u, 0x82207cu, 0x8459c2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459c2;
L_8459c2:
  /* 8459c2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459c3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459c4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37548);
  /* 8459c4 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459c8 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459cdu); f_82207c(c); RC_CHECKRET(0x8459cdu, 0x82207cu, 0x8459cdu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459cd;
L_8459cd:
  /* 8459cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459cf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37549);
  /* 8459cf mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459d3 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459d8u); f_82207c(c); RC_CHECKRET(0x8459d8u, 0x82207cu, 0x8459d8u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459d8;
L_8459d8:
  /* 8459d8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459d9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459da(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37550);
  /* 8459da mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459de call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459e3u); f_82207c(c); RC_CHECKRET(0x8459e3u, 0x82207cu, 0x8459e3u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459e3;
L_8459e3:
  /* 8459e3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459e4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37551);
  /* 8459e5 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459e9 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459eeu); f_82207c(c); RC_CHECKRET(0x8459eeu, 0x82207cu, 0x8459eeu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459ee;
L_8459ee:
  /* 8459ee pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459ef ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37552);
  /* 8459f0 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459f4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x8459f9u); f_82207c(c); RC_CHECKRET(0x8459f9u, 0x82207cu, 0x8459f9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_8459f9;
L_8459f9:
  /* 8459f9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8459fa ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8459fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37553);
  /* 8459fb mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 8459fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8459ff call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a04u); f_82207c(c); RC_CHECKRET(0x845a04u, 0x82207cu, 0x845a04u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a04;
L_845a04:
  /* 845a04 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a05 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a06(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37554);
  /* 845a06 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a09 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a0a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a0fu); f_82207c(c); RC_CHECKRET(0x845a0fu, 0x82207cu, 0x845a0fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a0f;
L_845a0f:
  /* 845a0f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a10 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a11(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37555);
  /* 845a11 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a14 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a15 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a1au); f_82207c(c); RC_CHECKRET(0x845a1au, 0x82207cu, 0x845a1au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a1a;
L_845a1a:
  /* 845a1a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a1b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a1c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37556);
  /* 845a1c mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a1f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a20 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a25u); f_82207c(c); RC_CHECKRET(0x845a25u, 0x82207cu, 0x845a25u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a25;
L_845a25:
  /* 845a25 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a26 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a27(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37557);
  /* 845a27 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a2b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a30u); f_82207c(c); RC_CHECKRET(0x845a30u, 0x82207cu, 0x845a30u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a30;
L_845a30:
  /* 845a30 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a31 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a32(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37558);
  /* 845a32 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a36 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a3bu); f_82207c(c); RC_CHECKRET(0x845a3bu, 0x82207cu, 0x845a3bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a3b;
L_845a3b:
  /* 845a3b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a3c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a3d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37559);
  /* 845a3d mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a41 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a46u); f_82207c(c); RC_CHECKRET(0x845a46u, 0x82207cu, 0x845a46u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a46;
L_845a46:
  /* 845a46 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a47 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a48(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37560);
  /* 845a48 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a4c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a51u); f_82207c(c); RC_CHECKRET(0x845a51u, 0x82207cu, 0x845a51u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a51;
L_845a51:
  /* 845a51 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a52 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a53(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37561);
  /* 845a53 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a57 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a5cu); f_82207c(c); RC_CHECKRET(0x845a5cu, 0x82207cu, 0x845a5cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a5c;
L_845a5c:
  /* 845a5c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a5d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a5e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37562);
  /* 845a5e mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a61 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a62 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a67u); f_82207c(c); RC_CHECKRET(0x845a67u, 0x82207cu, 0x845a67u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a67;
L_845a67:
  /* 845a67 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a68 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a69(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37563);
  /* 845a69 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a6d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a72u); f_82207c(c); RC_CHECKRET(0x845a72u, 0x82207cu, 0x845a72u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a72;
L_845a72:
  /* 845a72 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a73 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a74(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37564);
  /* 845a74 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a77 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a78 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a7du); f_82207c(c); RC_CHECKRET(0x845a7du, 0x82207cu, 0x845a7du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a7d;
L_845a7d:
  /* 845a7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37565);
  /* 845a7f mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a83 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a88u); f_82207c(c); RC_CHECKRET(0x845a88u, 0x82207cu, 0x845a88u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a88;
L_845a88:
  /* 845a88 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a89 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37566);
  /* 845a8a mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a8e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a93u); f_82207c(c); RC_CHECKRET(0x845a93u, 0x82207cu, 0x845a93u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a93;
L_845a93:
  /* 845a93 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a94 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845a95(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37567);
  /* 845a95 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845a98 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845a99 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845a9eu); f_82207c(c); RC_CHECKRET(0x845a9eu, 0x82207cu, 0x845a9eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845a9e;
L_845a9e:
  /* 845a9e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845a9f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37568);
  /* 845aa0 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845aa3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845aa4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845aa9u); f_82207c(c); RC_CHECKRET(0x845aa9u, 0x82207cu, 0x845aa9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845aa9;
L_845aa9:
  /* 845aa9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845aaa ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845aab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37569);
  /* 845aab mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845aae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845aaf call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845ab4u); f_82207c(c); RC_CHECKRET(0x845ab4u, 0x82207cu, 0x845ab4u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845ab4;
L_845ab4:
  /* 845ab4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845ab5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845ab6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37570);
  /* 845ab6 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845ab9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845aba call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845abfu); f_82207c(c); RC_CHECKRET(0x845abfu, 0x82207cu, 0x845abfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845abf;
L_845abf:
  /* 845abf pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845ac0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845ac1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37571);
  /* 845ac1 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845ac4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845ac5 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845acau); f_82207c(c); RC_CHECKRET(0x845acau, 0x82207cu, 0x845acau); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845aca;
L_845aca:
  /* 845aca pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845acb ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845acc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37572);
  /* 845acc mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845acf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845ad0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845ad5u); f_82207c(c); RC_CHECKRET(0x845ad5u, 0x82207cu, 0x845ad5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845ad5;
L_845ad5:
  /* 845ad5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845ad6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845ad7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37573);
  /* 845ad7 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845ada push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845adb call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845ae0u); f_82207c(c); RC_CHECKRET(0x845ae0u, 0x82207cu, 0x845ae0u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845ae0;
L_845ae0:
  /* 845ae0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845ae1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845ae2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37574);
  /* 845ae2 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 845ae5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845ae6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x845aebu); f_82207c(c); RC_CHECKRET(0x845aebu, 0x82207cu, 0x845aebu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_845aeb;
L_845aeb:
  /* 845aeb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 845aec ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_845aed(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37575);
  goto L_845aed;
L_822076:
  /* 822076 jmp dword ptr [0x86f2d0] */ { uint32_t t = LD32((uint32_t)(0x86f2d0u)); SYNC_OUT; rc_jmp(c, t, 0x822076u); return; }
L_845aed:
  /* 845aed mov eax, 0x917248 */ eax = 0x917248u;
  /* 845af2 jmp 0x822076 */ BARRIER; goto L_822076;
}

void f_845af7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37576);
  /* 845af7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845afa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845afb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845afe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845aff call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b04u); fi_4acee0(c); RC_CHECKRET(0x845b04u, 0x4acee0u, 0x845b04u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b04 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845af7u); RC_RETCHK(ebx, 0x845af7u); RC_RETCHK(ebp, 0x845af7u); RC_RETCHK(esi, 0x845af7u); RC_RETCHK(edi, 0x845af7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b08(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37577);
  /* 845b08 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b0c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b0f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b10 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b15u); fi_4acee0(c); RC_CHECKRET(0x845b15u, 0x4acee0u, 0x845b15u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b15 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b18 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b08u); RC_RETCHK(ebx, 0x845b08u); RC_RETCHK(ebp, 0x845b08u); RC_RETCHK(esi, 0x845b08u); RC_RETCHK(edi, 0x845b08u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b19(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37578);
  /* 845b19 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b1c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b1d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b21 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b26u); fi_4acee0(c); RC_CHECKRET(0x845b26u, 0x4acee0u, 0x845b26u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b26 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b29 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b19u); RC_RETCHK(ebx, 0x845b19u); RC_RETCHK(ebp, 0x845b19u); RC_RETCHK(esi, 0x845b19u); RC_RETCHK(edi, 0x845b19u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b2a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37579);
  /* 845b2a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b2e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b32 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b37u); fi_4acee0(c); RC_CHECKRET(0x845b37u, 0x4acee0u, 0x845b37u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b37 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b2au); RC_RETCHK(ebx, 0x845b2au); RC_RETCHK(ebp, 0x845b2au); RC_RETCHK(esi, 0x845b2au); RC_RETCHK(edi, 0x845b2au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b3b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37580);
  /* 845b3b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b3e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b3f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b42 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b43 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b48u); fi_4acee0(c); RC_CHECKRET(0x845b48u, 0x4acee0u, 0x845b48u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b48 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b4b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b3bu); RC_RETCHK(ebx, 0x845b3bu); RC_RETCHK(ebp, 0x845b3bu); RC_RETCHK(esi, 0x845b3bu); RC_RETCHK(edi, 0x845b3bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b4c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37581);
  /* 845b4c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b50 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b54 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b59u); fi_4acee0(c); RC_CHECKRET(0x845b59u, 0x4acee0u, 0x845b59u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b59 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b5c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b4cu); RC_RETCHK(ebx, 0x845b4cu); RC_RETCHK(ebp, 0x845b4cu); RC_RETCHK(esi, 0x845b4cu); RC_RETCHK(edi, 0x845b4cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b5d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37582);
  /* 845b5d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b61 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b64 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b65 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b6au); fi_4acee0(c); RC_CHECKRET(0x845b6au, 0x4acee0u, 0x845b6au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b6a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b6d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b5du); RC_RETCHK(ebx, 0x845b5du); RC_RETCHK(ebp, 0x845b5du); RC_RETCHK(esi, 0x845b5du); RC_RETCHK(edi, 0x845b5du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b6e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37583);
  /* 845b6e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b72 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b76 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b7bu); fi_4acee0(c); RC_CHECKRET(0x845b7bu, 0x4acee0u, 0x845b7bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b7b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b7e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b6eu); RC_RETCHK(ebx, 0x845b6eu); RC_RETCHK(ebp, 0x845b6eu); RC_RETCHK(esi, 0x845b6eu); RC_RETCHK(edi, 0x845b6eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b7f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37584);
  /* 845b7f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b82 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b83 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b86 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b87 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b8cu); fi_4acee0(c); RC_CHECKRET(0x845b8cu, 0x4acee0u, 0x845b8cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b8c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845b8f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b7fu); RC_RETCHK(ebx, 0x845b7fu); RC_RETCHK(ebp, 0x845b7fu); RC_RETCHK(esi, 0x845b7fu); RC_RETCHK(edi, 0x845b7fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37585);
  /* 845b90 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845b93 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845b94 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845b97 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845b98 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845b9du); fi_4acee0(c); RC_CHECKRET(0x845b9du, 0x4acee0u, 0x845b9du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845b9d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845ba0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845b90u); RC_RETCHK(ebx, 0x845b90u); RC_RETCHK(ebp, 0x845b90u); RC_RETCHK(esi, 0x845b90u); RC_RETCHK(edi, 0x845b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845ba1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37586);
  /* 845ba1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845ba4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845ba5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845ba8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845ba9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845baeu); fi_4acee0(c); RC_CHECKRET(0x845baeu, 0x4acee0u, 0x845baeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845bae add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845bb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845ba1u); RC_RETCHK(ebx, 0x845ba1u); RC_RETCHK(ebp, 0x845ba1u); RC_RETCHK(esi, 0x845ba1u); RC_RETCHK(edi, 0x845ba1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845bb2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37587);
  /* 845bb2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845bb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845bb6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845bb9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845bba call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845bbfu); fi_4acee0(c); RC_CHECKRET(0x845bbfu, 0x4acee0u, 0x845bbfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845bbf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845bc2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845bb2u); RC_RETCHK(ebx, 0x845bb2u); RC_RETCHK(ebp, 0x845bb2u); RC_RETCHK(esi, 0x845bb2u); RC_RETCHK(edi, 0x845bb2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845bc3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37588);
  /* 845bc3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845bc6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845bc7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845bca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845bcb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845bd0u); fi_4acee0(c); RC_CHECKRET(0x845bd0u, 0x4acee0u, 0x845bd0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845bd0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845bd3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845bc3u); RC_RETCHK(ebx, 0x845bc3u); RC_RETCHK(ebp, 0x845bc3u); RC_RETCHK(esi, 0x845bc3u); RC_RETCHK(edi, 0x845bc3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845bd4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37589);
  /* 845bd4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845bd7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845bd8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845bdb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845bdc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845be1u); fi_4acee0(c); RC_CHECKRET(0x845be1u, 0x4acee0u, 0x845be1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845be1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845be4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845bd4u); RC_RETCHK(ebx, 0x845bd4u); RC_RETCHK(ebp, 0x845bd4u); RC_RETCHK(esi, 0x845bd4u); RC_RETCHK(edi, 0x845bd4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845be5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37590);
  /* 845be5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845be8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845be9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845bec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845bed call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845bf2u); fi_4acee0(c); RC_CHECKRET(0x845bf2u, 0x4acee0u, 0x845bf2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845bf2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845bf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845be5u); RC_RETCHK(ebx, 0x845be5u); RC_RETCHK(ebp, 0x845be5u); RC_RETCHK(esi, 0x845be5u); RC_RETCHK(edi, 0x845be5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845bf6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37591);
  /* 845bf6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845bf9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845bfa mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845bfd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845bfe call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c03u); fi_4acee0(c); RC_CHECKRET(0x845c03u, 0x4acee0u, 0x845c03u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c03 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c06 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845bf6u); RC_RETCHK(ebx, 0x845bf6u); RC_RETCHK(ebp, 0x845bf6u); RC_RETCHK(esi, 0x845bf6u); RC_RETCHK(edi, 0x845bf6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c07(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37592);
  /* 845c07 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c0b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c0e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c0f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c14u); fi_4acee0(c); RC_CHECKRET(0x845c14u, 0x4acee0u, 0x845c14u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c14 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c17 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c07u); RC_RETCHK(ebx, 0x845c07u); RC_RETCHK(ebp, 0x845c07u); RC_RETCHK(esi, 0x845c07u); RC_RETCHK(edi, 0x845c07u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c18(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37593);
  /* 845c18 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c1c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c1f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c20 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c25u); fi_4acee0(c); RC_CHECKRET(0x845c25u, 0x4acee0u, 0x845c25u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c25 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c28 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c18u); RC_RETCHK(ebx, 0x845c18u); RC_RETCHK(ebp, 0x845c18u); RC_RETCHK(esi, 0x845c18u); RC_RETCHK(edi, 0x845c18u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c29(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37594);
  /* 845c29 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c2c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c2d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c31 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c36u); fi_4acee0(c); RC_CHECKRET(0x845c36u, 0x4acee0u, 0x845c36u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c36 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c29u); RC_RETCHK(ebx, 0x845c29u); RC_RETCHK(ebp, 0x845c29u); RC_RETCHK(esi, 0x845c29u); RC_RETCHK(edi, 0x845c29u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c3a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37595);
  /* 845c3a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c3e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c42 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c47u); fi_4acee0(c); RC_CHECKRET(0x845c47u, 0x4acee0u, 0x845c47u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c47 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c3au); RC_RETCHK(ebx, 0x845c3au); RC_RETCHK(ebp, 0x845c3au); RC_RETCHK(esi, 0x845c3au); RC_RETCHK(edi, 0x845c3au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c4b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37596);
  /* 845c4b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c4f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c52 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c53 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c58u); fi_4acee0(c); RC_CHECKRET(0x845c58u, 0x4acee0u, 0x845c58u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c58 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c5b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c4bu); RC_RETCHK(ebx, 0x845c4bu); RC_RETCHK(ebp, 0x845c4bu); RC_RETCHK(esi, 0x845c4bu); RC_RETCHK(edi, 0x845c4bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c5c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37597);
  /* 845c5c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c60 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c63 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c64 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c69u); fi_4acee0(c); RC_CHECKRET(0x845c69u, 0x4acee0u, 0x845c69u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c69 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c6c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c5cu); RC_RETCHK(ebx, 0x845c5cu); RC_RETCHK(ebp, 0x845c5cu); RC_RETCHK(esi, 0x845c5cu); RC_RETCHK(edi, 0x845c5cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c6d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37598);
  /* 845c6d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c70 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c71 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c74 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c75 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c7au); fi_4acee0(c); RC_CHECKRET(0x845c7au, 0x4acee0u, 0x845c7au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c7a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c7d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c6du); RC_RETCHK(ebx, 0x845c6du); RC_RETCHK(ebp, 0x845c6du); RC_RETCHK(esi, 0x845c6du); RC_RETCHK(edi, 0x845c6du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c7e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37599);
  /* 845c7e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c81 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c82 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c86 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c8bu); fi_4acee0(c); RC_CHECKRET(0x845c8bu, 0x4acee0u, 0x845c8bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c8b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c8e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c7eu); RC_RETCHK(ebx, 0x845c7eu); RC_RETCHK(ebp, 0x845c7eu); RC_RETCHK(esi, 0x845c7eu); RC_RETCHK(edi, 0x845c7eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845c8f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37600);
  /* 845c8f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845c92 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845c93 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845c96 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845c97 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845c9cu); fi_4acee0(c); RC_CHECKRET(0x845c9cu, 0x4acee0u, 0x845c9cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845c9c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845c9f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845c8fu); RC_RETCHK(ebx, 0x845c8fu); RC_RETCHK(ebp, 0x845c8fu); RC_RETCHK(esi, 0x845c8fu); RC_RETCHK(edi, 0x845c8fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37601);
  /* 845ca0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845ca3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845ca4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845ca7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845ca8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845cadu); fi_4acee0(c); RC_CHECKRET(0x845cadu, 0x4acee0u, 0x845cadu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845cad add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845cb0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845ca0u); RC_RETCHK(ebx, 0x845ca0u); RC_RETCHK(ebp, 0x845ca0u); RC_RETCHK(esi, 0x845ca0u); RC_RETCHK(edi, 0x845ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845cb1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37602);
  /* 845cb1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845cb4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845cb5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845cb8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845cb9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845cbeu); fi_4acee0(c); RC_CHECKRET(0x845cbeu, 0x4acee0u, 0x845cbeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845cbe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845cc1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845cb1u); RC_RETCHK(ebx, 0x845cb1u); RC_RETCHK(ebp, 0x845cb1u); RC_RETCHK(esi, 0x845cb1u); RC_RETCHK(edi, 0x845cb1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845cc2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37603);
  /* 845cc2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845cc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845cc6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845cc9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845cca call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845ccfu); fi_4acee0(c); RC_CHECKRET(0x845ccfu, 0x4acee0u, 0x845ccfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845ccf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845cd2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845cc2u); RC_RETCHK(ebx, 0x845cc2u); RC_RETCHK(ebp, 0x845cc2u); RC_RETCHK(esi, 0x845cc2u); RC_RETCHK(edi, 0x845cc2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845cd3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37604);
  /* 845cd3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845cd6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845cd7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845cda push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845cdb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845ce0u); fi_4acee0(c); RC_CHECKRET(0x845ce0u, 0x4acee0u, 0x845ce0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845ce0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845ce3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845cd3u); RC_RETCHK(ebx, 0x845cd3u); RC_RETCHK(ebp, 0x845cd3u); RC_RETCHK(esi, 0x845cd3u); RC_RETCHK(edi, 0x845cd3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845ce4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37605);
  /* 845ce4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845ce7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845ce8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845ceb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845cec call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845cf1u); fi_4acee0(c); RC_CHECKRET(0x845cf1u, 0x4acee0u, 0x845cf1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845cf1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845cf4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845ce4u); RC_RETCHK(ebx, 0x845ce4u); RC_RETCHK(ebp, 0x845ce4u); RC_RETCHK(esi, 0x845ce4u); RC_RETCHK(edi, 0x845ce4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845cf5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37606);
  /* 845cf5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845cf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845cf9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845cfc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845cfd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d02u); fi_4acee0(c); RC_CHECKRET(0x845d02u, 0x4acee0u, 0x845d02u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d02 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845cf5u); RC_RETCHK(ebx, 0x845cf5u); RC_RETCHK(ebp, 0x845cf5u); RC_RETCHK(esi, 0x845cf5u); RC_RETCHK(edi, 0x845cf5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d06(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37607);
  /* 845d06 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d09 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d0a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d0d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d0e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d13u); fi_4acee0(c); RC_CHECKRET(0x845d13u, 0x4acee0u, 0x845d13u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d13 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d06u); RC_RETCHK(ebx, 0x845d06u); RC_RETCHK(ebp, 0x845d06u); RC_RETCHK(esi, 0x845d06u); RC_RETCHK(edi, 0x845d06u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d17(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37608);
  /* 845d17 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d1a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d1b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d1e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d1f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d24u); fi_4acee0(c); RC_CHECKRET(0x845d24u, 0x4acee0u, 0x845d24u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d24 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d27 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d17u); RC_RETCHK(ebx, 0x845d17u); RC_RETCHK(ebp, 0x845d17u); RC_RETCHK(esi, 0x845d17u); RC_RETCHK(edi, 0x845d17u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d28(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37609);
  /* 845d28 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d2c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d2f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d30 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d35u); fi_4acee0(c); RC_CHECKRET(0x845d35u, 0x4acee0u, 0x845d35u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d35 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d38 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d28u); RC_RETCHK(ebx, 0x845d28u); RC_RETCHK(ebp, 0x845d28u); RC_RETCHK(esi, 0x845d28u); RC_RETCHK(edi, 0x845d28u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d39(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37610);
  /* 845d39 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d3c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d3d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d41 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d46u); fi_4acee0(c); RC_CHECKRET(0x845d46u, 0x4acee0u, 0x845d46u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d46 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d39u); RC_RETCHK(ebx, 0x845d39u); RC_RETCHK(ebp, 0x845d39u); RC_RETCHK(esi, 0x845d39u); RC_RETCHK(edi, 0x845d39u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d4a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37611);
  /* 845d4a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d4e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d52 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d57u); fi_4acee0(c); RC_CHECKRET(0x845d57u, 0x4acee0u, 0x845d57u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d57 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d4au); RC_RETCHK(ebx, 0x845d4au); RC_RETCHK(ebp, 0x845d4au); RC_RETCHK(esi, 0x845d4au); RC_RETCHK(edi, 0x845d4au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d5b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37612);
  /* 845d5b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d5e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d5f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d62 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d63 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d68u); fi_4acee0(c); RC_CHECKRET(0x845d68u, 0x4acee0u, 0x845d68u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d68 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d6b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d5bu); RC_RETCHK(ebx, 0x845d5bu); RC_RETCHK(ebp, 0x845d5bu); RC_RETCHK(esi, 0x845d5bu); RC_RETCHK(edi, 0x845d5bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d6c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37613);
  /* 845d6c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d6f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d70 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d73 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d74 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d79u); fi_4acee0(c); RC_CHECKRET(0x845d79u, 0x4acee0u, 0x845d79u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d79 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d7c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d6cu); RC_RETCHK(ebx, 0x845d6cu); RC_RETCHK(ebp, 0x845d6cu); RC_RETCHK(esi, 0x845d6cu); RC_RETCHK(edi, 0x845d6cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d7d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37614);
  /* 845d7d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d81 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d85 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d8au); fi_4acee0(c); RC_CHECKRET(0x845d8au, 0x4acee0u, 0x845d8au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d8a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d7du); RC_RETCHK(ebx, 0x845d7du); RC_RETCHK(ebp, 0x845d7du); RC_RETCHK(esi, 0x845d7du); RC_RETCHK(edi, 0x845d7du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d8e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37615);
  /* 845d8e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845d91 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845d92 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845d95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845d96 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845d9bu); fi_4acee0(c); RC_CHECKRET(0x845d9bu, 0x4acee0u, 0x845d9bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845d9b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845d9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d8eu); RC_RETCHK(ebx, 0x845d8eu); RC_RETCHK(ebp, 0x845d8eu); RC_RETCHK(esi, 0x845d8eu); RC_RETCHK(edi, 0x845d8eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845d9f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37616);
  /* 845d9f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845da2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845da3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845da6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845da7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845dacu); fi_4acee0(c); RC_CHECKRET(0x845dacu, 0x4acee0u, 0x845dacu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845dac add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845daf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845d9fu); RC_RETCHK(ebx, 0x845d9fu); RC_RETCHK(ebp, 0x845d9fu); RC_RETCHK(esi, 0x845d9fu); RC_RETCHK(edi, 0x845d9fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37617);
  /* 845db0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845db3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845db4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845db7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845db8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845dbdu); fi_4acee0(c); RC_CHECKRET(0x845dbdu, 0x4acee0u, 0x845dbdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845dbd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845dc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845db0u); RC_RETCHK(ebx, 0x845db0u); RC_RETCHK(ebp, 0x845db0u); RC_RETCHK(esi, 0x845db0u); RC_RETCHK(edi, 0x845db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845dc1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37618);
  /* 845dc1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845dc4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845dc5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845dc8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845dc9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845dceu); fi_4acee0(c); RC_CHECKRET(0x845dceu, 0x4acee0u, 0x845dceu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845dce add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845dd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845dc1u); RC_RETCHK(ebx, 0x845dc1u); RC_RETCHK(ebp, 0x845dc1u); RC_RETCHK(esi, 0x845dc1u); RC_RETCHK(edi, 0x845dc1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_845dd2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(37619);
  /* 845dd2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 845dd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 845dd6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 845dd9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 845dda call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x845ddfu); fi_4acee0(c); RC_CHECKRET(0x845ddfu, 0x4acee0u, 0x845ddfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 845ddf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 845de2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x845dd2u); RC_RETCHK(ebx, 0x845dd2u); RC_RETCHK(ebp, 0x845dd2u); RC_RETCHK(esi, 0x845dd2u); RC_RETCHK(edi, 0x845dd2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

