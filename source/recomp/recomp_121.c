#include "recomp.h"
#include "leaves.h"

void f_82543b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26620);
  /* 82543b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82543e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82543f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825442 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825443 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825448u); fi_4acee0(c); RC_CHECKRET(0x825448u, 0x4acee0u, 0x825448u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825448 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82544b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82543bu); RC_RETCHK(ebx, 0x82543bu); RC_RETCHK(ebp, 0x82543bu); RC_RETCHK(esi, 0x82543bu); RC_RETCHK(edi, 0x82543bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82544c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26621);
  /* 82544c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82544f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825450 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825453 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825454 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825459u); fi_4acee0(c); RC_CHECKRET(0x825459u, 0x4acee0u, 0x825459u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825459 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82545c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82544cu); RC_RETCHK(ebx, 0x82544cu); RC_RETCHK(ebp, 0x82544cu); RC_RETCHK(esi, 0x82544cu); RC_RETCHK(edi, 0x82544cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82545d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26622);
  /* 82545d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825460 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825461 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825464 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825465 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82546au); fi_4acee0(c); RC_CHECKRET(0x82546au, 0x4acee0u, 0x82546au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82546a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82546d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82545du); RC_RETCHK(ebx, 0x82545du); RC_RETCHK(ebp, 0x82545du); RC_RETCHK(esi, 0x82545du); RC_RETCHK(edi, 0x82545du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82546e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26623);
  /* 82546e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825471 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825472 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825475 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825476 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82547bu); fi_4acee0(c); RC_CHECKRET(0x82547bu, 0x4acee0u, 0x82547bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82547b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82547e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82546eu); RC_RETCHK(ebx, 0x82546eu); RC_RETCHK(ebp, 0x82546eu); RC_RETCHK(esi, 0x82546eu); RC_RETCHK(edi, 0x82546eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82547f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26624);
  /* 82547f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825482 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825483 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825486 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825487 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82548cu); fi_4acee0(c); RC_CHECKRET(0x82548cu, 0x4acee0u, 0x82548cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82548c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82548f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82547fu); RC_RETCHK(ebx, 0x82547fu); RC_RETCHK(ebp, 0x82547fu); RC_RETCHK(esi, 0x82547fu); RC_RETCHK(edi, 0x82547fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26625);
  /* 825490 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825493 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825494 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825497 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825498 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82549du); fi_4acee0(c); RC_CHECKRET(0x82549du, 0x4acee0u, 0x82549du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82549d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8254a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825490u); RC_RETCHK(ebx, 0x825490u); RC_RETCHK(ebp, 0x825490u); RC_RETCHK(esi, 0x825490u); RC_RETCHK(edi, 0x825490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8254a1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26626);
  /* 8254a1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8254a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8254a5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8254a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8254a9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8254aeu); fi_4acee0(c); RC_CHECKRET(0x8254aeu, 0x4acee0u, 0x8254aeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8254ae add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8254b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8254a1u); RC_RETCHK(ebx, 0x8254a1u); RC_RETCHK(ebp, 0x8254a1u); RC_RETCHK(esi, 0x8254a1u); RC_RETCHK(edi, 0x8254a1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8254b2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26627);
  /* 8254b2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8254b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8254b6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8254b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8254ba call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8254bfu); fi_4acee0(c); RC_CHECKRET(0x8254bfu, 0x4acee0u, 0x8254bfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8254bf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8254c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8254b2u); RC_RETCHK(ebx, 0x8254b2u); RC_RETCHK(ebp, 0x8254b2u); RC_RETCHK(esi, 0x8254b2u); RC_RETCHK(edi, 0x8254b2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8254c3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26628);
  /* 8254c3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8254c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8254c7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8254ca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8254cb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8254d0u); fi_4acee0(c); RC_CHECKRET(0x8254d0u, 0x4acee0u, 0x8254d0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8254d0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8254d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8254c3u); RC_RETCHK(ebx, 0x8254c3u); RC_RETCHK(ebp, 0x8254c3u); RC_RETCHK(esi, 0x8254c3u); RC_RETCHK(edi, 0x8254c3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8254d4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26629);
  /* 8254d4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8254d7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8254d8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8254db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8254dc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8254e1u); fi_4acee0(c); RC_CHECKRET(0x8254e1u, 0x4acee0u, 0x8254e1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8254e1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8254e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8254d4u); RC_RETCHK(ebx, 0x8254d4u); RC_RETCHK(ebp, 0x8254d4u); RC_RETCHK(esi, 0x8254d4u); RC_RETCHK(edi, 0x8254d4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8254e5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26630);
  /* 8254e5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8254e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8254e9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8254ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8254ed call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8254f2u); fi_4acee0(c); RC_CHECKRET(0x8254f2u, 0x4acee0u, 0x8254f2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8254f2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8254f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8254e5u); RC_RETCHK(ebx, 0x8254e5u); RC_RETCHK(ebp, 0x8254e5u); RC_RETCHK(esi, 0x8254e5u); RC_RETCHK(edi, 0x8254e5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8254f6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26631);
  /* 8254f6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8254f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8254fa mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8254fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8254fe call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825503u); fi_4acee0(c); RC_CHECKRET(0x825503u, 0x4acee0u, 0x825503u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825503 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825506 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8254f6u); RC_RETCHK(ebx, 0x8254f6u); RC_RETCHK(ebp, 0x8254f6u); RC_RETCHK(esi, 0x8254f6u); RC_RETCHK(edi, 0x8254f6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825507(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26632);
  /* 825507 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82550a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82550b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82550e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82550f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825514u); fi_4acee0(c); RC_CHECKRET(0x825514u, 0x4acee0u, 0x825514u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825514 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825517 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825507u); RC_RETCHK(ebx, 0x825507u); RC_RETCHK(ebp, 0x825507u); RC_RETCHK(esi, 0x825507u); RC_RETCHK(edi, 0x825507u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825518(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26633);
  /* 825518 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82551b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82551c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82551f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825520 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825525u); fi_4acee0(c); RC_CHECKRET(0x825525u, 0x4acee0u, 0x825525u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825525 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825528 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825518u); RC_RETCHK(ebx, 0x825518u); RC_RETCHK(ebp, 0x825518u); RC_RETCHK(esi, 0x825518u); RC_RETCHK(edi, 0x825518u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825529(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26634);
  /* 825529 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82552c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82552d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825530 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825531 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825536u); fi_4acee0(c); RC_CHECKRET(0x825536u, 0x4acee0u, 0x825536u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825536 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825539 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825529u); RC_RETCHK(ebx, 0x825529u); RC_RETCHK(ebp, 0x825529u); RC_RETCHK(esi, 0x825529u); RC_RETCHK(edi, 0x825529u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82553a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26635);
  /* 82553a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82553d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82553e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825541 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825542 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825547u); fi_4acee0(c); RC_CHECKRET(0x825547u, 0x4acee0u, 0x825547u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825547 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82554a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82553au); RC_RETCHK(ebx, 0x82553au); RC_RETCHK(ebp, 0x82553au); RC_RETCHK(esi, 0x82553au); RC_RETCHK(edi, 0x82553au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82554b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26636);
  /* 82554b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82554e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82554f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825552 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825553 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825558u); fi_4acee0(c); RC_CHECKRET(0x825558u, 0x4acee0u, 0x825558u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825558 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82555b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82554bu); RC_RETCHK(ebx, 0x82554bu); RC_RETCHK(ebp, 0x82554bu); RC_RETCHK(esi, 0x82554bu); RC_RETCHK(edi, 0x82554bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82555c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26637);
  /* 82555c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82555f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825560 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825563 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825564 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825569u); fi_4acee0(c); RC_CHECKRET(0x825569u, 0x4acee0u, 0x825569u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825569 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82556c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82555cu); RC_RETCHK(ebx, 0x82555cu); RC_RETCHK(ebp, 0x82555cu); RC_RETCHK(esi, 0x82555cu); RC_RETCHK(edi, 0x82555cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82556d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26638);
  /* 82556d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825570 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825571 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825574 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825575 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82557au); fi_4acee0(c); RC_CHECKRET(0x82557au, 0x4acee0u, 0x82557au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82557a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82557d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82556du); RC_RETCHK(ebx, 0x82556du); RC_RETCHK(ebp, 0x82556du); RC_RETCHK(esi, 0x82556du); RC_RETCHK(edi, 0x82556du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82557e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26639);
  /* 82557e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825581 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825582 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825585 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825586 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82558bu); fi_4acee0(c); RC_CHECKRET(0x82558bu, 0x4acee0u, 0x82558bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82558b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82558e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82557eu); RC_RETCHK(ebx, 0x82557eu); RC_RETCHK(ebp, 0x82557eu); RC_RETCHK(esi, 0x82557eu); RC_RETCHK(edi, 0x82557eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82558f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26640);
  /* 82558f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825592 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825593 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825596 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825597 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82559cu); fi_4acee0(c); RC_CHECKRET(0x82559cu, 0x4acee0u, 0x82559cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82559c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82559f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82558fu); RC_RETCHK(ebx, 0x82558fu); RC_RETCHK(ebp, 0x82558fu); RC_RETCHK(esi, 0x82558fu); RC_RETCHK(edi, 0x82558fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8255a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26641);
  /* 8255a0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8255a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8255a4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8255a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8255a8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8255adu); fi_4acee0(c); RC_CHECKRET(0x8255adu, 0x4acee0u, 0x8255adu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8255ad add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8255b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8255a0u); RC_RETCHK(ebx, 0x8255a0u); RC_RETCHK(ebp, 0x8255a0u); RC_RETCHK(esi, 0x8255a0u); RC_RETCHK(edi, 0x8255a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8255b1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26642);
  /* 8255b1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8255b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8255b5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8255b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8255b9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8255beu); fi_4acee0(c); RC_CHECKRET(0x8255beu, 0x4acee0u, 0x8255beu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8255be add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8255c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8255b1u); RC_RETCHK(ebx, 0x8255b1u); RC_RETCHK(ebp, 0x8255b1u); RC_RETCHK(esi, 0x8255b1u); RC_RETCHK(edi, 0x8255b1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8255c2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26643);
  /* 8255c2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8255c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8255c6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8255c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8255ca call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8255cfu); fi_4acee0(c); RC_CHECKRET(0x8255cfu, 0x4acee0u, 0x8255cfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8255cf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8255d2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8255c2u); RC_RETCHK(ebx, 0x8255c2u); RC_RETCHK(ebp, 0x8255c2u); RC_RETCHK(esi, 0x8255c2u); RC_RETCHK(edi, 0x8255c2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8255d3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26644);
  /* 8255d3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8255d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8255d7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8255da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8255db call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8255e0u); fi_4acee0(c); RC_CHECKRET(0x8255e0u, 0x4acee0u, 0x8255e0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8255e0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8255e3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8255d3u); RC_RETCHK(ebx, 0x8255d3u); RC_RETCHK(ebp, 0x8255d3u); RC_RETCHK(esi, 0x8255d3u); RC_RETCHK(edi, 0x8255d3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8255e4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26645);
  /* 8255e4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8255e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8255e8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8255eb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8255ec call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8255f1u); fi_4acee0(c); RC_CHECKRET(0x8255f1u, 0x4acee0u, 0x8255f1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8255f1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8255f4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8255e4u); RC_RETCHK(ebx, 0x8255e4u); RC_RETCHK(ebp, 0x8255e4u); RC_RETCHK(esi, 0x8255e4u); RC_RETCHK(edi, 0x8255e4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8255f5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26646);
  /* 8255f5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8255f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8255f9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8255fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8255fd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825602u); fi_4acee0(c); RC_CHECKRET(0x825602u, 0x4acee0u, 0x825602u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825602 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825605 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8255f5u); RC_RETCHK(ebx, 0x8255f5u); RC_RETCHK(ebp, 0x8255f5u); RC_RETCHK(esi, 0x8255f5u); RC_RETCHK(edi, 0x8255f5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825606(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26647);
  /* 825606 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825609 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82560a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82560d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82560e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825613u); fi_4acee0(c); RC_CHECKRET(0x825613u, 0x4acee0u, 0x825613u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825613 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825616 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825606u); RC_RETCHK(ebx, 0x825606u); RC_RETCHK(ebp, 0x825606u); RC_RETCHK(esi, 0x825606u); RC_RETCHK(edi, 0x825606u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825617(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26648);
  /* 825617 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82561a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82561b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82561e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82561f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825624u); fi_4acee0(c); RC_CHECKRET(0x825624u, 0x4acee0u, 0x825624u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825624 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825627 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825617u); RC_RETCHK(ebx, 0x825617u); RC_RETCHK(ebp, 0x825617u); RC_RETCHK(esi, 0x825617u); RC_RETCHK(edi, 0x825617u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825628(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26649);
  /* 825628 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82562b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82562c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82562f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825630 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825635u); fi_4acee0(c); RC_CHECKRET(0x825635u, 0x4acee0u, 0x825635u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825635 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825638 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825628u); RC_RETCHK(ebx, 0x825628u); RC_RETCHK(ebp, 0x825628u); RC_RETCHK(esi, 0x825628u); RC_RETCHK(edi, 0x825628u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825639(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26650);
  /* 825639 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82563c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82563d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825640 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825641 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825646u); fi_4acee0(c); RC_CHECKRET(0x825646u, 0x4acee0u, 0x825646u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825646 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825649 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825639u); RC_RETCHK(ebx, 0x825639u); RC_RETCHK(ebp, 0x825639u); RC_RETCHK(esi, 0x825639u); RC_RETCHK(edi, 0x825639u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82564a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26651);
  /* 82564a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82564d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82564e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825651 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825652 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825657u); fi_4acee0(c); RC_CHECKRET(0x825657u, 0x4acee0u, 0x825657u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825657 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82565a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82564au); RC_RETCHK(ebx, 0x82564au); RC_RETCHK(ebp, 0x82564au); RC_RETCHK(esi, 0x82564au); RC_RETCHK(edi, 0x82564au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82565b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26652);
  /* 82565b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82565e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82565f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825662 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825663 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825668u); fi_4acee0(c); RC_CHECKRET(0x825668u, 0x4acee0u, 0x825668u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825668 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82566b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82565bu); RC_RETCHK(ebx, 0x82565bu); RC_RETCHK(ebp, 0x82565bu); RC_RETCHK(esi, 0x82565bu); RC_RETCHK(edi, 0x82565bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82566c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26653);
  /* 82566c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82566f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825670 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825673 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825674 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825679u); fi_4acee0(c); RC_CHECKRET(0x825679u, 0x4acee0u, 0x825679u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825679 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82567c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82566cu); RC_RETCHK(ebx, 0x82566cu); RC_RETCHK(ebp, 0x82566cu); RC_RETCHK(esi, 0x82566cu); RC_RETCHK(edi, 0x82566cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82567d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26654);
  /* 82567d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825680 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825681 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825684 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825685 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82568au); fi_4acee0(c); RC_CHECKRET(0x82568au, 0x4acee0u, 0x82568au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82568a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82568d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82567du); RC_RETCHK(ebx, 0x82567du); RC_RETCHK(ebp, 0x82567du); RC_RETCHK(esi, 0x82567du); RC_RETCHK(edi, 0x82567du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82568e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26655);
  /* 82568e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825691 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825692 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825695 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825696 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82569bu); fi_4acee0(c); RC_CHECKRET(0x82569bu, 0x4acee0u, 0x82569bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82569b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82569e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82568eu); RC_RETCHK(ebx, 0x82568eu); RC_RETCHK(ebp, 0x82568eu); RC_RETCHK(esi, 0x82568eu); RC_RETCHK(edi, 0x82568eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82569f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26656);
  /* 82569f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8256a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8256a3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8256a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8256a7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8256acu); fi_4acee0(c); RC_CHECKRET(0x8256acu, 0x4acee0u, 0x8256acu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8256ac add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8256af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82569fu); RC_RETCHK(ebx, 0x82569fu); RC_RETCHK(ebp, 0x82569fu); RC_RETCHK(esi, 0x82569fu); RC_RETCHK(edi, 0x82569fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8256b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26657);
  /* 8256b0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8256b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8256b4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8256b7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8256b8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8256bdu); fi_4acee0(c); RC_CHECKRET(0x8256bdu, 0x4acee0u, 0x8256bdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8256bd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8256c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8256b0u); RC_RETCHK(ebx, 0x8256b0u); RC_RETCHK(ebp, 0x8256b0u); RC_RETCHK(esi, 0x8256b0u); RC_RETCHK(edi, 0x8256b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8256c1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26658);
  /* 8256c1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8256c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8256c5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8256c8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8256c9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8256ceu); fi_4acee0(c); RC_CHECKRET(0x8256ceu, 0x4acee0u, 0x8256ceu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8256ce add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8256d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8256c1u); RC_RETCHK(ebx, 0x8256c1u); RC_RETCHK(ebp, 0x8256c1u); RC_RETCHK(esi, 0x8256c1u); RC_RETCHK(edi, 0x8256c1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8256d2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26659);
  /* 8256d2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8256d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8256d6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8256d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8256da call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8256dfu); fi_4acee0(c); RC_CHECKRET(0x8256dfu, 0x4acee0u, 0x8256dfu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8256df add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8256e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8256d2u); RC_RETCHK(ebx, 0x8256d2u); RC_RETCHK(ebp, 0x8256d2u); RC_RETCHK(esi, 0x8256d2u); RC_RETCHK(edi, 0x8256d2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8256e3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26660);
  /* 8256e3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8256e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8256e7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8256ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8256eb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8256f0u); fi_4acee0(c); RC_CHECKRET(0x8256f0u, 0x4acee0u, 0x8256f0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8256f0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8256f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8256e3u); RC_RETCHK(ebx, 0x8256e3u); RC_RETCHK(ebp, 0x8256e3u); RC_RETCHK(esi, 0x8256e3u); RC_RETCHK(edi, 0x8256e3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8256f4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26661);
  /* 8256f4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8256f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8256f8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8256fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8256fc call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825701u); fi_4acee0(c); RC_CHECKRET(0x825701u, 0x4acee0u, 0x825701u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825701 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825704 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8256f4u); RC_RETCHK(ebx, 0x8256f4u); RC_RETCHK(ebp, 0x8256f4u); RC_RETCHK(esi, 0x8256f4u); RC_RETCHK(edi, 0x8256f4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825705(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26662);
  /* 825705 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825708 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825709 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82570c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82570d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825712u); fi_4acee0(c); RC_CHECKRET(0x825712u, 0x4acee0u, 0x825712u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825712 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825715 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825705u); RC_RETCHK(ebx, 0x825705u); RC_RETCHK(ebp, 0x825705u); RC_RETCHK(esi, 0x825705u); RC_RETCHK(edi, 0x825705u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825716(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26663);
  /* 825716 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825719 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82571a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82571d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82571e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825723u); fi_4acee0(c); RC_CHECKRET(0x825723u, 0x4acee0u, 0x825723u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825723 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825726 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825716u); RC_RETCHK(ebx, 0x825716u); RC_RETCHK(ebp, 0x825716u); RC_RETCHK(esi, 0x825716u); RC_RETCHK(edi, 0x825716u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825727(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26664);
  /* 825727 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82572a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82572b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82572e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82572f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825734u); fi_4acee0(c); RC_CHECKRET(0x825734u, 0x4acee0u, 0x825734u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825734 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825737 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825727u); RC_RETCHK(ebx, 0x825727u); RC_RETCHK(ebp, 0x825727u); RC_RETCHK(esi, 0x825727u); RC_RETCHK(edi, 0x825727u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825738(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26665);
  /* 825738 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82573b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82573c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82573f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825740 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825745u); fi_4acee0(c); RC_CHECKRET(0x825745u, 0x4acee0u, 0x825745u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825745 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825748 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825738u); RC_RETCHK(ebx, 0x825738u); RC_RETCHK(ebp, 0x825738u); RC_RETCHK(esi, 0x825738u); RC_RETCHK(edi, 0x825738u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825749(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26666);
  /* 825749 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82574c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82574d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825750 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825751 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825756u); fi_4acee0(c); RC_CHECKRET(0x825756u, 0x4acee0u, 0x825756u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825756 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825759 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825749u); RC_RETCHK(ebx, 0x825749u); RC_RETCHK(ebp, 0x825749u); RC_RETCHK(esi, 0x825749u); RC_RETCHK(edi, 0x825749u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82575a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26667);
  /* 82575a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82575d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82575e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825761 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825762 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825767u); fi_4acee0(c); RC_CHECKRET(0x825767u, 0x4acee0u, 0x825767u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825767 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82576a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82575au); RC_RETCHK(ebx, 0x82575au); RC_RETCHK(ebp, 0x82575au); RC_RETCHK(esi, 0x82575au); RC_RETCHK(edi, 0x82575au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82576b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26668);
  /* 82576b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82576e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82576f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825772 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825773 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825778u); fi_4acee0(c); RC_CHECKRET(0x825778u, 0x4acee0u, 0x825778u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825778 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82577b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82576bu); RC_RETCHK(ebx, 0x82576bu); RC_RETCHK(ebp, 0x82576bu); RC_RETCHK(esi, 0x82576bu); RC_RETCHK(edi, 0x82576bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82577c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26669);
  /* 82577c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82577f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825780 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825783 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825784 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825789u); fi_4acee0(c); RC_CHECKRET(0x825789u, 0x4acee0u, 0x825789u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825789 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82578c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82577cu); RC_RETCHK(ebx, 0x82577cu); RC_RETCHK(ebp, 0x82577cu); RC_RETCHK(esi, 0x82577cu); RC_RETCHK(edi, 0x82577cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82578d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26670);
  /* 82578d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825790 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825791 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825794 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825795 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82579au); fi_4acee0(c); RC_CHECKRET(0x82579au, 0x4acee0u, 0x82579au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82579a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82579d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82578du); RC_RETCHK(ebx, 0x82578du); RC_RETCHK(ebp, 0x82578du); RC_RETCHK(esi, 0x82578du); RC_RETCHK(edi, 0x82578du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82579e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26671);
  /* 82579e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8257a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8257a2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8257a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8257a6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8257abu); fi_4acee0(c); RC_CHECKRET(0x8257abu, 0x4acee0u, 0x8257abu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8257ab add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8257ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82579eu); RC_RETCHK(ebx, 0x82579eu); RC_RETCHK(ebp, 0x82579eu); RC_RETCHK(esi, 0x82579eu); RC_RETCHK(edi, 0x82579eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8257af(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26672);
  /* 8257af mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8257b2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8257b3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8257b6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8257b7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8257bcu); fi_4acee0(c); RC_CHECKRET(0x8257bcu, 0x4acee0u, 0x8257bcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8257bc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8257bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8257afu); RC_RETCHK(ebx, 0x8257afu); RC_RETCHK(ebp, 0x8257afu); RC_RETCHK(esi, 0x8257afu); RC_RETCHK(edi, 0x8257afu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8257c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26673);
  /* 8257c0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8257c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8257c4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8257c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8257c8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8257cdu); fi_4acee0(c); RC_CHECKRET(0x8257cdu, 0x4acee0u, 0x8257cdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8257cd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8257d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8257c0u); RC_RETCHK(ebx, 0x8257c0u); RC_RETCHK(ebp, 0x8257c0u); RC_RETCHK(esi, 0x8257c0u); RC_RETCHK(edi, 0x8257c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8257d1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26674);
  /* 8257d1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8257d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8257d5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8257d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8257d9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8257deu); fi_4acee0(c); RC_CHECKRET(0x8257deu, 0x4acee0u, 0x8257deu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8257de add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8257e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8257d1u); RC_RETCHK(ebx, 0x8257d1u); RC_RETCHK(ebp, 0x8257d1u); RC_RETCHK(esi, 0x8257d1u); RC_RETCHK(edi, 0x8257d1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8257e2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26675);
  /* 8257e2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8257e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8257e6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8257e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8257ea call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8257efu); fi_4acee0(c); RC_CHECKRET(0x8257efu, 0x4acee0u, 0x8257efu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8257ef add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8257f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8257e2u); RC_RETCHK(ebx, 0x8257e2u); RC_RETCHK(ebp, 0x8257e2u); RC_RETCHK(esi, 0x8257e2u); RC_RETCHK(edi, 0x8257e2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8257f3(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26676);
  /* 8257f3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8257f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8257f7 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8257fa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8257fb call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825800u); fi_4acee0(c); RC_CHECKRET(0x825800u, 0x4acee0u, 0x825800u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825800 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825803 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8257f3u); RC_RETCHK(ebx, 0x8257f3u); RC_RETCHK(ebp, 0x8257f3u); RC_RETCHK(esi, 0x8257f3u); RC_RETCHK(edi, 0x8257f3u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825804(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26677);
  /* 825804 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825807 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825808 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82580b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82580c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825811u); fi_4acee0(c); RC_CHECKRET(0x825811u, 0x4acee0u, 0x825811u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825811 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825814 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825804u); RC_RETCHK(ebx, 0x825804u); RC_RETCHK(ebp, 0x825804u); RC_RETCHK(esi, 0x825804u); RC_RETCHK(edi, 0x825804u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825815(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26678);
  /* 825815 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825818 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825819 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82581c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82581d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825822u); fi_4acee0(c); RC_CHECKRET(0x825822u, 0x4acee0u, 0x825822u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825822 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825825 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825815u); RC_RETCHK(ebx, 0x825815u); RC_RETCHK(ebp, 0x825815u); RC_RETCHK(esi, 0x825815u); RC_RETCHK(edi, 0x825815u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825826(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26679);
  /* 825826 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825829 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82582a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82582d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82582e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825833u); fi_4acee0(c); RC_CHECKRET(0x825833u, 0x4acee0u, 0x825833u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825833 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825836 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825826u); RC_RETCHK(ebx, 0x825826u); RC_RETCHK(ebp, 0x825826u); RC_RETCHK(esi, 0x825826u); RC_RETCHK(edi, 0x825826u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825837(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26680);
  /* 825837 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82583a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82583b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82583e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82583f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825844u); fi_4acee0(c); RC_CHECKRET(0x825844u, 0x4acee0u, 0x825844u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825844 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825847 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825837u); RC_RETCHK(ebx, 0x825837u); RC_RETCHK(ebp, 0x825837u); RC_RETCHK(esi, 0x825837u); RC_RETCHK(edi, 0x825837u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825848(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26681);
  /* 825848 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82584b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82584c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82584f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825850 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825855u); fi_4acee0(c); RC_CHECKRET(0x825855u, 0x4acee0u, 0x825855u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825855 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825858 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825848u); RC_RETCHK(ebx, 0x825848u); RC_RETCHK(ebp, 0x825848u); RC_RETCHK(esi, 0x825848u); RC_RETCHK(edi, 0x825848u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825859(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26682);
  /* 825859 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82585c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82585d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825860 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825861 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825866u); fi_4acee0(c); RC_CHECKRET(0x825866u, 0x4acee0u, 0x825866u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825866 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825869 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825859u); RC_RETCHK(ebx, 0x825859u); RC_RETCHK(ebp, 0x825859u); RC_RETCHK(esi, 0x825859u); RC_RETCHK(edi, 0x825859u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82586a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26683);
  /* 82586a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82586d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82586e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825871 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825872 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825877u); fi_4acee0(c); RC_CHECKRET(0x825877u, 0x4acee0u, 0x825877u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825877 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82587a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82586au); RC_RETCHK(ebx, 0x82586au); RC_RETCHK(ebp, 0x82586au); RC_RETCHK(esi, 0x82586au); RC_RETCHK(edi, 0x82586au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82587b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26684);
  /* 82587b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82587e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82587f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825882 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825883 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825888u); fi_4acee0(c); RC_CHECKRET(0x825888u, 0x4acee0u, 0x825888u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825888 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82588b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82587bu); RC_RETCHK(ebx, 0x82587bu); RC_RETCHK(ebp, 0x82587bu); RC_RETCHK(esi, 0x82587bu); RC_RETCHK(edi, 0x82587bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82588c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26685);
  /* 82588c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82588f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825890 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825893 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825894 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825899u); fi_4acee0(c); RC_CHECKRET(0x825899u, 0x4acee0u, 0x825899u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825899 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82589c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82588cu); RC_RETCHK(ebx, 0x82588cu); RC_RETCHK(ebp, 0x82588cu); RC_RETCHK(esi, 0x82588cu); RC_RETCHK(edi, 0x82588cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82589d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26686);
  /* 82589d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8258a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8258a1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8258a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8258a5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8258aau); fi_4acee0(c); RC_CHECKRET(0x8258aau, 0x4acee0u, 0x8258aau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8258aa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8258ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82589du); RC_RETCHK(ebx, 0x82589du); RC_RETCHK(ebp, 0x82589du); RC_RETCHK(esi, 0x82589du); RC_RETCHK(edi, 0x82589du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8258ae(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26687);
  /* 8258ae mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8258b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8258b2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8258b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8258b6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8258bbu); fi_4acee0(c); RC_CHECKRET(0x8258bbu, 0x4acee0u, 0x8258bbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8258bb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8258be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8258aeu); RC_RETCHK(ebx, 0x8258aeu); RC_RETCHK(ebp, 0x8258aeu); RC_RETCHK(esi, 0x8258aeu); RC_RETCHK(edi, 0x8258aeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8258bf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26688);
  /* 8258bf mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8258c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8258c3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8258c6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8258c7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8258ccu); fi_4acee0(c); RC_CHECKRET(0x8258ccu, 0x4acee0u, 0x8258ccu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8258cc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8258cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8258bfu); RC_RETCHK(ebx, 0x8258bfu); RC_RETCHK(ebp, 0x8258bfu); RC_RETCHK(esi, 0x8258bfu); RC_RETCHK(edi, 0x8258bfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8258d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26689);
  /* 8258d0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8258d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8258d4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8258d7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8258d8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8258ddu); fi_4acee0(c); RC_CHECKRET(0x8258ddu, 0x4acee0u, 0x8258ddu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8258dd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8258e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8258d0u); RC_RETCHK(ebx, 0x8258d0u); RC_RETCHK(ebp, 0x8258d0u); RC_RETCHK(esi, 0x8258d0u); RC_RETCHK(edi, 0x8258d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8258e1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26690);
  /* 8258e1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8258e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8258e5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8258e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8258e9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8258eeu); fi_4acee0(c); RC_CHECKRET(0x8258eeu, 0x4acee0u, 0x8258eeu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8258ee add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8258f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8258e1u); RC_RETCHK(ebx, 0x8258e1u); RC_RETCHK(ebp, 0x8258e1u); RC_RETCHK(esi, 0x8258e1u); RC_RETCHK(edi, 0x8258e1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8258f2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26691);
  /* 8258f2 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8258f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8258f6 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8258f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8258fa call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8258ffu); fi_4acee0(c); RC_CHECKRET(0x8258ffu, 0x4acee0u, 0x8258ffu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8258ff add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825902 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8258f2u); RC_RETCHK(ebx, 0x8258f2u); RC_RETCHK(ebp, 0x8258f2u); RC_RETCHK(esi, 0x8258f2u); RC_RETCHK(edi, 0x8258f2u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825903(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26692);
  /* 825903 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825906 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825907 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82590a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82590b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825910u); fi_4acee0(c); RC_CHECKRET(0x825910u, 0x4acee0u, 0x825910u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825910 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825913 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825903u); RC_RETCHK(ebx, 0x825903u); RC_RETCHK(ebp, 0x825903u); RC_RETCHK(esi, 0x825903u); RC_RETCHK(edi, 0x825903u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825914(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26693);
  /* 825914 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825917 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825918 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82591b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82591c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825921u); fi_4acee0(c); RC_CHECKRET(0x825921u, 0x4acee0u, 0x825921u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825921 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825924 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825914u); RC_RETCHK(ebx, 0x825914u); RC_RETCHK(ebp, 0x825914u); RC_RETCHK(esi, 0x825914u); RC_RETCHK(edi, 0x825914u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825925(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26694);
  /* 825925 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825928 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825929 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82592c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82592d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825932u); fi_4acee0(c); RC_CHECKRET(0x825932u, 0x4acee0u, 0x825932u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825932 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825935 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825925u); RC_RETCHK(ebx, 0x825925u); RC_RETCHK(ebp, 0x825925u); RC_RETCHK(esi, 0x825925u); RC_RETCHK(edi, 0x825925u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825936(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26695);
  /* 825936 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825939 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82593a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82593d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82593e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825943u); fi_4acee0(c); RC_CHECKRET(0x825943u, 0x4acee0u, 0x825943u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825943 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825946 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825936u); RC_RETCHK(ebx, 0x825936u); RC_RETCHK(ebp, 0x825936u); RC_RETCHK(esi, 0x825936u); RC_RETCHK(edi, 0x825936u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825947(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26696);
  /* 825947 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82594a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82594b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82594e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82594f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825954u); fi_4acee0(c); RC_CHECKRET(0x825954u, 0x4acee0u, 0x825954u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825954 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825957 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825947u); RC_RETCHK(ebx, 0x825947u); RC_RETCHK(ebp, 0x825947u); RC_RETCHK(esi, 0x825947u); RC_RETCHK(edi, 0x825947u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825958(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26697);
  /* 825958 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82595b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82595c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82595f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825960 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825965u); fi_4acee0(c); RC_CHECKRET(0x825965u, 0x4acee0u, 0x825965u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825965 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825968 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825958u); RC_RETCHK(ebx, 0x825958u); RC_RETCHK(ebp, 0x825958u); RC_RETCHK(esi, 0x825958u); RC_RETCHK(edi, 0x825958u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825969(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26698);
  /* 825969 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82596c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82596d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825970 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825971 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825976u); fi_4acee0(c); RC_CHECKRET(0x825976u, 0x4acee0u, 0x825976u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825976 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825979 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825969u); RC_RETCHK(ebx, 0x825969u); RC_RETCHK(ebp, 0x825969u); RC_RETCHK(esi, 0x825969u); RC_RETCHK(edi, 0x825969u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82597a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26699);
  /* 82597a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82597d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82597e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825981 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825982 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825987u); fi_4acee0(c); RC_CHECKRET(0x825987u, 0x4acee0u, 0x825987u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825987 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82598a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82597au); RC_RETCHK(ebx, 0x82597au); RC_RETCHK(ebp, 0x82597au); RC_RETCHK(esi, 0x82597au); RC_RETCHK(edi, 0x82597au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82598b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26700);
  /* 82598b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82598e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82598f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825992 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825993 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825998u); fi_4acee0(c); RC_CHECKRET(0x825998u, 0x4acee0u, 0x825998u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825998 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82599b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82598bu); RC_RETCHK(ebx, 0x82598bu); RC_RETCHK(ebp, 0x82598bu); RC_RETCHK(esi, 0x82598bu); RC_RETCHK(edi, 0x82598bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82599c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26701);
  /* 82599c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82599f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8259a0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8259a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8259a4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8259a9u); fi_4acee0(c); RC_CHECKRET(0x8259a9u, 0x4acee0u, 0x8259a9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8259a9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8259ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82599cu); RC_RETCHK(ebx, 0x82599cu); RC_RETCHK(ebp, 0x82599cu); RC_RETCHK(esi, 0x82599cu); RC_RETCHK(edi, 0x82599cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8259ad(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26702);
  /* 8259ad mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8259b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8259b1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8259b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8259b5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8259bau); fi_4acee0(c); RC_CHECKRET(0x8259bau, 0x4acee0u, 0x8259bau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8259ba add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8259bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8259adu); RC_RETCHK(ebx, 0x8259adu); RC_RETCHK(ebp, 0x8259adu); RC_RETCHK(esi, 0x8259adu); RC_RETCHK(edi, 0x8259adu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8259be(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26703);
  /* 8259be mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8259c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8259c2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8259c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8259c6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8259cbu); fi_4acee0(c); RC_CHECKRET(0x8259cbu, 0x4acee0u, 0x8259cbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8259cb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8259ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8259beu); RC_RETCHK(ebx, 0x8259beu); RC_RETCHK(ebp, 0x8259beu); RC_RETCHK(esi, 0x8259beu); RC_RETCHK(edi, 0x8259beu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8259cf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26704);
  /* 8259cf mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8259d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8259d3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8259d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8259d7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8259dcu); fi_4acee0(c); RC_CHECKRET(0x8259dcu, 0x4acee0u, 0x8259dcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8259dc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8259df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8259cfu); RC_RETCHK(ebx, 0x8259cfu); RC_RETCHK(ebp, 0x8259cfu); RC_RETCHK(esi, 0x8259cfu); RC_RETCHK(edi, 0x8259cfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8259e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26705);
  /* 8259e0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8259e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8259e4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8259e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8259e8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8259edu); fi_4acee0(c); RC_CHECKRET(0x8259edu, 0x4acee0u, 0x8259edu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8259ed add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8259f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8259e0u); RC_RETCHK(ebx, 0x8259e0u); RC_RETCHK(ebp, 0x8259e0u); RC_RETCHK(esi, 0x8259e0u); RC_RETCHK(edi, 0x8259e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8259f1(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26706);
  /* 8259f1 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8259f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8259f5 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8259f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8259f9 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8259feu); fi_4acee0(c); RC_CHECKRET(0x8259feu, 0x4acee0u, 0x8259feu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8259fe add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a01 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8259f1u); RC_RETCHK(ebx, 0x8259f1u); RC_RETCHK(ebp, 0x8259f1u); RC_RETCHK(esi, 0x8259f1u); RC_RETCHK(edi, 0x8259f1u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a02(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26707);
  /* 825a02 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a06 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a09 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a0a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a0fu); fi_4acee0(c); RC_CHECKRET(0x825a0fu, 0x4acee0u, 0x825a0fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a0f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a12 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a02u); RC_RETCHK(ebx, 0x825a02u); RC_RETCHK(ebp, 0x825a02u); RC_RETCHK(esi, 0x825a02u); RC_RETCHK(edi, 0x825a02u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a13(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26708);
  /* 825a13 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a16 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a17 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a1a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a1b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a20u); fi_4acee0(c); RC_CHECKRET(0x825a20u, 0x4acee0u, 0x825a20u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a20 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a23 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a13u); RC_RETCHK(ebx, 0x825a13u); RC_RETCHK(ebp, 0x825a13u); RC_RETCHK(esi, 0x825a13u); RC_RETCHK(edi, 0x825a13u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a24(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26709);
  /* 825a24 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a27 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a28 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a2b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a2c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a31u); fi_4acee0(c); RC_CHECKRET(0x825a31u, 0x4acee0u, 0x825a31u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a31 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a34 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a24u); RC_RETCHK(ebx, 0x825a24u); RC_RETCHK(ebp, 0x825a24u); RC_RETCHK(esi, 0x825a24u); RC_RETCHK(edi, 0x825a24u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a35(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26710);
  /* 825a35 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a39 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a3d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a42u); fi_4acee0(c); RC_CHECKRET(0x825a42u, 0x4acee0u, 0x825a42u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a42 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a35u); RC_RETCHK(ebx, 0x825a35u); RC_RETCHK(ebp, 0x825a35u); RC_RETCHK(esi, 0x825a35u); RC_RETCHK(edi, 0x825a35u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a46(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26711);
  /* 825a46 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a49 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a4a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a4d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a4e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a53u); fi_4acee0(c); RC_CHECKRET(0x825a53u, 0x4acee0u, 0x825a53u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a53 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a56 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a46u); RC_RETCHK(ebx, 0x825a46u); RC_RETCHK(ebp, 0x825a46u); RC_RETCHK(esi, 0x825a46u); RC_RETCHK(edi, 0x825a46u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a57(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26712);
  /* 825a57 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a5b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a5e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a5f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a64u); fi_4acee0(c); RC_CHECKRET(0x825a64u, 0x4acee0u, 0x825a64u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a64 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a67 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a57u); RC_RETCHK(ebx, 0x825a57u); RC_RETCHK(ebp, 0x825a57u); RC_RETCHK(esi, 0x825a57u); RC_RETCHK(edi, 0x825a57u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a68(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26713);
  /* 825a68 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a6c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a6f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a70 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a75u); fi_4acee0(c); RC_CHECKRET(0x825a75u, 0x4acee0u, 0x825a75u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a75 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a78 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a68u); RC_RETCHK(ebx, 0x825a68u); RC_RETCHK(ebp, 0x825a68u); RC_RETCHK(esi, 0x825a68u); RC_RETCHK(edi, 0x825a68u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a79(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26714);
  /* 825a79 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a7d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a81 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a86u); fi_4acee0(c); RC_CHECKRET(0x825a86u, 0x4acee0u, 0x825a86u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a86 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a89 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a79u); RC_RETCHK(ebx, 0x825a79u); RC_RETCHK(ebp, 0x825a79u); RC_RETCHK(esi, 0x825a79u); RC_RETCHK(edi, 0x825a79u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a8a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26715);
  /* 825a8a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a8e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825a91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825a92 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825a97u); fi_4acee0(c); RC_CHECKRET(0x825a97u, 0x4acee0u, 0x825a97u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825a97 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825a9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a8au); RC_RETCHK(ebx, 0x825a8au); RC_RETCHK(ebp, 0x825a8au); RC_RETCHK(esi, 0x825a8au); RC_RETCHK(edi, 0x825a8au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825a9b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26716);
  /* 825a9b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825a9e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825a9f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825aa2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825aa3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825aa8u); fi_4acee0(c); RC_CHECKRET(0x825aa8u, 0x4acee0u, 0x825aa8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825aa8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825aab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825a9bu); RC_RETCHK(ebx, 0x825a9bu); RC_RETCHK(ebp, 0x825a9bu); RC_RETCHK(esi, 0x825a9bu); RC_RETCHK(edi, 0x825a9bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825aac(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26717);
  /* 825aac mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825aaf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ab0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ab3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ab4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ab9u); fi_4acee0(c); RC_CHECKRET(0x825ab9u, 0x4acee0u, 0x825ab9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ab9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825abc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825aacu); RC_RETCHK(ebx, 0x825aacu); RC_RETCHK(ebp, 0x825aacu); RC_RETCHK(esi, 0x825aacu); RC_RETCHK(edi, 0x825aacu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825abd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26718);
  /* 825abd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ac0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ac1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ac4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ac5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825acau); fi_4acee0(c); RC_CHECKRET(0x825acau, 0x4acee0u, 0x825acau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825aca add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825acd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825abdu); RC_RETCHK(ebx, 0x825abdu); RC_RETCHK(ebp, 0x825abdu); RC_RETCHK(esi, 0x825abdu); RC_RETCHK(edi, 0x825abdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825ace(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26719);
  /* 825ace mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ad1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ad2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ad5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ad6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825adbu); fi_4acee0(c); RC_CHECKRET(0x825adbu, 0x4acee0u, 0x825adbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825adb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ade ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825aceu); RC_RETCHK(ebx, 0x825aceu); RC_RETCHK(ebp, 0x825aceu); RC_RETCHK(esi, 0x825aceu); RC_RETCHK(edi, 0x825aceu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825adf(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26720);
  /* 825adf mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ae2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ae3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ae6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ae7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825aecu); fi_4acee0(c); RC_CHECKRET(0x825aecu, 0x4acee0u, 0x825aecu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825aec add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825aef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825adfu); RC_RETCHK(ebx, 0x825adfu); RC_RETCHK(ebp, 0x825adfu); RC_RETCHK(esi, 0x825adfu); RC_RETCHK(edi, 0x825adfu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26721);
  /* 825af0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825af3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825af4 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825af7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825af8 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825afdu); fi_4acee0(c); RC_CHECKRET(0x825afdu, 0x4acee0u, 0x825afdu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825afd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825af0u); RC_RETCHK(ebx, 0x825af0u); RC_RETCHK(ebp, 0x825af0u); RC_RETCHK(esi, 0x825af0u); RC_RETCHK(edi, 0x825af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b01(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26722);
  /* 825b01 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b05 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b08 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b09 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b0eu); fi_4acee0(c); RC_CHECKRET(0x825b0eu, 0x4acee0u, 0x825b0eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b0e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b01u); RC_RETCHK(ebx, 0x825b01u); RC_RETCHK(ebp, 0x825b01u); RC_RETCHK(esi, 0x825b01u); RC_RETCHK(edi, 0x825b01u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b12(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26723);
  /* 825b12 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b16 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b1a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b1fu); fi_4acee0(c); RC_CHECKRET(0x825b1fu, 0x4acee0u, 0x825b1fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b1f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b12u); RC_RETCHK(ebx, 0x825b12u); RC_RETCHK(ebp, 0x825b12u); RC_RETCHK(esi, 0x825b12u); RC_RETCHK(edi, 0x825b12u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b23(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26724);
  /* 825b23 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b27 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b2b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b30u); fi_4acee0(c); RC_CHECKRET(0x825b30u, 0x4acee0u, 0x825b30u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b30 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b33 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b23u); RC_RETCHK(ebx, 0x825b23u); RC_RETCHK(ebp, 0x825b23u); RC_RETCHK(esi, 0x825b23u); RC_RETCHK(edi, 0x825b23u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b34(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26725);
  /* 825b34 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b37 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b38 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b3c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b41u); fi_4acee0(c); RC_CHECKRET(0x825b41u, 0x4acee0u, 0x825b41u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b41 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b34u); RC_RETCHK(ebx, 0x825b34u); RC_RETCHK(ebp, 0x825b34u); RC_RETCHK(esi, 0x825b34u); RC_RETCHK(edi, 0x825b34u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b45(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26726);
  /* 825b45 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b48 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b49 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b4d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b52u); fi_4acee0(c); RC_CHECKRET(0x825b52u, 0x4acee0u, 0x825b52u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b52 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b45u); RC_RETCHK(ebx, 0x825b45u); RC_RETCHK(ebp, 0x825b45u); RC_RETCHK(esi, 0x825b45u); RC_RETCHK(edi, 0x825b45u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b56(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26727);
  /* 825b56 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b5a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b5d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b5e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b63u); fi_4acee0(c); RC_CHECKRET(0x825b63u, 0x4acee0u, 0x825b63u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b63 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b66 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b56u); RC_RETCHK(ebx, 0x825b56u); RC_RETCHK(ebp, 0x825b56u); RC_RETCHK(esi, 0x825b56u); RC_RETCHK(edi, 0x825b56u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b67(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26728);
  /* 825b67 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b6a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b6b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b6e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b6f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b74u); fi_4acee0(c); RC_CHECKRET(0x825b74u, 0x4acee0u, 0x825b74u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b74 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b77 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b67u); RC_RETCHK(ebx, 0x825b67u); RC_RETCHK(ebp, 0x825b67u); RC_RETCHK(esi, 0x825b67u); RC_RETCHK(edi, 0x825b67u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b78(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26729);
  /* 825b78 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b7c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b7f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b80 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b85u); fi_4acee0(c); RC_CHECKRET(0x825b85u, 0x4acee0u, 0x825b85u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b85 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b88 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b78u); RC_RETCHK(ebx, 0x825b78u); RC_RETCHK(ebp, 0x825b78u); RC_RETCHK(esi, 0x825b78u); RC_RETCHK(edi, 0x825b78u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b89(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26730);
  /* 825b89 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b8d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825b90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825b91 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825b96u); fi_4acee0(c); RC_CHECKRET(0x825b96u, 0x4acee0u, 0x825b96u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825b96 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825b99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b89u); RC_RETCHK(ebx, 0x825b89u); RC_RETCHK(ebp, 0x825b89u); RC_RETCHK(esi, 0x825b89u); RC_RETCHK(edi, 0x825b89u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825b9a(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26731);
  /* 825b9a mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825b9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825b9e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ba1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ba2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ba7u); fi_4acee0(c); RC_CHECKRET(0x825ba7u, 0x4acee0u, 0x825ba7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ba7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825baa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825b9au); RC_RETCHK(ebx, 0x825b9au); RC_RETCHK(ebp, 0x825b9au); RC_RETCHK(esi, 0x825b9au); RC_RETCHK(edi, 0x825b9au); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825bab(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26732);
  /* 825bab mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825bae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825baf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825bb2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825bb3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825bb8u); fi_4acee0(c); RC_CHECKRET(0x825bb8u, 0x4acee0u, 0x825bb8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825bb8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825bbb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825babu); RC_RETCHK(ebx, 0x825babu); RC_RETCHK(ebp, 0x825babu); RC_RETCHK(esi, 0x825babu); RC_RETCHK(edi, 0x825babu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825bbc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26733);
  /* 825bbc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825bbf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825bc0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825bc3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825bc4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825bc9u); fi_4acee0(c); RC_CHECKRET(0x825bc9u, 0x4acee0u, 0x825bc9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825bc9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825bcc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825bbcu); RC_RETCHK(ebx, 0x825bbcu); RC_RETCHK(ebp, 0x825bbcu); RC_RETCHK(esi, 0x825bbcu); RC_RETCHK(edi, 0x825bbcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825bcd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26734);
  /* 825bcd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825bd0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825bd1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825bd4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825bd5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825bdau); fi_4acee0(c); RC_CHECKRET(0x825bdau, 0x4acee0u, 0x825bdau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825bda add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825bdd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825bcdu); RC_RETCHK(ebx, 0x825bcdu); RC_RETCHK(ebp, 0x825bcdu); RC_RETCHK(esi, 0x825bcdu); RC_RETCHK(edi, 0x825bcdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825bde(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26735);
  /* 825bde mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825be1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825be2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825be5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825be6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825bebu); fi_4acee0(c); RC_CHECKRET(0x825bebu, 0x4acee0u, 0x825bebu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825beb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825bee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825bdeu); RC_RETCHK(ebx, 0x825bdeu); RC_RETCHK(ebp, 0x825bdeu); RC_RETCHK(esi, 0x825bdeu); RC_RETCHK(edi, 0x825bdeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825bef(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26736);
  /* 825bef mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825bf2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825bf3 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825bf6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825bf7 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825bfcu); fi_4acee0(c); RC_CHECKRET(0x825bfcu, 0x4acee0u, 0x825bfcu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825bfc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825bff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825befu); RC_RETCHK(ebx, 0x825befu); RC_RETCHK(ebp, 0x825befu); RC_RETCHK(esi, 0x825befu); RC_RETCHK(edi, 0x825befu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26737);
  /* 825c00 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c03 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c04 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c08 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c0du); fi_4acee0(c); RC_CHECKRET(0x825c0du, 0x4acee0u, 0x825c0du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c0d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c00u); RC_RETCHK(ebx, 0x825c00u); RC_RETCHK(ebp, 0x825c00u); RC_RETCHK(esi, 0x825c00u); RC_RETCHK(edi, 0x825c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c11(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26738);
  /* 825c11 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c14 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c15 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c18 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c19 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c1eu); fi_4acee0(c); RC_CHECKRET(0x825c1eu, 0x4acee0u, 0x825c1eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c1e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c11u); RC_RETCHK(ebx, 0x825c11u); RC_RETCHK(ebp, 0x825c11u); RC_RETCHK(esi, 0x825c11u); RC_RETCHK(edi, 0x825c11u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c22(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26739);
  /* 825c22 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c26 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c2a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c2fu); fi_4acee0(c); RC_CHECKRET(0x825c2fu, 0x4acee0u, 0x825c2fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c2f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c32 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c22u); RC_RETCHK(ebx, 0x825c22u); RC_RETCHK(ebp, 0x825c22u); RC_RETCHK(esi, 0x825c22u); RC_RETCHK(edi, 0x825c22u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c33(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26740);
  /* 825c33 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c36 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c37 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c3b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c40u); fi_4acee0(c); RC_CHECKRET(0x825c40u, 0x4acee0u, 0x825c40u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c40 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c43 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c33u); RC_RETCHK(ebx, 0x825c33u); RC_RETCHK(ebp, 0x825c33u); RC_RETCHK(esi, 0x825c33u); RC_RETCHK(edi, 0x825c33u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c44(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26741);
  /* 825c44 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c47 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c48 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c4b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c4c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c51u); fi_4acee0(c); RC_CHECKRET(0x825c51u, 0x4acee0u, 0x825c51u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c51 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c44u); RC_RETCHK(ebx, 0x825c44u); RC_RETCHK(ebp, 0x825c44u); RC_RETCHK(esi, 0x825c44u); RC_RETCHK(edi, 0x825c44u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c55(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26742);
  /* 825c55 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c58 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c59 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c5d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c62u); fi_4acee0(c); RC_CHECKRET(0x825c62u, 0x4acee0u, 0x825c62u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c62 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c55u); RC_RETCHK(ebx, 0x825c55u); RC_RETCHK(ebp, 0x825c55u); RC_RETCHK(esi, 0x825c55u); RC_RETCHK(edi, 0x825c55u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c66(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26743);
  /* 825c66 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c69 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c6a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c6d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c6e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c73u); fi_4acee0(c); RC_CHECKRET(0x825c73u, 0x4acee0u, 0x825c73u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c73 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c66u); RC_RETCHK(ebx, 0x825c66u); RC_RETCHK(ebp, 0x825c66u); RC_RETCHK(esi, 0x825c66u); RC_RETCHK(edi, 0x825c66u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c77(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26744);
  /* 825c77 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c7b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c7e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c7f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c84u); fi_4acee0(c); RC_CHECKRET(0x825c84u, 0x4acee0u, 0x825c84u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c84 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c87 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c77u); RC_RETCHK(ebx, 0x825c77u); RC_RETCHK(ebp, 0x825c77u); RC_RETCHK(esi, 0x825c77u); RC_RETCHK(edi, 0x825c77u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c88(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26745);
  /* 825c88 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c8c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825c8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825c90 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825c95u); fi_4acee0(c); RC_CHECKRET(0x825c95u, 0x4acee0u, 0x825c95u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825c95 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825c98 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c88u); RC_RETCHK(ebx, 0x825c88u); RC_RETCHK(ebp, 0x825c88u); RC_RETCHK(esi, 0x825c88u); RC_RETCHK(edi, 0x825c88u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825c99(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26746);
  /* 825c99 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825c9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825c9d mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ca0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ca1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ca6u); fi_4acee0(c); RC_CHECKRET(0x825ca6u, 0x4acee0u, 0x825ca6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ca6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ca9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825c99u); RC_RETCHK(ebx, 0x825c99u); RC_RETCHK(ebp, 0x825c99u); RC_RETCHK(esi, 0x825c99u); RC_RETCHK(edi, 0x825c99u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825caa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26747);
  /* 825caa mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825cad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825cae mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825cb1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825cb2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825cb7u); fi_4acee0(c); RC_CHECKRET(0x825cb7u, 0x4acee0u, 0x825cb7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825cb7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825cba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825caau); RC_RETCHK(ebx, 0x825caau); RC_RETCHK(ebp, 0x825caau); RC_RETCHK(esi, 0x825caau); RC_RETCHK(edi, 0x825caau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825cbb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26748);
  /* 825cbb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825cbe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825cbf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825cc2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825cc3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825cc8u); fi_4acee0(c); RC_CHECKRET(0x825cc8u, 0x4acee0u, 0x825cc8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825cc8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ccb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825cbbu); RC_RETCHK(ebx, 0x825cbbu); RC_RETCHK(ebp, 0x825cbbu); RC_RETCHK(esi, 0x825cbbu); RC_RETCHK(edi, 0x825cbbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825ccc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26749);
  /* 825ccc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ccf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825cd0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825cd3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825cd4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825cd9u); fi_4acee0(c); RC_CHECKRET(0x825cd9u, 0x4acee0u, 0x825cd9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825cd9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825cdc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825cccu); RC_RETCHK(ebx, 0x825cccu); RC_RETCHK(ebp, 0x825cccu); RC_RETCHK(esi, 0x825cccu); RC_RETCHK(edi, 0x825cccu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825cdd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26750);
  /* 825cdd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ce0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ce1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ce4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ce5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ceau); fi_4acee0(c); RC_CHECKRET(0x825ceau, 0x4acee0u, 0x825ceau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825cea add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ced ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825cddu); RC_RETCHK(ebx, 0x825cddu); RC_RETCHK(ebp, 0x825cddu); RC_RETCHK(esi, 0x825cddu); RC_RETCHK(edi, 0x825cddu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825cee(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26751);
  /* 825cee mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825cf1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825cf2 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825cf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825cf6 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825cfbu); fi_4acee0(c); RC_CHECKRET(0x825cfbu, 0x4acee0u, 0x825cfbu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825cfb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825cfe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825ceeu); RC_RETCHK(ebx, 0x825ceeu); RC_RETCHK(ebp, 0x825ceeu); RC_RETCHK(esi, 0x825ceeu); RC_RETCHK(edi, 0x825ceeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825cff(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26752);
  /* 825cff mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d03 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d06 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d07 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d0cu); fi_4acee0(c); RC_CHECKRET(0x825d0cu, 0x4acee0u, 0x825d0cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d0c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825cffu); RC_RETCHK(ebx, 0x825cffu); RC_RETCHK(ebp, 0x825cffu); RC_RETCHK(esi, 0x825cffu); RC_RETCHK(edi, 0x825cffu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26753);
  /* 825d10 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d14 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d17 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d18 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d1du); fi_4acee0(c); RC_CHECKRET(0x825d1du, 0x4acee0u, 0x825d1du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d1d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d10u); RC_RETCHK(ebx, 0x825d10u); RC_RETCHK(ebp, 0x825d10u); RC_RETCHK(esi, 0x825d10u); RC_RETCHK(edi, 0x825d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d21(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26754);
  /* 825d21 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d24 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d25 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d28 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d29 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d2eu); fi_4acee0(c); RC_CHECKRET(0x825d2eu, 0x4acee0u, 0x825d2eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d2e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d31 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d21u); RC_RETCHK(ebx, 0x825d21u); RC_RETCHK(ebp, 0x825d21u); RC_RETCHK(esi, 0x825d21u); RC_RETCHK(edi, 0x825d21u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d32(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26755);
  /* 825d32 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d36 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d3a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d3fu); fi_4acee0(c); RC_CHECKRET(0x825d3fu, 0x4acee0u, 0x825d3fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d3f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d42 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d32u); RC_RETCHK(ebx, 0x825d32u); RC_RETCHK(ebp, 0x825d32u); RC_RETCHK(esi, 0x825d32u); RC_RETCHK(edi, 0x825d32u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d43(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26756);
  /* 825d43 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d47 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d4a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d4b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d50u); fi_4acee0(c); RC_CHECKRET(0x825d50u, 0x4acee0u, 0x825d50u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d50 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d43u); RC_RETCHK(ebx, 0x825d43u); RC_RETCHK(ebp, 0x825d43u); RC_RETCHK(esi, 0x825d43u); RC_RETCHK(edi, 0x825d43u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d54(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26757);
  /* 825d54 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d58 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d5b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d5c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d61u); fi_4acee0(c); RC_CHECKRET(0x825d61u, 0x4acee0u, 0x825d61u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d61 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d54u); RC_RETCHK(ebx, 0x825d54u); RC_RETCHK(ebp, 0x825d54u); RC_RETCHK(esi, 0x825d54u); RC_RETCHK(edi, 0x825d54u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d65(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26758);
  /* 825d65 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d68 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d69 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d6d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d72u); fi_4acee0(c); RC_CHECKRET(0x825d72u, 0x4acee0u, 0x825d72u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d72 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d65u); RC_RETCHK(ebx, 0x825d65u); RC_RETCHK(ebp, 0x825d65u); RC_RETCHK(esi, 0x825d65u); RC_RETCHK(edi, 0x825d65u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d76(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26759);
  /* 825d76 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d79 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d7a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d7d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d7e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d83u); fi_4acee0(c); RC_CHECKRET(0x825d83u, 0x4acee0u, 0x825d83u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d83 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d76u); RC_RETCHK(ebx, 0x825d76u); RC_RETCHK(ebp, 0x825d76u); RC_RETCHK(esi, 0x825d76u); RC_RETCHK(edi, 0x825d76u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d87(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26760);
  /* 825d87 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d8a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d8b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d8e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825d8f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825d94u); fi_4acee0(c); RC_CHECKRET(0x825d94u, 0x4acee0u, 0x825d94u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825d94 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825d97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d87u); RC_RETCHK(ebx, 0x825d87u); RC_RETCHK(ebp, 0x825d87u); RC_RETCHK(esi, 0x825d87u); RC_RETCHK(edi, 0x825d87u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825d98(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26761);
  /* 825d98 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825d9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825d9c mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825d9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825da0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825da5u); fi_4acee0(c); RC_CHECKRET(0x825da5u, 0x4acee0u, 0x825da5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825da5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825da8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825d98u); RC_RETCHK(ebx, 0x825d98u); RC_RETCHK(ebp, 0x825d98u); RC_RETCHK(esi, 0x825d98u); RC_RETCHK(edi, 0x825d98u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825da9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26762);
  /* 825da9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825dac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825dad mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825db0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825db1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825db6u); fi_4acee0(c); RC_CHECKRET(0x825db6u, 0x4acee0u, 0x825db6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825db6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825db9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825da9u); RC_RETCHK(ebx, 0x825da9u); RC_RETCHK(ebp, 0x825da9u); RC_RETCHK(esi, 0x825da9u); RC_RETCHK(edi, 0x825da9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825dba(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26763);
  /* 825dba mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825dbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825dbe mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825dc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825dc2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825dc7u); fi_4acee0(c); RC_CHECKRET(0x825dc7u, 0x4acee0u, 0x825dc7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825dc7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825dca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825dbau); RC_RETCHK(ebx, 0x825dbau); RC_RETCHK(ebp, 0x825dbau); RC_RETCHK(esi, 0x825dbau); RC_RETCHK(edi, 0x825dbau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825dcb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26764);
  /* 825dcb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825dce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825dcf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825dd2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825dd3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825dd8u); fi_4acee0(c); RC_CHECKRET(0x825dd8u, 0x4acee0u, 0x825dd8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825dd8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ddb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825dcbu); RC_RETCHK(ebx, 0x825dcbu); RC_RETCHK(ebp, 0x825dcbu); RC_RETCHK(esi, 0x825dcbu); RC_RETCHK(edi, 0x825dcbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825ddc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26765);
  /* 825ddc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ddf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825de0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825de3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825de4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825de9u); fi_4acee0(c); RC_CHECKRET(0x825de9u, 0x4acee0u, 0x825de9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825de9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825dec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825ddcu); RC_RETCHK(ebx, 0x825ddcu); RC_RETCHK(ebp, 0x825ddcu); RC_RETCHK(esi, 0x825ddcu); RC_RETCHK(edi, 0x825ddcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825ded(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26766);
  /* 825ded mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825df0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825df1 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825df4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825df5 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825dfau); fi_4acee0(c); RC_CHECKRET(0x825dfau, 0x4acee0u, 0x825dfau); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825dfa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825dfd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825dedu); RC_RETCHK(ebx, 0x825dedu); RC_RETCHK(ebp, 0x825dedu); RC_RETCHK(esi, 0x825dedu); RC_RETCHK(edi, 0x825dedu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825dfe(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26767);
  /* 825dfe mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e01 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e02 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e06 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e0bu); fi_4acee0(c); RC_CHECKRET(0x825e0bu, 0x4acee0u, 0x825e0bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e0b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e0e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825dfeu); RC_RETCHK(ebx, 0x825dfeu); RC_RETCHK(ebp, 0x825dfeu); RC_RETCHK(esi, 0x825dfeu); RC_RETCHK(edi, 0x825dfeu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e0f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26768);
  /* 825e0f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e13 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e16 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e17 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e1cu); fi_4acee0(c); RC_CHECKRET(0x825e1cu, 0x4acee0u, 0x825e1cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e1c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e1f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e0fu); RC_RETCHK(ebx, 0x825e0fu); RC_RETCHK(ebp, 0x825e0fu); RC_RETCHK(esi, 0x825e0fu); RC_RETCHK(edi, 0x825e0fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26769);
  /* 825e20 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e23 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e24 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e27 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e28 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e2du); fi_4acee0(c); RC_CHECKRET(0x825e2du, 0x4acee0u, 0x825e2du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e2d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e20u); RC_RETCHK(ebx, 0x825e20u); RC_RETCHK(ebp, 0x825e20u); RC_RETCHK(esi, 0x825e20u); RC_RETCHK(edi, 0x825e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e31(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26770);
  /* 825e31 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e35 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e38 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e39 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e3eu); fi_4acee0(c); RC_CHECKRET(0x825e3eu, 0x4acee0u, 0x825e3eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e3e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e31u); RC_RETCHK(ebx, 0x825e31u); RC_RETCHK(ebp, 0x825e31u); RC_RETCHK(esi, 0x825e31u); RC_RETCHK(edi, 0x825e31u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e42(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26771);
  /* 825e42 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e46 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e4a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e4fu); fi_4acee0(c); RC_CHECKRET(0x825e4fu, 0x4acee0u, 0x825e4fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e4f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e52 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e42u); RC_RETCHK(ebx, 0x825e42u); RC_RETCHK(ebp, 0x825e42u); RC_RETCHK(esi, 0x825e42u); RC_RETCHK(edi, 0x825e42u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e53(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26772);
  /* 825e53 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e57 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e5a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e5b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e60u); fi_4acee0(c); RC_CHECKRET(0x825e60u, 0x4acee0u, 0x825e60u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e60 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e53u); RC_RETCHK(ebx, 0x825e53u); RC_RETCHK(ebp, 0x825e53u); RC_RETCHK(esi, 0x825e53u); RC_RETCHK(edi, 0x825e53u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26773);
  /* 825e64 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e67 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e68 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e6b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e6c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e71u); fi_4acee0(c); RC_CHECKRET(0x825e71u, 0x4acee0u, 0x825e71u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e71 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e74 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e64u); RC_RETCHK(ebx, 0x825e64u); RC_RETCHK(ebp, 0x825e64u); RC_RETCHK(esi, 0x825e64u); RC_RETCHK(edi, 0x825e64u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e75(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26774);
  /* 825e75 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e78 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e79 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e7d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e82u); fi_4acee0(c); RC_CHECKRET(0x825e82u, 0x4acee0u, 0x825e82u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e82 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e75u); RC_RETCHK(ebx, 0x825e75u); RC_RETCHK(ebp, 0x825e75u); RC_RETCHK(esi, 0x825e75u); RC_RETCHK(edi, 0x825e75u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e86(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26775);
  /* 825e86 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e8a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e8d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e8e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825e93u); fi_4acee0(c); RC_CHECKRET(0x825e93u, 0x4acee0u, 0x825e93u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825e93 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825e96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e86u); RC_RETCHK(ebx, 0x825e86u); RC_RETCHK(ebp, 0x825e86u); RC_RETCHK(esi, 0x825e86u); RC_RETCHK(edi, 0x825e86u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825e97(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26776);
  /* 825e97 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825e9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825e9b mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825e9e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825e9f call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ea4u); fi_4acee0(c); RC_CHECKRET(0x825ea4u, 0x4acee0u, 0x825ea4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ea4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ea7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825e97u); RC_RETCHK(ebx, 0x825e97u); RC_RETCHK(ebp, 0x825e97u); RC_RETCHK(esi, 0x825e97u); RC_RETCHK(edi, 0x825e97u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825ea8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26777);
  /* 825ea8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825eab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825eac mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825eaf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825eb0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825eb5u); fi_4acee0(c); RC_CHECKRET(0x825eb5u, 0x4acee0u, 0x825eb5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825eb5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825eb8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825ea8u); RC_RETCHK(ebx, 0x825ea8u); RC_RETCHK(ebp, 0x825ea8u); RC_RETCHK(esi, 0x825ea8u); RC_RETCHK(edi, 0x825ea8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825eb9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26778);
  /* 825eb9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ebc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ebd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ec0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ec1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ec6u); fi_4acee0(c); RC_CHECKRET(0x825ec6u, 0x4acee0u, 0x825ec6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ec6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ec9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825eb9u); RC_RETCHK(ebx, 0x825eb9u); RC_RETCHK(ebp, 0x825eb9u); RC_RETCHK(esi, 0x825eb9u); RC_RETCHK(edi, 0x825eb9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825eca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26779);
  /* 825eca mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ecd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ece mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ed1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ed2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ed7u); fi_4acee0(c); RC_CHECKRET(0x825ed7u, 0x4acee0u, 0x825ed7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ed7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825eda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825ecau); RC_RETCHK(ebx, 0x825ecau); RC_RETCHK(ebp, 0x825ecau); RC_RETCHK(esi, 0x825ecau); RC_RETCHK(edi, 0x825ecau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825edb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26780);
  /* 825edb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825ede push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825edf mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ee2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ee3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ee8u); fi_4acee0(c); RC_CHECKRET(0x825ee8u, 0x4acee0u, 0x825ee8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ee8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825eeb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825edbu); RC_RETCHK(ebx, 0x825edbu); RC_RETCHK(ebp, 0x825edbu); RC_RETCHK(esi, 0x825edbu); RC_RETCHK(edi, 0x825edbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825eec(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26781);
  /* 825eec mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825eef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825ef0 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ef3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ef4 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ef9u); fi_4acee0(c); RC_CHECKRET(0x825ef9u, 0x4acee0u, 0x825ef9u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ef9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825efc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825eecu); RC_RETCHK(ebx, 0x825eecu); RC_RETCHK(ebp, 0x825eecu); RC_RETCHK(esi, 0x825eecu); RC_RETCHK(edi, 0x825eecu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825efd(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26782);
  /* 825efd mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f01 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f05 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f0au); fi_4acee0(c); RC_CHECKRET(0x825f0au, 0x4acee0u, 0x825f0au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f0a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f0d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825efdu); RC_RETCHK(ebx, 0x825efdu); RC_RETCHK(ebp, 0x825efdu); RC_RETCHK(esi, 0x825efdu); RC_RETCHK(edi, 0x825efdu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f0e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26783);
  /* 825f0e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f11 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f12 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f16 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f1bu); fi_4acee0(c); RC_CHECKRET(0x825f1bu, 0x4acee0u, 0x825f1bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f1b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f1e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f0eu); RC_RETCHK(ebx, 0x825f0eu); RC_RETCHK(ebp, 0x825f0eu); RC_RETCHK(esi, 0x825f0eu); RC_RETCHK(edi, 0x825f0eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f1f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26784);
  /* 825f1f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f23 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f26 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f27 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f2cu); fi_4acee0(c); RC_CHECKRET(0x825f2cu, 0x4acee0u, 0x825f2cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f2c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f1fu); RC_RETCHK(ebx, 0x825f1fu); RC_RETCHK(ebp, 0x825f1fu); RC_RETCHK(esi, 0x825f1fu); RC_RETCHK(edi, 0x825f1fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26785);
  /* 825f30 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f33 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f34 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f37 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f38 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f3du); fi_4acee0(c); RC_CHECKRET(0x825f3du, 0x4acee0u, 0x825f3du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f3d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f30u); RC_RETCHK(ebx, 0x825f30u); RC_RETCHK(ebp, 0x825f30u); RC_RETCHK(esi, 0x825f30u); RC_RETCHK(edi, 0x825f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f41(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26786);
  /* 825f41 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f45 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f48 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f49 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f4eu); fi_4acee0(c); RC_CHECKRET(0x825f4eu, 0x4acee0u, 0x825f4eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f4e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f41u); RC_RETCHK(ebx, 0x825f41u); RC_RETCHK(ebp, 0x825f41u); RC_RETCHK(esi, 0x825f41u); RC_RETCHK(edi, 0x825f41u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f52(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26787);
  /* 825f52 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f56 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f5a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f5fu); fi_4acee0(c); RC_CHECKRET(0x825f5fu, 0x4acee0u, 0x825f5fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f5f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f52u); RC_RETCHK(ebx, 0x825f52u); RC_RETCHK(ebp, 0x825f52u); RC_RETCHK(esi, 0x825f52u); RC_RETCHK(edi, 0x825f52u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f63(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26788);
  /* 825f63 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f66 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f67 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f6b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f70u); fi_4acee0(c); RC_CHECKRET(0x825f70u, 0x4acee0u, 0x825f70u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f70 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f73 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f63u); RC_RETCHK(ebx, 0x825f63u); RC_RETCHK(ebp, 0x825f63u); RC_RETCHK(esi, 0x825f63u); RC_RETCHK(edi, 0x825f63u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f74(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26789);
  /* 825f74 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f77 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f78 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f7b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f7c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f81u); fi_4acee0(c); RC_CHECKRET(0x825f81u, 0x4acee0u, 0x825f81u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f81 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f84 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f74u); RC_RETCHK(ebx, 0x825f74u); RC_RETCHK(ebp, 0x825f74u); RC_RETCHK(esi, 0x825f74u); RC_RETCHK(edi, 0x825f74u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f85(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26790);
  /* 825f85 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f89 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f8d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825f92u); fi_4acee0(c); RC_CHECKRET(0x825f92u, 0x4acee0u, 0x825f92u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825f92 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825f95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f85u); RC_RETCHK(ebx, 0x825f85u); RC_RETCHK(ebp, 0x825f85u); RC_RETCHK(esi, 0x825f85u); RC_RETCHK(edi, 0x825f85u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825f96(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26791);
  /* 825f96 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825f99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825f9a mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825f9d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825f9e call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825fa3u); fi_4acee0(c); RC_CHECKRET(0x825fa3u, 0x4acee0u, 0x825fa3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825fa3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825fa6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825f96u); RC_RETCHK(ebx, 0x825f96u); RC_RETCHK(ebp, 0x825f96u); RC_RETCHK(esi, 0x825f96u); RC_RETCHK(edi, 0x825f96u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825fa7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26792);
  /* 825fa7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825fab mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825fae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825faf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825fb4u); fi_4acee0(c); RC_CHECKRET(0x825fb4u, 0x4acee0u, 0x825fb4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825fb4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825fb7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825fa7u); RC_RETCHK(ebx, 0x825fa7u); RC_RETCHK(ebp, 0x825fa7u); RC_RETCHK(esi, 0x825fa7u); RC_RETCHK(edi, 0x825fa7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825fb8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26793);
  /* 825fb8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825fbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825fbc mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825fbf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825fc0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825fc5u); fi_4acee0(c); RC_CHECKRET(0x825fc5u, 0x4acee0u, 0x825fc5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825fc5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825fc8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825fb8u); RC_RETCHK(ebx, 0x825fb8u); RC_RETCHK(ebp, 0x825fb8u); RC_RETCHK(esi, 0x825fb8u); RC_RETCHK(edi, 0x825fb8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825fc9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26794);
  /* 825fc9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825fcc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825fcd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825fd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825fd1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825fd6u); fi_4acee0(c); RC_CHECKRET(0x825fd6u, 0x4acee0u, 0x825fd6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825fd6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825fd9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825fc9u); RC_RETCHK(ebx, 0x825fc9u); RC_RETCHK(ebp, 0x825fc9u); RC_RETCHK(esi, 0x825fc9u); RC_RETCHK(edi, 0x825fc9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825fda(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26795);
  /* 825fda mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825fdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825fde mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825fe1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825fe2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825fe7u); fi_4acee0(c); RC_CHECKRET(0x825fe7u, 0x4acee0u, 0x825fe7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825fe7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825fea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825fdau); RC_RETCHK(ebx, 0x825fdau); RC_RETCHK(ebp, 0x825fdau); RC_RETCHK(esi, 0x825fdau); RC_RETCHK(edi, 0x825fdau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825feb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26796);
  /* 825feb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825fee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 825fef mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 825ff2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 825ff3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x825ff8u); fi_4acee0(c); RC_CHECKRET(0x825ff8u, 0x4acee0u, 0x825ff8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 825ff8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 825ffb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825febu); RC_RETCHK(ebx, 0x825febu); RC_RETCHK(ebp, 0x825febu); RC_RETCHK(esi, 0x825febu); RC_RETCHK(edi, 0x825febu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_825ffc(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26797);
  /* 825ffc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 825fff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826000 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826003 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826004 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826009u); fi_4acee0(c); RC_CHECKRET(0x826009u, 0x4acee0u, 0x826009u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826009 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82600c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x825ffcu); RC_RETCHK(ebx, 0x825ffcu); RC_RETCHK(ebp, 0x825ffcu); RC_RETCHK(esi, 0x825ffcu); RC_RETCHK(edi, 0x825ffcu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82600d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26798);
  /* 82600d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826010 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826011 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826014 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826015 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82601au); fi_4acee0(c); RC_CHECKRET(0x82601au, 0x4acee0u, 0x82601au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82601a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82601d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82600du); RC_RETCHK(ebx, 0x82600du); RC_RETCHK(ebp, 0x82600du); RC_RETCHK(esi, 0x82600du); RC_RETCHK(edi, 0x82600du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82601e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26799);
  /* 82601e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826021 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826022 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826025 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826026 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82602bu); fi_4acee0(c); RC_CHECKRET(0x82602bu, 0x4acee0u, 0x82602bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82602b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82602e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82601eu); RC_RETCHK(ebx, 0x82601eu); RC_RETCHK(ebp, 0x82601eu); RC_RETCHK(esi, 0x82601eu); RC_RETCHK(edi, 0x82601eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82602f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26800);
  /* 82602f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826032 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826033 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826036 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826037 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82603cu); fi_4acee0(c); RC_CHECKRET(0x82603cu, 0x4acee0u, 0x82603cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82603c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82603f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82602fu); RC_RETCHK(ebx, 0x82602fu); RC_RETCHK(ebp, 0x82602fu); RC_RETCHK(esi, 0x82602fu); RC_RETCHK(edi, 0x82602fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26801);
  /* 826040 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826043 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826044 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826047 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826048 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82604du); fi_4acee0(c); RC_CHECKRET(0x82604du, 0x4acee0u, 0x82604du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82604d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826050 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826040u); RC_RETCHK(ebx, 0x826040u); RC_RETCHK(ebp, 0x826040u); RC_RETCHK(esi, 0x826040u); RC_RETCHK(edi, 0x826040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826051(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26802);
  /* 826051 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826054 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826055 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826058 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826059 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82605eu); fi_4acee0(c); RC_CHECKRET(0x82605eu, 0x4acee0u, 0x82605eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82605e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826061 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826051u); RC_RETCHK(ebx, 0x826051u); RC_RETCHK(ebp, 0x826051u); RC_RETCHK(esi, 0x826051u); RC_RETCHK(edi, 0x826051u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826062(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26803);
  /* 826062 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826065 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826066 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826069 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82606a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82606fu); fi_4acee0(c); RC_CHECKRET(0x82606fu, 0x4acee0u, 0x82606fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82606f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826072 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826062u); RC_RETCHK(ebx, 0x826062u); RC_RETCHK(ebp, 0x826062u); RC_RETCHK(esi, 0x826062u); RC_RETCHK(edi, 0x826062u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826073(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26804);
  /* 826073 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826076 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826077 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82607a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82607b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826080u); fi_4acee0(c); RC_CHECKRET(0x826080u, 0x4acee0u, 0x826080u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826080 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826083 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826073u); RC_RETCHK(ebx, 0x826073u); RC_RETCHK(ebp, 0x826073u); RC_RETCHK(esi, 0x826073u); RC_RETCHK(edi, 0x826073u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826084(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26805);
  /* 826084 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826087 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826088 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82608b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82608c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826091u); fi_4acee0(c); RC_CHECKRET(0x826091u, 0x4acee0u, 0x826091u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826091 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826094 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826084u); RC_RETCHK(ebx, 0x826084u); RC_RETCHK(ebp, 0x826084u); RC_RETCHK(esi, 0x826084u); RC_RETCHK(edi, 0x826084u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826095(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26806);
  /* 826095 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826098 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826099 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82609c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82609d call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8260a2u); fi_4acee0(c); RC_CHECKRET(0x8260a2u, 0x4acee0u, 0x8260a2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8260a2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8260a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826095u); RC_RETCHK(ebx, 0x826095u); RC_RETCHK(ebp, 0x826095u); RC_RETCHK(esi, 0x826095u); RC_RETCHK(edi, 0x826095u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8260a6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26807);
  /* 8260a6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8260a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8260aa mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8260ad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8260ae call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8260b3u); fi_4acee0(c); RC_CHECKRET(0x8260b3u, 0x4acee0u, 0x8260b3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8260b3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8260b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8260a6u); RC_RETCHK(ebx, 0x8260a6u); RC_RETCHK(ebp, 0x8260a6u); RC_RETCHK(esi, 0x8260a6u); RC_RETCHK(edi, 0x8260a6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8260b7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26808);
  /* 8260b7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8260ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8260bb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8260be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8260bf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8260c4u); fi_4acee0(c); RC_CHECKRET(0x8260c4u, 0x4acee0u, 0x8260c4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8260c4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8260c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8260b7u); RC_RETCHK(ebx, 0x8260b7u); RC_RETCHK(ebp, 0x8260b7u); RC_RETCHK(esi, 0x8260b7u); RC_RETCHK(edi, 0x8260b7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8260c8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26809);
  /* 8260c8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8260cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8260cc mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8260cf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8260d0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8260d5u); fi_4acee0(c); RC_CHECKRET(0x8260d5u, 0x4acee0u, 0x8260d5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8260d5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8260d8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8260c8u); RC_RETCHK(ebx, 0x8260c8u); RC_RETCHK(ebp, 0x8260c8u); RC_RETCHK(esi, 0x8260c8u); RC_RETCHK(edi, 0x8260c8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8260d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26810);
  /* 8260d9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8260dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8260dd mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8260e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8260e1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8260e6u); fi_4acee0(c); RC_CHECKRET(0x8260e6u, 0x4acee0u, 0x8260e6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8260e6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8260e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8260d9u); RC_RETCHK(ebx, 0x8260d9u); RC_RETCHK(ebp, 0x8260d9u); RC_RETCHK(esi, 0x8260d9u); RC_RETCHK(edi, 0x8260d9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8260ea(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26811);
  /* 8260ea mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8260ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8260ee mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8260f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8260f2 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8260f7u); fi_4acee0(c); RC_CHECKRET(0x8260f7u, 0x4acee0u, 0x8260f7u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8260f7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8260fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8260eau); RC_RETCHK(ebx, 0x8260eau); RC_RETCHK(ebp, 0x8260eau); RC_RETCHK(esi, 0x8260eau); RC_RETCHK(edi, 0x8260eau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8260fb(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26812);
  /* 8260fb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8260fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8260ff mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826102 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826103 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826108u); fi_4acee0(c); RC_CHECKRET(0x826108u, 0x4acee0u, 0x826108u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826108 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82610b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8260fbu); RC_RETCHK(ebx, 0x8260fbu); RC_RETCHK(ebp, 0x8260fbu); RC_RETCHK(esi, 0x8260fbu); RC_RETCHK(edi, 0x8260fbu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82610c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26813);
  /* 82610c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82610f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826110 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826113 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826114 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826119u); fi_4acee0(c); RC_CHECKRET(0x826119u, 0x4acee0u, 0x826119u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826119 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82611c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82610cu); RC_RETCHK(ebx, 0x82610cu); RC_RETCHK(ebp, 0x82610cu); RC_RETCHK(esi, 0x82610cu); RC_RETCHK(edi, 0x82610cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82611d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26814);
  /* 82611d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826120 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826121 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826124 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826125 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82612au); fi_4acee0(c); RC_CHECKRET(0x82612au, 0x4acee0u, 0x82612au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82612a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82612d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82611du); RC_RETCHK(ebx, 0x82611du); RC_RETCHK(ebp, 0x82611du); RC_RETCHK(esi, 0x82611du); RC_RETCHK(edi, 0x82611du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82612e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26815);
  /* 82612e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826131 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826132 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826135 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826136 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82613bu); fi_4acee0(c); RC_CHECKRET(0x82613bu, 0x4acee0u, 0x82613bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82613b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82613e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82612eu); RC_RETCHK(ebx, 0x82612eu); RC_RETCHK(ebp, 0x82612eu); RC_RETCHK(esi, 0x82612eu); RC_RETCHK(edi, 0x82612eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82613f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26816);
  /* 82613f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826142 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826143 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826146 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826147 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82614cu); fi_4acee0(c); RC_CHECKRET(0x82614cu, 0x4acee0u, 0x82614cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82614c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82614f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82613fu); RC_RETCHK(ebx, 0x82613fu); RC_RETCHK(ebp, 0x82613fu); RC_RETCHK(esi, 0x82613fu); RC_RETCHK(edi, 0x82613fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26817);
  /* 826150 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826153 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826154 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826157 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826158 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82615du); fi_4acee0(c); RC_CHECKRET(0x82615du, 0x4acee0u, 0x82615du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82615d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826160 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826150u); RC_RETCHK(ebx, 0x826150u); RC_RETCHK(ebp, 0x826150u); RC_RETCHK(esi, 0x826150u); RC_RETCHK(edi, 0x826150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826161(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26818);
  /* 826161 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826164 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826165 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826168 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826169 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82616eu); fi_4acee0(c); RC_CHECKRET(0x82616eu, 0x4acee0u, 0x82616eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82616e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826171 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826161u); RC_RETCHK(ebx, 0x826161u); RC_RETCHK(ebp, 0x826161u); RC_RETCHK(esi, 0x826161u); RC_RETCHK(edi, 0x826161u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826172(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26819);
  /* 826172 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826175 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826176 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826179 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82617a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82617fu); fi_4acee0(c); RC_CHECKRET(0x82617fu, 0x4acee0u, 0x82617fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82617f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826182 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826172u); RC_RETCHK(ebx, 0x826172u); RC_RETCHK(ebp, 0x826172u); RC_RETCHK(esi, 0x826172u); RC_RETCHK(edi, 0x826172u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826183(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26820);
  /* 826183 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826186 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826187 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82618a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82618b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826190u); fi_4acee0(c); RC_CHECKRET(0x826190u, 0x4acee0u, 0x826190u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826190 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826193 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826183u); RC_RETCHK(ebx, 0x826183u); RC_RETCHK(ebp, 0x826183u); RC_RETCHK(esi, 0x826183u); RC_RETCHK(edi, 0x826183u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826194(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26821);
  /* 826194 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826197 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826198 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82619b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82619c call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8261a1u); fi_4acee0(c); RC_CHECKRET(0x8261a1u, 0x4acee0u, 0x8261a1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8261a1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8261a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826194u); RC_RETCHK(ebx, 0x826194u); RC_RETCHK(ebp, 0x826194u); RC_RETCHK(esi, 0x826194u); RC_RETCHK(edi, 0x826194u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8261a5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26822);
  /* 8261a5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8261a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8261a9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8261ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8261ad call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8261b2u); fi_4acee0(c); RC_CHECKRET(0x8261b2u, 0x4acee0u, 0x8261b2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8261b2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8261b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8261a5u); RC_RETCHK(ebx, 0x8261a5u); RC_RETCHK(ebp, 0x8261a5u); RC_RETCHK(esi, 0x8261a5u); RC_RETCHK(edi, 0x8261a5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8261b6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26823);
  /* 8261b6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8261b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8261ba mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8261bd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8261be call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8261c3u); fi_4acee0(c); RC_CHECKRET(0x8261c3u, 0x4acee0u, 0x8261c3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8261c3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8261c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8261b6u); RC_RETCHK(ebx, 0x8261b6u); RC_RETCHK(ebp, 0x8261b6u); RC_RETCHK(esi, 0x8261b6u); RC_RETCHK(edi, 0x8261b6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8261c7(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26824);
  /* 8261c7 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8261ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8261cb mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8261ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8261cf call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8261d4u); fi_4acee0(c); RC_CHECKRET(0x8261d4u, 0x4acee0u, 0x8261d4u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8261d4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8261d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8261c7u); RC_RETCHK(ebx, 0x8261c7u); RC_RETCHK(ebp, 0x8261c7u); RC_RETCHK(esi, 0x8261c7u); RC_RETCHK(edi, 0x8261c7u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8261d8(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26825);
  /* 8261d8 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8261db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8261dc mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8261df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8261e0 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8261e5u); fi_4acee0(c); RC_CHECKRET(0x8261e5u, 0x4acee0u, 0x8261e5u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8261e5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8261e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8261d8u); RC_RETCHK(ebx, 0x8261d8u); RC_RETCHK(ebp, 0x8261d8u); RC_RETCHK(esi, 0x8261d8u); RC_RETCHK(edi, 0x8261d8u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8261e9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26826);
  /* 8261e9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8261ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8261ed mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8261f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8261f1 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8261f6u); fi_4acee0(c); RC_CHECKRET(0x8261f6u, 0x4acee0u, 0x8261f6u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8261f6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8261f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8261e9u); RC_RETCHK(ebx, 0x8261e9u); RC_RETCHK(ebp, 0x8261e9u); RC_RETCHK(esi, 0x8261e9u); RC_RETCHK(edi, 0x8261e9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8261fa(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26827);
  /* 8261fa mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8261fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8261fe mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826201 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826202 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826207u); fi_4acee0(c); RC_CHECKRET(0x826207u, 0x4acee0u, 0x826207u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826207 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82620a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8261fau); RC_RETCHK(ebx, 0x8261fau); RC_RETCHK(ebp, 0x8261fau); RC_RETCHK(esi, 0x8261fau); RC_RETCHK(edi, 0x8261fau); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82620b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26828);
  /* 82620b mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82620e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 82620f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826212 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826213 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826218u); fi_4acee0(c); RC_CHECKRET(0x826218u, 0x4acee0u, 0x826218u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826218 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82621b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82620bu); RC_RETCHK(ebx, 0x82620bu); RC_RETCHK(ebp, 0x82620bu); RC_RETCHK(esi, 0x82620bu); RC_RETCHK(edi, 0x82620bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82621c(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26829);
  /* 82621c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 82621f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826220 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826223 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826224 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x826229u); fi_4acee0(c); RC_CHECKRET(0x826229u, 0x4acee0u, 0x826229u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 826229 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82622c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82621cu); RC_RETCHK(ebx, 0x82621cu); RC_RETCHK(ebp, 0x82621cu); RC_RETCHK(esi, 0x82621cu); RC_RETCHK(edi, 0x82621cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82622d(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26830);
  /* 82622d mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826230 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826231 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826234 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826235 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82623au); fi_4acee0(c); RC_CHECKRET(0x82623au, 0x4acee0u, 0x82623au); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82623a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82623d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82622du); RC_RETCHK(ebx, 0x82622du); RC_RETCHK(ebp, 0x82622du); RC_RETCHK(esi, 0x82622du); RC_RETCHK(edi, 0x82622du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82623e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26831);
  /* 82623e mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826241 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826242 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826245 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826246 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82624bu); fi_4acee0(c); RC_CHECKRET(0x82624bu, 0x4acee0u, 0x82624bu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82624b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82624e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82623eu); RC_RETCHK(ebx, 0x82623eu); RC_RETCHK(ebp, 0x82623eu); RC_RETCHK(esi, 0x82623eu); RC_RETCHK(edi, 0x82623eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_82624f(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26832);
  /* 82624f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826252 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826253 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826256 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826257 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82625cu); fi_4acee0(c); RC_CHECKRET(0x82625cu, 0x4acee0u, 0x82625cu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82625c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 82625f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x82624fu); RC_RETCHK(ebx, 0x82624fu); RC_RETCHK(ebp, 0x82624fu); RC_RETCHK(esi, 0x82624fu); RC_RETCHK(edi, 0x82624fu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26833);
  /* 826260 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826263 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826264 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826267 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826268 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82626du); fi_4acee0(c); RC_CHECKRET(0x82626du, 0x4acee0u, 0x82626du); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82626d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826270 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826260u); RC_RETCHK(ebx, 0x826260u); RC_RETCHK(ebp, 0x826260u); RC_RETCHK(esi, 0x826260u); RC_RETCHK(edi, 0x826260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826271(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26834);
  /* 826271 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826274 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826275 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826278 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 826279 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82627eu); fi_4acee0(c); RC_CHECKRET(0x82627eu, 0x4acee0u, 0x82627eu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82627e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826281 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826271u); RC_RETCHK(ebx, 0x826271u); RC_RETCHK(ebp, 0x826271u); RC_RETCHK(esi, 0x826271u); RC_RETCHK(edi, 0x826271u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826282(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26835);
  /* 826282 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826285 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826286 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 826289 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82628a call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x82628fu); fi_4acee0(c); RC_CHECKRET(0x82628fu, 0x4acee0u, 0x82628fu); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 82628f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 826292 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826282u); RC_RETCHK(ebx, 0x826282u); RC_RETCHK(ebp, 0x826282u); RC_RETCHK(esi, 0x826282u); RC_RETCHK(edi, 0x826282u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_826293(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26836);
  /* 826293 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 826296 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 826297 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 82629a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 82629b call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8262a0u); fi_4acee0(c); RC_CHECKRET(0x8262a0u, 0x4acee0u, 0x8262a0u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8262a0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8262a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x826293u); RC_RETCHK(ebx, 0x826293u); RC_RETCHK(ebp, 0x826293u); RC_RETCHK(esi, 0x826293u); RC_RETCHK(edi, 0x826293u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8262a4(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26837);
  /* 8262a4 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8262a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8262a8 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8262ab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8262ac call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8262b1u); fi_4acee0(c); RC_CHECKRET(0x8262b1u, 0x4acee0u, 0x8262b1u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8262b1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8262b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8262a4u); RC_RETCHK(ebx, 0x8262a4u); RC_RETCHK(ebp, 0x8262a4u); RC_RETCHK(esi, 0x8262a4u); RC_RETCHK(edi, 0x8262a4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8262b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26838);
  /* 8262b5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8262b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8262b9 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8262bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8262bd call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8262c2u); fi_4acee0(c); RC_CHECKRET(0x8262c2u, 0x4acee0u, 0x8262c2u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8262c2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8262c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8262b5u); RC_RETCHK(ebx, 0x8262b5u); RC_RETCHK(ebp, 0x8262b5u); RC_RETCHK(esi, 0x8262b5u); RC_RETCHK(edi, 0x8262b5u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_8262c6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(26839);
  /* 8262c6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 8262c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 8262ca mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 8262cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 8262ce call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x8262d3u); fi_4acee0(c); RC_CHECKRET(0x8262d3u, 0x4acee0u, 0x8262d3u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 8262d3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 8262d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x8262c6u); RC_RETCHK(ebx, 0x8262c6u); RC_RETCHK(ebp, 0x8262c6u); RC_RETCHK(esi, 0x8262c6u); RC_RETCHK(edi, 0x8262c6u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

